#include "Vtop.h"
#include "verilated.h"
#include "verilated_vcd_c.h"

#include "simL2/Idlea_Mem.h"
#include "testFramework/testframework.h"

#include <cstdint>
#include <filesystem>
#include <iomanip>
#include <iostream>
#include <memory>
#include <optional>
#include <stdexcept>

namespace {
using namespace yqh::regress;
using namespace yqh::regress::tests;

struct WaveTrace {
    std::unique_ptr<VerilatedVcdC> trace;
    vluint64_t time = 0;

    void dump(Vtop& dut) {
        if (trace) trace->dump(time);
        ++time;
    }

    ~WaveTrace() {
        if (trace) trace->close();
    }
};

void initialize_inputs(Vtop& dut) {
    dut.clock = 0;
    dut.reset = 1;

    dut.pipe0_load_valid = 0;
    dut.pipe0_load_s1_kill = 0;
    dut.pipe0_load_s2_kill = 0;
    dut.pipe0_load_s0_pc = 0;
    dut.pipe0_load_is128Req = 0;
    dut.pipe0_load_s1_paddr = 0;
    dut.pipe0_load_cmd = 0;
    dut.pipe0_load_vaddr = 0;
    dut.pipe0_load_id = 0;
    dut.pipe0_load_ldptr_width = 0;
    dut.pipe0_load_lqptr_flag = 0;
    dut.pipe0_load_lqptr_value = 0;

    dut.pipe1_load_valid = 0;
    dut.pipe1_load_s1_kill = 0;
    dut.pipe1_load_s2_kill = 0;
    dut.pipe1_load_s0_pc = 0;
    dut.pipe1_load_is128Req = 0;
    dut.pipe1_load_s1_paddr = 0;
    dut.pipe1_load_cmd = 0;
    dut.pipe1_load_vaddr = 0;
    dut.pipe1_load_id = 0;
    dut.pipe1_load_ldptr_width = 0;
    dut.pipe1_load_lqptr_flag = 0;
    dut.pipe1_load_lqptr_value = 0;

    dut.store_valid = 0;
    dut.store_cmd = 0;
    dut.store_paddr = 0;
    dut.store_vaddr = 0;
    dut.store_id = 0;

    dut.cmo_valid = 0;
    dut.cmo_paddr = 0;
    dut.cmo_opcode = 0;
    
    dut.atomic_valid = 0;
    dut.atomic_cmd = 0;
    dut.atomic_paddr = 0;
    dut.atomic_vaddr = 0;
    dut.atomic_word_idx = 0;
    dut.snoop_valid = 0;
    dut.snoop_opcode = 0;
    dut.snoop_paddr = 0;
    dut.snoop_alias = 0;
    dut.snoop_id = 0;
}
  
void drive_load(Vtop& dut, const std::optional<LoadOp>& load) {
    dut.pipe0_load_valid = load.has_value() && load->valid;
    if (!load) {
        dut.pipe0_load_s1_kill = 0;
        dut.pipe0_load_s2_kill = 0;
        dut.pipe0_load_s0_pc = 0;
        dut.pipe0_load_is128Req = 0;
        dut.pipe0_load_s1_paddr = 0;
        dut.pipe0_load_cmd = 0;
        dut.pipe0_load_vaddr = 0;
        dut.pipe0_load_id = 0;
        dut.pipe0_load_ldptr_width = 0;
        dut.pipe0_load_lqptr_flag = 0;
        dut.pipe0_load_lqptr_value = 0;
        return;
    }

    dut.pipe0_load_s1_kill = load->s1_kill;
    dut.pipe0_load_s2_kill = load->s2_kill;
    dut.pipe0_load_s0_pc = load->s0_pc;
    dut.pipe0_load_is128Req = load->is128Req;
    dut.pipe0_load_s1_paddr = load->s1_paddr;
    dut.pipe0_load_cmd = static_cast<std::uint8_t>(load->cmd);
    dut.pipe0_load_vaddr = load->vaddr;
    dut.pipe0_load_id = static_cast<std::uint8_t>(load->id.to_ulong());
    dut.pipe0_load_ldptr_width = load->ldptr_width;
    dut.pipe0_load_lqptr_flag = load->lqptr_flag;
    dut.pipe0_load_lqptr_value = load->lqptr_value;
}

void eval(Vtop& dut, WaveTrace& wave) {
    dut.eval();
    wave.dump(dut);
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

// 预装内存，返回是否成功。
bool preload_memory() {
    if (init_mem() != 0) return false;

    constexpr std::uint64_t lineAddress = 0x80001000;
    const std::uint8_t firstEightBytes[8] = {1, 2, 3, 4, 5, 6, 7, 8};
    return mem_preload_64bit(lineAddress, firstEightBytes) == 0;
}

void print_load_accepted(const Vtop& dut, Cycle cycle) {
    std::cout << "[LOAD ACCEPTED] cycle=" << cycle
              << " cpu_id=" << static_cast<unsigned>(dut.pipe0_load_resp_bits_id)
              << " mshr_id=" << static_cast<unsigned>(dut.pipe0_load_resp_bits_mshr_id)
              << " miss=" << static_cast<unsigned>(dut.pipe0_load_resp_bits_miss)
              << " replay=" << static_cast<unsigned>(dut.pipe0_load_resp_bits_replay)
              << '\n';
}

void print_refill_wakeup(const Vtop& dut, Cycle cycle) {
    std::cout << "[REFILL INSTALLED] cycle=" << cycle
              << " mshr_id=" << static_cast<unsigned>(dut.refill_wakeup_mshr_id)
              << " (the load miss completed; no reference-data comparison performed)\n";
}

int run_single_test(const TestOptions& options, const TestCase& test) {
    // General setup
    Vtop dut;
    WaveTrace wave;

    if (options.vcd) {
        std::filesystem::create_directories("regress_logs");
        Verilated::traceEverOn(true);
        wave.trace = std::make_unique<VerilatedVcdC>();
        dut.trace(wave.trace.get(), 99);
        wave.trace->open((std::string("regress_logs/") + test.name + ".vcd").c_str());
    }

    initialize_inputs(dut);
    if (!preload_memory()) {
        std::cerr << "[ERROR] failed to initialize test memory\n";
        return 1;
    }

    // 先复位 DUT；IdealL2 reset 清空事务，但保留刚预装的内存。
    reset_dut(dut, wave);

    // 差异
    std::optional<LoadOp> pendingLoad;
    std::optional<unsigned> acceptedMshr;
    for (Cycle cycle = 0; cycle < options.maxCycles; ++cycle) {
        const CycleRequests requests = run_one_test(options, test, cycle);
        if (!pendingLoad && requests.load[pipe0]) pendingLoad = requests.load[pipe0];

        drive_load(dut, pendingLoad);
        dut.clock = 0;
        eval(dut, wave);
        const bool requestAccepted = dut.pipe0_load_valid && dut.pipe0_load_req_ready;

        dut.clock = 1;
        eval(dut, wave);
        if (requestAccepted) pendingLoad.reset();

        // LoadPipe 的这一拍响应表示 miss 已被 MSHR 接收，不是 refill 返回的数据。
        if (dut.pipe0_load_resp_valid) {
            print_load_accepted(dut, cycle);
            if (dut.pipe0_load_resp_bits_replay) {
                std::cerr << "[LOAD REPLAY] request was not accepted by the miss machinery\n";
                return 1;
            }
            if (dut.pipe0_load_resp_bits_handled) {
                acceptedMshr = dut.pipe0_load_resp_bits_mshr_id;
            }
        }

        // refill_wakeup 在 MainPipe 安装 refill 后由 MissQueue 发出。
        // 看到与本请求 MSHR 匹配的通知，表示 load miss 完成；不比对数据。
        if (acceptedMshr && dut.refill_wakeup_valid &&
            dut.refill_wakeup_mshr_id == *acceptedMshr) {
            print_refill_wakeup(dut, cycle);
            return 0;
        }
        if (dut.load_replay_valid && acceptedMshr &&
            dut.load_replay_mshr_id == *acceptedMshr) {
            std::cerr << "[LOAD REPLAY] refill could not be installed, mshr_id="
                      << *acceptedMshr << '\n';
            return 1;
        }
    }

    std::cerr << "[TIMEOUT] load miss was not installed within " << options.maxCycles << " cycles\n";
    return 1;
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
        if (options.maxCycles == 0) options.maxCycles = 10000;

        const auto& test = yqh::regress::tests::find_test(options.testName);
        const int status = run_single_test(options, test);
        return status;
    } catch (const std::exception& error) {
        std::cerr << "[ERROR] " << error.what() << '\n';
        return 1;
    }
}
