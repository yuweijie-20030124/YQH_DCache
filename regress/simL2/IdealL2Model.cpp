// 单 DCache 的仿真模型。SV 每个上升沿先报告握手，再分别取三个输出通道的下一条消息。
#include "Idlea_Mem.h"
#include "svdpi.h"
#include <array>
#include <cstdio>
#include <cstdlib>
#include <list>

// 复用内存 DPI 的 256 位打包顺序，DataID 0/1 分别访问低/高 32 字节。
extern "C" int l2_mem_read(unsigned long long, svBit, svBitVecVal*);
extern "C" int l2_mem_write(unsigned long long, svBit, const svBitVecVal*, unsigned);

namespace {
enum class Kind { Read, MakeUnique, Evict, Writeback, Snoop };
enum class Phase { Pending, Sending, WaitReply };
using Beat = std::array<svBitVecVal, MEM_BEAT_BYTES / 4>;
using Addr = unsigned long long;

struct Transaction {
    Kind kind;                  // 事务类型
    Addr line;                  // 行地址
    unsigned id;                 // DCache 的 TxnID，或测试用例的 snoop ID
    Phase phase = Phase::Pending; // 事务状态
    bool unique = false;        // 事务是否要求唯一性
    bool trace = false;         // 事务是否要求打印跟踪信息 tracetag
    unsigned snoopOp = 0, alias = 0;  // snoop 事务的 opcode 和 alias
    unsigned beats = 0;          // 接收数据用位图，发送读数据用计数
    unsigned resp = 0;            // TXDAT/SnpResp 的 Resp 字段
    std::array<Beat, 2> data{};  // TXDAT/SnpRespData 的数据，按 DataID 0/1 存储
    std::array<unsigned, 2> mask{};  // TXDAT/SnpRespData 的字节使能，按 DataID 0/1 存储
};

// 按接收顺序保存。DCache 的 MSHR 和写回队列使用不同 TxnID 范围，
// DBID 翻转 TxnID 的最高位，避免把两种 ID 混用也意外通过。snoop ID 独立。
std::list<Transaction> live; //链表存储所有事务，按接收顺序排列
using Iter = std::list<Transaction>::iterator;

// noreturn表示该函数不会返回，直接终止程序
[[noreturn]] void fail(const char* message, unsigned id) {
    std::fprintf(stderr, "IdealL2: %s (ID=%u)\n", message, id);
    std::abort();
}

// 普通 DCache 请求/写回只在非 snoop 事务中查找。
Iter find_id(unsigned id) {
    for (auto it = live.begin(); it != live.end(); ++it)
        if (it->id == id && it->kind != Kind::Snoop) return it;
    return live.end();
}

// snoop 有独立的 ID 空间，只在 snoop 事务中查找。
Iter find_snoop_id(unsigned id) {
    for (auto it = live.begin(); it != live.end(); ++it)
        if (it->id == id && it->kind == Kind::Snoop) return it;
    return live.end();
}

// 添加一个事务。ID 冲突会直接终止仿真。
Transaction& add(Kind kind, Addr addr, unsigned id) {
    Iter existing = kind == Kind::Snoop ? find_snoop_id(id) : find_id(id);
    if (existing != live.end()) fail("ID already in use", id);
    live.push_back({kind, addr & ~Addr(63), id});
    return live.back();
}

// 同一行的读和 snoop 按到达顺序授权。写回优先排空，避免边写半行边取快照。
bool can_start(Iter next) {
    for (const auto& t : live)
        if (t.line == next->line && t.kind == Kind::Writeback) return false;
    for (auto it = live.begin(); it != next; ++it)
        if (it->line == next->line) return false;
    return true;
}

// 每个输出通道只持有一个事务。list 的迭代器在其他事务结束后仍有效。
Iter rxDat = live.end(), rxRsp = live.end(), rxSnp = live.end();
} // namespace

extern "C" {
void ideal_l2_reset() {
    live.clear();
    rxDat = rxRsp = rxSnp = live.end();  // 协议复位保留理想内存的内容
}

// 被dcache的txreq的dpic调用，添加一个事务在链表中。
void ideal_l2_req(unsigned id, Addr addr, svBit unique, svBit needData, svBit trace) {
    auto& t = add(needData ? Kind::Read : Kind::MakeUnique, addr, id);
    t.unique = unique;
    t.trace = trace;
}

void ideal_l2_evt(unsigned id, Addr addr, svBit dirty, svBit trace) {
    add(dirty ? Kind::Writeback : Kind::Evict, addr, id).trace = trace;
}

void ideal_l2_snoop(unsigned id, Addr addr, unsigned opcode, unsigned alias) {
    auto& t = add(Kind::Snoop, addr, id);
    t.snoopOp = opcode;
    t.alias = alias;
}

// RXDAT 当前半行完成握手后，推进读事务的发送进度。
void ideal_l2_sent_dat() {
    ++rxDat->beats;
    if (rxDat->beats == 2) {
        rxDat->phase = Phase::WaitReply;
        rxDat = live.end();
    }
}

// RXRSP 完成握手后，结束干净驱逐，或等待写回/MakeUnique 后续响应。
void ideal_l2_sent_rsp() {
    if (rxRsp->kind == Kind::Evict) live.erase(rxRsp);
    else rxRsp->phase = Phase::WaitReply;
    rxRsp = live.end();
}

// RXSNP 完成握手后，等待 DCache 的 snoop 响应。
void ideal_l2_sent_snp() {
    rxSnp->phase = Phase::WaitReply;
    rxSnp = live.end();
}

// dcache给l2发的TXRSP响应。它按事务类型和 ID 找到对应记录，检查响应是否符合当前状态，然后把完成的事务从 live 中删除。
void ideal_l2_recv_rsp(unsigned id, svBit snoop) {
    auto it = snoop ? find_snoop_id(id) : find_id(id ^ 0x80u);
    if (it == live.end() || it->phase != Phase::WaitReply || it->kind == Kind::Writeback)
        fail("unexpected CompAck/SnpResp", id);
    if (snoop && it->beats != 0) fail("SnpResp after partial SnpRespData", id);
    live.erase(it);
}

// dcache给l2发的txdat的一拍数据，
void ideal_l2_recv_dat(unsigned id, svBit snoop, svBit half, unsigned resp,
                       const svBitVecVal* data, unsigned mask) {
    auto it = snoop ? find_snoop_id(id) : find_id(id ^ 0x80u);
    if (it == live.end() || it->kind != (snoop ? Kind::Snoop : Kind::Writeback) ||
        it->phase != Phase::WaitReply) fail("unexpected TXDAT", id);
    if (it->beats & (1u << half)) fail("duplicate DataID", id);
    if (it->beats && it->resp != resp) fail("Resp differs across beats", id);
    it->resp = resp;
    for (unsigned w = 0; w < it->data[half].size(); ++w) it->data[half][w] = data[w];
    it->mask[half] = mask;
    it->beats |= 1u << half;
    if (it->beats != 3) return;

    // 普通脏写回总是更新内存。snoop 只有携带 PassDirty (Resp[2]) 才转移脏数据。
    if (!snoop || (resp & 4u)) {
        for (unsigned h = 0; h < 2; ++h)
            if (l2_mem_write(it->line, h, it->data[h].data(), it->mask[h]) != 0)
                fail("memory write failed", id);
    }
    live.erase(it);
}

// 下面三个函数各自选择一个可发送的事务。被反压时 SV 保留输出寄存器。
svBit ideal_l2_next_dat(unsigned* id, svBit* unique, svBit* trace, svBit* half,
                        svBitVecVal* data) {
    if (rxDat == live.end()) {
        for (auto it = live.begin(); it != live.end(); ++it) {
            if (it->kind != Kind::Read || it->phase != Phase::Pending || !can_start(it)) continue;
            for (unsigned h = 0; h < 2; ++h)
                if (l2_mem_read(it->line, h, it->data[h].data()) != 0) fail("memory read failed", it->id);
            it->phase = Phase::Sending;
            rxDat = it;
            break;
        }
    }
    if (rxDat == live.end()) return 0;
    *id = rxDat->id;
    *unique = rxDat->unique;
    *trace = rxDat->trace;
    *half = rxDat->beats;
    for (unsigned w = 0; w < rxDat->data[*half].size(); ++w) data[w] = rxDat->data[*half][w];
    return 1;
}

svBit ideal_l2_next_rsp(unsigned* id, svBit* writeback, svBit* unique, svBit* trace) {
    for (auto it = live.begin(); it != live.end(); ++it) {
        if (it->phase != Phase::Pending) continue;
        if (it->kind != Kind::Writeback && it->kind != Kind::Evict && it->kind != Kind::MakeUnique) continue;
        if (it->kind == Kind::MakeUnique && !can_start(it)) continue;
        it->phase = Phase::Sending;
        rxRsp = it;
        *id = it->id;
        *writeback = it->kind == Kind::Writeback;
        *unique = it->unique;
        *trace = it->trace;
        return 1;
    }
    return 0;
}

svBit ideal_l2_next_snp(unsigned* id, Addr* addr, unsigned* opcode, unsigned* alias) {
    for (auto it = live.begin(); it != live.end(); ++it) {
        if (it->kind != Kind::Snoop || it->phase != Phase::Pending || !can_start(it)) continue;
        it->phase = Phase::Sending;
        rxSnp = it;
        *id = it->id;
        *addr = it->line;
        *opcode = it->snoopOp;
        *alias = it->alias;
        return 1;
    }
    return 0;
}
} // extern "C"
