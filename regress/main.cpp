#include "Vtop.h"
#include "verilated.h"
#include "verilated_vcd_c.h"

#include "simL2/Idlea_Mem.h"
#include "stimulation/stimulation.h"
#include "testFramework/testframework.h"

#include <cstdint>
#include <filesystem>
#include <iostream>
#include <memory>
#include <stdexcept>

namespace {
using namespace yqh::regress;
using namespace yqh::regress::tests;

struct WaveTrace {
    std::unique_ptr<VerilatedVcdC> trace;
    vluint64_t time = 0;

    void dump() {
        if (trace) trace->dump(time);
        ++time;
    }

    ~WaveTrace() {
        if (trace) trace->close();
    }
};

void eval(Vtop& dut, WaveTrace& wave) {
    dut.eval();
    wave.dump();
}

void tick(Vtop& dut, WaveTrace& wave) {
    dut.clock = 0;
    eval(dut, wave);
    dut.clock = 1;
    eval(dut, wave);
}

void reset_dut(Vtop& dut, WaveTrace& wave) {
    dut.reset = 1;
    for (int i = 0; i < 3; ++i) tick(dut, wave);
    dut.clock = 0;
    dut.reset = 0;
    eval(dut, wave);
}

// 预装内存，返回是否成功。可以修改针对不同测试集
bool preload_memory() {
    if (init_mem() != 0) return false;

    constexpr std::uint64_t lineAddress = 0x80001000;
    const std::uint8_t firstEightBytes[8] = {1, 2, 3, 4, 5, 6, 7, 8};
    return mem_preload_64bit(lineAddress, firstEightBytes) == 0;
}

int run_single_test(const TestOptions& options, const TestCase& test) {
    Vtop dut;
    WaveTrace wave;

    if (options.vcd) {
        std::filesystem::create_directories("regress_logs");
        Verilated::traceEverOn(true);
        wave.trace = std::make_unique<VerilatedVcdC>();
        dut.trace(wave.trace.get(), 99);
        wave.trace->open((std::string("regress_logs/") + test.name + ".vcd").c_str());
    }

    drive_requests(dut, CycleRequests{});
    if (!preload_memory()) {
        std::cerr << "[ERROR] failed to initialize test memory\n";
        return 1;
    }

    // 先复位 DUT；IdealL2 reset 清空事务，但保留刚预装的内存。
    reset_dut(dut, wave);

    // 复位后的第一个周期为 cycle 0。
    const TestProgram program = build_test_program(test); // 把激励写入计划中。
    for (Cycle cycle = 0; cycle < options.maxCycles; ++cycle) {
        drive_requests(dut, program.requests_at(cycle));
        tick(dut, wave);
    }

    dut.final();
    return 0;
}
} // namespace

int main(int argc, char** argv) {
    try {
        Verilated::commandArgs(argc, argv);
        auto options = yqh::regress::tests::parse_options(argc, argv);
        const auto& tests = yqh::regress::tests::available_tests();

        if (options.testName == "help") {
            std::cout << "Usage: top [--test NAME] [--seed N] [--max-cycles N] [--vcd]\nTests:\n";
            for (const auto& test : tests) std::cout << "  " << test.name << '\n';
            return 0;
        }

        const auto& test = yqh::regress::tests::find_test(options.testName);
        const int status = run_single_test(options, test);
        return status;
    } catch (const std::exception& error) {
        std::cerr << "[ERROR] " << error.what() << '\n';
        return 1;
    }
}
