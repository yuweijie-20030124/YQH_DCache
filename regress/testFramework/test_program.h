#pragma once

#include "../common/sim_type.h"
#include <bitset>
#include <optional>

namespace yqh::regress::tests {

using OpId = std::uint64_t; // 用例内的逻辑操作号

enum class KillAt { None, S1, S2 };
enum class LoadExpectation { Any, Hit, Miss };
enum class CmoKind { Clean, Flush, Invalidate };
enum class AtomicKind { Add }; // 首批混合用例使用 AMOADD

struct LoadOp {
    OpId id;
    Address vaddr;
    Address paddr;
    Address pc;
    unsigned bytes = 8;
    bool is128Req = false;
    KillAt kill_at = KillAt::None;
    LoadExpectation expect = LoadExpectation::Any;
};

struct StoreOp {
    OpId id;
    Address vaddr;
    Address paddr;
    CacheLine data{}; // 字节 0 对应行首
    std::bitset<config::kCacheLineBytes> mask{};
};

struct CmoOp {
    OpId id;
    Address paddr;
    CmoKind kind;
};

struct AtomicOp {
    OpId id;
    Address paddr;
    AtomicKind kind;
    unsigned bytes;
    std::uint64_t operand;
};

inline constexpr std::size_t pipe0 = 0, pipe1 = 1;

struct CycleRequests {
    std::array<std::optional<LoadOp>, config::kLoadPipelineWidth> load{};
    std::optional<StoreOp> store;
    std::optional<CmoOp> cmo;
    std::optional<AtomicOp> atomic;
};

class TestProgram {
public:
    explicit TestProgram(Cycle cycle) : cycle_(cycle) {}

    class CycleBuilder {
    public:
        CycleBuilder& do_load(std::size_t pipe, const LoadOp& op);
        CycleBuilder& do_store(const StoreOp& op);
        CycleBuilder& do_cmo(const CmoOp& op);
        CycleBuilder& do_atomic(const AtomicOp& op);
    private:
        friend class TestProgram;
        CycleBuilder(TestProgram& program, Cycle target) : program_(program), target_(target) {}
        TestProgram& program_;
        Cycle target_;
    };

    // 每次调度只收集当前拍。多个 at_cycle(n) 可以填写同一拍的不同端口。
    CycleBuilder at_cycle(Cycle target) { return CycleBuilder(*this, target); }
    const CycleRequests& requests() const { return requests_; }

private:
    Cycle cycle_;
    CycleRequests requests_{};
};

} // namespace yqh::regress::tests
