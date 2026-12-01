// Verilated -*- C++ -*-
// DESCRIPTION: Verilator output: Prototypes for DPI import and export functions.
//
// Verilator includes this file in all generated .cpp files that use DPI functions.
// Manually include this file where DPI .c import functions are declared to ensure
// the C functions match the expectations of the DPI imports.

#ifndef VERILATED_VTOP__DPI_H_
#define VERILATED_VTOP__DPI_H_  // guard

#include "svdpi.h"

#ifdef __cplusplus
extern "C" {
#endif


    // DPI IMPORTS
    // DPI import at simL2/IdealL2.sv:114:30
    extern void ideal_l2_evt(unsigned int id, unsigned long long addr, svBit dirty, svBit trace_tag);
    // DPI import at simL2/IdealL2.sv:121:29
    extern svBit ideal_l2_next_dat(unsigned int* id, svBit* is_unique, svBit* trace_tag, svBit* half, svBitVecVal* data);
    // DPI import at simL2/IdealL2.sv:123:29
    extern svBit ideal_l2_next_rsp(unsigned int* id, svBit* writeback, svBit* is_unique, svBit* trace_tag);
    // DPI import at simL2/IdealL2.sv:125:29
    extern svBit ideal_l2_next_snp(unsigned int* id, unsigned long long* addr, unsigned int* opcode, unsigned int* tag_alias);
    // DPI import at simL2/IdealL2.sv:119:30
    extern void ideal_l2_recv_dat(unsigned int id, svBit is_snoop, svBit half, unsigned int resp, const svBitVecVal* data, unsigned int byte_enable);
    // DPI import at simL2/IdealL2.sv:118:30
    extern void ideal_l2_recv_rsp(unsigned int id, svBit is_snoop);
    // DPI import at simL2/IdealL2.sv:112:30
    extern void ideal_l2_req(unsigned int id, unsigned long long addr, svBit is_unique, svBit need_data, svBit trace_tag);
    // DPI import at simL2/IdealL2.sv:108:30
    extern void ideal_l2_reset();
    // DPI import at simL2/IdealL2.sv:109:30
    extern void ideal_l2_sent_dat();
    // DPI import at simL2/IdealL2.sv:110:30
    extern void ideal_l2_sent_rsp();
    // DPI import at simL2/IdealL2.sv:111:30
    extern void ideal_l2_sent_snp();
    // DPI import at simL2/IdealL2.sv:116:30
    extern void ideal_l2_snoop(unsigned int id, unsigned long long addr, unsigned int opcode, unsigned int tag_alias);

#ifdef __cplusplus
}
#endif

#endif  // guard
