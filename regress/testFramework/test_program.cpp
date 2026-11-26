#include "test_program.h"
#include <stdexcept>
#include <string>

namespace yqh::regress::tests {
namespace {
template<class T>
void put(std::optional<T>& slot, const T& op, Cycle cycle, const std::string& port) {
    if (slot) {
        throw std::logic_error("cycle " + std::to_string(cycle) + ": duplicate request on " + port);
    }
    slot = op;
}
} // namespace

TestProgram::CycleBuilder& TestProgram::CycleBuilder::do_load(std::size_t pipe, const LoadOp& op) {
    if (target_ == program_.cycle_) {
        if (pipe >= program_.requests_.load.size()) {
            throw std::out_of_range("cycle " + std::to_string(target_) + ": invalid load pipe " + std::to_string(pipe));
        }
        put(program_.requests_.load[pipe], op, target_, "load" + std::to_string(pipe));
    }
    return *this;
}

TestProgram::CycleBuilder& TestProgram::CycleBuilder::do_store(const StoreOp& op) {
    if (target_ == program_.cycle_) put(program_.requests_.store, op, target_, "store");
    return *this;
}

TestProgram::CycleBuilder& TestProgram::CycleBuilder::do_cmo(const CmoOp& op) {
    if (target_ == program_.cycle_) put(program_.requests_.cmo, op, target_, "cmo");
    return *this;
}

TestProgram::CycleBuilder& TestProgram::CycleBuilder::do_atomic(const AtomicOp& op) {
    if (target_ == program_.cycle_) put(program_.requests_.atomic, op, target_, "atomic");
    return *this;
}
} // namespace yqh::regress::tests
