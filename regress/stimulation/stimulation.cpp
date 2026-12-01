#include "stimulation.h"
#include "../testFramework/test_program.h"
#include "Vtop.h"

namespace yqh::regress::tests {
namespace {
void drive_load0(Vtop& dut, const LoadOp& load) {
    dut.pipe0_load_valid = load.valid;
    dut.pipe0_load_s1_kill = load.s1_kill;
    dut.pipe0_load_s2_kill = load.s2_kill;
    dut.pipe0_load_s0_pc = load.s0_pc;
    dut.pipe0_load_is128Req = load.is128Req;
    dut.pipe0_load_s1_paddr = load.s1_paddr;
    dut.pipe0_load_cmd = static_cast<std::uint8_t>(load.cmd);
    dut.pipe0_load_vaddr = load.vaddr;
    dut.pipe0_load_id = load.id.to_ulong();
    dut.pipe0_load_ldptr_width = load.ldptr_width;
    dut.pipe0_load_lqptr_flag = load.lqptr_flag;
    dut.pipe0_load_lqptr_value = load.lqptr_value;
}

void drive_load1(Vtop& dut, const LoadOp& load) {
    dut.pipe1_load_valid = load.valid;
    dut.pipe1_load_s1_kill = load.s1_kill;
    dut.pipe1_load_s2_kill = load.s2_kill;
    dut.pipe1_load_s0_pc = load.s0_pc;
    dut.pipe1_load_is128Req = load.is128Req;
    dut.pipe1_load_s1_paddr = load.s1_paddr;
    dut.pipe1_load_cmd = static_cast<std::uint8_t>(load.cmd);
    dut.pipe1_load_vaddr = load.vaddr;
    dut.pipe1_load_id = load.id.to_ulong();
    dut.pipe1_load_ldptr_width = load.ldptr_width;
    dut.pipe1_load_lqptr_flag = load.lqptr_flag;
    dut.pipe1_load_lqptr_value = load.lqptr_value;
}

void drive_store(Vtop& dut, const StoreOp& store) {
    dut.store_valid = store.valid;
    dut.store_cmd = static_cast<std::uint8_t>(store.cmd);
    dut.store_paddr = store.paddr;
    dut.store_vaddr = store.vaddr;
    dut.store_id = store.id.to_ulong();
    dut.store_mask = store.mask.to_ullong();

    // Verilator 把 512 位端口分成 16 个 32 位字。字节 0 放在最低 8 位。
    for (std::size_t word = 0; word < store.data.size() / 4; ++word) {
        std::uint32_t value = 0;
        for (unsigned byte = 0; byte < 4; ++byte) {
            value |= std::uint32_t{store.data[4 * word + byte]} << (8 * byte);
        }
        dut.store_data[word] = value;
    }
}

void drive_cmo(Vtop& dut, const CmoOp& cmo) {
    dut.cmo_valid = cmo.valid;
    dut.cmo_paddr = cmo.paddr;
    dut.cmo_opcode = cmo.opcode.to_ulong();
}

void drive_atomic(Vtop& dut, const AtomicOp& atomic) {
    dut.atomic_valid = atomic.valid;
    dut.atomic_cmd = static_cast<std::uint8_t>(atomic.cmd);
    dut.atomic_paddr = atomic.paddr;
    dut.atomic_vaddr = atomic.vaddr;
    dut.atomic_word_idx = atomic.word_idx;
    dut.atomic_amoMask = atomic.amoMask.to_ulong();

    // 逐字取出 128 位操作数，word 0 对应 [31:0]。
    const std::bitset<128> word_mask{0xffffffffu};
    for (unsigned word = 0; word < 4; ++word) {
        const unsigned shift = word * 32;
        dut.atomic_amoData[word] = ((atomic.amoData >> shift) & word_mask).to_ulong();
        dut.atomic_amoCmp[word] = ((atomic.amoCmp >> shift) & word_mask).to_ulong();
    }
}

void drive_snoop(Vtop& dut, const SnoopOp& snoop) {
    dut.snoop_valid = snoop.valid;
    dut.snoop_id = snoop.id.to_ulong();
    dut.snoop_paddr = snoop.paddr;
    dut.snoop_opcode = snoop.opcode.to_ulong();
    dut.snoop_alias = snoop.alias;
}
} // namespace

void drive_requests(Vtop& dut, const CycleRequests& requests) {
    // 空槽用全零请求覆盖上一拍的引脚，因此 valid 也会回到 0。
    drive_load0(dut, requests.load[pipe0].value_or(LoadOp{}));
    drive_load1(dut, requests.load[pipe1].value_or(LoadOp{}));
    drive_store(dut, requests.store.value_or(StoreOp{}));
    drive_cmo(dut, requests.cmo.value_or(CmoOp{}));
    drive_atomic(dut, requests.atomic.value_or(AtomicOp{}));
    drive_snoop(dut, requests.snoop.value_or(SnoopOp{}));
}
} // namespace yqh::regress::tests
