// Verilated -*- C++ -*-
// DESCRIPTION: Verilator output: Symbol table implementation internals

#include "Vtop__Syms.h"
#include "Vtop.h"
#include "Vtop___024root.h"

// FUNCTIONS
Vtop__Syms::~Vtop__Syms()
{
}

Vtop__Syms::Vtop__Syms(VerilatedContext* contextp, const char* namep, Vtop* modelp)
    : VerilatedSyms{contextp}
    // Setup internal state of the Syms class
    , __Vm_modelp{modelp}
    // Setup module instances
    , TOP{this, namep}
{
    // Configure time unit / time precision
    _vm_contextp__->timeunit(-6);
    _vm_contextp__->timeprecision(-6);
    // Setup each module's pointers to their submodules
    // Setup each module's pointer back to symbol table (for public functions)
    TOP.__Vconfigure(true);
    // Setup scopes
    __Vscope_top__u_dcache.configure(this, name(), "top.u_dcache", "u_dcache", -6, VerilatedScope::SCOPE_OTHER);
    __Vscope_top__u_dcache__data.configure(this, name(), "top.u_dcache.data", "data", -6, VerilatedScope::SCOPE_OTHER);
    __Vscope_top__u_dcache__loads_0.configure(this, name(), "top.u_dcache.loads_0", "loads_0", -6, VerilatedScope::SCOPE_OTHER);
    __Vscope_top__u_dcache__loads_1.configure(this, name(), "top.u_dcache.loads_1", "loads_1", -6, VerilatedScope::SCOPE_OTHER);
    __Vscope_top__u_dcache__meta.configure(this, name(), "top.u_dcache.meta", "meta", -6, VerilatedScope::SCOPE_OTHER);
    __Vscope_top__u_dcache__miss.configure(this, name(), "top.u_dcache.miss", "miss", -6, VerilatedScope::SCOPE_OTHER);
    __Vscope_top__u_dcache__pipe.configure(this, name(), "top.u_dcache.pipe", "pipe", -6, VerilatedScope::SCOPE_OTHER);
    __Vscope_top__u_dcache__probe.configure(this, name(), "top.u_dcache.probe", "probe", -6, VerilatedScope::SCOPE_OTHER);
    __Vscope_top__u_dcache__tags__arrays_0.configure(this, name(), "top.u_dcache.tags.arrays_0", "arrays_0", -6, VerilatedScope::SCOPE_OTHER);
    __Vscope_top__u_dcache__tags__arrays_1.configure(this, name(), "top.u_dcache.tags.arrays_1", "arrays_1", -6, VerilatedScope::SCOPE_OTHER);
    __Vscope_top__u_dcache__tags__arrays_2.configure(this, name(), "top.u_dcache.tags.arrays_2", "arrays_2", -6, VerilatedScope::SCOPE_OTHER);
    __Vscope_top__u_dcache__wb.configure(this, name(), "top.u_dcache.wb", "wb", -6, VerilatedScope::SCOPE_OTHER);
    __Vscope_top__u_l2.configure(this, name(), "top.u_l2", "u_l2", -6, VerilatedScope::SCOPE_OTHER);
    // Setup export functions
    for (int __Vfinal = 0; __Vfinal < 2; ++__Vfinal) {
    }
}
