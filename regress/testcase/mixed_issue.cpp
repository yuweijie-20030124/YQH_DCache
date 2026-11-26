#include "../testFramework/test_program.h"

namespace yqh::regress::tests {
void run_mixed_issue(TestProgram& program) {
    // 各操作访问不同物理行，单独测试端口并发。
    constexpr LoadOp loadA{1, 0x80001000, 0x80001000, 0x80000000};
    constexpr LoadOp loadB{2, 0x80002000, 0x80002000, 0x80000004};
    const StoreOp storeC{3, 0x80003000, 0x80003000, {0x11, 0x22, 0x33, 0x44}, 0x0f};
    constexpr CmoOp flushD{4, 0x80004000, CmoKind::Flush};
    constexpr AtomicOp amoE{5, 0x80005000, AtomicKind::Add, 8, 3};

    program.at_cycle(0).do_load(pipe0, loadA);
    program.at_cycle(1).do_load(pipe1, loadB)
                       .do_store(storeC)
                       .do_cmo(flushD)
                       .do_atomic(amoE);
}
} // namespace yqh::regress::tests
