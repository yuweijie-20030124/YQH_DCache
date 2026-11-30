#include "../testFramework/test_program.h"
#include "../simL2/Idlea_Mem.h"
#include <stdexcept>

namespace yqh::regress::tests {
void run_single_load_miss(TestProgram& program) {
    if (program.current_cycle() != 0) return;

    constexpr Address line_addr = 0x80001000;
    const uint8_t data[8] = {0x01, 0x02, 0x03, 0x04, 0x05, 0x06, 0x07, 0x08};
    // preload
    mem_preload_64bit(line_addr, data);
    // 前置条件：复位后该行尚未装入 DCache。
    constexpr LoadOp loadA{.valid = 1, .s1_kill=0, .s2_kill=0, .s0_pc = 0x80000000, .is128Req = 0, .s1_paddr = line_addr,
                           .cmd = lsu_cmd_t::Load, .vaddr = 0x8fff1000, .id = OpId{0}, .ldptr_width = 0, .lqptr_flag = 0, .lqptr_value = 0};
    program.at_cycle(0).do_load(pipe0, loadA);
}
} // namespace yqh::regress::tests
