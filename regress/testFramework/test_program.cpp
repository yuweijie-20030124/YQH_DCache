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

const CycleRequests& TestProgram::requests_at(Cycle cycle) const {
    static const CycleRequests idle{};
    const auto it = schedule_.find(cycle);
    if (it == schedule_.end()) return idle;
    return it->second;
}

TestProgram::CycleBuilder& TestProgram::CycleBuilder::do_load(std::size_t pipe, const LoadOp& loadop) {
    if (pipe >= config::kLoadPipelineWidth) {
        throw std::out_of_range("cycle " + std::to_string(target_) + ": invalid load pipe " + std::to_string(pipe));
    }
    put(program_.schedule_[target_].load[pipe], loadop, target_, "load" + std::to_string(pipe));
    return *this;
}

TestProgram::CycleBuilder& TestProgram::CycleBuilder::do_store(const StoreOp& storeop) {
    put(program_.schedule_[target_].store, storeop, target_, "store");
    return *this;
}

TestProgram::CycleBuilder& TestProgram::CycleBuilder::do_cmo(const CmoOp& cmoop) {
    put(program_.schedule_[target_].cmo, cmoop, target_, "cmo");
    return *this;
}

TestProgram::CycleBuilder& TestProgram::CycleBuilder::do_atomic(const AtomicOp& atomicop) {
    put(program_.schedule_[target_].atomic, atomicop, target_, "atomic");
    return *this;
}

TestProgram::CycleBuilder& TestProgram::CycleBuilder::do_snoop(const SnoopOp& snoopop) {
    put(program_.schedule_[target_].snoop, snoopop, target_, "snoop");
    return *this;
}

} // namespace yqh::regress::tests
