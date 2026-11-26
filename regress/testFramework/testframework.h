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
    Cycle maxCycles = 0;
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

// 每拍执行 find_test 已选好的用例，返回本拍的新请求。
CycleRequests run_one_test(const TestOptions& options, const TestCase& test, Cycle cycle = 0);

void run_single_load_miss(TestProgram& program);
void run_mixed_issue(TestProgram& program);

}  // namespace tests
}  // namespace regress
}  // namespace yqh

#endif  // YQH_SIM_TEST_FRAMEWORK_H
