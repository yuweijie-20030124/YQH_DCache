#include "../testFramework/test_program.h"

namespace yqh::regress::tests {
void run_single_load_miss(TestProgram& program) {
    // 前置条件：复位后该行尚未装入 DCache。
    constexpr LoadOp loadA{.id = 1, .vaddr = 0x80001000, .paddr = 0x80001000,
                           .pc = 0x80000000, .expect = LoadExpectation::Miss};
    program.at_cycle(0).do_load(pipe0, loadA);
}
} // namespace yqh::regress::tests
