#ifndef YQH_SIM_TEST_FRAMEWORK_H
#define YQH_SIM_TEST_FRAMEWORK_H

#include <cstdint>
#include <string>
#include <vector>
#include "test_program.h"

namespace yqh {
namespace regress {
namespace tests {

enum class TestKind : std::uint8_t {
    SingleLoadMiss,
    MixedIssue,
};

struct TestOptions {
    std::string testName = "nongivename";
    std::uint64_t seed = 0;
    Cycle maxCycles = 10000;
    bool vcd = false;
};

struct TestCase {
    const char* name;    
    TestKind kind;
    void (*run)(TestProgram&);
};

TestOptions parse_options(int argc, char** argv);
const std::vector<TestCase>& available_tests();
const TestCase& find_test(const std::string& name);

// 在时钟循环前调用一次，收集整个定向用例的激励。
TestProgram build_test_program(const TestCase& test);

void run_single_load_miss(TestProgram& program);

}  // namespace tests
}  // namespace regress
}  // namespace yqh

#endif  // YQH_SIM_TEST_FRAMEWORK_H
