// Verilated -*- C++ -*-
// DESCRIPTION: Verilator output: Tracing implementation internals
#include "verilated_vcd_c.h"
#include "Vtop__Syms.h"


void Vtop___024root__trace_chg_sub_4(Vtop___024root* vlSelf, VerilatedVcd::Buffer* bufp) {
    if (false && vlSelf) {}  // Prevent unused
    Vtop__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtop___024root__trace_chg_sub_4\n"); );
    // Init
    uint32_t* const oldp VL_ATTR_UNUSED = bufp->oldp(vlSymsp->__Vm_baseCode + 12919);
    // Body
    bufp->chgBit(oldp+0,((((IData)(vlSelf->load_replay_valid) 
                           & (0xaU == (IData)(vlSelf->load_replay_mshr_id))) 
                          | ((~ (IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT__doAlloc_10)) 
                             & (IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT__entries_10_replaySent)))));
    bufp->chgBit(oldp+1,((((IData)(vlSelf->refill_wakeup_valid) 
                           & (0xbU == (IData)(vlSelf->refill_wakeup_mshr_id))) 
                          | ((~ (IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT__doAlloc_11)) 
                             & (IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT__entries_11_wakeSent)))));
    bufp->chgBit(oldp+2,((((IData)(vlSelf->load_replay_valid) 
                           & (0xbU == (IData)(vlSelf->load_replay_mshr_id))) 
                          | ((~ (IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT__doAlloc_11)) 
                             & (IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT__entries_11_replaySent)))));
    bufp->chgBit(oldp+3,((((IData)(vlSelf->refill_wakeup_valid) 
                           & (0xcU == (IData)(vlSelf->refill_wakeup_mshr_id))) 
                          | ((~ (IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT__doAlloc_12)) 
                             & (IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT__entries_12_wakeSent)))));
    bufp->chgBit(oldp+4,((((IData)(vlSelf->load_replay_valid) 
                           & (0xcU == (IData)(vlSelf->load_replay_mshr_id))) 
                          | ((~ (IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT__doAlloc_12)) 
                             & (IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT__entries_12_replaySent)))));
    bufp->chgBit(oldp+5,((((IData)(vlSelf->refill_wakeup_valid) 
                           & (0xdU == (IData)(vlSelf->refill_wakeup_mshr_id))) 
                          | ((~ (IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT__doAlloc_13)) 
                             & (IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT__entries_13_wakeSent)))));
    bufp->chgBit(oldp+6,((((IData)(vlSelf->load_replay_valid) 
                           & (0xdU == (IData)(vlSelf->load_replay_mshr_id))) 
                          | ((~ (IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT__doAlloc_13)) 
                             & (IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT__entries_13_replaySent)))));
    bufp->chgBit(oldp+7,((((IData)(vlSelf->refill_wakeup_valid) 
                           & (0xeU == (IData)(vlSelf->refill_wakeup_mshr_id))) 
                          | ((~ (IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT__doAlloc_14)) 
                             & (IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT__entries_14_wakeSent)))));
    bufp->chgBit(oldp+8,((((IData)(vlSelf->load_replay_valid) 
                           & (0xeU == (IData)(vlSelf->load_replay_mshr_id))) 
                          | ((~ (IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT__doAlloc_14)) 
                             & (IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT__entries_14_replaySent)))));
    bufp->chgBit(oldp+9,((((IData)(vlSelf->refill_wakeup_valid) 
                           & (0xfU == (IData)(vlSelf->refill_wakeup_mshr_id))) 
                          | ((~ (IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT__doAlloc_15)) 
                             & (IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT__entries_15_wakeSent)))));
    bufp->chgBit(oldp+10,((((IData)(vlSelf->load_replay_valid) 
                            & (0xfU == (IData)(vlSelf->load_replay_mshr_id))) 
                           | ((~ (IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT__doAlloc_15)) 
                              & (IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT__entries_15_replaySent)))));
    bufp->chgCData(oldp+11,((0xffU & (IData)((vlSelf->store_vaddr 
                                              >> 6U)))),8);
    bufp->chgCData(oldp+12,((0xffU & (IData)((vlSelf->atomic_vaddr 
                                              >> 6U)))),8);
    bufp->chgBit(oldp+13,(((~ ((((IData)(vlSelf->top__DOT__u_dcache__DOT__pipe__DOT__s1_valid) 
                                 & ((IData)(vlSelf->top__DOT__u_dcache__DOT__pipe__DOT__s1_hold_set) 
                                    == (0xffU & (IData)(
                                                        (vlSelf->atomic_vaddr 
                                                         >> 6U))))) 
                                | ((IData)(vlSelf->top__DOT__u_dcache__DOT__pipe__DOT__s2_valid) 
                                   & ((IData)(vlSelf->top__DOT__u_dcache__DOT__pipe__DOT__s2_hold_set) 
                                      == (0xffU & (IData)(
                                                          (vlSelf->atomic_vaddr 
                                                           >> 6U)))))) 
                               | ((IData)(vlSelf->top__DOT__u_dcache__DOT__pipe__DOT__s3_valid) 
                                  & ((IData)(vlSelf->top__DOT__u_dcache__DOT__pipe__DOT__s3_hold_set) 
                                     == (0xffU & (IData)(
                                                         (vlSelf->atomic_vaddr 
                                                          >> 6U))))))) 
                           & (IData)(vlSelf->top__DOT__u_dcache__DOT__pipe__DOT__portFree))));
}

void Vtop___024root__trace_cleanup(void* voidSelf, VerilatedVcd* /*unused*/) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtop___024root__trace_cleanup\n"); );
    // Init
    Vtop___024root* const __restrict vlSelf VL_ATTR_UNUSED = static_cast<Vtop___024root*>(voidSelf);
    Vtop__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    // Body
    vlSymsp->__Vm_activity = false;
    vlSymsp->TOP.__Vm_traceActivity[0U] = 0U;
    vlSymsp->TOP.__Vm_traceActivity[1U] = 0U;
    vlSymsp->TOP.__Vm_traceActivity[2U] = 0U;
}
