#include "../testFramework/test_program.h"

namespace yqh::regress::tests {
void run_single_load_miss(TestProgram& program) {
    constexpr Address line_addr = 0x80001000;
    // 前置条件：复位后该行尚未装入 DCache。
    constexpr LoadOp loadA{
        .valid = true,
        .s1_kill = false,
        .s2_kill = false,
        .s0_pc = 0x80000000,
        .is128Req = false,
        .s1_paddr = line_addr,
        .cmd = lsu_cmd_t::Load,
        .vaddr = 0x00001000,
        .id = OpId{0},
        .ldptr_width = 0,
        .lqptr_flag = false,
        .lqptr_value = 0,
    };
    program.at_cycle(0).do_load(pipe0, loadA);
}
} // namespace yqh::regress::tests
