#pragma once

#include "../common/sim_type.h"
#include <bitset>
#include <optional>

namespace yqh::regress::tests {


enum class AtomicKind { Add }; // 首批混合用例使用 AMOADD
enum class SnoopKind { MakeInvalid, ToInvalid, ToShared, ToClean };

struct LoadOp { // only loadpipe input
    bool valid;
    bool s1_kill;
    bool s2_kill;
    Address s0_pc;
    bool is128Req;
    Address s1_paddr;
    lsu_cmd_t cmd; //普通load00000 读预取00010 写预取00011 
    Address vaddr;
    OpId id;
    ldptr_width_t ldptr_width;
    lqptr_flag_t lqptr_flag;
    lqptr_value_t lqptr_value;
};

struct StoreOp { // only storebuffer to dcache input
    bool valid;
    lsu_cmd_t cmd;
    Address vaddr;
    Address paddr;
    store_data_t data;
    store_mask_t mask;
    OpId id;
};

struct CmoOp { // only CMO to dcache input
    bool valid;
    Address paddr;
    cmo_opcode_t opcode;
};

struct AtomicOp { // only atomic to dcache input
    bool valid;
    lsu_cmd_t cmd;
    Address paddr;
    Address vaddr;
    uint8_t word_idx;
    amodata_t amoData; 
    amomask_t amoMask;
    amocmp_t  amoCmp;
};

struct SnoopOp { // only snoop to L2 input
    bool valid;
    OpId id;
    Address paddr;
    snoopopcode_t opcode;
    alias_t alias;
};

inline constexpr std::size_t pipe0 = 0, pipe1 = 1;

struct CycleRequests {
    std::array<std::optional<LoadOp>, config::kLoadPipelineWidth> load{};
    std::optional<StoreOp> store;
    std::optional<CmoOp> cmo;
    std::optional<AtomicOp> atomic;
    std::optional<SnoopOp> snoop;
};

class TestProgram {
public:
    explicit TestProgram(Cycle cycle) : cycle_(cycle) {}
    Cycle current_cycle() const { return cycle_; }

    class CycleBuilder {
    public:
        CycleBuilder& do_load(std::size_t pipe, const LoadOp& loadop);
        CycleBuilder& do_store(const StoreOp& storeop);
        CycleBuilder& do_cmo(const CmoOp& cmoop);
        CycleBuilder& do_atomic(const AtomicOp& atomicop);
        CycleBuilder& do_snoop(const SnoopOp& snoopop); // 暂时不使用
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
