// Verilated -*- C++ -*-
// DESCRIPTION: Verilator output: Tracing implementation internals
#include "verilated_vcd_c.h"
#include "Vtop__Syms.h"


VL_ATTR_COLD void Vtop___024root__trace_full_sub_4(Vtop___024root* vlSelf, VerilatedVcd::Buffer* bufp) {
    if (false && vlSelf) {}  // Prevent unused
    Vtop__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtop___024root__trace_full_sub_4\n"); );
    // Init
    uint32_t* const oldp VL_ATTR_UNUSED = bufp->oldp(vlSymsp->__Vm_baseCode);
    // Body
    bufp->fullBit(oldp+12920,((((IData)(vlSelf->refill_wakeup_valid) 
                                & (0xbU == (IData)(vlSelf->refill_wakeup_mshr_id))) 
                               | ((~ (IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT__doAlloc_11)) 
                                  & (IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT__entries_11_wakeSent)))));
    bufp->fullBit(oldp+12921,((((IData)(vlSelf->load_replay_valid) 
                                & (0xbU == (IData)(vlSelf->load_replay_mshr_id))) 
                               | ((~ (IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT__doAlloc_11)) 
                                  & (IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT__entries_11_replaySent)))));
    bufp->fullBit(oldp+12922,((((IData)(vlSelf->refill_wakeup_valid) 
                                & (0xcU == (IData)(vlSelf->refill_wakeup_mshr_id))) 
                               | ((~ (IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT__doAlloc_12)) 
                                  & (IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT__entries_12_wakeSent)))));
    bufp->fullBit(oldp+12923,((((IData)(vlSelf->load_replay_valid) 
                                & (0xcU == (IData)(vlSelf->load_replay_mshr_id))) 
                               | ((~ (IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT__doAlloc_12)) 
                                  & (IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT__entries_12_replaySent)))));
    bufp->fullBit(oldp+12924,((((IData)(vlSelf->refill_wakeup_valid) 
                                & (0xdU == (IData)(vlSelf->refill_wakeup_mshr_id))) 
                               | ((~ (IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT__doAlloc_13)) 
                                  & (IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT__entries_13_wakeSent)))));
    bufp->fullBit(oldp+12925,((((IData)(vlSelf->load_replay_valid) 
                                & (0xdU == (IData)(vlSelf->load_replay_mshr_id))) 
                               | ((~ (IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT__doAlloc_13)) 
                                  & (IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT__entries_13_replaySent)))));
    bufp->fullBit(oldp+12926,((((IData)(vlSelf->refill_wakeup_valid) 
                                & (0xeU == (IData)(vlSelf->refill_wakeup_mshr_id))) 
                               | ((~ (IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT__doAlloc_14)) 
                                  & (IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT__entries_14_wakeSent)))));
    bufp->fullBit(oldp+12927,((((IData)(vlSelf->load_replay_valid) 
                                & (0xeU == (IData)(vlSelf->load_replay_mshr_id))) 
                               | ((~ (IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT__doAlloc_14)) 
                                  & (IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT__entries_14_replaySent)))));
    bufp->fullBit(oldp+12928,((((IData)(vlSelf->refill_wakeup_valid) 
                                & (0xfU == (IData)(vlSelf->refill_wakeup_mshr_id))) 
                               | ((~ (IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT__doAlloc_15)) 
                                  & (IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT__entries_15_wakeSent)))));
    bufp->fullBit(oldp+12929,((((IData)(vlSelf->load_replay_valid) 
                                & (0xfU == (IData)(vlSelf->load_replay_mshr_id))) 
                               | ((~ (IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT__doAlloc_15)) 
                                  & (IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT__entries_15_replaySent)))));
    bufp->fullCData(oldp+12930,((0xffU & (IData)((vlSelf->store_vaddr 
                                                  >> 6U)))),8);
    bufp->fullCData(oldp+12931,((0xffU & (IData)((vlSelf->atomic_vaddr 
                                                  >> 6U)))),8);
    bufp->fullBit(oldp+12932,(((~ ((((IData)(vlSelf->top__DOT__u_dcache__DOT__pipe__DOT__s1_valid) 
                                     & ((IData)(vlSelf->top__DOT__u_dcache__DOT__pipe__DOT__s1_hold_set) 
                                        == (0xffU & (IData)(
                                                            (vlSelf->atomic_vaddr 
                                                             >> 6U))))) 
                                    | ((IData)(vlSelf->top__DOT__u_dcache__DOT__pipe__DOT__s2_valid) 
                                       & ((IData)(vlSelf->top__DOT__u_dcache__DOT__pipe__DOT__s2_hold_set) 
                                          == (0xffU 
                                              & (IData)(
                                                        (vlSelf->atomic_vaddr 
                                                         >> 6U)))))) 
                                   | ((IData)(vlSelf->top__DOT__u_dcache__DOT__pipe__DOT__s3_valid) 
                                      & ((IData)(vlSelf->top__DOT__u_dcache__DOT__pipe__DOT__s3_hold_set) 
                                         == (0xffU 
                                             & (IData)(
                                                       (vlSelf->atomic_vaddr 
                                                        >> 6U))))))) 
                               & (IData)(vlSelf->top__DOT__u_dcache__DOT__pipe__DOT__portFree))));
    bufp->fullBit(oldp+12933,(1U));
    bufp->fullBit(oldp+12934,(0U));
    bufp->fullCData(oldp+12935,(2U),7);
    bufp->fullCData(oldp+12936,(0U),7);
    bufp->fullCData(oldp+12937,(6U),3);
    bufp->fullCData(oldp+12938,(0U),2);
    bufp->fullCData(oldp+12939,(0U),4);
    bufp->fullIData(oldp+12940,(0xffffffffU),32);
    bufp->fullCData(oldp+12941,(0U),3);
    bufp->fullCData(oldp+12942,(0U),5);
    bufp->fullQData(oldp+12943,(0x80000000ULL),48);
    bufp->fullQData(oldp+12945,(0x8fffffffULL),48);
}
