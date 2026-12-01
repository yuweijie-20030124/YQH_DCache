// Verilated -*- C++ -*-
// DESCRIPTION: Verilator output: Design implementation internals
// See Vtop.h for the primary calling header

#include "verilated.h"
#include "verilated_dpi.h"

#include "Vtop__Syms.h"
#include "Vtop___024root.h"

VL_ATTR_COLD void Vtop___024root___eval_static(Vtop___024root* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    Vtop__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtop___024root___eval_static\n"); );
}

VL_ATTR_COLD void Vtop___024root___eval_initial__TOP(Vtop___024root* vlSelf);

VL_ATTR_COLD void Vtop___024root___eval_initial(Vtop___024root* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    Vtop__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtop___024root___eval_initial\n"); );
    // Body
    Vtop___024root___eval_initial__TOP(vlSelf);
    vlSelf->__Vtrigprevexpr___TOP__clock__0 = vlSelf->clock;
}

VL_ATTR_COLD void Vtop___024root___eval_initial__TOP(Vtop___024root* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    Vtop__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtop___024root___eval_initial__TOP\n"); );
    // Body
    vlSelf->store_main_pipe_hit_resp_bits_miss = 0U;
    vlSelf->store_main_pipe_hit_resp_bits_replay = 0U;
    vlSelf->store_refill_hit_resp_bits_miss = 0U;
    vlSelf->store_refill_hit_resp_bits_replay = 0U;
    vlSelf->store_replay_resp_bits_replay = 1U;
}

VL_ATTR_COLD void Vtop___024root___eval_final(Vtop___024root* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    Vtop__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtop___024root___eval_final\n"); );
}

VL_ATTR_COLD void Vtop___024root___eval_triggers__stl(Vtop___024root* vlSelf);
#ifdef VL_DEBUG
VL_ATTR_COLD void Vtop___024root___dump_triggers__stl(Vtop___024root* vlSelf);
#endif  // VL_DEBUG
VL_ATTR_COLD void Vtop___024root___eval_stl(Vtop___024root* vlSelf);

VL_ATTR_COLD void Vtop___024root___eval_settle(Vtop___024root* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    Vtop__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtop___024root___eval_settle\n"); );
    // Init
    CData/*0:0*/ __VstlContinue;
    // Body
    vlSelf->__VstlIterCount = 0U;
    __VstlContinue = 1U;
    while (__VstlContinue) {
        __VstlContinue = 0U;
        Vtop___024root___eval_triggers__stl(vlSelf);
        if (vlSelf->__VstlTriggered.any()) {
            __VstlContinue = 1U;
            if (VL_UNLIKELY((0x64U < vlSelf->__VstlIterCount))) {
#ifdef VL_DEBUG
                Vtop___024root___dump_triggers__stl(vlSelf);
#endif
                VL_FATAL_MT("top/top.sv", 6, "", "Settle region did not converge.");
            }
            vlSelf->__VstlIterCount = ((IData)(1U) 
                                       + vlSelf->__VstlIterCount);
            Vtop___024root___eval_stl(vlSelf);
        }
    }
}

#ifdef VL_DEBUG
VL_ATTR_COLD void Vtop___024root___dump_triggers__stl(Vtop___024root* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    Vtop__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtop___024root___dump_triggers__stl\n"); );
    // Body
    if ((1U & (~ (IData)(vlSelf->__VstlTriggered.any())))) {
        VL_DBG_MSGF("         No triggers active\n");
    }
    if ((1ULL & vlSelf->__VstlTriggered.word(0U))) {
        VL_DBG_MSGF("         'stl' region trigger index 0 is active: Internal 'stl' trigger - first iteration\n");
    }
}
#endif  // VL_DEBUG

VL_ATTR_COLD void Vtop___024root___stl_sequent__TOP__0(Vtop___024root* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    Vtop__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtop___024root___stl_sequent__TOP__0\n"); );
    // Init
    CData/*1:0*/ top__DOT__u_dcache__DOT__meta__DOT___GEN_3085;
    top__DOT__u_dcache__DOT__meta__DOT___GEN_3085 = 0;
    CData/*1:0*/ top__DOT__u_dcache__DOT__meta__DOT___GEN_3341;
    top__DOT__u_dcache__DOT__meta__DOT___GEN_3341 = 0;
    CData/*1:0*/ top__DOT__u_dcache__DOT__meta__DOT___GEN_3597;
    top__DOT__u_dcache__DOT__meta__DOT___GEN_3597 = 0;
    CData/*1:0*/ top__DOT__u_dcache__DOT__meta__DOT___GEN_3853;
    top__DOT__u_dcache__DOT__meta__DOT___GEN_3853 = 0;
    CData/*1:0*/ top__DOT__u_dcache__DOT__meta__DOT___GEN_4121;
    top__DOT__u_dcache__DOT__meta__DOT___GEN_4121 = 0;
    CData/*1:0*/ top__DOT__u_dcache__DOT__meta__DOT___GEN_4377;
    top__DOT__u_dcache__DOT__meta__DOT___GEN_4377 = 0;
    CData/*1:0*/ top__DOT__u_dcache__DOT__meta__DOT___GEN_4633;
    top__DOT__u_dcache__DOT__meta__DOT___GEN_4633 = 0;
    CData/*1:0*/ top__DOT__u_dcache__DOT__meta__DOT___GEN_4889;
    top__DOT__u_dcache__DOT__meta__DOT___GEN_4889 = 0;
    CData/*0:0*/ top__DOT__u_dcache__DOT__wb__DOT___io_block_3_T_81;
    top__DOT__u_dcache__DOT__wb__DOT___io_block_3_T_81 = 0;
    // Body
    vlSelf->pipe0_load_resp_bits_id = vlSelf->top__DOT__u_dcache__DOT__loads_0__DOT__s2_req_id;
    vlSelf->pipe0_load_resp_bits_replayCarry_real_way_en 
        = vlSelf->top__DOT__u_dcache__DOT__loads_0__DOT__s2_way_en;
    vlSelf->pipe1_load_resp_bits_id = vlSelf->top__DOT__u_dcache__DOT__loads_1__DOT__s2_req_id;
    vlSelf->pipe1_load_resp_bits_replayCarry_real_way_en 
        = vlSelf->top__DOT__u_dcache__DOT__loads_1__DOT__s2_way_en;
    vlSelf->store_main_pipe_hit_resp_bits_id = vlSelf->top__DOT__u_dcache__DOT__pipe__DOT__s3_hold_id;
    vlSelf->cmo_resp_bits_address = vlSelf->top__DOT__u_dcache__DOT__miss__DOT__cmoLine;
    vlSelf->cmo_resp_bits_error = vlSelf->top__DOT__u_dcache__DOT__miss__DOT__cmoErr;
    vlSelf->atomic_resp_valid = vlSelf->top__DOT__u_dcache__DOT__pipe__DOT__respQ__DOT__maybe_full;
    vlSelf->top__DOT__u_dcache__DOT__data__DOT___T_15 
        = (7U & ((3U & ((1U & ((IData)(1U) << (IData)(vlSelf->top__DOT__u_dcache__DOT__pipe__DOT__s3_way))) 
                        + (1U & (((IData)(1U) << (IData)(vlSelf->top__DOT__u_dcache__DOT__pipe__DOT__s3_way)) 
                                 >> 1U)))) + (3U & 
                                              ((1U 
                                                & (((IData)(1U) 
                                                    << (IData)(vlSelf->top__DOT__u_dcache__DOT__pipe__DOT__s3_way)) 
                                                   >> 2U)) 
                                               + (1U 
                                                  & (((IData)(1U) 
                                                      << (IData)(vlSelf->top__DOT__u_dcache__DOT__pipe__DOT__s3_way)) 
                                                     >> 3U))))));
    vlSelf->top__DOT__u_dcache__DOT__pipe__DOT___probeClears_T_2 
        = (0U != (IData)(vlSelf->top__DOT__u_dcache__DOT__pipe__DOT__lrsc_count));
    vlSelf->top__DOT__u_dcache__DOT__pipe__DOT___lrsc_count_T_1 
        = (0x3fU & ((IData)(vlSelf->top__DOT__u_dcache__DOT__pipe__DOT__lrsc_count) 
                    - (IData)(1U)));
    vlSelf->top__DOT__u_dcache__DOT__pipe__DOT__respQ__DOT__do_deq 
        = vlSelf->top__DOT__u_dcache__DOT__pipe__DOT__respQ__DOT__maybe_full;
    vlSelf->top__DOT__u_dcache__DOT__miss__DOT___cntNext_T_1 
        = (0xfU & ((IData)(1U) + (IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT__entries_0_waitCnt)));
    vlSelf->top__DOT__u_dcache__DOT__miss__DOT___cntNext_T_3 
        = (0xfU & ((IData)(1U) + (IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT__entries_1_waitCnt)));
    vlSelf->top__DOT__u_dcache__DOT__miss__DOT___cntNext_T_5 
        = (0xfU & ((IData)(1U) + (IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT__entries_2_waitCnt)));
    vlSelf->top__DOT__u_dcache__DOT__miss__DOT___cntNext_T_7 
        = (0xfU & ((IData)(1U) + (IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT__entries_3_waitCnt)));
    vlSelf->top__DOT__u_dcache__DOT__miss__DOT___cntNext_T_9 
        = (0xfU & ((IData)(1U) + (IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT__entries_4_waitCnt)));
    vlSelf->top__DOT__u_dcache__DOT__miss__DOT___cntNext_T_11 
        = (0xfU & ((IData)(1U) + (IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT__entries_5_waitCnt)));
    vlSelf->top__DOT__u_dcache__DOT__miss__DOT___cntNext_T_13 
        = (0xfU & ((IData)(1U) + (IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT__entries_6_waitCnt)));
    vlSelf->top__DOT__u_dcache__DOT__miss__DOT___cntNext_T_15 
        = (0xfU & ((IData)(1U) + (IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT__entries_7_waitCnt)));
    vlSelf->top__DOT__u_dcache__DOT__miss__DOT___cntNext_T_17 
        = (0xfU & ((IData)(1U) + (IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT__entries_8_waitCnt)));
    vlSelf->top__DOT__u_dcache__DOT__miss__DOT___cntNext_T_19 
        = (0xfU & ((IData)(1U) + (IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT__entries_9_waitCnt)));
    vlSelf->top__DOT__u_dcache__DOT__miss__DOT___cntNext_T_21 
        = (0xfU & ((IData)(1U) + (IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT__entries_10_waitCnt)));
    vlSelf->top__DOT__u_dcache__DOT__miss__DOT___cntNext_T_23 
        = (0xfU & ((IData)(1U) + (IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT__entries_11_waitCnt)));
    vlSelf->top__DOT__u_dcache__DOT__miss__DOT___cntNext_T_25 
        = (0xfU & ((IData)(1U) + (IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT__entries_12_waitCnt)));
    vlSelf->top__DOT__u_dcache__DOT__miss__DOT___cntNext_T_27 
        = (0xfU & ((IData)(1U) + (IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT__entries_13_waitCnt)));
    vlSelf->top__DOT__u_dcache__DOT__miss__DOT___cntNext_T_29 
        = (0xfU & ((IData)(1U) + (IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT__entries_14_waitCnt)));
    vlSelf->top__DOT__u_dcache__DOT__miss__DOT___cntNext_T_31 
        = (0xfU & ((IData)(1U) + (IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT__entries_15_waitCnt)));
    vlSelf->top__DOT__u_dcache__DOT__wb__DOT___datStart_T_1 
        = (3U == (IData)(vlSelf->top__DOT__u_dcache__DOT__wb__DOT__entries_0_state));
    vlSelf->top__DOT__u_dcache__DOT__wb__DOT___beatsNext_T_3 
        = (3U & ((IData)(vlSelf->top__DOT__u_dcache__DOT__wb__DOT__entries_0_beatsLeft) 
                 - (IData)(1U)));
    vlSelf->top__DOT__u_dcache__DOT__wb__DOT___datStart_T_8 
        = (3U == (IData)(vlSelf->top__DOT__u_dcache__DOT__wb__DOT__entries_1_state));
    vlSelf->top__DOT__u_dcache__DOT__wb__DOT___beatsNext_T_7 
        = (3U & ((IData)(vlSelf->top__DOT__u_dcache__DOT__wb__DOT__entries_1_beatsLeft) 
                 - (IData)(1U)));
    vlSelf->top__DOT__u_dcache__DOT__wb__DOT___datStart_T_15 
        = (3U == (IData)(vlSelf->top__DOT__u_dcache__DOT__wb__DOT__entries_2_state));
    vlSelf->top__DOT__u_dcache__DOT__wb__DOT___beatsNext_T_11 
        = (3U & ((IData)(vlSelf->top__DOT__u_dcache__DOT__wb__DOT__entries_2_beatsLeft) 
                 - (IData)(1U)));
    vlSelf->top__DOT__u_dcache__DOT__wb__DOT___datStart_T_22 
        = (3U == (IData)(vlSelf->top__DOT__u_dcache__DOT__wb__DOT__entries_3_state));
    vlSelf->top__DOT__u_dcache__DOT__wb__DOT___beatsNext_T_15 
        = (3U & ((IData)(vlSelf->top__DOT__u_dcache__DOT__wb__DOT__entries_3_beatsLeft) 
                 - (IData)(1U)));
    vlSelf->top__DOT__u_dcache__DOT__wb__DOT___datStart_T_29 
        = (3U == (IData)(vlSelf->top__DOT__u_dcache__DOT__wb__DOT__entries_4_state));
    vlSelf->top__DOT__u_dcache__DOT__wb__DOT___beatsNext_T_19 
        = (3U & ((IData)(vlSelf->top__DOT__u_dcache__DOT__wb__DOT__entries_4_beatsLeft) 
                 - (IData)(1U)));
    vlSelf->top__DOT__u_dcache__DOT__wb__DOT___datStart_T_36 
        = (3U == (IData)(vlSelf->top__DOT__u_dcache__DOT__wb__DOT__entries_5_state));
    vlSelf->top__DOT__u_dcache__DOT__wb__DOT___beatsNext_T_23 
        = (3U & ((IData)(vlSelf->top__DOT__u_dcache__DOT__wb__DOT__entries_5_beatsLeft) 
                 - (IData)(1U)));
    vlSelf->top__DOT__u_dcache__DOT__wb__DOT___datStart_T_43 
        = (3U == (IData)(vlSelf->top__DOT__u_dcache__DOT__wb__DOT__entries_6_state));
    vlSelf->top__DOT__u_dcache__DOT__wb__DOT___beatsNext_T_27 
        = (3U & ((IData)(vlSelf->top__DOT__u_dcache__DOT__wb__DOT__entries_6_beatsLeft) 
                 - (IData)(1U)));
    vlSelf->top__DOT__u_dcache__DOT__wb__DOT___datStart_T_50 
        = (3U == (IData)(vlSelf->top__DOT__u_dcache__DOT__wb__DOT__entries_7_state));
    vlSelf->top__DOT__u_dcache__DOT__wb__DOT___beatsNext_T_31 
        = (3U & ((IData)(vlSelf->top__DOT__u_dcache__DOT__wb__DOT__entries_7_beatsLeft) 
                 - (IData)(1U)));
    vlSelf->top__DOT__u_dcache__DOT__wb__DOT___datStart_T_57 
        = (3U == (IData)(vlSelf->top__DOT__u_dcache__DOT__wb__DOT__entries_8_state));
    vlSelf->top__DOT__u_dcache__DOT__wb__DOT___beatsNext_T_35 
        = (3U & ((IData)(vlSelf->top__DOT__u_dcache__DOT__wb__DOT__entries_8_beatsLeft) 
                 - (IData)(1U)));
    vlSelf->top__DOT__u_dcache__DOT__wb__DOT___datStart_T_64 
        = (3U == (IData)(vlSelf->top__DOT__u_dcache__DOT__wb__DOT__entries_9_state));
    vlSelf->top__DOT__u_dcache__DOT__wb__DOT___beatsNext_T_39 
        = (3U & ((IData)(vlSelf->top__DOT__u_dcache__DOT__wb__DOT__entries_9_beatsLeft) 
                 - (IData)(1U)));
    vlSelf->top__DOT__u_dcache__DOT__wb__DOT___datStart_T_71 
        = (3U == (IData)(vlSelf->top__DOT__u_dcache__DOT__wb__DOT__entries_10_state));
    vlSelf->top__DOT__u_dcache__DOT__wb__DOT___beatsNext_T_43 
        = (3U & ((IData)(vlSelf->top__DOT__u_dcache__DOT__wb__DOT__entries_10_beatsLeft) 
                 - (IData)(1U)));
    vlSelf->top__DOT__u_dcache__DOT__wb__DOT___datStart_T_78 
        = (3U == (IData)(vlSelf->top__DOT__u_dcache__DOT__wb__DOT__entries_11_state));
    vlSelf->top__DOT__u_dcache__DOT__wb__DOT___beatsNext_T_47 
        = (3U & ((IData)(vlSelf->top__DOT__u_dcache__DOT__wb__DOT__entries_11_beatsLeft) 
                 - (IData)(1U)));
    vlSelf->top__DOT__u_dcache__DOT__wb__DOT___datStart_T_85 
        = (3U == (IData)(vlSelf->top__DOT__u_dcache__DOT__wb__DOT__entries_12_state));
    vlSelf->top__DOT__u_dcache__DOT__wb__DOT___beatsNext_T_51 
        = (3U & ((IData)(vlSelf->top__DOT__u_dcache__DOT__wb__DOT__entries_12_beatsLeft) 
                 - (IData)(1U)));
    vlSelf->top__DOT__u_dcache__DOT__wb__DOT___datStart_T_92 
        = (3U == (IData)(vlSelf->top__DOT__u_dcache__DOT__wb__DOT__entries_13_state));
    vlSelf->top__DOT__u_dcache__DOT__wb__DOT___beatsNext_T_55 
        = (3U & ((IData)(vlSelf->top__DOT__u_dcache__DOT__wb__DOT__entries_13_beatsLeft) 
                 - (IData)(1U)));
    vlSelf->top__DOT__u_dcache__DOT__wb__DOT___datStart_T_99 
        = (3U == (IData)(vlSelf->top__DOT__u_dcache__DOT__wb__DOT__entries_14_state));
    vlSelf->top__DOT__u_dcache__DOT__wb__DOT___beatsNext_T_59 
        = (3U & ((IData)(vlSelf->top__DOT__u_dcache__DOT__wb__DOT__entries_14_beatsLeft) 
                 - (IData)(1U)));
    vlSelf->top__DOT__u_dcache__DOT__wb__DOT___datStart_T_106 
        = (3U == (IData)(vlSelf->top__DOT__u_dcache__DOT__wb__DOT__entries_15_state));
    vlSelf->top__DOT__u_dcache__DOT__wb__DOT___beatsNext_T_63 
        = (3U & ((IData)(vlSelf->top__DOT__u_dcache__DOT__wb__DOT__entries_15_beatsLeft) 
                 - (IData)(1U)));
    vlSelf->top__DOT__u_dcache__DOT__wb__DOT___datStart_T_113 
        = (3U == (IData)(vlSelf->top__DOT__u_dcache__DOT__wb__DOT__entries_16_state));
    vlSelf->top__DOT__u_dcache__DOT__wb__DOT___beatsNext_T_67 
        = (3U & ((IData)(vlSelf->top__DOT__u_dcache__DOT__wb__DOT__entries_16_beatsLeft) 
                 - (IData)(1U)));
    vlSelf->top__DOT__u_dcache__DOT__wb__DOT___datStart_T_120 
        = (3U == (IData)(vlSelf->top__DOT__u_dcache__DOT__wb__DOT__entries_17_state));
    vlSelf->top__DOT__u_dcache__DOT__wb__DOT___beatsNext_T_71 
        = (3U & ((IData)(vlSelf->top__DOT__u_dcache__DOT__wb__DOT__entries_17_beatsLeft) 
                 - (IData)(1U)));
    vlSelf->atomic_resp_bits_data[0U] = vlSelf->top__DOT__u_dcache__DOT__pipe__DOT__respQ__DOT__ram_data
        [0U][0U];
    vlSelf->atomic_resp_bits_data[1U] = vlSelf->top__DOT__u_dcache__DOT__pipe__DOT__respQ__DOT__ram_data
        [0U][1U];
    vlSelf->atomic_resp_bits_data[2U] = vlSelf->top__DOT__u_dcache__DOT__pipe__DOT__respQ__DOT__ram_data
        [0U][2U];
    vlSelf->atomic_resp_bits_data[3U] = vlSelf->top__DOT__u_dcache__DOT__pipe__DOT__respQ__DOT__ram_data
        [0U][3U];
    vlSelf->atomic_resp_bits_replay = vlSelf->top__DOT__u_dcache__DOT__pipe__DOT__respQ__DOT__ram_replay
        [0U];
    vlSelf->atomic_resp_bits_lr_sc_valid = vlSelf->top__DOT__u_dcache__DOT__pipe__DOT__respQ__DOT__ram_lr_sc_valid
        [0U];
    vlSelf->top__DOT__u_dcache__DOT__loads_0__DOT___T_5 
        = (1U & ((~ (IData)(vlSelf->top__DOT__u_dcache__DOT__loads_0__DOT__s1_valid)) 
                 | (IData)(vlSelf->top__DOT__io_load_0_s1_kill)));
    vlSelf->top__DOT__u_dcache__DOT__loads_1__DOT___T_5 
        = (1U & ((~ (IData)(vlSelf->top__DOT__u_dcache__DOT__loads_1__DOT__s1_valid)) 
                 | (IData)(vlSelf->top__DOT__io_load_1_s1_kill)));
    vlSelf->top__DOT__u_dcache__DOT__pipe__DOT___T_180 
        = ((IData)(vlSelf->top__DOT__u_dcache__DOT__pipe__DOT__s2_hold_id) 
           == (IData)(vlSelf->top__DOT__u_dcache__DOT__pipe__DOT__s3_hold_id));
    vlSelf->top__DOT__u_dcache__DOT__miss__DOT___beatAfter_T_2 
        = (3U & ((IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT__entries_0_beatValid) 
                 | ((IData)(1U) << (IData)(vlSelf->top__DOT__u_l2__DOT__dat_half))));
    vlSelf->top__DOT__u_dcache__DOT__miss__DOT___beatAfter_T_5 
        = (3U & ((IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT__entries_1_beatValid) 
                 | ((IData)(1U) << (IData)(vlSelf->top__DOT__u_l2__DOT__dat_half))));
    vlSelf->top__DOT__u_dcache__DOT__miss__DOT___beatAfter_T_8 
        = (3U & ((IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT__entries_2_beatValid) 
                 | ((IData)(1U) << (IData)(vlSelf->top__DOT__u_l2__DOT__dat_half))));
    vlSelf->top__DOT__u_dcache__DOT__miss__DOT___beatAfter_T_11 
        = (3U & ((IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT__entries_3_beatValid) 
                 | ((IData)(1U) << (IData)(vlSelf->top__DOT__u_l2__DOT__dat_half))));
    vlSelf->top__DOT__u_dcache__DOT__miss__DOT___beatAfter_T_14 
        = (3U & ((IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT__entries_4_beatValid) 
                 | ((IData)(1U) << (IData)(vlSelf->top__DOT__u_l2__DOT__dat_half))));
    vlSelf->top__DOT__u_dcache__DOT__miss__DOT___beatAfter_T_17 
        = (3U & ((IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT__entries_5_beatValid) 
                 | ((IData)(1U) << (IData)(vlSelf->top__DOT__u_l2__DOT__dat_half))));
    vlSelf->top__DOT__u_dcache__DOT__miss__DOT___beatAfter_T_20 
        = (3U & ((IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT__entries_6_beatValid) 
                 | ((IData)(1U) << (IData)(vlSelf->top__DOT__u_l2__DOT__dat_half))));
    vlSelf->top__DOT__u_dcache__DOT__miss__DOT___beatAfter_T_23 
        = (3U & ((IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT__entries_7_beatValid) 
                 | ((IData)(1U) << (IData)(vlSelf->top__DOT__u_l2__DOT__dat_half))));
    vlSelf->top__DOT__u_dcache__DOT__miss__DOT___beatAfter_T_26 
        = (3U & ((IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT__entries_8_beatValid) 
                 | ((IData)(1U) << (IData)(vlSelf->top__DOT__u_l2__DOT__dat_half))));
    vlSelf->top__DOT__u_dcache__DOT__miss__DOT___beatAfter_T_29 
        = (3U & ((IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT__entries_9_beatValid) 
                 | ((IData)(1U) << (IData)(vlSelf->top__DOT__u_l2__DOT__dat_half))));
    vlSelf->top__DOT__u_dcache__DOT__miss__DOT___beatAfter_T_32 
        = (3U & ((IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT__entries_10_beatValid) 
                 | ((IData)(1U) << (IData)(vlSelf->top__DOT__u_l2__DOT__dat_half))));
    vlSelf->top__DOT__u_dcache__DOT__miss__DOT___beatAfter_T_35 
        = (3U & ((IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT__entries_11_beatValid) 
                 | ((IData)(1U) << (IData)(vlSelf->top__DOT__u_l2__DOT__dat_half))));
    vlSelf->top__DOT__u_dcache__DOT__miss__DOT___beatAfter_T_38 
        = (3U & ((IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT__entries_12_beatValid) 
                 | ((IData)(1U) << (IData)(vlSelf->top__DOT__u_l2__DOT__dat_half))));
    vlSelf->top__DOT__u_dcache__DOT__miss__DOT___beatAfter_T_41 
        = (3U & ((IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT__entries_13_beatValid) 
                 | ((IData)(1U) << (IData)(vlSelf->top__DOT__u_l2__DOT__dat_half))));
    vlSelf->top__DOT__u_dcache__DOT__miss__DOT___beatAfter_T_44 
        = (3U & ((IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT__entries_14_beatValid) 
                 | ((IData)(1U) << (IData)(vlSelf->top__DOT__u_l2__DOT__dat_half))));
    vlSelf->top__DOT__u_dcache__DOT__miss__DOT___beatAfter_T_47 
        = (3U & ((IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT__entries_15_beatValid) 
                 | ((IData)(1U) << (IData)(vlSelf->top__DOT__u_l2__DOT__dat_half))));
    vlSelf->top__DOT__u_dcache__DOT__probe__DOT___clash_T_35 
        = ((0U != (IData)(vlSelf->top__DOT__u_dcache__DOT__probe__DOT__entries_8_state)) 
           & ((0xffffffffffc0ULL & vlSelf->top__DOT__u_dcache__DOT__probe__DOT__entries_8_addr) 
              == (0xffffffffffc0ULL & (vlSelf->top__DOT__u_l2__DOT__snp_addr 
                                       << 3U))));
    vlSelf->top__DOT__u_dcache__DOT__probe__DOT___clash_T_39 
        = ((0U != (IData)(vlSelf->top__DOT__u_dcache__DOT__probe__DOT__entries_9_state)) 
           & ((0xffffffffffc0ULL & vlSelf->top__DOT__u_dcache__DOT__probe__DOT__entries_9_addr) 
              == (0xffffffffffc0ULL & (vlSelf->top__DOT__u_l2__DOT__snp_addr 
                                       << 3U))));
    vlSelf->top__DOT__u_dcache__DOT__probe__DOT___clash_T_43 
        = ((0U != (IData)(vlSelf->top__DOT__u_dcache__DOT__probe__DOT__entries_10_state)) 
           & ((0xffffffffffc0ULL & vlSelf->top__DOT__u_dcache__DOT__probe__DOT__entries_10_addr) 
              == (0xffffffffffc0ULL & (vlSelf->top__DOT__u_l2__DOT__snp_addr 
                                       << 3U))));
    vlSelf->top__DOT__u_dcache__DOT__probe__DOT___clash_T_47 
        = ((0U != (IData)(vlSelf->top__DOT__u_dcache__DOT__probe__DOT__entries_11_state)) 
           & ((0xffffffffffc0ULL & vlSelf->top__DOT__u_dcache__DOT__probe__DOT__entries_11_addr) 
              == (0xffffffffffc0ULL & (vlSelf->top__DOT__u_l2__DOT__snp_addr 
                                       << 3U))));
    vlSelf->top__DOT__u_dcache__DOT__probe__DOT___clash_T_51 
        = ((0U != (IData)(vlSelf->top__DOT__u_dcache__DOT__probe__DOT__entries_12_state)) 
           & ((0xffffffffffc0ULL & vlSelf->top__DOT__u_dcache__DOT__probe__DOT__entries_12_addr) 
              == (0xffffffffffc0ULL & (vlSelf->top__DOT__u_l2__DOT__snp_addr 
                                       << 3U))));
    vlSelf->top__DOT__u_dcache__DOT__probe__DOT___clash_T_55 
        = ((0U != (IData)(vlSelf->top__DOT__u_dcache__DOT__probe__DOT__entries_13_state)) 
           & ((0xffffffffffc0ULL & vlSelf->top__DOT__u_dcache__DOT__probe__DOT__entries_13_addr) 
              == (0xffffffffffc0ULL & (vlSelf->top__DOT__u_l2__DOT__snp_addr 
                                       << 3U))));
    vlSelf->top__DOT__u_dcache__DOT__probe__DOT___clash_T_59 
        = ((0U != (IData)(vlSelf->top__DOT__u_dcache__DOT__probe__DOT__entries_14_state)) 
           & ((0xffffffffffc0ULL & vlSelf->top__DOT__u_dcache__DOT__probe__DOT__entries_14_addr) 
              == (0xffffffffffc0ULL & (vlSelf->top__DOT__u_l2__DOT__snp_addr 
                                       << 3U))));
    vlSelf->top__DOT__u_dcache__DOT__probe__DOT___clash_T_63 
        = ((0U != (IData)(vlSelf->top__DOT__u_dcache__DOT__probe__DOT__entries_15_state)) 
           & ((0xffffffffffc0ULL & vlSelf->top__DOT__u_dcache__DOT__probe__DOT__entries_15_addr) 
              == (0xffffffffffc0ULL & (vlSelf->top__DOT__u_l2__DOT__snp_addr 
                                       << 3U))));
    vlSelf->cmo_req_ready = (0U == (IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT__cmoState));
    vlSelf->cmo_resp_valid = (3U == (IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT__cmoState));
    if (vlSelf->top__DOT__u_dcache__DOT__miss__DOT__entries_0_dbidValid) {
        vlSelf->top__DOT__u_dcache__DOT__miss__DOT___GEN_383 
            = vlSelf->top__DOT__u_dcache__DOT__miss__DOT__entries_0_respErr;
        vlSelf->top__DOT__u_dcache__DOT__miss__DOT___GEN_381 
            = vlSelf->top__DOT__u_dcache__DOT__miss__DOT__entries_0_dbid;
        vlSelf->top__DOT__u_dcache__DOT__miss__DOT___GEN_382 
            = vlSelf->top__DOT__u_dcache__DOT__miss__DOT__entries_0_resp;
    } else {
        vlSelf->top__DOT__u_dcache__DOT__miss__DOT___GEN_383 = 0U;
        vlSelf->top__DOT__u_dcache__DOT__miss__DOT___GEN_381 
            = (0x80U ^ (IData)(vlSelf->top__DOT__u_l2__DOT__rsp_id));
        vlSelf->top__DOT__u_dcache__DOT__miss__DOT___GEN_382 
            = ((IData)(vlSelf->top__DOT__u_l2__DOT__rsp_unique)
                ? 2U : 0U);
    }
    if (vlSelf->top__DOT__u_dcache__DOT__miss__DOT__entries_1_dbidValid) {
        vlSelf->top__DOT__u_dcache__DOT__miss__DOT___GEN_582 
            = vlSelf->top__DOT__u_dcache__DOT__miss__DOT__entries_1_respErr;
        vlSelf->top__DOT__u_dcache__DOT__miss__DOT___GEN_580 
            = vlSelf->top__DOT__u_dcache__DOT__miss__DOT__entries_1_dbid;
        vlSelf->top__DOT__u_dcache__DOT__miss__DOT___GEN_581 
            = vlSelf->top__DOT__u_dcache__DOT__miss__DOT__entries_1_resp;
    } else {
        vlSelf->top__DOT__u_dcache__DOT__miss__DOT___GEN_582 = 0U;
        vlSelf->top__DOT__u_dcache__DOT__miss__DOT___GEN_580 
            = (0x80U ^ (IData)(vlSelf->top__DOT__u_l2__DOT__rsp_id));
        vlSelf->top__DOT__u_dcache__DOT__miss__DOT___GEN_581 
            = ((IData)(vlSelf->top__DOT__u_l2__DOT__rsp_unique)
                ? 2U : 0U);
    }
    if (vlSelf->top__DOT__u_dcache__DOT__miss__DOT__entries_2_dbidValid) {
        vlSelf->top__DOT__u_dcache__DOT__miss__DOT___GEN_781 
            = vlSelf->top__DOT__u_dcache__DOT__miss__DOT__entries_2_respErr;
        vlSelf->top__DOT__u_dcache__DOT__miss__DOT___GEN_779 
            = vlSelf->top__DOT__u_dcache__DOT__miss__DOT__entries_2_dbid;
        vlSelf->top__DOT__u_dcache__DOT__miss__DOT___GEN_780 
            = vlSelf->top__DOT__u_dcache__DOT__miss__DOT__entries_2_resp;
    } else {
        vlSelf->top__DOT__u_dcache__DOT__miss__DOT___GEN_781 = 0U;
        vlSelf->top__DOT__u_dcache__DOT__miss__DOT___GEN_779 
            = (0x80U ^ (IData)(vlSelf->top__DOT__u_l2__DOT__rsp_id));
        vlSelf->top__DOT__u_dcache__DOT__miss__DOT___GEN_780 
            = ((IData)(vlSelf->top__DOT__u_l2__DOT__rsp_unique)
                ? 2U : 0U);
    }
    if (vlSelf->top__DOT__u_dcache__DOT__miss__DOT__entries_3_dbidValid) {
        vlSelf->top__DOT__u_dcache__DOT__miss__DOT___GEN_980 
            = vlSelf->top__DOT__u_dcache__DOT__miss__DOT__entries_3_respErr;
        vlSelf->top__DOT__u_dcache__DOT__miss__DOT___GEN_978 
            = vlSelf->top__DOT__u_dcache__DOT__miss__DOT__entries_3_dbid;
        vlSelf->top__DOT__u_dcache__DOT__miss__DOT___GEN_979 
            = vlSelf->top__DOT__u_dcache__DOT__miss__DOT__entries_3_resp;
    } else {
        vlSelf->top__DOT__u_dcache__DOT__miss__DOT___GEN_980 = 0U;
        vlSelf->top__DOT__u_dcache__DOT__miss__DOT___GEN_978 
            = (0x80U ^ (IData)(vlSelf->top__DOT__u_l2__DOT__rsp_id));
        vlSelf->top__DOT__u_dcache__DOT__miss__DOT___GEN_979 
            = ((IData)(vlSelf->top__DOT__u_l2__DOT__rsp_unique)
                ? 2U : 0U);
    }
    if (vlSelf->top__DOT__u_dcache__DOT__miss__DOT__entries_4_dbidValid) {
        vlSelf->top__DOT__u_dcache__DOT__miss__DOT___GEN_1179 
            = vlSelf->top__DOT__u_dcache__DOT__miss__DOT__entries_4_respErr;
        vlSelf->top__DOT__u_dcache__DOT__miss__DOT___GEN_1177 
            = vlSelf->top__DOT__u_dcache__DOT__miss__DOT__entries_4_dbid;
        vlSelf->top__DOT__u_dcache__DOT__miss__DOT___GEN_1178 
            = vlSelf->top__DOT__u_dcache__DOT__miss__DOT__entries_4_resp;
    } else {
        vlSelf->top__DOT__u_dcache__DOT__miss__DOT___GEN_1179 = 0U;
        vlSelf->top__DOT__u_dcache__DOT__miss__DOT___GEN_1177 
            = (0x80U ^ (IData)(vlSelf->top__DOT__u_l2__DOT__rsp_id));
        vlSelf->top__DOT__u_dcache__DOT__miss__DOT___GEN_1178 
            = ((IData)(vlSelf->top__DOT__u_l2__DOT__rsp_unique)
                ? 2U : 0U);
    }
    if (vlSelf->top__DOT__u_dcache__DOT__miss__DOT__entries_5_dbidValid) {
        vlSelf->top__DOT__u_dcache__DOT__miss__DOT___GEN_1378 
            = vlSelf->top__DOT__u_dcache__DOT__miss__DOT__entries_5_respErr;
        vlSelf->top__DOT__u_dcache__DOT__miss__DOT___GEN_1376 
            = vlSelf->top__DOT__u_dcache__DOT__miss__DOT__entries_5_dbid;
        vlSelf->top__DOT__u_dcache__DOT__miss__DOT___GEN_1377 
            = vlSelf->top__DOT__u_dcache__DOT__miss__DOT__entries_5_resp;
    } else {
        vlSelf->top__DOT__u_dcache__DOT__miss__DOT___GEN_1378 = 0U;
        vlSelf->top__DOT__u_dcache__DOT__miss__DOT___GEN_1376 
            = (0x80U ^ (IData)(vlSelf->top__DOT__u_l2__DOT__rsp_id));
        vlSelf->top__DOT__u_dcache__DOT__miss__DOT___GEN_1377 
            = ((IData)(vlSelf->top__DOT__u_l2__DOT__rsp_unique)
                ? 2U : 0U);
    }
    if (vlSelf->top__DOT__u_dcache__DOT__miss__DOT__entries_6_dbidValid) {
        vlSelf->top__DOT__u_dcache__DOT__miss__DOT___GEN_1577 
            = vlSelf->top__DOT__u_dcache__DOT__miss__DOT__entries_6_respErr;
        vlSelf->top__DOT__u_dcache__DOT__miss__DOT___GEN_1575 
            = vlSelf->top__DOT__u_dcache__DOT__miss__DOT__entries_6_dbid;
        vlSelf->top__DOT__u_dcache__DOT__miss__DOT___GEN_1576 
            = vlSelf->top__DOT__u_dcache__DOT__miss__DOT__entries_6_resp;
    } else {
        vlSelf->top__DOT__u_dcache__DOT__miss__DOT___GEN_1577 = 0U;
        vlSelf->top__DOT__u_dcache__DOT__miss__DOT___GEN_1575 
            = (0x80U ^ (IData)(vlSelf->top__DOT__u_l2__DOT__rsp_id));
        vlSelf->top__DOT__u_dcache__DOT__miss__DOT___GEN_1576 
            = ((IData)(vlSelf->top__DOT__u_l2__DOT__rsp_unique)
                ? 2U : 0U);
    }
    if (vlSelf->top__DOT__u_dcache__DOT__miss__DOT__entries_7_dbidValid) {
        vlSelf->top__DOT__u_dcache__DOT__miss__DOT___GEN_1776 
            = vlSelf->top__DOT__u_dcache__DOT__miss__DOT__entries_7_respErr;
        vlSelf->top__DOT__u_dcache__DOT__miss__DOT___GEN_1774 
            = vlSelf->top__DOT__u_dcache__DOT__miss__DOT__entries_7_dbid;
        vlSelf->top__DOT__u_dcache__DOT__miss__DOT___GEN_1775 
            = vlSelf->top__DOT__u_dcache__DOT__miss__DOT__entries_7_resp;
    } else {
        vlSelf->top__DOT__u_dcache__DOT__miss__DOT___GEN_1776 = 0U;
        vlSelf->top__DOT__u_dcache__DOT__miss__DOT___GEN_1774 
            = (0x80U ^ (IData)(vlSelf->top__DOT__u_l2__DOT__rsp_id));
        vlSelf->top__DOT__u_dcache__DOT__miss__DOT___GEN_1775 
            = ((IData)(vlSelf->top__DOT__u_l2__DOT__rsp_unique)
                ? 2U : 0U);
    }
    if (vlSelf->top__DOT__u_dcache__DOT__miss__DOT__entries_8_dbidValid) {
        vlSelf->top__DOT__u_dcache__DOT__miss__DOT___GEN_1975 
            = vlSelf->top__DOT__u_dcache__DOT__miss__DOT__entries_8_respErr;
        vlSelf->top__DOT__u_dcache__DOT__miss__DOT___GEN_1973 
            = vlSelf->top__DOT__u_dcache__DOT__miss__DOT__entries_8_dbid;
        vlSelf->top__DOT__u_dcache__DOT__miss__DOT___GEN_1974 
            = vlSelf->top__DOT__u_dcache__DOT__miss__DOT__entries_8_resp;
    } else {
        vlSelf->top__DOT__u_dcache__DOT__miss__DOT___GEN_1975 = 0U;
        vlSelf->top__DOT__u_dcache__DOT__miss__DOT___GEN_1973 
            = (0x80U ^ (IData)(vlSelf->top__DOT__u_l2__DOT__rsp_id));
        vlSelf->top__DOT__u_dcache__DOT__miss__DOT___GEN_1974 
            = ((IData)(vlSelf->top__DOT__u_l2__DOT__rsp_unique)
                ? 2U : 0U);
    }
    if (vlSelf->top__DOT__u_dcache__DOT__miss__DOT__entries_9_dbidValid) {
        vlSelf->top__DOT__u_dcache__DOT__miss__DOT___GEN_2174 
            = vlSelf->top__DOT__u_dcache__DOT__miss__DOT__entries_9_respErr;
        vlSelf->top__DOT__u_dcache__DOT__miss__DOT___GEN_2172 
            = vlSelf->top__DOT__u_dcache__DOT__miss__DOT__entries_9_dbid;
        vlSelf->top__DOT__u_dcache__DOT__miss__DOT___GEN_2173 
            = vlSelf->top__DOT__u_dcache__DOT__miss__DOT__entries_9_resp;
    } else {
        vlSelf->top__DOT__u_dcache__DOT__miss__DOT___GEN_2174 = 0U;
        vlSelf->top__DOT__u_dcache__DOT__miss__DOT___GEN_2172 
            = (0x80U ^ (IData)(vlSelf->top__DOT__u_l2__DOT__rsp_id));
        vlSelf->top__DOT__u_dcache__DOT__miss__DOT___GEN_2173 
            = ((IData)(vlSelf->top__DOT__u_l2__DOT__rsp_unique)
                ? 2U : 0U);
    }
    if (vlSelf->top__DOT__u_dcache__DOT__miss__DOT__entries_10_dbidValid) {
        vlSelf->top__DOT__u_dcache__DOT__miss__DOT___GEN_2373 
            = vlSelf->top__DOT__u_dcache__DOT__miss__DOT__entries_10_respErr;
        vlSelf->top__DOT__u_dcache__DOT__miss__DOT___GEN_2371 
            = vlSelf->top__DOT__u_dcache__DOT__miss__DOT__entries_10_dbid;
        vlSelf->top__DOT__u_dcache__DOT__miss__DOT___GEN_2372 
            = vlSelf->top__DOT__u_dcache__DOT__miss__DOT__entries_10_resp;
    } else {
        vlSelf->top__DOT__u_dcache__DOT__miss__DOT___GEN_2373 = 0U;
        vlSelf->top__DOT__u_dcache__DOT__miss__DOT___GEN_2371 
            = (0x80U ^ (IData)(vlSelf->top__DOT__u_l2__DOT__rsp_id));
        vlSelf->top__DOT__u_dcache__DOT__miss__DOT___GEN_2372 
            = ((IData)(vlSelf->top__DOT__u_l2__DOT__rsp_unique)
                ? 2U : 0U);
    }
    if (vlSelf->top__DOT__u_dcache__DOT__miss__DOT__entries_11_dbidValid) {
        vlSelf->top__DOT__u_dcache__DOT__miss__DOT___GEN_2572 
            = vlSelf->top__DOT__u_dcache__DOT__miss__DOT__entries_11_respErr;
        vlSelf->top__DOT__u_dcache__DOT__miss__DOT___GEN_2570 
            = vlSelf->top__DOT__u_dcache__DOT__miss__DOT__entries_11_dbid;
        vlSelf->top__DOT__u_dcache__DOT__miss__DOT___GEN_2571 
            = vlSelf->top__DOT__u_dcache__DOT__miss__DOT__entries_11_resp;
    } else {
        vlSelf->top__DOT__u_dcache__DOT__miss__DOT___GEN_2572 = 0U;
        vlSelf->top__DOT__u_dcache__DOT__miss__DOT___GEN_2570 
            = (0x80U ^ (IData)(vlSelf->top__DOT__u_l2__DOT__rsp_id));
        vlSelf->top__DOT__u_dcache__DOT__miss__DOT___GEN_2571 
            = ((IData)(vlSelf->top__DOT__u_l2__DOT__rsp_unique)
                ? 2U : 0U);
    }
    if (vlSelf->top__DOT__u_dcache__DOT__miss__DOT__entries_12_dbidValid) {
        vlSelf->top__DOT__u_dcache__DOT__miss__DOT___GEN_2771 
            = vlSelf->top__DOT__u_dcache__DOT__miss__DOT__entries_12_respErr;
        vlSelf->top__DOT__u_dcache__DOT__miss__DOT___GEN_2769 
            = vlSelf->top__DOT__u_dcache__DOT__miss__DOT__entries_12_dbid;
        vlSelf->top__DOT__u_dcache__DOT__miss__DOT___GEN_2770 
            = vlSelf->top__DOT__u_dcache__DOT__miss__DOT__entries_12_resp;
    } else {
        vlSelf->top__DOT__u_dcache__DOT__miss__DOT___GEN_2771 = 0U;
        vlSelf->top__DOT__u_dcache__DOT__miss__DOT___GEN_2769 
            = (0x80U ^ (IData)(vlSelf->top__DOT__u_l2__DOT__rsp_id));
        vlSelf->top__DOT__u_dcache__DOT__miss__DOT___GEN_2770 
            = ((IData)(vlSelf->top__DOT__u_l2__DOT__rsp_unique)
                ? 2U : 0U);
    }
    if (vlSelf->top__DOT__u_dcache__DOT__miss__DOT__entries_13_dbidValid) {
        vlSelf->top__DOT__u_dcache__DOT__miss__DOT___GEN_2970 
            = vlSelf->top__DOT__u_dcache__DOT__miss__DOT__entries_13_respErr;
        vlSelf->top__DOT__u_dcache__DOT__miss__DOT___GEN_2968 
            = vlSelf->top__DOT__u_dcache__DOT__miss__DOT__entries_13_dbid;
        vlSelf->top__DOT__u_dcache__DOT__miss__DOT___GEN_2969 
            = vlSelf->top__DOT__u_dcache__DOT__miss__DOT__entries_13_resp;
    } else {
        vlSelf->top__DOT__u_dcache__DOT__miss__DOT___GEN_2970 = 0U;
        vlSelf->top__DOT__u_dcache__DOT__miss__DOT___GEN_2968 
            = (0x80U ^ (IData)(vlSelf->top__DOT__u_l2__DOT__rsp_id));
        vlSelf->top__DOT__u_dcache__DOT__miss__DOT___GEN_2969 
            = ((IData)(vlSelf->top__DOT__u_l2__DOT__rsp_unique)
                ? 2U : 0U);
    }
    if (vlSelf->top__DOT__u_dcache__DOT__miss__DOT__entries_14_dbidValid) {
        vlSelf->top__DOT__u_dcache__DOT__miss__DOT___GEN_3169 
            = vlSelf->top__DOT__u_dcache__DOT__miss__DOT__entries_14_respErr;
        vlSelf->top__DOT__u_dcache__DOT__miss__DOT___GEN_3167 
            = vlSelf->top__DOT__u_dcache__DOT__miss__DOT__entries_14_dbid;
        vlSelf->top__DOT__u_dcache__DOT__miss__DOT___GEN_3168 
            = vlSelf->top__DOT__u_dcache__DOT__miss__DOT__entries_14_resp;
    } else {
        vlSelf->top__DOT__u_dcache__DOT__miss__DOT___GEN_3169 = 0U;
        vlSelf->top__DOT__u_dcache__DOT__miss__DOT___GEN_3167 
            = (0x80U ^ (IData)(vlSelf->top__DOT__u_l2__DOT__rsp_id));
        vlSelf->top__DOT__u_dcache__DOT__miss__DOT___GEN_3168 
            = ((IData)(vlSelf->top__DOT__u_l2__DOT__rsp_unique)
                ? 2U : 0U);
    }
    if (vlSelf->top__DOT__u_dcache__DOT__miss__DOT__entries_15_dbidValid) {
        vlSelf->top__DOT__u_dcache__DOT__miss__DOT___GEN_3368 
            = vlSelf->top__DOT__u_dcache__DOT__miss__DOT__entries_15_respErr;
        vlSelf->top__DOT__u_dcache__DOT__miss__DOT___GEN_3366 
            = vlSelf->top__DOT__u_dcache__DOT__miss__DOT__entries_15_dbid;
        vlSelf->top__DOT__u_dcache__DOT__miss__DOT___GEN_3367 
            = vlSelf->top__DOT__u_dcache__DOT__miss__DOT__entries_15_resp;
    } else {
        vlSelf->top__DOT__u_dcache__DOT__miss__DOT___GEN_3368 = 0U;
        vlSelf->top__DOT__u_dcache__DOT__miss__DOT___GEN_3366 
            = (0x80U ^ (IData)(vlSelf->top__DOT__u_l2__DOT__rsp_id));
        vlSelf->top__DOT__u_dcache__DOT__miss__DOT___GEN_3367 
            = ((IData)(vlSelf->top__DOT__u_l2__DOT__rsp_unique)
                ? 2U : 0U);
    }
    vlSelf->top__DOT__u_dcache__DOT__pipe__DOT___storeWords_0_T_1 
        = (((QData)((IData)((0xffU & ((1U & (IData)(
                                                    (vlSelf->top__DOT__u_dcache__DOT__pipe__DOT__s3_hold_storeMask 
                                                     >> 7U)))
                                       ? ((vlSelf->top__DOT__u_dcache__DOT__pipe__DOT__s3_hold_storeData[1U] 
                                           << 8U) | 
                                          (vlSelf->top__DOT__u_dcache__DOT__pipe__DOT__s3_hold_storeData[1U] 
                                           >> 0x18U))
                                       : (IData)((vlSelf->top__DOT__u_dcache__DOT__pipe__DOT__s3_word_0 
                                                  >> 0x38U)))))) 
            << 0x38U) | (((QData)((IData)((0xffU & 
                                           ((1U & (IData)(
                                                          (vlSelf->top__DOT__u_dcache__DOT__pipe__DOT__s3_hold_storeMask 
                                                           >> 6U)))
                                             ? ((vlSelf->top__DOT__u_dcache__DOT__pipe__DOT__s3_hold_storeData[1U] 
                                                 << 0x10U) 
                                                | (vlSelf->top__DOT__u_dcache__DOT__pipe__DOT__s3_hold_storeData[1U] 
                                                   >> 0x10U))
                                             : (IData)(
                                                       (vlSelf->top__DOT__u_dcache__DOT__pipe__DOT__s3_word_0 
                                                        >> 0x30U)))))) 
                          << 0x30U) | (((QData)((IData)(
                                                        (0xffU 
                                                         & ((1U 
                                                             & (IData)(
                                                                       (vlSelf->top__DOT__u_dcache__DOT__pipe__DOT__s3_hold_storeMask 
                                                                        >> 5U)))
                                                             ? 
                                                            ((vlSelf->top__DOT__u_dcache__DOT__pipe__DOT__s3_hold_storeData[1U] 
                                                              << 0x18U) 
                                                             | (vlSelf->top__DOT__u_dcache__DOT__pipe__DOT__s3_hold_storeData[1U] 
                                                                >> 8U))
                                                             : (IData)(
                                                                       (vlSelf->top__DOT__u_dcache__DOT__pipe__DOT__s3_word_0 
                                                                        >> 0x28U)))))) 
                                        << 0x28U) | 
                                       (((QData)((IData)(
                                                         (0xffU 
                                                          & ((1U 
                                                              & (IData)(
                                                                        (vlSelf->top__DOT__u_dcache__DOT__pipe__DOT__s3_hold_storeMask 
                                                                         >> 4U)))
                                                              ? 
                                                             vlSelf->top__DOT__u_dcache__DOT__pipe__DOT__s3_hold_storeData[1U]
                                                              : (IData)(
                                                                        (vlSelf->top__DOT__u_dcache__DOT__pipe__DOT__s3_word_0 
                                                                         >> 0x20U)))))) 
                                         << 0x20U) 
                                        | (QData)((IData)(
                                                          ((((1U 
                                                              & (IData)(
                                                                        (vlSelf->top__DOT__u_dcache__DOT__pipe__DOT__s3_hold_storeMask 
                                                                         >> 3U)))
                                                              ? 
                                                             ((vlSelf->top__DOT__u_dcache__DOT__pipe__DOT__s3_hold_storeData[0U] 
                                                               << 8U) 
                                                              | (vlSelf->top__DOT__u_dcache__DOT__pipe__DOT__s3_hold_storeData[0U] 
                                                                 >> 0x18U))
                                                              : (IData)(
                                                                        (vlSelf->top__DOT__u_dcache__DOT__pipe__DOT__s3_word_0 
                                                                         >> 0x18U))) 
                                                            << 0x18U) 
                                                           | ((0xff0000U 
                                                               & (((1U 
                                                                    & (IData)(
                                                                              (vlSelf->top__DOT__u_dcache__DOT__pipe__DOT__s3_hold_storeMask 
                                                                               >> 2U)))
                                                                    ? 
                                                                   ((vlSelf->top__DOT__u_dcache__DOT__pipe__DOT__s3_hold_storeData[0U] 
                                                                     << 0x10U) 
                                                                    | (vlSelf->top__DOT__u_dcache__DOT__pipe__DOT__s3_hold_storeData[0U] 
                                                                       >> 0x10U))
                                                                    : (IData)(
                                                                              (vlSelf->top__DOT__u_dcache__DOT__pipe__DOT__s3_word_0 
                                                                               >> 0x10U))) 
                                                                  << 0x10U)) 
                                                              | ((0xff00U 
                                                                  & (((1U 
                                                                       & (IData)(
                                                                                (vlSelf->top__DOT__u_dcache__DOT__pipe__DOT__s3_hold_storeMask 
                                                                                >> 1U)))
                                                                       ? 
                                                                      ((vlSelf->top__DOT__u_dcache__DOT__pipe__DOT__s3_hold_storeData[0U] 
                                                                        << 0x18U) 
                                                                       | (vlSelf->top__DOT__u_dcache__DOT__pipe__DOT__s3_hold_storeData[0U] 
                                                                          >> 8U))
                                                                       : (IData)(
                                                                                (vlSelf->top__DOT__u_dcache__DOT__pipe__DOT__s3_word_0 
                                                                                >> 8U))) 
                                                                     << 8U)) 
                                                                 | (0xffU 
                                                                    & ((1U 
                                                                        & (IData)(vlSelf->top__DOT__u_dcache__DOT__pipe__DOT__s3_hold_storeMask))
                                                                        ? 
                                                                       vlSelf->top__DOT__u_dcache__DOT__pipe__DOT__s3_hold_storeData[0U]
                                                                        : (IData)(vlSelf->top__DOT__u_dcache__DOT__pipe__DOT__s3_word_0))))))))))));
    vlSelf->top__DOT__u_dcache__DOT__pipe__DOT___storeWords_1_T_1 
        = (((QData)((IData)((0xffU & ((1U & (IData)(
                                                    (vlSelf->top__DOT__u_dcache__DOT__pipe__DOT__s3_hold_storeMask 
                                                     >> 0xfU)))
                                       ? ((vlSelf->top__DOT__u_dcache__DOT__pipe__DOT__s3_hold_storeData[3U] 
                                           << 8U) | 
                                          (vlSelf->top__DOT__u_dcache__DOT__pipe__DOT__s3_hold_storeData[3U] 
                                           >> 0x18U))
                                       : (IData)((vlSelf->top__DOT__u_dcache__DOT__pipe__DOT__s3_word_1 
                                                  >> 0x38U)))))) 
            << 0x38U) | (((QData)((IData)((0xffU & 
                                           ((1U & (IData)(
                                                          (vlSelf->top__DOT__u_dcache__DOT__pipe__DOT__s3_hold_storeMask 
                                                           >> 0xeU)))
                                             ? ((vlSelf->top__DOT__u_dcache__DOT__pipe__DOT__s3_hold_storeData[3U] 
                                                 << 0x10U) 
                                                | (vlSelf->top__DOT__u_dcache__DOT__pipe__DOT__s3_hold_storeData[3U] 
                                                   >> 0x10U))
                                             : (IData)(
                                                       (vlSelf->top__DOT__u_dcache__DOT__pipe__DOT__s3_word_1 
                                                        >> 0x30U)))))) 
                          << 0x30U) | (((QData)((IData)(
                                                        (0xffU 
                                                         & ((1U 
                                                             & (IData)(
                                                                       (vlSelf->top__DOT__u_dcache__DOT__pipe__DOT__s3_hold_storeMask 
                                                                        >> 0xdU)))
                                                             ? 
                                                            ((vlSelf->top__DOT__u_dcache__DOT__pipe__DOT__s3_hold_storeData[3U] 
                                                              << 0x18U) 
                                                             | (vlSelf->top__DOT__u_dcache__DOT__pipe__DOT__s3_hold_storeData[3U] 
                                                                >> 8U))
                                                             : (IData)(
                                                                       (vlSelf->top__DOT__u_dcache__DOT__pipe__DOT__s3_word_1 
                                                                        >> 0x28U)))))) 
                                        << 0x28U) | 
                                       (((QData)((IData)(
                                                         (0xffU 
                                                          & ((1U 
                                                              & (IData)(
                                                                        (vlSelf->top__DOT__u_dcache__DOT__pipe__DOT__s3_hold_storeMask 
                                                                         >> 0xcU)))
                                                              ? 
                                                             vlSelf->top__DOT__u_dcache__DOT__pipe__DOT__s3_hold_storeData[3U]
                                                              : (IData)(
                                                                        (vlSelf->top__DOT__u_dcache__DOT__pipe__DOT__s3_word_1 
                                                                         >> 0x20U)))))) 
                                         << 0x20U) 
                                        | (QData)((IData)(
                                                          ((((1U 
                                                              & (IData)(
                                                                        (vlSelf->top__DOT__u_dcache__DOT__pipe__DOT__s3_hold_storeMask 
                                                                         >> 0xbU)))
                                                              ? 
                                                             ((vlSelf->top__DOT__u_dcache__DOT__pipe__DOT__s3_hold_storeData[2U] 
                                                               << 8U) 
                                                              | (vlSelf->top__DOT__u_dcache__DOT__pipe__DOT__s3_hold_storeData[2U] 
                                                                 >> 0x18U))
                                                              : (IData)(
                                                                        (vlSelf->top__DOT__u_dcache__DOT__pipe__DOT__s3_word_1 
                                                                         >> 0x18U))) 
                                                            << 0x18U) 
                                                           | ((0xff0000U 
                                                               & (((1U 
                                                                    & (IData)(
                                                                              (vlSelf->top__DOT__u_dcache__DOT__pipe__DOT__s3_hold_storeMask 
                                                                               >> 0xaU)))
                                                                    ? 
                                                                   ((vlSelf->top__DOT__u_dcache__DOT__pipe__DOT__s3_hold_storeData[2U] 
                                                                     << 0x10U) 
                                                                    | (vlSelf->top__DOT__u_dcache__DOT__pipe__DOT__s3_hold_storeData[2U] 
                                                                       >> 0x10U))
                                                                    : (IData)(
                                                                              (vlSelf->top__DOT__u_dcache__DOT__pipe__DOT__s3_word_1 
                                                                               >> 0x10U))) 
                                                                  << 0x10U)) 
                                                              | ((0xff00U 
                                                                  & (((1U 
                                                                       & (IData)(
                                                                                (vlSelf->top__DOT__u_dcache__DOT__pipe__DOT__s3_hold_storeMask 
                                                                                >> 9U)))
                                                                       ? 
                                                                      ((vlSelf->top__DOT__u_dcache__DOT__pipe__DOT__s3_hold_storeData[2U] 
                                                                        << 0x18U) 
                                                                       | (vlSelf->top__DOT__u_dcache__DOT__pipe__DOT__s3_hold_storeData[2U] 
                                                                          >> 8U))
                                                                       : (IData)(
                                                                                (vlSelf->top__DOT__u_dcache__DOT__pipe__DOT__s3_word_1 
                                                                                >> 8U))) 
                                                                     << 8U)) 
                                                                 | (0xffU 
                                                                    & ((1U 
                                                                        & (IData)(
                                                                                (vlSelf->top__DOT__u_dcache__DOT__pipe__DOT__s3_hold_storeMask 
                                                                                >> 8U)))
                                                                        ? 
                                                                       vlSelf->top__DOT__u_dcache__DOT__pipe__DOT__s3_hold_storeData[2U]
                                                                        : (IData)(vlSelf->top__DOT__u_dcache__DOT__pipe__DOT__s3_word_1))))))))))));
    vlSelf->top__DOT__u_dcache__DOT__pipe__DOT___storeWords_2_T_1 
        = (((QData)((IData)((0xffU & ((1U & (IData)(
                                                    (vlSelf->top__DOT__u_dcache__DOT__pipe__DOT__s3_hold_storeMask 
                                                     >> 0x17U)))
                                       ? ((vlSelf->top__DOT__u_dcache__DOT__pipe__DOT__s3_hold_storeData[5U] 
                                           << 8U) | 
                                          (vlSelf->top__DOT__u_dcache__DOT__pipe__DOT__s3_hold_storeData[5U] 
                                           >> 0x18U))
                                       : (IData)((vlSelf->top__DOT__u_dcache__DOT__pipe__DOT__s3_word_2 
                                                  >> 0x38U)))))) 
            << 0x38U) | (((QData)((IData)((0xffU & 
                                           ((1U & (IData)(
                                                          (vlSelf->top__DOT__u_dcache__DOT__pipe__DOT__s3_hold_storeMask 
                                                           >> 0x16U)))
                                             ? ((vlSelf->top__DOT__u_dcache__DOT__pipe__DOT__s3_hold_storeData[5U] 
                                                 << 0x10U) 
                                                | (vlSelf->top__DOT__u_dcache__DOT__pipe__DOT__s3_hold_storeData[5U] 
                                                   >> 0x10U))
                                             : (IData)(
                                                       (vlSelf->top__DOT__u_dcache__DOT__pipe__DOT__s3_word_2 
                                                        >> 0x30U)))))) 
                          << 0x30U) | (((QData)((IData)(
                                                        (0xffU 
                                                         & ((1U 
                                                             & (IData)(
                                                                       (vlSelf->top__DOT__u_dcache__DOT__pipe__DOT__s3_hold_storeMask 
                                                                        >> 0x15U)))
                                                             ? 
                                                            ((vlSelf->top__DOT__u_dcache__DOT__pipe__DOT__s3_hold_storeData[5U] 
                                                              << 0x18U) 
                                                             | (vlSelf->top__DOT__u_dcache__DOT__pipe__DOT__s3_hold_storeData[5U] 
                                                                >> 8U))
                                                             : (IData)(
                                                                       (vlSelf->top__DOT__u_dcache__DOT__pipe__DOT__s3_word_2 
                                                                        >> 0x28U)))))) 
                                        << 0x28U) | 
                                       (((QData)((IData)(
                                                         (0xffU 
                                                          & ((1U 
                                                              & (IData)(
                                                                        (vlSelf->top__DOT__u_dcache__DOT__pipe__DOT__s3_hold_storeMask 
                                                                         >> 0x14U)))
                                                              ? 
                                                             vlSelf->top__DOT__u_dcache__DOT__pipe__DOT__s3_hold_storeData[5U]
                                                              : (IData)(
                                                                        (vlSelf->top__DOT__u_dcache__DOT__pipe__DOT__s3_word_2 
                                                                         >> 0x20U)))))) 
                                         << 0x20U) 
                                        | (QData)((IData)(
                                                          ((((1U 
                                                              & (IData)(
                                                                        (vlSelf->top__DOT__u_dcache__DOT__pipe__DOT__s3_hold_storeMask 
                                                                         >> 0x13U)))
                                                              ? 
                                                             ((vlSelf->top__DOT__u_dcache__DOT__pipe__DOT__s3_hold_storeData[4U] 
                                                               << 8U) 
                                                              | (vlSelf->top__DOT__u_dcache__DOT__pipe__DOT__s3_hold_storeData[4U] 
                                                                 >> 0x18U))
                                                              : (IData)(
                                                                        (vlSelf->top__DOT__u_dcache__DOT__pipe__DOT__s3_word_2 
                                                                         >> 0x18U))) 
                                                            << 0x18U) 
                                                           | ((0xff0000U 
                                                               & (((1U 
                                                                    & (IData)(
                                                                              (vlSelf->top__DOT__u_dcache__DOT__pipe__DOT__s3_hold_storeMask 
                                                                               >> 0x12U)))
                                                                    ? 
                                                                   ((vlSelf->top__DOT__u_dcache__DOT__pipe__DOT__s3_hold_storeData[4U] 
                                                                     << 0x10U) 
                                                                    | (vlSelf->top__DOT__u_dcache__DOT__pipe__DOT__s3_hold_storeData[4U] 
                                                                       >> 0x10U))
                                                                    : (IData)(
                                                                              (vlSelf->top__DOT__u_dcache__DOT__pipe__DOT__s3_word_2 
                                                                               >> 0x10U))) 
                                                                  << 0x10U)) 
                                                              | ((0xff00U 
                                                                  & (((1U 
                                                                       & (IData)(
                                                                                (vlSelf->top__DOT__u_dcache__DOT__pipe__DOT__s3_hold_storeMask 
                                                                                >> 0x11U)))
                                                                       ? 
                                                                      ((vlSelf->top__DOT__u_dcache__DOT__pipe__DOT__s3_hold_storeData[4U] 
                                                                        << 0x18U) 
                                                                       | (vlSelf->top__DOT__u_dcache__DOT__pipe__DOT__s3_hold_storeData[4U] 
                                                                          >> 8U))
                                                                       : (IData)(
                                                                                (vlSelf->top__DOT__u_dcache__DOT__pipe__DOT__s3_word_2 
                                                                                >> 8U))) 
                                                                     << 8U)) 
                                                                 | (0xffU 
                                                                    & ((1U 
                                                                        & (IData)(
                                                                                (vlSelf->top__DOT__u_dcache__DOT__pipe__DOT__s3_hold_storeMask 
                                                                                >> 0x10U)))
                                                                        ? 
                                                                       vlSelf->top__DOT__u_dcache__DOT__pipe__DOT__s3_hold_storeData[4U]
                                                                        : (IData)(vlSelf->top__DOT__u_dcache__DOT__pipe__DOT__s3_word_2))))))))))));
    vlSelf->top__DOT__u_dcache__DOT__pipe__DOT___storeWords_3_T_1 
        = (((QData)((IData)((0xffU & ((1U & (IData)(
                                                    (vlSelf->top__DOT__u_dcache__DOT__pipe__DOT__s3_hold_storeMask 
                                                     >> 0x1fU)))
                                       ? ((vlSelf->top__DOT__u_dcache__DOT__pipe__DOT__s3_hold_storeData[7U] 
                                           << 8U) | 
                                          (vlSelf->top__DOT__u_dcache__DOT__pipe__DOT__s3_hold_storeData[7U] 
                                           >> 0x18U))
                                       : (IData)((vlSelf->top__DOT__u_dcache__DOT__pipe__DOT__s3_word_3 
                                                  >> 0x38U)))))) 
            << 0x38U) | (((QData)((IData)((0xffU & 
                                           ((1U & (IData)(
                                                          (vlSelf->top__DOT__u_dcache__DOT__pipe__DOT__s3_hold_storeMask 
                                                           >> 0x1eU)))
                                             ? ((vlSelf->top__DOT__u_dcache__DOT__pipe__DOT__s3_hold_storeData[7U] 
                                                 << 0x10U) 
                                                | (vlSelf->top__DOT__u_dcache__DOT__pipe__DOT__s3_hold_storeData[7U] 
                                                   >> 0x10U))
                                             : (IData)(
                                                       (vlSelf->top__DOT__u_dcache__DOT__pipe__DOT__s3_word_3 
                                                        >> 0x30U)))))) 
                          << 0x30U) | (((QData)((IData)(
                                                        (0xffU 
                                                         & ((1U 
                                                             & (IData)(
                                                                       (vlSelf->top__DOT__u_dcache__DOT__pipe__DOT__s3_hold_storeMask 
                                                                        >> 0x1dU)))
                                                             ? 
                                                            ((vlSelf->top__DOT__u_dcache__DOT__pipe__DOT__s3_hold_storeData[7U] 
                                                              << 0x18U) 
                                                             | (vlSelf->top__DOT__u_dcache__DOT__pipe__DOT__s3_hold_storeData[7U] 
                                                                >> 8U))
                                                             : (IData)(
                                                                       (vlSelf->top__DOT__u_dcache__DOT__pipe__DOT__s3_word_3 
                                                                        >> 0x28U)))))) 
                                        << 0x28U) | 
                                       (((QData)((IData)(
                                                         (0xffU 
                                                          & ((1U 
                                                              & (IData)(
                                                                        (vlSelf->top__DOT__u_dcache__DOT__pipe__DOT__s3_hold_storeMask 
                                                                         >> 0x1cU)))
                                                              ? 
                                                             vlSelf->top__DOT__u_dcache__DOT__pipe__DOT__s3_hold_storeData[7U]
                                                              : (IData)(
                                                                        (vlSelf->top__DOT__u_dcache__DOT__pipe__DOT__s3_word_3 
                                                                         >> 0x20U)))))) 
                                         << 0x20U) 
                                        | (QData)((IData)(
                                                          ((((1U 
                                                              & (IData)(
                                                                        (vlSelf->top__DOT__u_dcache__DOT__pipe__DOT__s3_hold_storeMask 
                                                                         >> 0x1bU)))
                                                              ? 
                                                             ((vlSelf->top__DOT__u_dcache__DOT__pipe__DOT__s3_hold_storeData[6U] 
                                                               << 8U) 
                                                              | (vlSelf->top__DOT__u_dcache__DOT__pipe__DOT__s3_hold_storeData[6U] 
                                                                 >> 0x18U))
                                                              : (IData)(
                                                                        (vlSelf->top__DOT__u_dcache__DOT__pipe__DOT__s3_word_3 
                                                                         >> 0x18U))) 
                                                            << 0x18U) 
                                                           | ((0xff0000U 
                                                               & (((1U 
                                                                    & (IData)(
                                                                              (vlSelf->top__DOT__u_dcache__DOT__pipe__DOT__s3_hold_storeMask 
                                                                               >> 0x1aU)))
                                                                    ? 
                                                                   ((vlSelf->top__DOT__u_dcache__DOT__pipe__DOT__s3_hold_storeData[6U] 
                                                                     << 0x10U) 
                                                                    | (vlSelf->top__DOT__u_dcache__DOT__pipe__DOT__s3_hold_storeData[6U] 
                                                                       >> 0x10U))
                                                                    : (IData)(
                                                                              (vlSelf->top__DOT__u_dcache__DOT__pipe__DOT__s3_word_3 
                                                                               >> 0x10U))) 
                                                                  << 0x10U)) 
                                                              | ((0xff00U 
                                                                  & (((1U 
                                                                       & (IData)(
                                                                                (vlSelf->top__DOT__u_dcache__DOT__pipe__DOT__s3_hold_storeMask 
                                                                                >> 0x19U)))
                                                                       ? 
                                                                      ((vlSelf->top__DOT__u_dcache__DOT__pipe__DOT__s3_hold_storeData[6U] 
                                                                        << 0x18U) 
                                                                       | (vlSelf->top__DOT__u_dcache__DOT__pipe__DOT__s3_hold_storeData[6U] 
                                                                          >> 8U))
                                                                       : (IData)(
                                                                                (vlSelf->top__DOT__u_dcache__DOT__pipe__DOT__s3_word_3 
                                                                                >> 8U))) 
                                                                     << 8U)) 
                                                                 | (0xffU 
                                                                    & ((1U 
                                                                        & (IData)(
                                                                                (vlSelf->top__DOT__u_dcache__DOT__pipe__DOT__s3_hold_storeMask 
                                                                                >> 0x18U)))
                                                                        ? 
                                                                       vlSelf->top__DOT__u_dcache__DOT__pipe__DOT__s3_hold_storeData[6U]
                                                                        : (IData)(vlSelf->top__DOT__u_dcache__DOT__pipe__DOT__s3_word_3))))))))))));
    vlSelf->top__DOT__u_dcache__DOT__pipe__DOT___storeWords_4_T_1 
        = (((QData)((IData)((0xffU & ((1U & (IData)(
                                                    (vlSelf->top__DOT__u_dcache__DOT__pipe__DOT__s3_hold_storeMask 
                                                     >> 0x27U)))
                                       ? ((vlSelf->top__DOT__u_dcache__DOT__pipe__DOT__s3_hold_storeData[9U] 
                                           << 8U) | 
                                          (vlSelf->top__DOT__u_dcache__DOT__pipe__DOT__s3_hold_storeData[9U] 
                                           >> 0x18U))
                                       : (IData)((vlSelf->top__DOT__u_dcache__DOT__pipe__DOT__s3_word_4 
                                                  >> 0x38U)))))) 
            << 0x38U) | (((QData)((IData)((0xffU & 
                                           ((1U & (IData)(
                                                          (vlSelf->top__DOT__u_dcache__DOT__pipe__DOT__s3_hold_storeMask 
                                                           >> 0x26U)))
                                             ? ((vlSelf->top__DOT__u_dcache__DOT__pipe__DOT__s3_hold_storeData[9U] 
                                                 << 0x10U) 
                                                | (vlSelf->top__DOT__u_dcache__DOT__pipe__DOT__s3_hold_storeData[9U] 
                                                   >> 0x10U))
                                             : (IData)(
                                                       (vlSelf->top__DOT__u_dcache__DOT__pipe__DOT__s3_word_4 
                                                        >> 0x30U)))))) 
                          << 0x30U) | (((QData)((IData)(
                                                        (0xffU 
                                                         & ((1U 
                                                             & (IData)(
                                                                       (vlSelf->top__DOT__u_dcache__DOT__pipe__DOT__s3_hold_storeMask 
                                                                        >> 0x25U)))
                                                             ? 
                                                            ((vlSelf->top__DOT__u_dcache__DOT__pipe__DOT__s3_hold_storeData[9U] 
                                                              << 0x18U) 
                                                             | (vlSelf->top__DOT__u_dcache__DOT__pipe__DOT__s3_hold_storeData[9U] 
                                                                >> 8U))
                                                             : (IData)(
                                                                       (vlSelf->top__DOT__u_dcache__DOT__pipe__DOT__s3_word_4 
                                                                        >> 0x28U)))))) 
                                        << 0x28U) | 
                                       (((QData)((IData)(
                                                         (0xffU 
                                                          & ((1U 
                                                              & (IData)(
                                                                        (vlSelf->top__DOT__u_dcache__DOT__pipe__DOT__s3_hold_storeMask 
                                                                         >> 0x24U)))
                                                              ? 
                                                             vlSelf->top__DOT__u_dcache__DOT__pipe__DOT__s3_hold_storeData[9U]
                                                              : (IData)(
                                                                        (vlSelf->top__DOT__u_dcache__DOT__pipe__DOT__s3_word_4 
                                                                         >> 0x20U)))))) 
                                         << 0x20U) 
                                        | (QData)((IData)(
                                                          ((((1U 
                                                              & (IData)(
                                                                        (vlSelf->top__DOT__u_dcache__DOT__pipe__DOT__s3_hold_storeMask 
                                                                         >> 0x23U)))
                                                              ? 
                                                             ((vlSelf->top__DOT__u_dcache__DOT__pipe__DOT__s3_hold_storeData[8U] 
                                                               << 8U) 
                                                              | (vlSelf->top__DOT__u_dcache__DOT__pipe__DOT__s3_hold_storeData[8U] 
                                                                 >> 0x18U))
                                                              : (IData)(
                                                                        (vlSelf->top__DOT__u_dcache__DOT__pipe__DOT__s3_word_4 
                                                                         >> 0x18U))) 
                                                            << 0x18U) 
                                                           | ((0xff0000U 
                                                               & (((1U 
                                                                    & (IData)(
                                                                              (vlSelf->top__DOT__u_dcache__DOT__pipe__DOT__s3_hold_storeMask 
                                                                               >> 0x22U)))
                                                                    ? 
                                                                   ((vlSelf->top__DOT__u_dcache__DOT__pipe__DOT__s3_hold_storeData[8U] 
                                                                     << 0x10U) 
                                                                    | (vlSelf->top__DOT__u_dcache__DOT__pipe__DOT__s3_hold_storeData[8U] 
                                                                       >> 0x10U))
                                                                    : (IData)(
                                                                              (vlSelf->top__DOT__u_dcache__DOT__pipe__DOT__s3_word_4 
                                                                               >> 0x10U))) 
                                                                  << 0x10U)) 
                                                              | ((0xff00U 
                                                                  & (((1U 
                                                                       & (IData)(
                                                                                (vlSelf->top__DOT__u_dcache__DOT__pipe__DOT__s3_hold_storeMask 
                                                                                >> 0x21U)))
                                                                       ? 
                                                                      ((vlSelf->top__DOT__u_dcache__DOT__pipe__DOT__s3_hold_storeData[8U] 
                                                                        << 0x18U) 
                                                                       | (vlSelf->top__DOT__u_dcache__DOT__pipe__DOT__s3_hold_storeData[8U] 
                                                                          >> 8U))
                                                                       : (IData)(
                                                                                (vlSelf->top__DOT__u_dcache__DOT__pipe__DOT__s3_word_4 
                                                                                >> 8U))) 
                                                                     << 8U)) 
                                                                 | (0xffU 
                                                                    & ((1U 
                                                                        & (IData)(
                                                                                (vlSelf->top__DOT__u_dcache__DOT__pipe__DOT__s3_hold_storeMask 
                                                                                >> 0x20U)))
                                                                        ? 
                                                                       vlSelf->top__DOT__u_dcache__DOT__pipe__DOT__s3_hold_storeData[8U]
                                                                        : (IData)(vlSelf->top__DOT__u_dcache__DOT__pipe__DOT__s3_word_4))))))))))));
    vlSelf->top__DOT__u_dcache__DOT__pipe__DOT___storeWords_5_T_1 
        = (((QData)((IData)((0xffU & ((1U & (IData)(
                                                    (vlSelf->top__DOT__u_dcache__DOT__pipe__DOT__s3_hold_storeMask 
                                                     >> 0x2fU)))
                                       ? ((vlSelf->top__DOT__u_dcache__DOT__pipe__DOT__s3_hold_storeData[0xbU] 
                                           << 8U) | 
                                          (vlSelf->top__DOT__u_dcache__DOT__pipe__DOT__s3_hold_storeData[0xbU] 
                                           >> 0x18U))
                                       : (IData)((vlSelf->top__DOT__u_dcache__DOT__pipe__DOT__s3_word_5 
                                                  >> 0x38U)))))) 
            << 0x38U) | (((QData)((IData)((0xffU & 
                                           ((1U & (IData)(
                                                          (vlSelf->top__DOT__u_dcache__DOT__pipe__DOT__s3_hold_storeMask 
                                                           >> 0x2eU)))
                                             ? ((vlSelf->top__DOT__u_dcache__DOT__pipe__DOT__s3_hold_storeData[0xbU] 
                                                 << 0x10U) 
                                                | (vlSelf->top__DOT__u_dcache__DOT__pipe__DOT__s3_hold_storeData[0xbU] 
                                                   >> 0x10U))
                                             : (IData)(
                                                       (vlSelf->top__DOT__u_dcache__DOT__pipe__DOT__s3_word_5 
                                                        >> 0x30U)))))) 
                          << 0x30U) | (((QData)((IData)(
                                                        (0xffU 
                                                         & ((1U 
                                                             & (IData)(
                                                                       (vlSelf->top__DOT__u_dcache__DOT__pipe__DOT__s3_hold_storeMask 
                                                                        >> 0x2dU)))
                                                             ? 
                                                            ((vlSelf->top__DOT__u_dcache__DOT__pipe__DOT__s3_hold_storeData[0xbU] 
                                                              << 0x18U) 
                                                             | (vlSelf->top__DOT__u_dcache__DOT__pipe__DOT__s3_hold_storeData[0xbU] 
                                                                >> 8U))
                                                             : (IData)(
                                                                       (vlSelf->top__DOT__u_dcache__DOT__pipe__DOT__s3_word_5 
                                                                        >> 0x28U)))))) 
                                        << 0x28U) | 
                                       (((QData)((IData)(
                                                         (0xffU 
                                                          & ((1U 
                                                              & (IData)(
                                                                        (vlSelf->top__DOT__u_dcache__DOT__pipe__DOT__s3_hold_storeMask 
                                                                         >> 0x2cU)))
                                                              ? 
                                                             vlSelf->top__DOT__u_dcache__DOT__pipe__DOT__s3_hold_storeData[0xbU]
                                                              : (IData)(
                                                                        (vlSelf->top__DOT__u_dcache__DOT__pipe__DOT__s3_word_5 
                                                                         >> 0x20U)))))) 
                                         << 0x20U) 
                                        | (QData)((IData)(
                                                          ((((1U 
                                                              & (IData)(
                                                                        (vlSelf->top__DOT__u_dcache__DOT__pipe__DOT__s3_hold_storeMask 
                                                                         >> 0x2bU)))
                                                              ? 
                                                             ((vlSelf->top__DOT__u_dcache__DOT__pipe__DOT__s3_hold_storeData[0xaU] 
                                                               << 8U) 
                                                              | (vlSelf->top__DOT__u_dcache__DOT__pipe__DOT__s3_hold_storeData[0xaU] 
                                                                 >> 0x18U))
                                                              : (IData)(
                                                                        (vlSelf->top__DOT__u_dcache__DOT__pipe__DOT__s3_word_5 
                                                                         >> 0x18U))) 
                                                            << 0x18U) 
                                                           | ((0xff0000U 
                                                               & (((1U 
                                                                    & (IData)(
                                                                              (vlSelf->top__DOT__u_dcache__DOT__pipe__DOT__s3_hold_storeMask 
                                                                               >> 0x2aU)))
                                                                    ? 
                                                                   ((vlSelf->top__DOT__u_dcache__DOT__pipe__DOT__s3_hold_storeData[0xaU] 
                                                                     << 0x10U) 
                                                                    | (vlSelf->top__DOT__u_dcache__DOT__pipe__DOT__s3_hold_storeData[0xaU] 
                                                                       >> 0x10U))
                                                                    : (IData)(
                                                                              (vlSelf->top__DOT__u_dcache__DOT__pipe__DOT__s3_word_5 
                                                                               >> 0x10U))) 
                                                                  << 0x10U)) 
                                                              | ((0xff00U 
                                                                  & (((1U 
                                                                       & (IData)(
                                                                                (vlSelf->top__DOT__u_dcache__DOT__pipe__DOT__s3_hold_storeMask 
                                                                                >> 0x29U)))
                                                                       ? 
                                                                      ((vlSelf->top__DOT__u_dcache__DOT__pipe__DOT__s3_hold_storeData[0xaU] 
                                                                        << 0x18U) 
                                                                       | (vlSelf->top__DOT__u_dcache__DOT__pipe__DOT__s3_hold_storeData[0xaU] 
                                                                          >> 8U))
                                                                       : (IData)(
                                                                                (vlSelf->top__DOT__u_dcache__DOT__pipe__DOT__s3_word_5 
                                                                                >> 8U))) 
                                                                     << 8U)) 
                                                                 | (0xffU 
                                                                    & ((1U 
                                                                        & (IData)(
                                                                                (vlSelf->top__DOT__u_dcache__DOT__pipe__DOT__s3_hold_storeMask 
                                                                                >> 0x28U)))
                                                                        ? 
                                                                       vlSelf->top__DOT__u_dcache__DOT__pipe__DOT__s3_hold_storeData[0xaU]
                                                                        : (IData)(vlSelf->top__DOT__u_dcache__DOT__pipe__DOT__s3_word_5))))))))))));
    vlSelf->top__DOT__u_dcache__DOT__pipe__DOT___storeWords_6_T_1 
        = (((QData)((IData)((0xffU & ((1U & (IData)(
                                                    (vlSelf->top__DOT__u_dcache__DOT__pipe__DOT__s3_hold_storeMask 
                                                     >> 0x37U)))
                                       ? ((vlSelf->top__DOT__u_dcache__DOT__pipe__DOT__s3_hold_storeData[0xdU] 
                                           << 8U) | 
                                          (vlSelf->top__DOT__u_dcache__DOT__pipe__DOT__s3_hold_storeData[0xdU] 
                                           >> 0x18U))
                                       : (IData)((vlSelf->top__DOT__u_dcache__DOT__pipe__DOT__s3_word_6 
                                                  >> 0x38U)))))) 
            << 0x38U) | (((QData)((IData)((0xffU & 
                                           ((1U & (IData)(
                                                          (vlSelf->top__DOT__u_dcache__DOT__pipe__DOT__s3_hold_storeMask 
                                                           >> 0x36U)))
                                             ? ((vlSelf->top__DOT__u_dcache__DOT__pipe__DOT__s3_hold_storeData[0xdU] 
                                                 << 0x10U) 
                                                | (vlSelf->top__DOT__u_dcache__DOT__pipe__DOT__s3_hold_storeData[0xdU] 
                                                   >> 0x10U))
                                             : (IData)(
                                                       (vlSelf->top__DOT__u_dcache__DOT__pipe__DOT__s3_word_6 
                                                        >> 0x30U)))))) 
                          << 0x30U) | (((QData)((IData)(
                                                        (0xffU 
                                                         & ((1U 
                                                             & (IData)(
                                                                       (vlSelf->top__DOT__u_dcache__DOT__pipe__DOT__s3_hold_storeMask 
                                                                        >> 0x35U)))
                                                             ? 
                                                            ((vlSelf->top__DOT__u_dcache__DOT__pipe__DOT__s3_hold_storeData[0xdU] 
                                                              << 0x18U) 
                                                             | (vlSelf->top__DOT__u_dcache__DOT__pipe__DOT__s3_hold_storeData[0xdU] 
                                                                >> 8U))
                                                             : (IData)(
                                                                       (vlSelf->top__DOT__u_dcache__DOT__pipe__DOT__s3_word_6 
                                                                        >> 0x28U)))))) 
                                        << 0x28U) | 
                                       (((QData)((IData)(
                                                         (0xffU 
                                                          & ((1U 
                                                              & (IData)(
                                                                        (vlSelf->top__DOT__u_dcache__DOT__pipe__DOT__s3_hold_storeMask 
                                                                         >> 0x34U)))
                                                              ? 
                                                             vlSelf->top__DOT__u_dcache__DOT__pipe__DOT__s3_hold_storeData[0xdU]
                                                              : (IData)(
                                                                        (vlSelf->top__DOT__u_dcache__DOT__pipe__DOT__s3_word_6 
                                                                         >> 0x20U)))))) 
                                         << 0x20U) 
                                        | (QData)((IData)(
                                                          ((((1U 
                                                              & (IData)(
                                                                        (vlSelf->top__DOT__u_dcache__DOT__pipe__DOT__s3_hold_storeMask 
                                                                         >> 0x33U)))
                                                              ? 
                                                             ((vlSelf->top__DOT__u_dcache__DOT__pipe__DOT__s3_hold_storeData[0xcU] 
                                                               << 8U) 
                                                              | (vlSelf->top__DOT__u_dcache__DOT__pipe__DOT__s3_hold_storeData[0xcU] 
                                                                 >> 0x18U))
                                                              : (IData)(
                                                                        (vlSelf->top__DOT__u_dcache__DOT__pipe__DOT__s3_word_6 
                                                                         >> 0x18U))) 
                                                            << 0x18U) 
                                                           | ((0xff0000U 
                                                               & (((1U 
                                                                    & (IData)(
                                                                              (vlSelf->top__DOT__u_dcache__DOT__pipe__DOT__s3_hold_storeMask 
                                                                               >> 0x32U)))
                                                                    ? 
                                                                   ((vlSelf->top__DOT__u_dcache__DOT__pipe__DOT__s3_hold_storeData[0xcU] 
                                                                     << 0x10U) 
                                                                    | (vlSelf->top__DOT__u_dcache__DOT__pipe__DOT__s3_hold_storeData[0xcU] 
                                                                       >> 0x10U))
                                                                    : (IData)(
                                                                              (vlSelf->top__DOT__u_dcache__DOT__pipe__DOT__s3_word_6 
                                                                               >> 0x10U))) 
                                                                  << 0x10U)) 
                                                              | ((0xff00U 
                                                                  & (((1U 
                                                                       & (IData)(
                                                                                (vlSelf->top__DOT__u_dcache__DOT__pipe__DOT__s3_hold_storeMask 
                                                                                >> 0x31U)))
                                                                       ? 
                                                                      ((vlSelf->top__DOT__u_dcache__DOT__pipe__DOT__s3_hold_storeData[0xcU] 
                                                                        << 0x18U) 
                                                                       | (vlSelf->top__DOT__u_dcache__DOT__pipe__DOT__s3_hold_storeData[0xcU] 
                                                                          >> 8U))
                                                                       : (IData)(
                                                                                (vlSelf->top__DOT__u_dcache__DOT__pipe__DOT__s3_word_6 
                                                                                >> 8U))) 
                                                                     << 8U)) 
                                                                 | (0xffU 
                                                                    & ((1U 
                                                                        & (IData)(
                                                                                (vlSelf->top__DOT__u_dcache__DOT__pipe__DOT__s3_hold_storeMask 
                                                                                >> 0x30U)))
                                                                        ? 
                                                                       vlSelf->top__DOT__u_dcache__DOT__pipe__DOT__s3_hold_storeData[0xcU]
                                                                        : (IData)(vlSelf->top__DOT__u_dcache__DOT__pipe__DOT__s3_word_6))))))))))));
    vlSelf->top__DOT__u_dcache__DOT__pipe__DOT___storeWords_7_T_1 
        = (((QData)((IData)((0xffU & ((1U & (IData)(
                                                    (vlSelf->top__DOT__u_dcache__DOT__pipe__DOT__s3_hold_storeMask 
                                                     >> 0x3fU)))
                                       ? ((vlSelf->top__DOT__u_dcache__DOT__pipe__DOT__s3_hold_storeData[0xfU] 
                                           << 8U) | 
                                          (vlSelf->top__DOT__u_dcache__DOT__pipe__DOT__s3_hold_storeData[0xfU] 
                                           >> 0x18U))
                                       : (IData)((vlSelf->top__DOT__u_dcache__DOT__pipe__DOT__s3_word_7 
                                                  >> 0x38U)))))) 
            << 0x38U) | (((QData)((IData)((0xffU & 
                                           ((1U & (IData)(
                                                          (vlSelf->top__DOT__u_dcache__DOT__pipe__DOT__s3_hold_storeMask 
                                                           >> 0x3eU)))
                                             ? ((vlSelf->top__DOT__u_dcache__DOT__pipe__DOT__s3_hold_storeData[0xfU] 
                                                 << 0x10U) 
                                                | (vlSelf->top__DOT__u_dcache__DOT__pipe__DOT__s3_hold_storeData[0xfU] 
                                                   >> 0x10U))
                                             : (IData)(
                                                       (vlSelf->top__DOT__u_dcache__DOT__pipe__DOT__s3_word_7 
                                                        >> 0x30U)))))) 
                          << 0x30U) | (((QData)((IData)(
                                                        (0xffU 
                                                         & ((1U 
                                                             & (IData)(
                                                                       (vlSelf->top__DOT__u_dcache__DOT__pipe__DOT__s3_hold_storeMask 
                                                                        >> 0x3dU)))
                                                             ? 
                                                            ((vlSelf->top__DOT__u_dcache__DOT__pipe__DOT__s3_hold_storeData[0xfU] 
                                                              << 0x18U) 
                                                             | (vlSelf->top__DOT__u_dcache__DOT__pipe__DOT__s3_hold_storeData[0xfU] 
                                                                >> 8U))
                                                             : (IData)(
                                                                       (vlSelf->top__DOT__u_dcache__DOT__pipe__DOT__s3_word_7 
                                                                        >> 0x28U)))))) 
                                        << 0x28U) | 
                                       (((QData)((IData)(
                                                         (0xffU 
                                                          & ((1U 
                                                              & (IData)(
                                                                        (vlSelf->top__DOT__u_dcache__DOT__pipe__DOT__s3_hold_storeMask 
                                                                         >> 0x3cU)))
                                                              ? 
                                                             vlSelf->top__DOT__u_dcache__DOT__pipe__DOT__s3_hold_storeData[0xfU]
                                                              : (IData)(
                                                                        (vlSelf->top__DOT__u_dcache__DOT__pipe__DOT__s3_word_7 
                                                                         >> 0x20U)))))) 
                                         << 0x20U) 
                                        | (QData)((IData)(
                                                          ((((1U 
                                                              & (IData)(
                                                                        (vlSelf->top__DOT__u_dcache__DOT__pipe__DOT__s3_hold_storeMask 
                                                                         >> 0x3bU)))
                                                              ? 
                                                             ((vlSelf->top__DOT__u_dcache__DOT__pipe__DOT__s3_hold_storeData[0xeU] 
                                                               << 8U) 
                                                              | (vlSelf->top__DOT__u_dcache__DOT__pipe__DOT__s3_hold_storeData[0xeU] 
                                                                 >> 0x18U))
                                                              : (IData)(
                                                                        (vlSelf->top__DOT__u_dcache__DOT__pipe__DOT__s3_word_7 
                                                                         >> 0x18U))) 
                                                            << 0x18U) 
                                                           | ((0xff0000U 
                                                               & (((1U 
                                                                    & (IData)(
                                                                              (vlSelf->top__DOT__u_dcache__DOT__pipe__DOT__s3_hold_storeMask 
                                                                               >> 0x3aU)))
                                                                    ? 
                                                                   ((vlSelf->top__DOT__u_dcache__DOT__pipe__DOT__s3_hold_storeData[0xeU] 
                                                                     << 0x10U) 
                                                                    | (vlSelf->top__DOT__u_dcache__DOT__pipe__DOT__s3_hold_storeData[0xeU] 
                                                                       >> 0x10U))
                                                                    : (IData)(
                                                                              (vlSelf->top__DOT__u_dcache__DOT__pipe__DOT__s3_word_7 
                                                                               >> 0x10U))) 
                                                                  << 0x10U)) 
                                                              | ((0xff00U 
                                                                  & (((1U 
                                                                       & (IData)(
                                                                                (vlSelf->top__DOT__u_dcache__DOT__pipe__DOT__s3_hold_storeMask 
                                                                                >> 0x39U)))
                                                                       ? 
                                                                      ((vlSelf->top__DOT__u_dcache__DOT__pipe__DOT__s3_hold_storeData[0xeU] 
                                                                        << 0x18U) 
                                                                       | (vlSelf->top__DOT__u_dcache__DOT__pipe__DOT__s3_hold_storeData[0xeU] 
                                                                          >> 8U))
                                                                       : (IData)(
                                                                                (vlSelf->top__DOT__u_dcache__DOT__pipe__DOT__s3_word_7 
                                                                                >> 8U))) 
                                                                     << 8U)) 
                                                                 | (0xffU 
                                                                    & ((1U 
                                                                        & (IData)(
                                                                                (vlSelf->top__DOT__u_dcache__DOT__pipe__DOT__s3_hold_storeMask 
                                                                                >> 0x38U)))
                                                                        ? 
                                                                       vlSelf->top__DOT__u_dcache__DOT__pipe__DOT__s3_hold_storeData[0xeU]
                                                                        : (IData)(vlSelf->top__DOT__u_dcache__DOT__pipe__DOT__s3_word_7))))))))))));
    vlSelf->top__DOT__u_dcache__DOT__probe__DOT___T_189 
        = (0x1fU & ((0xfU & ((7U & ((3U & ((2U == (IData)(vlSelf->top__DOT__u_dcache__DOT__probe__DOT__entries_0_state)) 
                                           + (2U == (IData)(vlSelf->top__DOT__u_dcache__DOT__probe__DOT__entries_1_state)))) 
                                    + (3U & ((2U == (IData)(vlSelf->top__DOT__u_dcache__DOT__probe__DOT__entries_2_state)) 
                                             + (2U 
                                                == (IData)(vlSelf->top__DOT__u_dcache__DOT__probe__DOT__entries_3_state)))))) 
                             + (7U & ((3U & ((2U == (IData)(vlSelf->top__DOT__u_dcache__DOT__probe__DOT__entries_4_state)) 
                                             + (2U 
                                                == (IData)(vlSelf->top__DOT__u_dcache__DOT__probe__DOT__entries_5_state)))) 
                                      + (3U & ((2U 
                                                == (IData)(vlSelf->top__DOT__u_dcache__DOT__probe__DOT__entries_6_state)) 
                                               + (2U 
                                                  == (IData)(vlSelf->top__DOT__u_dcache__DOT__probe__DOT__entries_7_state)))))))) 
                    + (0xfU & ((7U & ((3U & ((2U == (IData)(vlSelf->top__DOT__u_dcache__DOT__probe__DOT__entries_8_state)) 
                                             + (2U 
                                                == (IData)(vlSelf->top__DOT__u_dcache__DOT__probe__DOT__entries_9_state)))) 
                                      + (3U & ((2U 
                                                == (IData)(vlSelf->top__DOT__u_dcache__DOT__probe__DOT__entries_10_state)) 
                                               + (2U 
                                                  == (IData)(vlSelf->top__DOT__u_dcache__DOT__probe__DOT__entries_11_state)))))) 
                               + (7U & ((3U & ((2U 
                                                == (IData)(vlSelf->top__DOT__u_dcache__DOT__probe__DOT__entries_12_state)) 
                                               + (2U 
                                                  == (IData)(vlSelf->top__DOT__u_dcache__DOT__probe__DOT__entries_13_state)))) 
                                        + (3U & ((2U 
                                                  == (IData)(vlSelf->top__DOT__u_dcache__DOT__probe__DOT__entries_14_state)) 
                                                 + 
                                                 (2U 
                                                  == (IData)(vlSelf->top__DOT__u_dcache__DOT__probe__DOT__entries_15_state))))))))));
    vlSelf->top__DOT__u_dcache__DOT__miss__DOT___GEN_3936 
        = ((0xfU == (IData)(vlSelf->top__DOT__u_dcache__DOT__pipe__DOT__s2_hold_missId))
            ? (IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT__entries_15_resp)
            : ((0xeU == (IData)(vlSelf->top__DOT__u_dcache__DOT__pipe__DOT__s2_hold_missId))
                ? (IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT__entries_14_resp)
                : ((0xdU == (IData)(vlSelf->top__DOT__u_dcache__DOT__pipe__DOT__s2_hold_missId))
                    ? (IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT__entries_13_resp)
                    : ((0xcU == (IData)(vlSelf->top__DOT__u_dcache__DOT__pipe__DOT__s2_hold_missId))
                        ? (IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT__entries_12_resp)
                        : ((0xbU == (IData)(vlSelf->top__DOT__u_dcache__DOT__pipe__DOT__s2_hold_missId))
                            ? (IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT__entries_11_resp)
                            : ((0xaU == (IData)(vlSelf->top__DOT__u_dcache__DOT__pipe__DOT__s2_hold_missId))
                                ? (IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT__entries_10_resp)
                                : ((9U == (IData)(vlSelf->top__DOT__u_dcache__DOT__pipe__DOT__s2_hold_missId))
                                    ? (IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT__entries_9_resp)
                                    : ((8U == (IData)(vlSelf->top__DOT__u_dcache__DOT__pipe__DOT__s2_hold_missId))
                                        ? (IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT__entries_8_resp)
                                        : ((7U == (IData)(vlSelf->top__DOT__u_dcache__DOT__pipe__DOT__s2_hold_missId))
                                            ? (IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT__entries_7_resp)
                                            : ((6U 
                                                == (IData)(vlSelf->top__DOT__u_dcache__DOT__pipe__DOT__s2_hold_missId))
                                                ? (IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT__entries_6_resp)
                                                : (
                                                   (5U 
                                                    == (IData)(vlSelf->top__DOT__u_dcache__DOT__pipe__DOT__s2_hold_missId))
                                                    ? (IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT__entries_5_resp)
                                                    : 
                                                   ((4U 
                                                     == (IData)(vlSelf->top__DOT__u_dcache__DOT__pipe__DOT__s2_hold_missId))
                                                     ? (IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT__entries_4_resp)
                                                     : 
                                                    ((3U 
                                                      == (IData)(vlSelf->top__DOT__u_dcache__DOT__pipe__DOT__s2_hold_missId))
                                                      ? (IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT__entries_3_resp)
                                                      : 
                                                     ((2U 
                                                       == (IData)(vlSelf->top__DOT__u_dcache__DOT__pipe__DOT__s2_hold_missId))
                                                       ? (IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT__entries_2_resp)
                                                       : 
                                                      ((1U 
                                                        == (IData)(vlSelf->top__DOT__u_dcache__DOT__pipe__DOT__s2_hold_missId))
                                                        ? (IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT__entries_1_resp)
                                                        : (IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT__entries_0_resp))))))))))))))));
    vlSelf->top__DOT__u_dcache__DOT__probe__DOT___GEN_225 
        = ((0xfU == (IData)(vlSelf->top__DOT__u_dcache__DOT__probe__DOT__outIdx))
            ? (IData)(vlSelf->top__DOT__u_dcache__DOT__probe__DOT__entries_15_state)
            : ((0xeU == (IData)(vlSelf->top__DOT__u_dcache__DOT__probe__DOT__outIdx))
                ? (IData)(vlSelf->top__DOT__u_dcache__DOT__probe__DOT__entries_14_state)
                : ((0xdU == (IData)(vlSelf->top__DOT__u_dcache__DOT__probe__DOT__outIdx))
                    ? (IData)(vlSelf->top__DOT__u_dcache__DOT__probe__DOT__entries_13_state)
                    : ((0xcU == (IData)(vlSelf->top__DOT__u_dcache__DOT__probe__DOT__outIdx))
                        ? (IData)(vlSelf->top__DOT__u_dcache__DOT__probe__DOT__entries_12_state)
                        : ((0xbU == (IData)(vlSelf->top__DOT__u_dcache__DOT__probe__DOT__outIdx))
                            ? (IData)(vlSelf->top__DOT__u_dcache__DOT__probe__DOT__entries_11_state)
                            : ((0xaU == (IData)(vlSelf->top__DOT__u_dcache__DOT__probe__DOT__outIdx))
                                ? (IData)(vlSelf->top__DOT__u_dcache__DOT__probe__DOT__entries_10_state)
                                : ((9U == (IData)(vlSelf->top__DOT__u_dcache__DOT__probe__DOT__outIdx))
                                    ? (IData)(vlSelf->top__DOT__u_dcache__DOT__probe__DOT__entries_9_state)
                                    : ((8U == (IData)(vlSelf->top__DOT__u_dcache__DOT__probe__DOT__outIdx))
                                        ? (IData)(vlSelf->top__DOT__u_dcache__DOT__probe__DOT__entries_8_state)
                                        : ((7U == (IData)(vlSelf->top__DOT__u_dcache__DOT__probe__DOT__outIdx))
                                            ? (IData)(vlSelf->top__DOT__u_dcache__DOT__probe__DOT__entries_7_state)
                                            : ((6U 
                                                == (IData)(vlSelf->top__DOT__u_dcache__DOT__probe__DOT__outIdx))
                                                ? (IData)(vlSelf->top__DOT__u_dcache__DOT__probe__DOT__entries_6_state)
                                                : (
                                                   (5U 
                                                    == (IData)(vlSelf->top__DOT__u_dcache__DOT__probe__DOT__outIdx))
                                                    ? (IData)(vlSelf->top__DOT__u_dcache__DOT__probe__DOT__entries_5_state)
                                                    : 
                                                   ((4U 
                                                     == (IData)(vlSelf->top__DOT__u_dcache__DOT__probe__DOT__outIdx))
                                                     ? (IData)(vlSelf->top__DOT__u_dcache__DOT__probe__DOT__entries_4_state)
                                                     : 
                                                    ((3U 
                                                      == (IData)(vlSelf->top__DOT__u_dcache__DOT__probe__DOT__outIdx))
                                                      ? (IData)(vlSelf->top__DOT__u_dcache__DOT__probe__DOT__entries_3_state)
                                                      : 
                                                     ((2U 
                                                       == (IData)(vlSelf->top__DOT__u_dcache__DOT__probe__DOT__outIdx))
                                                       ? (IData)(vlSelf->top__DOT__u_dcache__DOT__probe__DOT__entries_2_state)
                                                       : 
                                                      ((1U 
                                                        == (IData)(vlSelf->top__DOT__u_dcache__DOT__probe__DOT__outIdx))
                                                        ? (IData)(vlSelf->top__DOT__u_dcache__DOT__probe__DOT__entries_1_state)
                                                        : (IData)(vlSelf->top__DOT__u_dcache__DOT__probe__DOT__entries_0_state))))))))))))))));
    vlSelf->top__DOT__u_dcache__DOT__probe__DOT__clash_lo 
        = ((((0U != (IData)(vlSelf->top__DOT__u_dcache__DOT__probe__DOT__entries_7_state)) 
             & ((0xffffffffffc0ULL & vlSelf->top__DOT__u_dcache__DOT__probe__DOT__entries_7_addr) 
                == (0xffffffffffc0ULL & (vlSelf->top__DOT__u_l2__DOT__snp_addr 
                                         << 3U)))) 
            << 7U) | ((((0U != (IData)(vlSelf->top__DOT__u_dcache__DOT__probe__DOT__entries_6_state)) 
                        & ((0xffffffffffc0ULL & vlSelf->top__DOT__u_dcache__DOT__probe__DOT__entries_6_addr) 
                           == (0xffffffffffc0ULL & 
                               (vlSelf->top__DOT__u_l2__DOT__snp_addr 
                                << 3U)))) << 6U) | 
                      ((((0U != (IData)(vlSelf->top__DOT__u_dcache__DOT__probe__DOT__entries_5_state)) 
                         & ((0xffffffffffc0ULL & vlSelf->top__DOT__u_dcache__DOT__probe__DOT__entries_5_addr) 
                            == (0xffffffffffc0ULL & 
                                (vlSelf->top__DOT__u_l2__DOT__snp_addr 
                                 << 3U)))) << 5U) | 
                       ((((0U != (IData)(vlSelf->top__DOT__u_dcache__DOT__probe__DOT__entries_4_state)) 
                          & ((0xffffffffffc0ULL & vlSelf->top__DOT__u_dcache__DOT__probe__DOT__entries_4_addr) 
                             == (0xffffffffffc0ULL 
                                 & (vlSelf->top__DOT__u_l2__DOT__snp_addr 
                                    << 3U)))) << 4U) 
                        | ((((0U != (IData)(vlSelf->top__DOT__u_dcache__DOT__probe__DOT__entries_3_state)) 
                             & ((0xffffffffffc0ULL 
                                 & vlSelf->top__DOT__u_dcache__DOT__probe__DOT__entries_3_addr) 
                                == (0xffffffffffc0ULL 
                                    & (vlSelf->top__DOT__u_l2__DOT__snp_addr 
                                       << 3U)))) << 3U) 
                           | ((((0U != (IData)(vlSelf->top__DOT__u_dcache__DOT__probe__DOT__entries_2_state)) 
                                & ((0xffffffffffc0ULL 
                                    & vlSelf->top__DOT__u_dcache__DOT__probe__DOT__entries_2_addr) 
                                   == (0xffffffffffc0ULL 
                                       & (vlSelf->top__DOT__u_l2__DOT__snp_addr 
                                          << 3U)))) 
                               << 2U) | ((((0U != (IData)(vlSelf->top__DOT__u_dcache__DOT__probe__DOT__entries_1_state)) 
                                           & ((0xffffffffffc0ULL 
                                               & vlSelf->top__DOT__u_dcache__DOT__probe__DOT__entries_1_addr) 
                                              == (0xffffffffffc0ULL 
                                                  & (vlSelf->top__DOT__u_l2__DOT__snp_addr 
                                                     << 3U)))) 
                                          << 1U) | 
                                         ((0U != (IData)(vlSelf->top__DOT__u_dcache__DOT__probe__DOT__entries_0_state)) 
                                          & ((0xffffffffffc0ULL 
                                              & vlSelf->top__DOT__u_dcache__DOT__probe__DOT__entries_0_addr) 
                                             == (0xffffffffffc0ULL 
                                                 & (vlSelf->top__DOT__u_l2__DOT__snp_addr 
                                                    << 3U)))))))))));
    vlSelf->top__DOT__u_dcache__DOT__pipe__DOT___io_wbReq_bits_data_T[0U] 
        = (IData)(vlSelf->top__DOT__u_dcache__DOT__pipe__DOT__s3_word_0);
    vlSelf->top__DOT__u_dcache__DOT__pipe__DOT___io_wbReq_bits_data_T[1U] 
        = (IData)((vlSelf->top__DOT__u_dcache__DOT__pipe__DOT__s3_word_0 
                   >> 0x20U));
    vlSelf->top__DOT__u_dcache__DOT__pipe__DOT___io_wbReq_bits_data_T[2U] 
        = (IData)(vlSelf->top__DOT__u_dcache__DOT__pipe__DOT__s3_word_1);
    vlSelf->top__DOT__u_dcache__DOT__pipe__DOT___io_wbReq_bits_data_T[3U] 
        = (IData)((vlSelf->top__DOT__u_dcache__DOT__pipe__DOT__s3_word_1 
                   >> 0x20U));
    vlSelf->top__DOT__u_dcache__DOT__pipe__DOT___io_wbReq_bits_data_T[4U] 
        = (IData)(vlSelf->top__DOT__u_dcache__DOT__pipe__DOT__s3_word_2);
    vlSelf->top__DOT__u_dcache__DOT__pipe__DOT___io_wbReq_bits_data_T[5U] 
        = (IData)((vlSelf->top__DOT__u_dcache__DOT__pipe__DOT__s3_word_2 
                   >> 0x20U));
    vlSelf->top__DOT__u_dcache__DOT__pipe__DOT___io_wbReq_bits_data_T[6U] 
        = (IData)(vlSelf->top__DOT__u_dcache__DOT__pipe__DOT__s3_word_3);
    vlSelf->top__DOT__u_dcache__DOT__pipe__DOT___io_wbReq_bits_data_T[7U] 
        = (IData)((vlSelf->top__DOT__u_dcache__DOT__pipe__DOT__s3_word_3 
                   >> 0x20U));
    vlSelf->top__DOT__u_dcache__DOT__pipe__DOT___io_wbReq_bits_data_T[8U] 
        = (IData)(vlSelf->top__DOT__u_dcache__DOT__pipe__DOT__s3_word_4);
    vlSelf->top__DOT__u_dcache__DOT__pipe__DOT___io_wbReq_bits_data_T[9U] 
        = (IData)((vlSelf->top__DOT__u_dcache__DOT__pipe__DOT__s3_word_4 
                   >> 0x20U));
    vlSelf->top__DOT__u_dcache__DOT__pipe__DOT___io_wbReq_bits_data_T[0xaU] 
        = (IData)(vlSelf->top__DOT__u_dcache__DOT__pipe__DOT__s3_word_5);
    vlSelf->top__DOT__u_dcache__DOT__pipe__DOT___io_wbReq_bits_data_T[0xbU] 
        = (IData)((vlSelf->top__DOT__u_dcache__DOT__pipe__DOT__s3_word_5 
                   >> 0x20U));
    vlSelf->top__DOT__u_dcache__DOT__pipe__DOT___io_wbReq_bits_data_T[0xcU] 
        = (IData)(vlSelf->top__DOT__u_dcache__DOT__pipe__DOT__s3_word_6);
    vlSelf->top__DOT__u_dcache__DOT__pipe__DOT___io_wbReq_bits_data_T[0xdU] 
        = (IData)((vlSelf->top__DOT__u_dcache__DOT__pipe__DOT__s3_word_6 
                   >> 0x20U));
    vlSelf->top__DOT__u_dcache__DOT__pipe__DOT___io_wbReq_bits_data_T[0xeU] 
        = (IData)(vlSelf->top__DOT__u_dcache__DOT__pipe__DOT__s3_word_7);
    vlSelf->top__DOT__u_dcache__DOT__pipe__DOT___io_wbReq_bits_data_T[0xfU] 
        = (IData)((vlSelf->top__DOT__u_dcache__DOT__pipe__DOT__s3_word_7 
                   >> 0x20U));
    vlSelf->top__DOT__u_dcache__DOT__data__DOT__dataBank_7_io_r_data_3 
        = vlSelf->top__DOT__u_dcache__DOT__data__DOT__dataBank_7__DOT__mem_3
        [vlSelf->top__DOT__u_dcache__DOT__data__DOT__dataBank_7__DOT__mem_3_MPORT_addr_pipe_0];
    vlSelf->top__DOT__u_dcache__DOT__data__DOT__dataBank_0_io_r_data_3 
        = vlSelf->top__DOT__u_dcache__DOT__data__DOT__dataBank_0__DOT__mem_3
        [vlSelf->top__DOT__u_dcache__DOT__data__DOT__dataBank_0__DOT__mem_3_MPORT_addr_pipe_0];
    vlSelf->top__DOT__u_dcache__DOT__data__DOT__dataBank_1_io_r_data_3 
        = vlSelf->top__DOT__u_dcache__DOT__data__DOT__dataBank_1__DOT__mem_3
        [vlSelf->top__DOT__u_dcache__DOT__data__DOT__dataBank_1__DOT__mem_3_MPORT_addr_pipe_0];
    vlSelf->top__DOT__u_dcache__DOT__data__DOT__dataBank_2_io_r_data_3 
        = vlSelf->top__DOT__u_dcache__DOT__data__DOT__dataBank_2__DOT__mem_3
        [vlSelf->top__DOT__u_dcache__DOT__data__DOT__dataBank_2__DOT__mem_3_MPORT_addr_pipe_0];
    vlSelf->top__DOT__u_dcache__DOT__data__DOT__dataBank_3_io_r_data_3 
        = vlSelf->top__DOT__u_dcache__DOT__data__DOT__dataBank_3__DOT__mem_3
        [vlSelf->top__DOT__u_dcache__DOT__data__DOT__dataBank_3__DOT__mem_3_MPORT_addr_pipe_0];
    vlSelf->top__DOT__u_dcache__DOT__data__DOT__dataBank_4_io_r_data_3 
        = vlSelf->top__DOT__u_dcache__DOT__data__DOT__dataBank_4__DOT__mem_3
        [vlSelf->top__DOT__u_dcache__DOT__data__DOT__dataBank_4__DOT__mem_3_MPORT_addr_pipe_0];
    vlSelf->top__DOT__u_dcache__DOT__data__DOT__dataBank_5_io_r_data_3 
        = vlSelf->top__DOT__u_dcache__DOT__data__DOT__dataBank_5__DOT__mem_3
        [vlSelf->top__DOT__u_dcache__DOT__data__DOT__dataBank_5__DOT__mem_3_MPORT_addr_pipe_0];
    vlSelf->top__DOT__u_dcache__DOT__data__DOT__dataBank_6_io_r_data_3 
        = vlSelf->top__DOT__u_dcache__DOT__data__DOT__dataBank_6__DOT__mem_3
        [vlSelf->top__DOT__u_dcache__DOT__data__DOT__dataBank_6__DOT__mem_3_MPORT_addr_pipe_0];
    vlSelf->top__DOT__u_dcache__DOT__probe__DOT___io_rxSnp_ready_T 
        = (((0U == (IData)(vlSelf->top__DOT__u_dcache__DOT__probe__DOT__entries_15_state)) 
            << 0xfU) | (((0U == (IData)(vlSelf->top__DOT__u_dcache__DOT__probe__DOT__entries_14_state)) 
                         << 0xeU) | (((0U == (IData)(vlSelf->top__DOT__u_dcache__DOT__probe__DOT__entries_13_state)) 
                                      << 0xdU) | ((
                                                   (0U 
                                                    == (IData)(vlSelf->top__DOT__u_dcache__DOT__probe__DOT__entries_12_state)) 
                                                   << 0xcU) 
                                                  | (((0U 
                                                       == (IData)(vlSelf->top__DOT__u_dcache__DOT__probe__DOT__entries_11_state)) 
                                                      << 0xbU) 
                                                     | (((0U 
                                                          == (IData)(vlSelf->top__DOT__u_dcache__DOT__probe__DOT__entries_10_state)) 
                                                         << 0xaU) 
                                                        | (((0U 
                                                             == (IData)(vlSelf->top__DOT__u_dcache__DOT__probe__DOT__entries_9_state)) 
                                                            << 9U) 
                                                           | (((0U 
                                                                == (IData)(vlSelf->top__DOT__u_dcache__DOT__probe__DOT__entries_8_state)) 
                                                               << 8U) 
                                                              | (((0U 
                                                                   == (IData)(vlSelf->top__DOT__u_dcache__DOT__probe__DOT__entries_7_state)) 
                                                                  << 7U) 
                                                                 | (((0U 
                                                                      == (IData)(vlSelf->top__DOT__u_dcache__DOT__probe__DOT__entries_6_state)) 
                                                                     << 6U) 
                                                                    | (((0U 
                                                                         == (IData)(vlSelf->top__DOT__u_dcache__DOT__probe__DOT__entries_5_state)) 
                                                                        << 5U) 
                                                                       | (((0U 
                                                                            == (IData)(vlSelf->top__DOT__u_dcache__DOT__probe__DOT__entries_4_state)) 
                                                                           << 4U) 
                                                                          | (((0U 
                                                                               == (IData)(vlSelf->top__DOT__u_dcache__DOT__probe__DOT__entries_3_state)) 
                                                                              << 3U) 
                                                                             | (((0U 
                                                                                == (IData)(vlSelf->top__DOT__u_dcache__DOT__probe__DOT__entries_2_state)) 
                                                                                << 2U) 
                                                                                | (((0U 
                                                                                == (IData)(vlSelf->top__DOT__u_dcache__DOT__probe__DOT__entries_1_state)) 
                                                                                << 1U) 
                                                                                | (0U 
                                                                                == (IData)(vlSelf->top__DOT__u_dcache__DOT__probe__DOT__entries_0_state)))))))))))))))));
    vlSelf->top__DOT__u_dcache__DOT__miss__DOT___dupBeat_T_12 
        = ((IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT__entries_12_beatValid) 
           & ((IData)(1U) << (IData)(vlSelf->top__DOT__u_l2__DOT__dat_half)));
    vlSelf->top__DOT__u_dcache__DOT__miss__DOT___dupBeat_T_13 
        = ((IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT__entries_13_beatValid) 
           & ((IData)(1U) << (IData)(vlSelf->top__DOT__u_l2__DOT__dat_half)));
    vlSelf->top__DOT__u_dcache__DOT__miss__DOT___dupBeat_T_14 
        = ((IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT__entries_14_beatValid) 
           & ((IData)(1U) << (IData)(vlSelf->top__DOT__u_l2__DOT__dat_half)));
    vlSelf->top__DOT__u_dcache__DOT__miss__DOT___dupBeat_T_15 
        = ((IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT__entries_15_beatValid) 
           & ((IData)(1U) << (IData)(vlSelf->top__DOT__u_l2__DOT__dat_half)));
    vlSelf->top__DOT__u_dcache__DOT__probe__DOT__allocId 
        = ((0U == (IData)(vlSelf->top__DOT__u_dcache__DOT__probe__DOT__entries_0_state))
            ? 0U : ((0U == (IData)(vlSelf->top__DOT__u_dcache__DOT__probe__DOT__entries_1_state))
                     ? 1U : ((0U == (IData)(vlSelf->top__DOT__u_dcache__DOT__probe__DOT__entries_2_state))
                              ? 2U : ((0U == (IData)(vlSelf->top__DOT__u_dcache__DOT__probe__DOT__entries_3_state))
                                       ? 3U : ((0U 
                                                == (IData)(vlSelf->top__DOT__u_dcache__DOT__probe__DOT__entries_4_state))
                                                ? 4U
                                                : (
                                                   (0U 
                                                    == (IData)(vlSelf->top__DOT__u_dcache__DOT__probe__DOT__entries_5_state))
                                                    ? 5U
                                                    : 
                                                   ((0U 
                                                     == (IData)(vlSelf->top__DOT__u_dcache__DOT__probe__DOT__entries_6_state))
                                                     ? 6U
                                                     : 
                                                    ((0U 
                                                      == (IData)(vlSelf->top__DOT__u_dcache__DOT__probe__DOT__entries_7_state))
                                                      ? 7U
                                                      : 
                                                     ((0U 
                                                       == (IData)(vlSelf->top__DOT__u_dcache__DOT__probe__DOT__entries_8_state))
                                                       ? 8U
                                                       : 
                                                      ((0U 
                                                        == (IData)(vlSelf->top__DOT__u_dcache__DOT__probe__DOT__entries_9_state))
                                                        ? 9U
                                                        : 
                                                       ((0U 
                                                         == (IData)(vlSelf->top__DOT__u_dcache__DOT__probe__DOT__entries_10_state))
                                                         ? 0xaU
                                                         : 
                                                        ((0U 
                                                          == (IData)(vlSelf->top__DOT__u_dcache__DOT__probe__DOT__entries_11_state))
                                                          ? 0xbU
                                                          : 
                                                         ((0U 
                                                           == (IData)(vlSelf->top__DOT__u_dcache__DOT__probe__DOT__entries_12_state))
                                                           ? 0xcU
                                                           : 
                                                          ((0U 
                                                            == (IData)(vlSelf->top__DOT__u_dcache__DOT__probe__DOT__entries_13_state))
                                                            ? 0xdU
                                                            : 
                                                           ((0U 
                                                             == (IData)(vlSelf->top__DOT__u_dcache__DOT__probe__DOT__entries_14_state))
                                                             ? 0xeU
                                                             : 0xfU)))))))))))))));
    vlSelf->top__DOT__u_dcache__DOT__miss__DOT___dupBeat_T_6 
        = ((IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT__entries_6_beatValid) 
           & ((IData)(1U) << (IData)(vlSelf->top__DOT__u_l2__DOT__dat_half)));
    vlSelf->top__DOT__u_dcache__DOT__miss__DOT___dupBeat_T_7 
        = ((IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT__entries_7_beatValid) 
           & ((IData)(1U) << (IData)(vlSelf->top__DOT__u_l2__DOT__dat_half)));
    vlSelf->top__DOT__u_dcache__DOT__miss__DOT___dupBeat_T_8 
        = ((IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT__entries_8_beatValid) 
           & ((IData)(1U) << (IData)(vlSelf->top__DOT__u_l2__DOT__dat_half)));
    vlSelf->top__DOT__u_dcache__DOT__miss__DOT___dupBeat_T_9 
        = ((IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT__entries_9_beatValid) 
           & ((IData)(1U) << (IData)(vlSelf->top__DOT__u_l2__DOT__dat_half)));
    vlSelf->top__DOT__u_dcache__DOT__miss__DOT___dupBeat_T_10 
        = ((IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT__entries_10_beatValid) 
           & ((IData)(1U) << (IData)(vlSelf->top__DOT__u_l2__DOT__dat_half)));
    vlSelf->top__DOT__u_dcache__DOT__miss__DOT___dupBeat_T_11 
        = ((IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT__entries_11_beatValid) 
           & ((IData)(1U) << (IData)(vlSelf->top__DOT__u_l2__DOT__dat_half)));
    vlSelf->top__DOT__u_dcache__DOT__miss__DOT___dropHit_T_172 
        = ((0xffffffffffc0ULL & vlSelf->top__DOT__u_dcache__DOT__miss__DOT__entries_0_addr) 
           == (0xffffffffffc0ULL & vlSelf->top__DOT__u_dcache__DOT__probe__DOT__entries_15_addr));
    vlSelf->top__DOT__u_dcache__DOT__miss__DOT___dropHit_T_362 
        = ((0xffffffffffc0ULL & vlSelf->top__DOT__u_dcache__DOT__miss__DOT__entries_1_addr) 
           == (0xffffffffffc0ULL & vlSelf->top__DOT__u_dcache__DOT__probe__DOT__entries_15_addr));
    vlSelf->top__DOT__u_dcache__DOT__miss__DOT___dropHit_T_552 
        = ((0xffffffffffc0ULL & vlSelf->top__DOT__u_dcache__DOT__miss__DOT__entries_2_addr) 
           == (0xffffffffffc0ULL & vlSelf->top__DOT__u_dcache__DOT__probe__DOT__entries_15_addr));
    vlSelf->top__DOT__u_dcache__DOT__miss__DOT___dropHit_T_742 
        = ((0xffffffffffc0ULL & vlSelf->top__DOT__u_dcache__DOT__miss__DOT__entries_3_addr) 
           == (0xffffffffffc0ULL & vlSelf->top__DOT__u_dcache__DOT__probe__DOT__entries_15_addr));
    vlSelf->top__DOT__u_dcache__DOT__miss__DOT___dropHit_T_932 
        = ((0xffffffffffc0ULL & vlSelf->top__DOT__u_dcache__DOT__miss__DOT__entries_4_addr) 
           == (0xffffffffffc0ULL & vlSelf->top__DOT__u_dcache__DOT__probe__DOT__entries_15_addr));
    vlSelf->top__DOT__u_dcache__DOT__miss__DOT___dropHit_T_1122 
        = ((0xffffffffffc0ULL & vlSelf->top__DOT__u_dcache__DOT__miss__DOT__entries_5_addr) 
           == (0xffffffffffc0ULL & vlSelf->top__DOT__u_dcache__DOT__probe__DOT__entries_15_addr));
    vlSelf->top__DOT__u_dcache__DOT__miss__DOT___dropHit_T_1312 
        = ((0xffffffffffc0ULL & vlSelf->top__DOT__u_dcache__DOT__miss__DOT__entries_6_addr) 
           == (0xffffffffffc0ULL & vlSelf->top__DOT__u_dcache__DOT__probe__DOT__entries_15_addr));
    vlSelf->top__DOT__u_dcache__DOT__miss__DOT___dropHit_T_1502 
        = ((0xffffffffffc0ULL & vlSelf->top__DOT__u_dcache__DOT__miss__DOT__entries_7_addr) 
           == (0xffffffffffc0ULL & vlSelf->top__DOT__u_dcache__DOT__probe__DOT__entries_15_addr));
    vlSelf->top__DOT__u_dcache__DOT__miss__DOT___dropHit_T_1692 
        = ((0xffffffffffc0ULL & vlSelf->top__DOT__u_dcache__DOT__miss__DOT__entries_8_addr) 
           == (0xffffffffffc0ULL & vlSelf->top__DOT__u_dcache__DOT__probe__DOT__entries_15_addr));
    vlSelf->top__DOT__u_dcache__DOT__miss__DOT___dropHit_T_1882 
        = ((0xffffffffffc0ULL & vlSelf->top__DOT__u_dcache__DOT__miss__DOT__entries_9_addr) 
           == (0xffffffffffc0ULL & vlSelf->top__DOT__u_dcache__DOT__probe__DOT__entries_15_addr));
    vlSelf->top__DOT__u_dcache__DOT__miss__DOT___dropHit_T_2072 
        = ((0xffffffffffc0ULL & vlSelf->top__DOT__u_dcache__DOT__miss__DOT__entries_10_addr) 
           == (0xffffffffffc0ULL & vlSelf->top__DOT__u_dcache__DOT__probe__DOT__entries_15_addr));
    vlSelf->top__DOT__u_dcache__DOT__miss__DOT___dropHit_T_2262 
        = ((0xffffffffffc0ULL & vlSelf->top__DOT__u_dcache__DOT__miss__DOT__entries_11_addr) 
           == (0xffffffffffc0ULL & vlSelf->top__DOT__u_dcache__DOT__probe__DOT__entries_15_addr));
    vlSelf->top__DOT__u_dcache__DOT__miss__DOT___dropHit_T_2452 
        = ((0xffffffffffc0ULL & vlSelf->top__DOT__u_dcache__DOT__miss__DOT__entries_12_addr) 
           == (0xffffffffffc0ULL & vlSelf->top__DOT__u_dcache__DOT__probe__DOT__entries_15_addr));
    vlSelf->top__DOT__u_dcache__DOT__miss__DOT___dropHit_T_2642 
        = ((0xffffffffffc0ULL & vlSelf->top__DOT__u_dcache__DOT__miss__DOT__entries_13_addr) 
           == (0xffffffffffc0ULL & vlSelf->top__DOT__u_dcache__DOT__probe__DOT__entries_15_addr));
    vlSelf->top__DOT__u_dcache__DOT__miss__DOT___dropHit_T_2832 
        = ((0xffffffffffc0ULL & vlSelf->top__DOT__u_dcache__DOT__miss__DOT__entries_14_addr) 
           == (0xffffffffffc0ULL & vlSelf->top__DOT__u_dcache__DOT__probe__DOT__entries_15_addr));
    vlSelf->top__DOT__u_dcache__DOT__miss__DOT___dropHit_T_3022 
        = ((0xffffffffffc0ULL & vlSelf->top__DOT__u_dcache__DOT__miss__DOT__entries_15_addr) 
           == (0xffffffffffc0ULL & vlSelf->top__DOT__u_dcache__DOT__probe__DOT__entries_15_addr));
    vlSelf->__VdfgTmp_h974452f7__0 = ((IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT__entries_0_alias) 
                                      == (IData)(vlSelf->top__DOT__u_dcache__DOT__probe__DOT__entries_15_tagAlias));
    vlSelf->__VdfgTmp_hfd825413__0 = ((IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT__entries_1_alias) 
                                      == (IData)(vlSelf->top__DOT__u_dcache__DOT__probe__DOT__entries_15_tagAlias));
    vlSelf->__VdfgTmp_h61efb94e__0 = ((IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT__entries_2_alias) 
                                      == (IData)(vlSelf->top__DOT__u_dcache__DOT__probe__DOT__entries_15_tagAlias));
    vlSelf->__VdfgTmp_ha0f744d9__0 = ((IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT__entries_3_alias) 
                                      == (IData)(vlSelf->top__DOT__u_dcache__DOT__probe__DOT__entries_15_tagAlias));
    vlSelf->__VdfgTmp_h76e24e1f__0 = ((IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT__entries_4_alias) 
                                      == (IData)(vlSelf->top__DOT__u_dcache__DOT__probe__DOT__entries_15_tagAlias));
    vlSelf->__VdfgTmp_h83942ede__0 = ((IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT__entries_5_alias) 
                                      == (IData)(vlSelf->top__DOT__u_dcache__DOT__probe__DOT__entries_15_tagAlias));
    vlSelf->__VdfgTmp_hb499fdec__0 = ((IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT__entries_6_alias) 
                                      == (IData)(vlSelf->top__DOT__u_dcache__DOT__probe__DOT__entries_15_tagAlias));
    vlSelf->__VdfgTmp_h1f892b5d__0 = ((IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT__entries_7_alias) 
                                      == (IData)(vlSelf->top__DOT__u_dcache__DOT__probe__DOT__entries_15_tagAlias));
    vlSelf->__VdfgTmp_h9bf2c789__0 = ((IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT__entries_8_alias) 
                                      == (IData)(vlSelf->top__DOT__u_dcache__DOT__probe__DOT__entries_15_tagAlias));
    vlSelf->__VdfgTmp_h31fe8cb9__0 = ((IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT__entries_9_alias) 
                                      == (IData)(vlSelf->top__DOT__u_dcache__DOT__probe__DOT__entries_15_tagAlias));
    vlSelf->__VdfgTmp_h7ee3f39e__0 = ((IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT__entries_10_alias) 
                                      == (IData)(vlSelf->top__DOT__u_dcache__DOT__probe__DOT__entries_15_tagAlias));
    vlSelf->__VdfgTmp_h1a05d8a2__0 = ((IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT__entries_11_alias) 
                                      == (IData)(vlSelf->top__DOT__u_dcache__DOT__probe__DOT__entries_15_tagAlias));
    vlSelf->__VdfgTmp_hac0d49a5__0 = ((IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT__entries_12_alias) 
                                      == (IData)(vlSelf->top__DOT__u_dcache__DOT__probe__DOT__entries_15_tagAlias));
    vlSelf->__VdfgTmp_h34bd735c__0 = ((IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT__entries_13_alias) 
                                      == (IData)(vlSelf->top__DOT__u_dcache__DOT__probe__DOT__entries_15_tagAlias));
    vlSelf->__VdfgTmp_hb8ca8304__0 = ((IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT__entries_14_alias) 
                                      == (IData)(vlSelf->top__DOT__u_dcache__DOT__probe__DOT__entries_15_tagAlias));
    vlSelf->__VdfgTmp_h458fddf5__0 = ((IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT__entries_15_alias) 
                                      == (IData)(vlSelf->top__DOT__u_dcache__DOT__probe__DOT__entries_15_tagAlias));
    vlSelf->top__DOT__u_dcache__DOT__miss__DOT___cmoBlocked_T_73 
        = (((IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT__entries_0_busy) 
            & ((0xffffffffffc0ULL & vlSelf->top__DOT__u_dcache__DOT__miss__DOT__entries_0_addr) 
               == vlSelf->top__DOT__u_dcache__DOT__miss__DOT__cmoLine)) 
           | (((IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT__entries_1_busy) 
               & ((0xffffffffffc0ULL & vlSelf->top__DOT__u_dcache__DOT__miss__DOT__entries_1_addr) 
                  == vlSelf->top__DOT__u_dcache__DOT__miss__DOT__cmoLine)) 
              | (((IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT__entries_2_busy) 
                  & ((0xffffffffffc0ULL & vlSelf->top__DOT__u_dcache__DOT__miss__DOT__entries_2_addr) 
                     == vlSelf->top__DOT__u_dcache__DOT__miss__DOT__cmoLine)) 
                 | (((IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT__entries_3_busy) 
                     & ((0xffffffffffc0ULL & vlSelf->top__DOT__u_dcache__DOT__miss__DOT__entries_3_addr) 
                        == vlSelf->top__DOT__u_dcache__DOT__miss__DOT__cmoLine)) 
                    | (((IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT__entries_4_busy) 
                        & ((0xffffffffffc0ULL & vlSelf->top__DOT__u_dcache__DOT__miss__DOT__entries_4_addr) 
                           == vlSelf->top__DOT__u_dcache__DOT__miss__DOT__cmoLine)) 
                       | (((IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT__entries_5_busy) 
                           & ((0xffffffffffc0ULL & vlSelf->top__DOT__u_dcache__DOT__miss__DOT__entries_5_addr) 
                              == vlSelf->top__DOT__u_dcache__DOT__miss__DOT__cmoLine)) 
                          | (((IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT__entries_6_busy) 
                              & ((0xffffffffffc0ULL 
                                  & vlSelf->top__DOT__u_dcache__DOT__miss__DOT__entries_6_addr) 
                                 == vlSelf->top__DOT__u_dcache__DOT__miss__DOT__cmoLine)) 
                             | (((IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT__entries_7_busy) 
                                 & ((0xffffffffffc0ULL 
                                     & vlSelf->top__DOT__u_dcache__DOT__miss__DOT__entries_7_addr) 
                                    == vlSelf->top__DOT__u_dcache__DOT__miss__DOT__cmoLine)) 
                                | (((IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT__entries_8_busy) 
                                    & ((0xffffffffffc0ULL 
                                        & vlSelf->top__DOT__u_dcache__DOT__miss__DOT__entries_8_addr) 
                                       == vlSelf->top__DOT__u_dcache__DOT__miss__DOT__cmoLine)) 
                                   | (((IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT__entries_9_busy) 
                                       & ((0xffffffffffc0ULL 
                                           & vlSelf->top__DOT__u_dcache__DOT__miss__DOT__entries_9_addr) 
                                          == vlSelf->top__DOT__u_dcache__DOT__miss__DOT__cmoLine)) 
                                      | ((IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT__entries_10_busy) 
                                         & ((0xffffffffffc0ULL 
                                             & vlSelf->top__DOT__u_dcache__DOT__miss__DOT__entries_10_addr) 
                                            == vlSelf->top__DOT__u_dcache__DOT__miss__DOT__cmoLine))))))))))));
    vlSelf->top__DOT__u_dcache__DOT__miss__DOT___dupBeat_T 
        = ((IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT__entries_0_beatValid) 
           & ((IData)(1U) << (IData)(vlSelf->top__DOT__u_l2__DOT__dat_half)));
    vlSelf->top__DOT__u_dcache__DOT__miss__DOT___dupBeat_T_1 
        = ((IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT__entries_1_beatValid) 
           & ((IData)(1U) << (IData)(vlSelf->top__DOT__u_l2__DOT__dat_half)));
    vlSelf->top__DOT__u_dcache__DOT__miss__DOT___dupBeat_T_2 
        = ((IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT__entries_2_beatValid) 
           & ((IData)(1U) << (IData)(vlSelf->top__DOT__u_l2__DOT__dat_half)));
    vlSelf->top__DOT__u_dcache__DOT__miss__DOT___dupBeat_T_3 
        = ((IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT__entries_3_beatValid) 
           & ((IData)(1U) << (IData)(vlSelf->top__DOT__u_l2__DOT__dat_half)));
    vlSelf->top__DOT__u_dcache__DOT__miss__DOT___dupBeat_T_4 
        = ((IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT__entries_4_beatValid) 
           & ((IData)(1U) << (IData)(vlSelf->top__DOT__u_l2__DOT__dat_half)));
    vlSelf->top__DOT__u_dcache__DOT__miss__DOT___dupBeat_T_5 
        = ((IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT__entries_5_beatValid) 
           & ((IData)(1U) << (IData)(vlSelf->top__DOT__u_l2__DOT__dat_half)));
    vlSelf->top__DOT__u_dcache__DOT__data__DOT__dataBank_7_io_r_data_2 
        = vlSelf->top__DOT__u_dcache__DOT__data__DOT__dataBank_7__DOT__mem_2
        [vlSelf->top__DOT__u_dcache__DOT__data__DOT__dataBank_7__DOT__mem_2_MPORT_addr_pipe_0];
    vlSelf->top__DOT__u_dcache__DOT__data__DOT__dataBank_0_io_r_data_2 
        = vlSelf->top__DOT__u_dcache__DOT__data__DOT__dataBank_0__DOT__mem_2
        [vlSelf->top__DOT__u_dcache__DOT__data__DOT__dataBank_0__DOT__mem_2_MPORT_addr_pipe_0];
    vlSelf->top__DOT__u_dcache__DOT__data__DOT__dataBank_1_io_r_data_2 
        = vlSelf->top__DOT__u_dcache__DOT__data__DOT__dataBank_1__DOT__mem_2
        [vlSelf->top__DOT__u_dcache__DOT__data__DOT__dataBank_1__DOT__mem_2_MPORT_addr_pipe_0];
    vlSelf->top__DOT__u_dcache__DOT__data__DOT__dataBank_2_io_r_data_2 
        = vlSelf->top__DOT__u_dcache__DOT__data__DOT__dataBank_2__DOT__mem_2
        [vlSelf->top__DOT__u_dcache__DOT__data__DOT__dataBank_2__DOT__mem_2_MPORT_addr_pipe_0];
    vlSelf->top__DOT__u_dcache__DOT__data__DOT__dataBank_3_io_r_data_2 
        = vlSelf->top__DOT__u_dcache__DOT__data__DOT__dataBank_3__DOT__mem_2
        [vlSelf->top__DOT__u_dcache__DOT__data__DOT__dataBank_3__DOT__mem_2_MPORT_addr_pipe_0];
    vlSelf->top__DOT__u_dcache__DOT__data__DOT__dataBank_4_io_r_data_2 
        = vlSelf->top__DOT__u_dcache__DOT__data__DOT__dataBank_4__DOT__mem_2
        [vlSelf->top__DOT__u_dcache__DOT__data__DOT__dataBank_4__DOT__mem_2_MPORT_addr_pipe_0];
    vlSelf->top__DOT__u_dcache__DOT__data__DOT__dataBank_5_io_r_data_2 
        = vlSelf->top__DOT__u_dcache__DOT__data__DOT__dataBank_5__DOT__mem_2
        [vlSelf->top__DOT__u_dcache__DOT__data__DOT__dataBank_5__DOT__mem_2_MPORT_addr_pipe_0];
    vlSelf->top__DOT__u_dcache__DOT__data__DOT__dataBank_6_io_r_data_2 
        = vlSelf->top__DOT__u_dcache__DOT__data__DOT__dataBank_6__DOT__mem_2
        [vlSelf->top__DOT__u_dcache__DOT__data__DOT__dataBank_6__DOT__mem_2_MPORT_addr_pipe_0];
    top__DOT__u_dcache__DOT__wb__DOT___io_block_3_T_81 
        = (((IData)(vlSelf->top__DOT__u_dcache__DOT__wb__DOT__entries_0_busy) 
            & ((0xffffffffffc0ULL & vlSelf->top__DOT__u_dcache__DOT__wb__DOT__entries_0_addr) 
               == (0xffffffffffc0ULL & vlSelf->top__DOT__u_dcache__DOT__miss__DOT__cmoLine))) 
           | (((IData)(vlSelf->top__DOT__u_dcache__DOT__wb__DOT__entries_1_busy) 
               & ((0xffffffffffc0ULL & vlSelf->top__DOT__u_dcache__DOT__wb__DOT__entries_1_addr) 
                  == (0xffffffffffc0ULL & vlSelf->top__DOT__u_dcache__DOT__miss__DOT__cmoLine))) 
              | (((IData)(vlSelf->top__DOT__u_dcache__DOT__wb__DOT__entries_2_busy) 
                  & ((0xffffffffffc0ULL & vlSelf->top__DOT__u_dcache__DOT__wb__DOT__entries_2_addr) 
                     == (0xffffffffffc0ULL & vlSelf->top__DOT__u_dcache__DOT__miss__DOT__cmoLine))) 
                 | (((IData)(vlSelf->top__DOT__u_dcache__DOT__wb__DOT__entries_3_busy) 
                     & ((0xffffffffffc0ULL & vlSelf->top__DOT__u_dcache__DOT__wb__DOT__entries_3_addr) 
                        == (0xffffffffffc0ULL & vlSelf->top__DOT__u_dcache__DOT__miss__DOT__cmoLine))) 
                    | (((IData)(vlSelf->top__DOT__u_dcache__DOT__wb__DOT__entries_4_busy) 
                        & ((0xffffffffffc0ULL & vlSelf->top__DOT__u_dcache__DOT__wb__DOT__entries_4_addr) 
                           == (0xffffffffffc0ULL & vlSelf->top__DOT__u_dcache__DOT__miss__DOT__cmoLine))) 
                       | (((IData)(vlSelf->top__DOT__u_dcache__DOT__wb__DOT__entries_5_busy) 
                           & ((0xffffffffffc0ULL & vlSelf->top__DOT__u_dcache__DOT__wb__DOT__entries_5_addr) 
                              == (0xffffffffffc0ULL 
                                  & vlSelf->top__DOT__u_dcache__DOT__miss__DOT__cmoLine))) 
                          | (((IData)(vlSelf->top__DOT__u_dcache__DOT__wb__DOT__entries_6_busy) 
                              & ((0xffffffffffc0ULL 
                                  & vlSelf->top__DOT__u_dcache__DOT__wb__DOT__entries_6_addr) 
                                 == (0xffffffffffc0ULL 
                                     & vlSelf->top__DOT__u_dcache__DOT__miss__DOT__cmoLine))) 
                             | (((IData)(vlSelf->top__DOT__u_dcache__DOT__wb__DOT__entries_7_busy) 
                                 & ((0xffffffffffc0ULL 
                                     & vlSelf->top__DOT__u_dcache__DOT__wb__DOT__entries_7_addr) 
                                    == (0xffffffffffc0ULL 
                                        & vlSelf->top__DOT__u_dcache__DOT__miss__DOT__cmoLine))) 
                                | (((IData)(vlSelf->top__DOT__u_dcache__DOT__wb__DOT__entries_8_busy) 
                                    & ((0xffffffffffc0ULL 
                                        & vlSelf->top__DOT__u_dcache__DOT__wb__DOT__entries_8_addr) 
                                       == (0xffffffffffc0ULL 
                                           & vlSelf->top__DOT__u_dcache__DOT__miss__DOT__cmoLine))) 
                                   | (((IData)(vlSelf->top__DOT__u_dcache__DOT__wb__DOT__entries_9_busy) 
                                       & ((0xffffffffffc0ULL 
                                           & vlSelf->top__DOT__u_dcache__DOT__wb__DOT__entries_9_addr) 
                                          == (0xffffffffffc0ULL 
                                              & vlSelf->top__DOT__u_dcache__DOT__miss__DOT__cmoLine))) 
                                      | ((IData)(vlSelf->top__DOT__u_dcache__DOT__wb__DOT__entries_10_busy) 
                                         & ((0xffffffffffc0ULL 
                                             & vlSelf->top__DOT__u_dcache__DOT__wb__DOT__entries_10_addr) 
                                            == (0xffffffffffc0ULL 
                                                & vlSelf->top__DOT__u_dcache__DOT__miss__DOT__cmoLine)))))))))))));
    vlSelf->top__DOT__u_dcache__DOT__pipe__DOT__amoalu__DOT__logic_xor 
        = ((9U == (IData)(vlSelf->top__DOT__u_dcache__DOT__pipe__DOT__s3_hold_cmd)) 
           | (0xaU == (IData)(vlSelf->top__DOT__u_dcache__DOT__pipe__DOT__s3_hold_cmd)));
    vlSelf->top__DOT__u_dcache__DOT__data__DOT__dataBank_7_io_r_data_0 
        = vlSelf->top__DOT__u_dcache__DOT__data__DOT__dataBank_7__DOT__mem_0
        [vlSelf->top__DOT__u_dcache__DOT__data__DOT__dataBank_7__DOT__mem_0_MPORT_addr_pipe_0];
    vlSelf->top__DOT__u_dcache__DOT__data__DOT__dataBank_7_io_r_data_1 
        = vlSelf->top__DOT__u_dcache__DOT__data__DOT__dataBank_7__DOT__mem_1
        [vlSelf->top__DOT__u_dcache__DOT__data__DOT__dataBank_7__DOT__mem_1_MPORT_addr_pipe_0];
    vlSelf->top__DOT__u_dcache__DOT__data__DOT__dataBank_0_io_r_data_0 
        = vlSelf->top__DOT__u_dcache__DOT__data__DOT__dataBank_0__DOT__mem_0
        [vlSelf->top__DOT__u_dcache__DOT__data__DOT__dataBank_0__DOT__mem_0_MPORT_addr_pipe_0];
    vlSelf->top__DOT__u_dcache__DOT__data__DOT__dataBank_0_io_r_data_1 
        = vlSelf->top__DOT__u_dcache__DOT__data__DOT__dataBank_0__DOT__mem_1
        [vlSelf->top__DOT__u_dcache__DOT__data__DOT__dataBank_0__DOT__mem_1_MPORT_addr_pipe_0];
    vlSelf->top__DOT__u_dcache__DOT__data__DOT__dataBank_1_io_r_data_0 
        = vlSelf->top__DOT__u_dcache__DOT__data__DOT__dataBank_1__DOT__mem_0
        [vlSelf->top__DOT__u_dcache__DOT__data__DOT__dataBank_1__DOT__mem_0_MPORT_addr_pipe_0];
    vlSelf->top__DOT__u_dcache__DOT__data__DOT__dataBank_1_io_r_data_1 
        = vlSelf->top__DOT__u_dcache__DOT__data__DOT__dataBank_1__DOT__mem_1
        [vlSelf->top__DOT__u_dcache__DOT__data__DOT__dataBank_1__DOT__mem_1_MPORT_addr_pipe_0];
    vlSelf->top__DOT__u_dcache__DOT__data__DOT__dataBank_2_io_r_data_0 
        = vlSelf->top__DOT__u_dcache__DOT__data__DOT__dataBank_2__DOT__mem_0
        [vlSelf->top__DOT__u_dcache__DOT__data__DOT__dataBank_2__DOT__mem_0_MPORT_addr_pipe_0];
    vlSelf->top__DOT__u_dcache__DOT__data__DOT__dataBank_2_io_r_data_1 
        = vlSelf->top__DOT__u_dcache__DOT__data__DOT__dataBank_2__DOT__mem_1
        [vlSelf->top__DOT__u_dcache__DOT__data__DOT__dataBank_2__DOT__mem_1_MPORT_addr_pipe_0];
    vlSelf->top__DOT__u_dcache__DOT__data__DOT__dataBank_3_io_r_data_0 
        = vlSelf->top__DOT__u_dcache__DOT__data__DOT__dataBank_3__DOT__mem_0
        [vlSelf->top__DOT__u_dcache__DOT__data__DOT__dataBank_3__DOT__mem_0_MPORT_addr_pipe_0];
    vlSelf->top__DOT__u_dcache__DOT__data__DOT__dataBank_3_io_r_data_1 
        = vlSelf->top__DOT__u_dcache__DOT__data__DOT__dataBank_3__DOT__mem_1
        [vlSelf->top__DOT__u_dcache__DOT__data__DOT__dataBank_3__DOT__mem_1_MPORT_addr_pipe_0];
    vlSelf->top__DOT__u_dcache__DOT__data__DOT__dataBank_4_io_r_data_0 
        = vlSelf->top__DOT__u_dcache__DOT__data__DOT__dataBank_4__DOT__mem_0
        [vlSelf->top__DOT__u_dcache__DOT__data__DOT__dataBank_4__DOT__mem_0_MPORT_addr_pipe_0];
    vlSelf->top__DOT__u_dcache__DOT__data__DOT__dataBank_4_io_r_data_1 
        = vlSelf->top__DOT__u_dcache__DOT__data__DOT__dataBank_4__DOT__mem_1
        [vlSelf->top__DOT__u_dcache__DOT__data__DOT__dataBank_4__DOT__mem_1_MPORT_addr_pipe_0];
    vlSelf->top__DOT__u_dcache__DOT__data__DOT__dataBank_5_io_r_data_0 
        = vlSelf->top__DOT__u_dcache__DOT__data__DOT__dataBank_5__DOT__mem_0
        [vlSelf->top__DOT__u_dcache__DOT__data__DOT__dataBank_5__DOT__mem_0_MPORT_addr_pipe_0];
    vlSelf->top__DOT__u_dcache__DOT__data__DOT__dataBank_5_io_r_data_1 
        = vlSelf->top__DOT__u_dcache__DOT__data__DOT__dataBank_5__DOT__mem_1
        [vlSelf->top__DOT__u_dcache__DOT__data__DOT__dataBank_5__DOT__mem_1_MPORT_addr_pipe_0];
    vlSelf->top__DOT__u_dcache__DOT__data__DOT__dataBank_6_io_r_data_0 
        = vlSelf->top__DOT__u_dcache__DOT__data__DOT__dataBank_6__DOT__mem_0
        [vlSelf->top__DOT__u_dcache__DOT__data__DOT__dataBank_6__DOT__mem_0_MPORT_addr_pipe_0];
    vlSelf->top__DOT__u_dcache__DOT__data__DOT__dataBank_6_io_r_data_1 
        = vlSelf->top__DOT__u_dcache__DOT__data__DOT__dataBank_6__DOT__mem_1
        [vlSelf->top__DOT__u_dcache__DOT__data__DOT__dataBank_6__DOT__mem_1_MPORT_addr_pipe_0];
    vlSelf->top__DOT__u_dcache__DOT__miss__DOT___dropHit_T_7 
        = ((0xffffffffffc0ULL & vlSelf->top__DOT__u_dcache__DOT__miss__DOT__entries_0_addr) 
           == (0xffffffffffc0ULL & vlSelf->top__DOT__u_dcache__DOT__probe__DOT__entries_0_addr));
    vlSelf->top__DOT__u_dcache__DOT__miss__DOT___dropHit_T_18 
        = ((0xffffffffffc0ULL & vlSelf->top__DOT__u_dcache__DOT__miss__DOT__entries_0_addr) 
           == (0xffffffffffc0ULL & vlSelf->top__DOT__u_dcache__DOT__probe__DOT__entries_1_addr));
    vlSelf->top__DOT__u_dcache__DOT__miss__DOT___dropHit_T_197 
        = ((0xffffffffffc0ULL & vlSelf->top__DOT__u_dcache__DOT__miss__DOT__entries_1_addr) 
           == (0xffffffffffc0ULL & vlSelf->top__DOT__u_dcache__DOT__probe__DOT__entries_0_addr));
    vlSelf->top__DOT__u_dcache__DOT__miss__DOT___dropHit_T_208 
        = ((0xffffffffffc0ULL & vlSelf->top__DOT__u_dcache__DOT__miss__DOT__entries_1_addr) 
           == (0xffffffffffc0ULL & vlSelf->top__DOT__u_dcache__DOT__probe__DOT__entries_1_addr));
    vlSelf->top__DOT__u_dcache__DOT__miss__DOT___dropHit_T_387 
        = ((0xffffffffffc0ULL & vlSelf->top__DOT__u_dcache__DOT__miss__DOT__entries_2_addr) 
           == (0xffffffffffc0ULL & vlSelf->top__DOT__u_dcache__DOT__probe__DOT__entries_0_addr));
    vlSelf->top__DOT__u_dcache__DOT__miss__DOT___dropHit_T_398 
        = ((0xffffffffffc0ULL & vlSelf->top__DOT__u_dcache__DOT__miss__DOT__entries_2_addr) 
           == (0xffffffffffc0ULL & vlSelf->top__DOT__u_dcache__DOT__probe__DOT__entries_1_addr));
    vlSelf->top__DOT__u_dcache__DOT__miss__DOT___dropHit_T_577 
        = ((0xffffffffffc0ULL & vlSelf->top__DOT__u_dcache__DOT__miss__DOT__entries_3_addr) 
           == (0xffffffffffc0ULL & vlSelf->top__DOT__u_dcache__DOT__probe__DOT__entries_0_addr));
    vlSelf->top__DOT__u_dcache__DOT__miss__DOT___dropHit_T_588 
        = ((0xffffffffffc0ULL & vlSelf->top__DOT__u_dcache__DOT__miss__DOT__entries_3_addr) 
           == (0xffffffffffc0ULL & vlSelf->top__DOT__u_dcache__DOT__probe__DOT__entries_1_addr));
    vlSelf->top__DOT__u_dcache__DOT__miss__DOT___dropHit_T_767 
        = ((0xffffffffffc0ULL & vlSelf->top__DOT__u_dcache__DOT__miss__DOT__entries_4_addr) 
           == (0xffffffffffc0ULL & vlSelf->top__DOT__u_dcache__DOT__probe__DOT__entries_0_addr));
    vlSelf->top__DOT__u_dcache__DOT__miss__DOT___dropHit_T_778 
        = ((0xffffffffffc0ULL & vlSelf->top__DOT__u_dcache__DOT__miss__DOT__entries_4_addr) 
           == (0xffffffffffc0ULL & vlSelf->top__DOT__u_dcache__DOT__probe__DOT__entries_1_addr));
    vlSelf->top__DOT__u_dcache__DOT__miss__DOT___dropHit_T_957 
        = ((0xffffffffffc0ULL & vlSelf->top__DOT__u_dcache__DOT__miss__DOT__entries_5_addr) 
           == (0xffffffffffc0ULL & vlSelf->top__DOT__u_dcache__DOT__probe__DOT__entries_0_addr));
    vlSelf->top__DOT__u_dcache__DOT__miss__DOT___dropHit_T_968 
        = ((0xffffffffffc0ULL & vlSelf->top__DOT__u_dcache__DOT__miss__DOT__entries_5_addr) 
           == (0xffffffffffc0ULL & vlSelf->top__DOT__u_dcache__DOT__probe__DOT__entries_1_addr));
    vlSelf->top__DOT__u_dcache__DOT__miss__DOT___dropHit_T_1147 
        = ((0xffffffffffc0ULL & vlSelf->top__DOT__u_dcache__DOT__miss__DOT__entries_6_addr) 
           == (0xffffffffffc0ULL & vlSelf->top__DOT__u_dcache__DOT__probe__DOT__entries_0_addr));
    vlSelf->top__DOT__u_dcache__DOT__miss__DOT___dropHit_T_1158 
        = ((0xffffffffffc0ULL & vlSelf->top__DOT__u_dcache__DOT__miss__DOT__entries_6_addr) 
           == (0xffffffffffc0ULL & vlSelf->top__DOT__u_dcache__DOT__probe__DOT__entries_1_addr));
    vlSelf->top__DOT__u_dcache__DOT__miss__DOT___dropHit_T_1337 
        = ((0xffffffffffc0ULL & vlSelf->top__DOT__u_dcache__DOT__miss__DOT__entries_7_addr) 
           == (0xffffffffffc0ULL & vlSelf->top__DOT__u_dcache__DOT__probe__DOT__entries_0_addr));
    vlSelf->top__DOT__u_dcache__DOT__miss__DOT___dropHit_T_1348 
        = ((0xffffffffffc0ULL & vlSelf->top__DOT__u_dcache__DOT__miss__DOT__entries_7_addr) 
           == (0xffffffffffc0ULL & vlSelf->top__DOT__u_dcache__DOT__probe__DOT__entries_1_addr));
    vlSelf->top__DOT__u_dcache__DOT__miss__DOT___dropHit_T_1527 
        = ((0xffffffffffc0ULL & vlSelf->top__DOT__u_dcache__DOT__miss__DOT__entries_8_addr) 
           == (0xffffffffffc0ULL & vlSelf->top__DOT__u_dcache__DOT__probe__DOT__entries_0_addr));
    vlSelf->top__DOT__u_dcache__DOT__miss__DOT___dropHit_T_1538 
        = ((0xffffffffffc0ULL & vlSelf->top__DOT__u_dcache__DOT__miss__DOT__entries_8_addr) 
           == (0xffffffffffc0ULL & vlSelf->top__DOT__u_dcache__DOT__probe__DOT__entries_1_addr));
    vlSelf->top__DOT__u_dcache__DOT__miss__DOT___dropHit_T_1717 
        = ((0xffffffffffc0ULL & vlSelf->top__DOT__u_dcache__DOT__miss__DOT__entries_9_addr) 
           == (0xffffffffffc0ULL & vlSelf->top__DOT__u_dcache__DOT__probe__DOT__entries_0_addr));
    vlSelf->top__DOT__u_dcache__DOT__miss__DOT___dropHit_T_1728 
        = ((0xffffffffffc0ULL & vlSelf->top__DOT__u_dcache__DOT__miss__DOT__entries_9_addr) 
           == (0xffffffffffc0ULL & vlSelf->top__DOT__u_dcache__DOT__probe__DOT__entries_1_addr));
    vlSelf->top__DOT__u_dcache__DOT__miss__DOT___dropHit_T_1907 
        = ((0xffffffffffc0ULL & vlSelf->top__DOT__u_dcache__DOT__miss__DOT__entries_10_addr) 
           == (0xffffffffffc0ULL & vlSelf->top__DOT__u_dcache__DOT__probe__DOT__entries_0_addr));
    vlSelf->top__DOT__u_dcache__DOT__miss__DOT___dropHit_T_1918 
        = ((0xffffffffffc0ULL & vlSelf->top__DOT__u_dcache__DOT__miss__DOT__entries_10_addr) 
           == (0xffffffffffc0ULL & vlSelf->top__DOT__u_dcache__DOT__probe__DOT__entries_1_addr));
    vlSelf->top__DOT__u_dcache__DOT__miss__DOT___dropHit_T_2097 
        = ((0xffffffffffc0ULL & vlSelf->top__DOT__u_dcache__DOT__miss__DOT__entries_11_addr) 
           == (0xffffffffffc0ULL & vlSelf->top__DOT__u_dcache__DOT__probe__DOT__entries_0_addr));
    vlSelf->top__DOT__u_dcache__DOT__miss__DOT___dropHit_T_2108 
        = ((0xffffffffffc0ULL & vlSelf->top__DOT__u_dcache__DOT__miss__DOT__entries_11_addr) 
           == (0xffffffffffc0ULL & vlSelf->top__DOT__u_dcache__DOT__probe__DOT__entries_1_addr));
    vlSelf->top__DOT__u_dcache__DOT__miss__DOT___dropHit_T_2287 
        = ((0xffffffffffc0ULL & vlSelf->top__DOT__u_dcache__DOT__miss__DOT__entries_12_addr) 
           == (0xffffffffffc0ULL & vlSelf->top__DOT__u_dcache__DOT__probe__DOT__entries_0_addr));
    vlSelf->top__DOT__u_dcache__DOT__miss__DOT___dropHit_T_2298 
        = ((0xffffffffffc0ULL & vlSelf->top__DOT__u_dcache__DOT__miss__DOT__entries_12_addr) 
           == (0xffffffffffc0ULL & vlSelf->top__DOT__u_dcache__DOT__probe__DOT__entries_1_addr));
    vlSelf->top__DOT__u_dcache__DOT__miss__DOT___dropHit_T_2477 
        = ((0xffffffffffc0ULL & vlSelf->top__DOT__u_dcache__DOT__miss__DOT__entries_13_addr) 
           == (0xffffffffffc0ULL & vlSelf->top__DOT__u_dcache__DOT__probe__DOT__entries_0_addr));
    vlSelf->top__DOT__u_dcache__DOT__miss__DOT___dropHit_T_2488 
        = ((0xffffffffffc0ULL & vlSelf->top__DOT__u_dcache__DOT__miss__DOT__entries_13_addr) 
           == (0xffffffffffc0ULL & vlSelf->top__DOT__u_dcache__DOT__probe__DOT__entries_1_addr));
    vlSelf->top__DOT__u_dcache__DOT__miss__DOT___dropHit_T_2667 
        = ((0xffffffffffc0ULL & vlSelf->top__DOT__u_dcache__DOT__miss__DOT__entries_14_addr) 
           == (0xffffffffffc0ULL & vlSelf->top__DOT__u_dcache__DOT__probe__DOT__entries_0_addr));
    vlSelf->top__DOT__u_dcache__DOT__miss__DOT___dropHit_T_2678 
        = ((0xffffffffffc0ULL & vlSelf->top__DOT__u_dcache__DOT__miss__DOT__entries_14_addr) 
           == (0xffffffffffc0ULL & vlSelf->top__DOT__u_dcache__DOT__probe__DOT__entries_1_addr));
    vlSelf->top__DOT__u_dcache__DOT__miss__DOT___dropHit_T_2857 
        = ((0xffffffffffc0ULL & vlSelf->top__DOT__u_dcache__DOT__miss__DOT__entries_15_addr) 
           == (0xffffffffffc0ULL & vlSelf->top__DOT__u_dcache__DOT__probe__DOT__entries_0_addr));
    vlSelf->top__DOT__u_dcache__DOT__miss__DOT___dropHit_T_2868 
        = ((0xffffffffffc0ULL & vlSelf->top__DOT__u_dcache__DOT__miss__DOT__entries_15_addr) 
           == (0xffffffffffc0ULL & vlSelf->top__DOT__u_dcache__DOT__probe__DOT__entries_1_addr));
    vlSelf->__VdfgTmp_hf175f738__0 = ((IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT__entries_0_alias) 
                                      == (IData)(vlSelf->top__DOT__u_dcache__DOT__probe__DOT__entries_0_tagAlias));
    vlSelf->__VdfgTmp_h197b9f47__0 = ((IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT__entries_0_alias) 
                                      == (IData)(vlSelf->top__DOT__u_dcache__DOT__probe__DOT__entries_1_tagAlias));
    vlSelf->__VdfgTmp_h539131e2__0 = ((IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT__entries_1_alias) 
                                      == (IData)(vlSelf->top__DOT__u_dcache__DOT__probe__DOT__entries_0_tagAlias));
    vlSelf->__VdfgTmp_h6c6719a3__0 = ((IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT__entries_1_alias) 
                                      == (IData)(vlSelf->top__DOT__u_dcache__DOT__probe__DOT__entries_1_tagAlias));
    vlSelf->__VdfgTmp_h87fed51d__0 = ((IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT__entries_2_alias) 
                                      == (IData)(vlSelf->top__DOT__u_dcache__DOT__probe__DOT__entries_0_tagAlias));
    vlSelf->__VdfgTmp_hef8cfcde__0 = ((IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT__entries_2_alias) 
                                      == (IData)(vlSelf->top__DOT__u_dcache__DOT__probe__DOT__entries_1_tagAlias));
    vlSelf->__VdfgTmp_h7ae6d90e__0 = ((IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT__entries_3_alias) 
                                      == (IData)(vlSelf->top__DOT__u_dcache__DOT__probe__DOT__entries_0_tagAlias));
    vlSelf->__VdfgTmp_h12d40149__0 = ((IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT__entries_3_alias) 
                                      == (IData)(vlSelf->top__DOT__u_dcache__DOT__probe__DOT__entries_1_tagAlias));
    vlSelf->__VdfgTmp_h0cf5f5e0__0 = ((IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT__entries_4_alias) 
                                      == (IData)(vlSelf->top__DOT__u_dcache__DOT__probe__DOT__entries_0_tagAlias));
    vlSelf->__VdfgTmp_he4c70daf__0 = ((IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT__entries_4_alias) 
                                      == (IData)(vlSelf->top__DOT__u_dcache__DOT__probe__DOT__entries_1_tagAlias));
    vlSelf->__VdfgTmp_h698792ef__0 = ((IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT__entries_5_alias) 
                                      == (IData)(vlSelf->top__DOT__u_dcache__DOT__probe__DOT__entries_0_tagAlias));
    vlSelf->__VdfgTmp_h70716aae__0 = ((IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT__entries_5_alias) 
                                      == (IData)(vlSelf->top__DOT__u_dcache__DOT__probe__DOT__entries_1_tagAlias));
    vlSelf->__VdfgTmp_h528b59bf__0 = ((IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT__entries_6_alias) 
                                      == (IData)(vlSelf->top__DOT__u_dcache__DOT__probe__DOT__entries_0_tagAlias));
    vlSelf->__VdfgTmp_h2abab27c__0 = ((IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT__entries_6_alias) 
                                      == (IData)(vlSelf->top__DOT__u_dcache__DOT__probe__DOT__entries_1_tagAlias));
    vlSelf->__VdfgTmp_hf5f7cf22__0 = ((IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT__entries_7_alias) 
                                      == (IData)(vlSelf->top__DOT__u_dcache__DOT__probe__DOT__entries_0_tagAlias));
    vlSelf->__VdfgTmp_h8de5f4ed__0 = ((IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT__entries_7_alias) 
                                      == (IData)(vlSelf->top__DOT__u_dcache__DOT__probe__DOT__entries_1_tagAlias));
    vlSelf->__VdfgTmp_h3d01a378__0 = ((IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT__entries_8_alias) 
                                      == (IData)(vlSelf->top__DOT__u_dcache__DOT__probe__DOT__entries_0_tagAlias));
    vlSelf->__VdfgTmp_h151ffb39__0 = ((IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT__entries_8_alias) 
                                      == (IData)(vlSelf->top__DOT__u_dcache__DOT__probe__DOT__entries_1_tagAlias));
    vlSelf->__VdfgTmp_h9ff128e8__0 = ((IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT__entries_9_alias) 
                                      == (IData)(vlSelf->top__DOT__u_dcache__DOT__probe__DOT__entries_0_tagAlias));
    vlSelf->__VdfgTmp_h87e3c029__0 = ((IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT__entries_9_alias) 
                                      == (IData)(vlSelf->top__DOT__u_dcache__DOT__probe__DOT__entries_1_tagAlias));
    vlSelf->__VdfgTmp_ha4d2574f__0 = ((IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT__entries_10_alias) 
                                      == (IData)(vlSelf->top__DOT__u_dcache__DOT__probe__DOT__entries_0_tagAlias));
    vlSelf->__VdfgTmp_h8cc0bf0e__0 = ((IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT__entries_10_alias) 
                                      == (IData)(vlSelf->top__DOT__u_dcache__DOT__probe__DOT__entries_1_tagAlias));
    vlSelf->__VdfgTmp_hc4777cd5__0 = ((IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT__entries_11_alias) 
                                      == (IData)(vlSelf->top__DOT__u_dcache__DOT__probe__DOT__entries_0_tagAlias));
    vlSelf->__VdfgTmp_hac668512__0 = ((IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT__entries_11_alias) 
                                      == (IData)(vlSelf->top__DOT__u_dcache__DOT__probe__DOT__entries_1_tagAlias));
    vlSelf->__VdfgTmp_hc63bb594__0 = ((IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT__entries_12_alias) 
                                      == (IData)(vlSelf->top__DOT__u_dcache__DOT__probe__DOT__entries_0_tagAlias));
    vlSelf->__VdfgTmp_hde298a55__0 = ((IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT__entries_12_alias) 
                                      == (IData)(vlSelf->top__DOT__u_dcache__DOT__probe__DOT__entries_1_tagAlias));
    vlSelf->__VdfgTmp_h8b4bcf0d__0 = ((IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT__entries_13_alias) 
                                      == (IData)(vlSelf->top__DOT__u_dcache__DOT__probe__DOT__entries_0_tagAlias));
    vlSelf->__VdfgTmp_ha359b4cc__0 = ((IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT__entries_13_alias) 
                                      == (IData)(vlSelf->top__DOT__u_dcache__DOT__probe__DOT__entries_1_tagAlias));
    vlSelf->__VdfgTmp_h56d82755__0 = ((IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT__entries_14_alias) 
                                      == (IData)(vlSelf->top__DOT__u_dcache__DOT__probe__DOT__entries_0_tagAlias));
    vlSelf->__VdfgTmp_h2ee9df94__0 = ((IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT__entries_14_alias) 
                                      == (IData)(vlSelf->top__DOT__u_dcache__DOT__probe__DOT__entries_1_tagAlias));
    vlSelf->__VdfgTmp_hac7e3a3a__0 = ((IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT__entries_15_alias) 
                                      == (IData)(vlSelf->top__DOT__u_dcache__DOT__probe__DOT__entries_0_tagAlias));
    vlSelf->__VdfgTmp_hd46ce245__0 = ((IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT__entries_15_alias) 
                                      == (IData)(vlSelf->top__DOT__u_dcache__DOT__probe__DOT__entries_1_tagAlias));
    vlSelf->top__DOT__u_dcache__DOT__miss__DOT___dropHit_T_29 
        = ((0xffffffffffc0ULL & vlSelf->top__DOT__u_dcache__DOT__miss__DOT__entries_0_addr) 
           == (0xffffffffffc0ULL & vlSelf->top__DOT__u_dcache__DOT__probe__DOT__entries_2_addr));
    vlSelf->top__DOT__u_dcache__DOT__miss__DOT___dropHit_T_40 
        = ((0xffffffffffc0ULL & vlSelf->top__DOT__u_dcache__DOT__miss__DOT__entries_0_addr) 
           == (0xffffffffffc0ULL & vlSelf->top__DOT__u_dcache__DOT__probe__DOT__entries_3_addr));
    vlSelf->top__DOT__u_dcache__DOT__miss__DOT___dropHit_T_51 
        = ((0xffffffffffc0ULL & vlSelf->top__DOT__u_dcache__DOT__miss__DOT__entries_0_addr) 
           == (0xffffffffffc0ULL & vlSelf->top__DOT__u_dcache__DOT__probe__DOT__entries_4_addr));
    vlSelf->top__DOT__u_dcache__DOT__miss__DOT___dropHit_T_62 
        = ((0xffffffffffc0ULL & vlSelf->top__DOT__u_dcache__DOT__miss__DOT__entries_0_addr) 
           == (0xffffffffffc0ULL & vlSelf->top__DOT__u_dcache__DOT__probe__DOT__entries_5_addr));
    vlSelf->top__DOT__u_dcache__DOT__miss__DOT___dropHit_T_73 
        = ((0xffffffffffc0ULL & vlSelf->top__DOT__u_dcache__DOT__miss__DOT__entries_0_addr) 
           == (0xffffffffffc0ULL & vlSelf->top__DOT__u_dcache__DOT__probe__DOT__entries_6_addr));
    vlSelf->top__DOT__u_dcache__DOT__miss__DOT___dropHit_T_84 
        = ((0xffffffffffc0ULL & vlSelf->top__DOT__u_dcache__DOT__miss__DOT__entries_0_addr) 
           == (0xffffffffffc0ULL & vlSelf->top__DOT__u_dcache__DOT__probe__DOT__entries_7_addr));
    vlSelf->top__DOT__u_dcache__DOT__miss__DOT___dropHit_T_95 
        = ((0xffffffffffc0ULL & vlSelf->top__DOT__u_dcache__DOT__miss__DOT__entries_0_addr) 
           == (0xffffffffffc0ULL & vlSelf->top__DOT__u_dcache__DOT__probe__DOT__entries_8_addr));
    vlSelf->top__DOT__u_dcache__DOT__miss__DOT___dropHit_T_106 
        = ((0xffffffffffc0ULL & vlSelf->top__DOT__u_dcache__DOT__miss__DOT__entries_0_addr) 
           == (0xffffffffffc0ULL & vlSelf->top__DOT__u_dcache__DOT__probe__DOT__entries_9_addr));
    vlSelf->top__DOT__u_dcache__DOT__miss__DOT___dropHit_T_117 
        = ((0xffffffffffc0ULL & vlSelf->top__DOT__u_dcache__DOT__miss__DOT__entries_0_addr) 
           == (0xffffffffffc0ULL & vlSelf->top__DOT__u_dcache__DOT__probe__DOT__entries_10_addr));
    vlSelf->top__DOT__u_dcache__DOT__miss__DOT___dropHit_T_128 
        = ((0xffffffffffc0ULL & vlSelf->top__DOT__u_dcache__DOT__miss__DOT__entries_0_addr) 
           == (0xffffffffffc0ULL & vlSelf->top__DOT__u_dcache__DOT__probe__DOT__entries_11_addr));
    vlSelf->top__DOT__u_dcache__DOT__miss__DOT___dropHit_T_139 
        = ((0xffffffffffc0ULL & vlSelf->top__DOT__u_dcache__DOT__miss__DOT__entries_0_addr) 
           == (0xffffffffffc0ULL & vlSelf->top__DOT__u_dcache__DOT__probe__DOT__entries_12_addr));
    vlSelf->top__DOT__u_dcache__DOT__miss__DOT___dropHit_T_150 
        = ((0xffffffffffc0ULL & vlSelf->top__DOT__u_dcache__DOT__miss__DOT__entries_0_addr) 
           == (0xffffffffffc0ULL & vlSelf->top__DOT__u_dcache__DOT__probe__DOT__entries_13_addr));
    vlSelf->top__DOT__u_dcache__DOT__miss__DOT___dropHit_T_161 
        = ((0xffffffffffc0ULL & vlSelf->top__DOT__u_dcache__DOT__miss__DOT__entries_0_addr) 
           == (0xffffffffffc0ULL & vlSelf->top__DOT__u_dcache__DOT__probe__DOT__entries_14_addr));
    vlSelf->top__DOT__u_dcache__DOT__miss__DOT___dropHit_T_219 
        = ((0xffffffffffc0ULL & vlSelf->top__DOT__u_dcache__DOT__miss__DOT__entries_1_addr) 
           == (0xffffffffffc0ULL & vlSelf->top__DOT__u_dcache__DOT__probe__DOT__entries_2_addr));
    vlSelf->top__DOT__u_dcache__DOT__miss__DOT___dropHit_T_230 
        = ((0xffffffffffc0ULL & vlSelf->top__DOT__u_dcache__DOT__miss__DOT__entries_1_addr) 
           == (0xffffffffffc0ULL & vlSelf->top__DOT__u_dcache__DOT__probe__DOT__entries_3_addr));
    vlSelf->top__DOT__u_dcache__DOT__miss__DOT___dropHit_T_241 
        = ((0xffffffffffc0ULL & vlSelf->top__DOT__u_dcache__DOT__miss__DOT__entries_1_addr) 
           == (0xffffffffffc0ULL & vlSelf->top__DOT__u_dcache__DOT__probe__DOT__entries_4_addr));
    vlSelf->top__DOT__u_dcache__DOT__miss__DOT___dropHit_T_252 
        = ((0xffffffffffc0ULL & vlSelf->top__DOT__u_dcache__DOT__miss__DOT__entries_1_addr) 
           == (0xffffffffffc0ULL & vlSelf->top__DOT__u_dcache__DOT__probe__DOT__entries_5_addr));
    vlSelf->top__DOT__u_dcache__DOT__miss__DOT___dropHit_T_263 
        = ((0xffffffffffc0ULL & vlSelf->top__DOT__u_dcache__DOT__miss__DOT__entries_1_addr) 
           == (0xffffffffffc0ULL & vlSelf->top__DOT__u_dcache__DOT__probe__DOT__entries_6_addr));
    vlSelf->top__DOT__u_dcache__DOT__miss__DOT___dropHit_T_274 
        = ((0xffffffffffc0ULL & vlSelf->top__DOT__u_dcache__DOT__miss__DOT__entries_1_addr) 
           == (0xffffffffffc0ULL & vlSelf->top__DOT__u_dcache__DOT__probe__DOT__entries_7_addr));
    vlSelf->top__DOT__u_dcache__DOT__miss__DOT___dropHit_T_285 
        = ((0xffffffffffc0ULL & vlSelf->top__DOT__u_dcache__DOT__miss__DOT__entries_1_addr) 
           == (0xffffffffffc0ULL & vlSelf->top__DOT__u_dcache__DOT__probe__DOT__entries_8_addr));
    vlSelf->top__DOT__u_dcache__DOT__miss__DOT___dropHit_T_296 
        = ((0xffffffffffc0ULL & vlSelf->top__DOT__u_dcache__DOT__miss__DOT__entries_1_addr) 
           == (0xffffffffffc0ULL & vlSelf->top__DOT__u_dcache__DOT__probe__DOT__entries_9_addr));
    vlSelf->top__DOT__u_dcache__DOT__miss__DOT___dropHit_T_307 
        = ((0xffffffffffc0ULL & vlSelf->top__DOT__u_dcache__DOT__miss__DOT__entries_1_addr) 
           == (0xffffffffffc0ULL & vlSelf->top__DOT__u_dcache__DOT__probe__DOT__entries_10_addr));
    vlSelf->top__DOT__u_dcache__DOT__miss__DOT___dropHit_T_318 
        = ((0xffffffffffc0ULL & vlSelf->top__DOT__u_dcache__DOT__miss__DOT__entries_1_addr) 
           == (0xffffffffffc0ULL & vlSelf->top__DOT__u_dcache__DOT__probe__DOT__entries_11_addr));
    vlSelf->top__DOT__u_dcache__DOT__miss__DOT___dropHit_T_329 
        = ((0xffffffffffc0ULL & vlSelf->top__DOT__u_dcache__DOT__miss__DOT__entries_1_addr) 
           == (0xffffffffffc0ULL & vlSelf->top__DOT__u_dcache__DOT__probe__DOT__entries_12_addr));
    vlSelf->top__DOT__u_dcache__DOT__miss__DOT___dropHit_T_340 
        = ((0xffffffffffc0ULL & vlSelf->top__DOT__u_dcache__DOT__miss__DOT__entries_1_addr) 
           == (0xffffffffffc0ULL & vlSelf->top__DOT__u_dcache__DOT__probe__DOT__entries_13_addr));
    vlSelf->top__DOT__u_dcache__DOT__miss__DOT___dropHit_T_351 
        = ((0xffffffffffc0ULL & vlSelf->top__DOT__u_dcache__DOT__miss__DOT__entries_1_addr) 
           == (0xffffffffffc0ULL & vlSelf->top__DOT__u_dcache__DOT__probe__DOT__entries_14_addr));
    vlSelf->top__DOT__u_dcache__DOT__miss__DOT___dropHit_T_409 
        = ((0xffffffffffc0ULL & vlSelf->top__DOT__u_dcache__DOT__miss__DOT__entries_2_addr) 
           == (0xffffffffffc0ULL & vlSelf->top__DOT__u_dcache__DOT__probe__DOT__entries_2_addr));
    vlSelf->top__DOT__u_dcache__DOT__miss__DOT___dropHit_T_420 
        = ((0xffffffffffc0ULL & vlSelf->top__DOT__u_dcache__DOT__miss__DOT__entries_2_addr) 
           == (0xffffffffffc0ULL & vlSelf->top__DOT__u_dcache__DOT__probe__DOT__entries_3_addr));
    vlSelf->top__DOT__u_dcache__DOT__miss__DOT___dropHit_T_431 
        = ((0xffffffffffc0ULL & vlSelf->top__DOT__u_dcache__DOT__miss__DOT__entries_2_addr) 
           == (0xffffffffffc0ULL & vlSelf->top__DOT__u_dcache__DOT__probe__DOT__entries_4_addr));
    vlSelf->top__DOT__u_dcache__DOT__miss__DOT___dropHit_T_442 
        = ((0xffffffffffc0ULL & vlSelf->top__DOT__u_dcache__DOT__miss__DOT__entries_2_addr) 
           == (0xffffffffffc0ULL & vlSelf->top__DOT__u_dcache__DOT__probe__DOT__entries_5_addr));
    vlSelf->top__DOT__u_dcache__DOT__miss__DOT___dropHit_T_453 
        = ((0xffffffffffc0ULL & vlSelf->top__DOT__u_dcache__DOT__miss__DOT__entries_2_addr) 
           == (0xffffffffffc0ULL & vlSelf->top__DOT__u_dcache__DOT__probe__DOT__entries_6_addr));
    vlSelf->top__DOT__u_dcache__DOT__miss__DOT___dropHit_T_464 
        = ((0xffffffffffc0ULL & vlSelf->top__DOT__u_dcache__DOT__miss__DOT__entries_2_addr) 
           == (0xffffffffffc0ULL & vlSelf->top__DOT__u_dcache__DOT__probe__DOT__entries_7_addr));
    vlSelf->top__DOT__u_dcache__DOT__miss__DOT___dropHit_T_475 
        = ((0xffffffffffc0ULL & vlSelf->top__DOT__u_dcache__DOT__miss__DOT__entries_2_addr) 
           == (0xffffffffffc0ULL & vlSelf->top__DOT__u_dcache__DOT__probe__DOT__entries_8_addr));
    vlSelf->top__DOT__u_dcache__DOT__miss__DOT___dropHit_T_486 
        = ((0xffffffffffc0ULL & vlSelf->top__DOT__u_dcache__DOT__miss__DOT__entries_2_addr) 
           == (0xffffffffffc0ULL & vlSelf->top__DOT__u_dcache__DOT__probe__DOT__entries_9_addr));
    vlSelf->top__DOT__u_dcache__DOT__miss__DOT___dropHit_T_497 
        = ((0xffffffffffc0ULL & vlSelf->top__DOT__u_dcache__DOT__miss__DOT__entries_2_addr) 
           == (0xffffffffffc0ULL & vlSelf->top__DOT__u_dcache__DOT__probe__DOT__entries_10_addr));
    vlSelf->top__DOT__u_dcache__DOT__miss__DOT___dropHit_T_508 
        = ((0xffffffffffc0ULL & vlSelf->top__DOT__u_dcache__DOT__miss__DOT__entries_2_addr) 
           == (0xffffffffffc0ULL & vlSelf->top__DOT__u_dcache__DOT__probe__DOT__entries_11_addr));
    vlSelf->top__DOT__u_dcache__DOT__miss__DOT___dropHit_T_519 
        = ((0xffffffffffc0ULL & vlSelf->top__DOT__u_dcache__DOT__miss__DOT__entries_2_addr) 
           == (0xffffffffffc0ULL & vlSelf->top__DOT__u_dcache__DOT__probe__DOT__entries_12_addr));
    vlSelf->top__DOT__u_dcache__DOT__miss__DOT___dropHit_T_530 
        = ((0xffffffffffc0ULL & vlSelf->top__DOT__u_dcache__DOT__miss__DOT__entries_2_addr) 
           == (0xffffffffffc0ULL & vlSelf->top__DOT__u_dcache__DOT__probe__DOT__entries_13_addr));
    vlSelf->top__DOT__u_dcache__DOT__miss__DOT___dropHit_T_541 
        = ((0xffffffffffc0ULL & vlSelf->top__DOT__u_dcache__DOT__miss__DOT__entries_2_addr) 
           == (0xffffffffffc0ULL & vlSelf->top__DOT__u_dcache__DOT__probe__DOT__entries_14_addr));
    vlSelf->top__DOT__u_dcache__DOT__miss__DOT___dropHit_T_599 
        = ((0xffffffffffc0ULL & vlSelf->top__DOT__u_dcache__DOT__miss__DOT__entries_3_addr) 
           == (0xffffffffffc0ULL & vlSelf->top__DOT__u_dcache__DOT__probe__DOT__entries_2_addr));
    vlSelf->top__DOT__u_dcache__DOT__miss__DOT___dropHit_T_610 
        = ((0xffffffffffc0ULL & vlSelf->top__DOT__u_dcache__DOT__miss__DOT__entries_3_addr) 
           == (0xffffffffffc0ULL & vlSelf->top__DOT__u_dcache__DOT__probe__DOT__entries_3_addr));
    vlSelf->top__DOT__u_dcache__DOT__miss__DOT___dropHit_T_621 
        = ((0xffffffffffc0ULL & vlSelf->top__DOT__u_dcache__DOT__miss__DOT__entries_3_addr) 
           == (0xffffffffffc0ULL & vlSelf->top__DOT__u_dcache__DOT__probe__DOT__entries_4_addr));
    vlSelf->top__DOT__u_dcache__DOT__miss__DOT___dropHit_T_632 
        = ((0xffffffffffc0ULL & vlSelf->top__DOT__u_dcache__DOT__miss__DOT__entries_3_addr) 
           == (0xffffffffffc0ULL & vlSelf->top__DOT__u_dcache__DOT__probe__DOT__entries_5_addr));
    vlSelf->top__DOT__u_dcache__DOT__miss__DOT___dropHit_T_643 
        = ((0xffffffffffc0ULL & vlSelf->top__DOT__u_dcache__DOT__miss__DOT__entries_3_addr) 
           == (0xffffffffffc0ULL & vlSelf->top__DOT__u_dcache__DOT__probe__DOT__entries_6_addr));
    vlSelf->top__DOT__u_dcache__DOT__miss__DOT___dropHit_T_654 
        = ((0xffffffffffc0ULL & vlSelf->top__DOT__u_dcache__DOT__miss__DOT__entries_3_addr) 
           == (0xffffffffffc0ULL & vlSelf->top__DOT__u_dcache__DOT__probe__DOT__entries_7_addr));
    vlSelf->top__DOT__u_dcache__DOT__miss__DOT___dropHit_T_665 
        = ((0xffffffffffc0ULL & vlSelf->top__DOT__u_dcache__DOT__miss__DOT__entries_3_addr) 
           == (0xffffffffffc0ULL & vlSelf->top__DOT__u_dcache__DOT__probe__DOT__entries_8_addr));
    vlSelf->top__DOT__u_dcache__DOT__miss__DOT___dropHit_T_676 
        = ((0xffffffffffc0ULL & vlSelf->top__DOT__u_dcache__DOT__miss__DOT__entries_3_addr) 
           == (0xffffffffffc0ULL & vlSelf->top__DOT__u_dcache__DOT__probe__DOT__entries_9_addr));
    vlSelf->top__DOT__u_dcache__DOT__miss__DOT___dropHit_T_687 
        = ((0xffffffffffc0ULL & vlSelf->top__DOT__u_dcache__DOT__miss__DOT__entries_3_addr) 
           == (0xffffffffffc0ULL & vlSelf->top__DOT__u_dcache__DOT__probe__DOT__entries_10_addr));
    vlSelf->top__DOT__u_dcache__DOT__miss__DOT___dropHit_T_698 
        = ((0xffffffffffc0ULL & vlSelf->top__DOT__u_dcache__DOT__miss__DOT__entries_3_addr) 
           == (0xffffffffffc0ULL & vlSelf->top__DOT__u_dcache__DOT__probe__DOT__entries_11_addr));
    vlSelf->top__DOT__u_dcache__DOT__miss__DOT___dropHit_T_709 
        = ((0xffffffffffc0ULL & vlSelf->top__DOT__u_dcache__DOT__miss__DOT__entries_3_addr) 
           == (0xffffffffffc0ULL & vlSelf->top__DOT__u_dcache__DOT__probe__DOT__entries_12_addr));
    vlSelf->top__DOT__u_dcache__DOT__miss__DOT___dropHit_T_720 
        = ((0xffffffffffc0ULL & vlSelf->top__DOT__u_dcache__DOT__miss__DOT__entries_3_addr) 
           == (0xffffffffffc0ULL & vlSelf->top__DOT__u_dcache__DOT__probe__DOT__entries_13_addr));
    vlSelf->top__DOT__u_dcache__DOT__miss__DOT___dropHit_T_731 
        = ((0xffffffffffc0ULL & vlSelf->top__DOT__u_dcache__DOT__miss__DOT__entries_3_addr) 
           == (0xffffffffffc0ULL & vlSelf->top__DOT__u_dcache__DOT__probe__DOT__entries_14_addr));
    vlSelf->top__DOT__u_dcache__DOT__miss__DOT___dropHit_T_789 
        = ((0xffffffffffc0ULL & vlSelf->top__DOT__u_dcache__DOT__miss__DOT__entries_4_addr) 
           == (0xffffffffffc0ULL & vlSelf->top__DOT__u_dcache__DOT__probe__DOT__entries_2_addr));
    vlSelf->top__DOT__u_dcache__DOT__miss__DOT___dropHit_T_800 
        = ((0xffffffffffc0ULL & vlSelf->top__DOT__u_dcache__DOT__miss__DOT__entries_4_addr) 
           == (0xffffffffffc0ULL & vlSelf->top__DOT__u_dcache__DOT__probe__DOT__entries_3_addr));
    vlSelf->top__DOT__u_dcache__DOT__miss__DOT___dropHit_T_811 
        = ((0xffffffffffc0ULL & vlSelf->top__DOT__u_dcache__DOT__miss__DOT__entries_4_addr) 
           == (0xffffffffffc0ULL & vlSelf->top__DOT__u_dcache__DOT__probe__DOT__entries_4_addr));
    vlSelf->top__DOT__u_dcache__DOT__miss__DOT___dropHit_T_822 
        = ((0xffffffffffc0ULL & vlSelf->top__DOT__u_dcache__DOT__miss__DOT__entries_4_addr) 
           == (0xffffffffffc0ULL & vlSelf->top__DOT__u_dcache__DOT__probe__DOT__entries_5_addr));
    vlSelf->top__DOT__u_dcache__DOT__miss__DOT___dropHit_T_833 
        = ((0xffffffffffc0ULL & vlSelf->top__DOT__u_dcache__DOT__miss__DOT__entries_4_addr) 
           == (0xffffffffffc0ULL & vlSelf->top__DOT__u_dcache__DOT__probe__DOT__entries_6_addr));
    vlSelf->top__DOT__u_dcache__DOT__miss__DOT___dropHit_T_844 
        = ((0xffffffffffc0ULL & vlSelf->top__DOT__u_dcache__DOT__miss__DOT__entries_4_addr) 
           == (0xffffffffffc0ULL & vlSelf->top__DOT__u_dcache__DOT__probe__DOT__entries_7_addr));
    vlSelf->top__DOT__u_dcache__DOT__miss__DOT___dropHit_T_855 
        = ((0xffffffffffc0ULL & vlSelf->top__DOT__u_dcache__DOT__miss__DOT__entries_4_addr) 
           == (0xffffffffffc0ULL & vlSelf->top__DOT__u_dcache__DOT__probe__DOT__entries_8_addr));
    vlSelf->top__DOT__u_dcache__DOT__miss__DOT___dropHit_T_866 
        = ((0xffffffffffc0ULL & vlSelf->top__DOT__u_dcache__DOT__miss__DOT__entries_4_addr) 
           == (0xffffffffffc0ULL & vlSelf->top__DOT__u_dcache__DOT__probe__DOT__entries_9_addr));
    vlSelf->top__DOT__u_dcache__DOT__miss__DOT___dropHit_T_877 
        = ((0xffffffffffc0ULL & vlSelf->top__DOT__u_dcache__DOT__miss__DOT__entries_4_addr) 
           == (0xffffffffffc0ULL & vlSelf->top__DOT__u_dcache__DOT__probe__DOT__entries_10_addr));
    vlSelf->top__DOT__u_dcache__DOT__miss__DOT___dropHit_T_888 
        = ((0xffffffffffc0ULL & vlSelf->top__DOT__u_dcache__DOT__miss__DOT__entries_4_addr) 
           == (0xffffffffffc0ULL & vlSelf->top__DOT__u_dcache__DOT__probe__DOT__entries_11_addr));
    vlSelf->top__DOT__u_dcache__DOT__miss__DOT___dropHit_T_899 
        = ((0xffffffffffc0ULL & vlSelf->top__DOT__u_dcache__DOT__miss__DOT__entries_4_addr) 
           == (0xffffffffffc0ULL & vlSelf->top__DOT__u_dcache__DOT__probe__DOT__entries_12_addr));
    vlSelf->top__DOT__u_dcache__DOT__miss__DOT___dropHit_T_910 
        = ((0xffffffffffc0ULL & vlSelf->top__DOT__u_dcache__DOT__miss__DOT__entries_4_addr) 
           == (0xffffffffffc0ULL & vlSelf->top__DOT__u_dcache__DOT__probe__DOT__entries_13_addr));
    vlSelf->top__DOT__u_dcache__DOT__miss__DOT___dropHit_T_921 
        = ((0xffffffffffc0ULL & vlSelf->top__DOT__u_dcache__DOT__miss__DOT__entries_4_addr) 
           == (0xffffffffffc0ULL & vlSelf->top__DOT__u_dcache__DOT__probe__DOT__entries_14_addr));
    vlSelf->top__DOT__u_dcache__DOT__miss__DOT___dropHit_T_979 
        = ((0xffffffffffc0ULL & vlSelf->top__DOT__u_dcache__DOT__miss__DOT__entries_5_addr) 
           == (0xffffffffffc0ULL & vlSelf->top__DOT__u_dcache__DOT__probe__DOT__entries_2_addr));
    vlSelf->top__DOT__u_dcache__DOT__miss__DOT___dropHit_T_990 
        = ((0xffffffffffc0ULL & vlSelf->top__DOT__u_dcache__DOT__miss__DOT__entries_5_addr) 
           == (0xffffffffffc0ULL & vlSelf->top__DOT__u_dcache__DOT__probe__DOT__entries_3_addr));
    vlSelf->top__DOT__u_dcache__DOT__miss__DOT___dropHit_T_1001 
        = ((0xffffffffffc0ULL & vlSelf->top__DOT__u_dcache__DOT__miss__DOT__entries_5_addr) 
           == (0xffffffffffc0ULL & vlSelf->top__DOT__u_dcache__DOT__probe__DOT__entries_4_addr));
    vlSelf->top__DOT__u_dcache__DOT__miss__DOT___dropHit_T_1012 
        = ((0xffffffffffc0ULL & vlSelf->top__DOT__u_dcache__DOT__miss__DOT__entries_5_addr) 
           == (0xffffffffffc0ULL & vlSelf->top__DOT__u_dcache__DOT__probe__DOT__entries_5_addr));
    vlSelf->top__DOT__u_dcache__DOT__miss__DOT___dropHit_T_1023 
        = ((0xffffffffffc0ULL & vlSelf->top__DOT__u_dcache__DOT__miss__DOT__entries_5_addr) 
           == (0xffffffffffc0ULL & vlSelf->top__DOT__u_dcache__DOT__probe__DOT__entries_6_addr));
    vlSelf->top__DOT__u_dcache__DOT__miss__DOT___dropHit_T_1034 
        = ((0xffffffffffc0ULL & vlSelf->top__DOT__u_dcache__DOT__miss__DOT__entries_5_addr) 
           == (0xffffffffffc0ULL & vlSelf->top__DOT__u_dcache__DOT__probe__DOT__entries_7_addr));
    vlSelf->top__DOT__u_dcache__DOT__miss__DOT___dropHit_T_1045 
        = ((0xffffffffffc0ULL & vlSelf->top__DOT__u_dcache__DOT__miss__DOT__entries_5_addr) 
           == (0xffffffffffc0ULL & vlSelf->top__DOT__u_dcache__DOT__probe__DOT__entries_8_addr));
    vlSelf->top__DOT__u_dcache__DOT__miss__DOT___dropHit_T_1056 
        = ((0xffffffffffc0ULL & vlSelf->top__DOT__u_dcache__DOT__miss__DOT__entries_5_addr) 
           == (0xffffffffffc0ULL & vlSelf->top__DOT__u_dcache__DOT__probe__DOT__entries_9_addr));
    vlSelf->top__DOT__u_dcache__DOT__miss__DOT___dropHit_T_1067 
        = ((0xffffffffffc0ULL & vlSelf->top__DOT__u_dcache__DOT__miss__DOT__entries_5_addr) 
           == (0xffffffffffc0ULL & vlSelf->top__DOT__u_dcache__DOT__probe__DOT__entries_10_addr));
    vlSelf->top__DOT__u_dcache__DOT__miss__DOT___dropHit_T_1078 
        = ((0xffffffffffc0ULL & vlSelf->top__DOT__u_dcache__DOT__miss__DOT__entries_5_addr) 
           == (0xffffffffffc0ULL & vlSelf->top__DOT__u_dcache__DOT__probe__DOT__entries_11_addr));
    vlSelf->top__DOT__u_dcache__DOT__miss__DOT___dropHit_T_1089 
        = ((0xffffffffffc0ULL & vlSelf->top__DOT__u_dcache__DOT__miss__DOT__entries_5_addr) 
           == (0xffffffffffc0ULL & vlSelf->top__DOT__u_dcache__DOT__probe__DOT__entries_12_addr));
    vlSelf->top__DOT__u_dcache__DOT__miss__DOT___dropHit_T_1100 
        = ((0xffffffffffc0ULL & vlSelf->top__DOT__u_dcache__DOT__miss__DOT__entries_5_addr) 
           == (0xffffffffffc0ULL & vlSelf->top__DOT__u_dcache__DOT__probe__DOT__entries_13_addr));
    vlSelf->top__DOT__u_dcache__DOT__miss__DOT___dropHit_T_1111 
        = ((0xffffffffffc0ULL & vlSelf->top__DOT__u_dcache__DOT__miss__DOT__entries_5_addr) 
           == (0xffffffffffc0ULL & vlSelf->top__DOT__u_dcache__DOT__probe__DOT__entries_14_addr));
    vlSelf->top__DOT__u_dcache__DOT__miss__DOT___dropHit_T_1169 
        = ((0xffffffffffc0ULL & vlSelf->top__DOT__u_dcache__DOT__miss__DOT__entries_6_addr) 
           == (0xffffffffffc0ULL & vlSelf->top__DOT__u_dcache__DOT__probe__DOT__entries_2_addr));
    vlSelf->top__DOT__u_dcache__DOT__miss__DOT___dropHit_T_1180 
        = ((0xffffffffffc0ULL & vlSelf->top__DOT__u_dcache__DOT__miss__DOT__entries_6_addr) 
           == (0xffffffffffc0ULL & vlSelf->top__DOT__u_dcache__DOT__probe__DOT__entries_3_addr));
    vlSelf->top__DOT__u_dcache__DOT__miss__DOT___dropHit_T_1191 
        = ((0xffffffffffc0ULL & vlSelf->top__DOT__u_dcache__DOT__miss__DOT__entries_6_addr) 
           == (0xffffffffffc0ULL & vlSelf->top__DOT__u_dcache__DOT__probe__DOT__entries_4_addr));
    vlSelf->top__DOT__u_dcache__DOT__miss__DOT___dropHit_T_1202 
        = ((0xffffffffffc0ULL & vlSelf->top__DOT__u_dcache__DOT__miss__DOT__entries_6_addr) 
           == (0xffffffffffc0ULL & vlSelf->top__DOT__u_dcache__DOT__probe__DOT__entries_5_addr));
    vlSelf->top__DOT__u_dcache__DOT__miss__DOT___dropHit_T_1213 
        = ((0xffffffffffc0ULL & vlSelf->top__DOT__u_dcache__DOT__miss__DOT__entries_6_addr) 
           == (0xffffffffffc0ULL & vlSelf->top__DOT__u_dcache__DOT__probe__DOT__entries_6_addr));
    vlSelf->top__DOT__u_dcache__DOT__miss__DOT___dropHit_T_1224 
        = ((0xffffffffffc0ULL & vlSelf->top__DOT__u_dcache__DOT__miss__DOT__entries_6_addr) 
           == (0xffffffffffc0ULL & vlSelf->top__DOT__u_dcache__DOT__probe__DOT__entries_7_addr));
    vlSelf->top__DOT__u_dcache__DOT__miss__DOT___dropHit_T_1235 
        = ((0xffffffffffc0ULL & vlSelf->top__DOT__u_dcache__DOT__miss__DOT__entries_6_addr) 
           == (0xffffffffffc0ULL & vlSelf->top__DOT__u_dcache__DOT__probe__DOT__entries_8_addr));
    vlSelf->top__DOT__u_dcache__DOT__miss__DOT___dropHit_T_1246 
        = ((0xffffffffffc0ULL & vlSelf->top__DOT__u_dcache__DOT__miss__DOT__entries_6_addr) 
           == (0xffffffffffc0ULL & vlSelf->top__DOT__u_dcache__DOT__probe__DOT__entries_9_addr));
    vlSelf->top__DOT__u_dcache__DOT__miss__DOT___dropHit_T_1257 
        = ((0xffffffffffc0ULL & vlSelf->top__DOT__u_dcache__DOT__miss__DOT__entries_6_addr) 
           == (0xffffffffffc0ULL & vlSelf->top__DOT__u_dcache__DOT__probe__DOT__entries_10_addr));
    vlSelf->top__DOT__u_dcache__DOT__miss__DOT___dropHit_T_1268 
        = ((0xffffffffffc0ULL & vlSelf->top__DOT__u_dcache__DOT__miss__DOT__entries_6_addr) 
           == (0xffffffffffc0ULL & vlSelf->top__DOT__u_dcache__DOT__probe__DOT__entries_11_addr));
    vlSelf->top__DOT__u_dcache__DOT__miss__DOT___dropHit_T_1279 
        = ((0xffffffffffc0ULL & vlSelf->top__DOT__u_dcache__DOT__miss__DOT__entries_6_addr) 
           == (0xffffffffffc0ULL & vlSelf->top__DOT__u_dcache__DOT__probe__DOT__entries_12_addr));
    vlSelf->top__DOT__u_dcache__DOT__miss__DOT___dropHit_T_1290 
        = ((0xffffffffffc0ULL & vlSelf->top__DOT__u_dcache__DOT__miss__DOT__entries_6_addr) 
           == (0xffffffffffc0ULL & vlSelf->top__DOT__u_dcache__DOT__probe__DOT__entries_13_addr));
    vlSelf->top__DOT__u_dcache__DOT__miss__DOT___dropHit_T_1301 
        = ((0xffffffffffc0ULL & vlSelf->top__DOT__u_dcache__DOT__miss__DOT__entries_6_addr) 
           == (0xffffffffffc0ULL & vlSelf->top__DOT__u_dcache__DOT__probe__DOT__entries_14_addr));
    vlSelf->top__DOT__u_dcache__DOT__miss__DOT___dropHit_T_1359 
        = ((0xffffffffffc0ULL & vlSelf->top__DOT__u_dcache__DOT__miss__DOT__entries_7_addr) 
           == (0xffffffffffc0ULL & vlSelf->top__DOT__u_dcache__DOT__probe__DOT__entries_2_addr));
    vlSelf->top__DOT__u_dcache__DOT__miss__DOT___dropHit_T_1370 
        = ((0xffffffffffc0ULL & vlSelf->top__DOT__u_dcache__DOT__miss__DOT__entries_7_addr) 
           == (0xffffffffffc0ULL & vlSelf->top__DOT__u_dcache__DOT__probe__DOT__entries_3_addr));
    vlSelf->top__DOT__u_dcache__DOT__miss__DOT___dropHit_T_1381 
        = ((0xffffffffffc0ULL & vlSelf->top__DOT__u_dcache__DOT__miss__DOT__entries_7_addr) 
           == (0xffffffffffc0ULL & vlSelf->top__DOT__u_dcache__DOT__probe__DOT__entries_4_addr));
    vlSelf->top__DOT__u_dcache__DOT__miss__DOT___dropHit_T_1392 
        = ((0xffffffffffc0ULL & vlSelf->top__DOT__u_dcache__DOT__miss__DOT__entries_7_addr) 
           == (0xffffffffffc0ULL & vlSelf->top__DOT__u_dcache__DOT__probe__DOT__entries_5_addr));
    vlSelf->top__DOT__u_dcache__DOT__miss__DOT___dropHit_T_1403 
        = ((0xffffffffffc0ULL & vlSelf->top__DOT__u_dcache__DOT__miss__DOT__entries_7_addr) 
           == (0xffffffffffc0ULL & vlSelf->top__DOT__u_dcache__DOT__probe__DOT__entries_6_addr));
    vlSelf->top__DOT__u_dcache__DOT__miss__DOT___dropHit_T_1414 
        = ((0xffffffffffc0ULL & vlSelf->top__DOT__u_dcache__DOT__miss__DOT__entries_7_addr) 
           == (0xffffffffffc0ULL & vlSelf->top__DOT__u_dcache__DOT__probe__DOT__entries_7_addr));
    vlSelf->top__DOT__u_dcache__DOT__miss__DOT___dropHit_T_1425 
        = ((0xffffffffffc0ULL & vlSelf->top__DOT__u_dcache__DOT__miss__DOT__entries_7_addr) 
           == (0xffffffffffc0ULL & vlSelf->top__DOT__u_dcache__DOT__probe__DOT__entries_8_addr));
    vlSelf->top__DOT__u_dcache__DOT__miss__DOT___dropHit_T_1436 
        = ((0xffffffffffc0ULL & vlSelf->top__DOT__u_dcache__DOT__miss__DOT__entries_7_addr) 
           == (0xffffffffffc0ULL & vlSelf->top__DOT__u_dcache__DOT__probe__DOT__entries_9_addr));
    vlSelf->top__DOT__u_dcache__DOT__miss__DOT___dropHit_T_1447 
        = ((0xffffffffffc0ULL & vlSelf->top__DOT__u_dcache__DOT__miss__DOT__entries_7_addr) 
           == (0xffffffffffc0ULL & vlSelf->top__DOT__u_dcache__DOT__probe__DOT__entries_10_addr));
    vlSelf->top__DOT__u_dcache__DOT__miss__DOT___dropHit_T_1458 
        = ((0xffffffffffc0ULL & vlSelf->top__DOT__u_dcache__DOT__miss__DOT__entries_7_addr) 
           == (0xffffffffffc0ULL & vlSelf->top__DOT__u_dcache__DOT__probe__DOT__entries_11_addr));
    vlSelf->top__DOT__u_dcache__DOT__miss__DOT___dropHit_T_1469 
        = ((0xffffffffffc0ULL & vlSelf->top__DOT__u_dcache__DOT__miss__DOT__entries_7_addr) 
           == (0xffffffffffc0ULL & vlSelf->top__DOT__u_dcache__DOT__probe__DOT__entries_12_addr));
    vlSelf->top__DOT__u_dcache__DOT__miss__DOT___dropHit_T_1480 
        = ((0xffffffffffc0ULL & vlSelf->top__DOT__u_dcache__DOT__miss__DOT__entries_7_addr) 
           == (0xffffffffffc0ULL & vlSelf->top__DOT__u_dcache__DOT__probe__DOT__entries_13_addr));
    vlSelf->top__DOT__u_dcache__DOT__miss__DOT___dropHit_T_1491 
        = ((0xffffffffffc0ULL & vlSelf->top__DOT__u_dcache__DOT__miss__DOT__entries_7_addr) 
           == (0xffffffffffc0ULL & vlSelf->top__DOT__u_dcache__DOT__probe__DOT__entries_14_addr));
    vlSelf->top__DOT__u_dcache__DOT__miss__DOT___dropHit_T_1549 
        = ((0xffffffffffc0ULL & vlSelf->top__DOT__u_dcache__DOT__miss__DOT__entries_8_addr) 
           == (0xffffffffffc0ULL & vlSelf->top__DOT__u_dcache__DOT__probe__DOT__entries_2_addr));
    vlSelf->top__DOT__u_dcache__DOT__miss__DOT___dropHit_T_1560 
        = ((0xffffffffffc0ULL & vlSelf->top__DOT__u_dcache__DOT__miss__DOT__entries_8_addr) 
           == (0xffffffffffc0ULL & vlSelf->top__DOT__u_dcache__DOT__probe__DOT__entries_3_addr));
    vlSelf->top__DOT__u_dcache__DOT__miss__DOT___dropHit_T_1571 
        = ((0xffffffffffc0ULL & vlSelf->top__DOT__u_dcache__DOT__miss__DOT__entries_8_addr) 
           == (0xffffffffffc0ULL & vlSelf->top__DOT__u_dcache__DOT__probe__DOT__entries_4_addr));
    vlSelf->top__DOT__u_dcache__DOT__miss__DOT___dropHit_T_1582 
        = ((0xffffffffffc0ULL & vlSelf->top__DOT__u_dcache__DOT__miss__DOT__entries_8_addr) 
           == (0xffffffffffc0ULL & vlSelf->top__DOT__u_dcache__DOT__probe__DOT__entries_5_addr));
    vlSelf->top__DOT__u_dcache__DOT__miss__DOT___dropHit_T_1593 
        = ((0xffffffffffc0ULL & vlSelf->top__DOT__u_dcache__DOT__miss__DOT__entries_8_addr) 
           == (0xffffffffffc0ULL & vlSelf->top__DOT__u_dcache__DOT__probe__DOT__entries_6_addr));
    vlSelf->top__DOT__u_dcache__DOT__miss__DOT___dropHit_T_1604 
        = ((0xffffffffffc0ULL & vlSelf->top__DOT__u_dcache__DOT__miss__DOT__entries_8_addr) 
           == (0xffffffffffc0ULL & vlSelf->top__DOT__u_dcache__DOT__probe__DOT__entries_7_addr));
    vlSelf->top__DOT__u_dcache__DOT__miss__DOT___dropHit_T_1615 
        = ((0xffffffffffc0ULL & vlSelf->top__DOT__u_dcache__DOT__miss__DOT__entries_8_addr) 
           == (0xffffffffffc0ULL & vlSelf->top__DOT__u_dcache__DOT__probe__DOT__entries_8_addr));
    vlSelf->top__DOT__u_dcache__DOT__miss__DOT___dropHit_T_1626 
        = ((0xffffffffffc0ULL & vlSelf->top__DOT__u_dcache__DOT__miss__DOT__entries_8_addr) 
           == (0xffffffffffc0ULL & vlSelf->top__DOT__u_dcache__DOT__probe__DOT__entries_9_addr));
    vlSelf->top__DOT__u_dcache__DOT__miss__DOT___dropHit_T_1637 
        = ((0xffffffffffc0ULL & vlSelf->top__DOT__u_dcache__DOT__miss__DOT__entries_8_addr) 
           == (0xffffffffffc0ULL & vlSelf->top__DOT__u_dcache__DOT__probe__DOT__entries_10_addr));
    vlSelf->top__DOT__u_dcache__DOT__miss__DOT___dropHit_T_1648 
        = ((0xffffffffffc0ULL & vlSelf->top__DOT__u_dcache__DOT__miss__DOT__entries_8_addr) 
           == (0xffffffffffc0ULL & vlSelf->top__DOT__u_dcache__DOT__probe__DOT__entries_11_addr));
    vlSelf->top__DOT__u_dcache__DOT__miss__DOT___dropHit_T_1659 
        = ((0xffffffffffc0ULL & vlSelf->top__DOT__u_dcache__DOT__miss__DOT__entries_8_addr) 
           == (0xffffffffffc0ULL & vlSelf->top__DOT__u_dcache__DOT__probe__DOT__entries_12_addr));
    vlSelf->top__DOT__u_dcache__DOT__miss__DOT___dropHit_T_1670 
        = ((0xffffffffffc0ULL & vlSelf->top__DOT__u_dcache__DOT__miss__DOT__entries_8_addr) 
           == (0xffffffffffc0ULL & vlSelf->top__DOT__u_dcache__DOT__probe__DOT__entries_13_addr));
    vlSelf->top__DOT__u_dcache__DOT__miss__DOT___dropHit_T_1681 
        = ((0xffffffffffc0ULL & vlSelf->top__DOT__u_dcache__DOT__miss__DOT__entries_8_addr) 
           == (0xffffffffffc0ULL & vlSelf->top__DOT__u_dcache__DOT__probe__DOT__entries_14_addr));
    vlSelf->top__DOT__u_dcache__DOT__miss__DOT___dropHit_T_1739 
        = ((0xffffffffffc0ULL & vlSelf->top__DOT__u_dcache__DOT__miss__DOT__entries_9_addr) 
           == (0xffffffffffc0ULL & vlSelf->top__DOT__u_dcache__DOT__probe__DOT__entries_2_addr));
    vlSelf->top__DOT__u_dcache__DOT__miss__DOT___dropHit_T_1750 
        = ((0xffffffffffc0ULL & vlSelf->top__DOT__u_dcache__DOT__miss__DOT__entries_9_addr) 
           == (0xffffffffffc0ULL & vlSelf->top__DOT__u_dcache__DOT__probe__DOT__entries_3_addr));
    vlSelf->top__DOT__u_dcache__DOT__miss__DOT___dropHit_T_1761 
        = ((0xffffffffffc0ULL & vlSelf->top__DOT__u_dcache__DOT__miss__DOT__entries_9_addr) 
           == (0xffffffffffc0ULL & vlSelf->top__DOT__u_dcache__DOT__probe__DOT__entries_4_addr));
    vlSelf->top__DOT__u_dcache__DOT__miss__DOT___dropHit_T_1772 
        = ((0xffffffffffc0ULL & vlSelf->top__DOT__u_dcache__DOT__miss__DOT__entries_9_addr) 
           == (0xffffffffffc0ULL & vlSelf->top__DOT__u_dcache__DOT__probe__DOT__entries_5_addr));
    vlSelf->top__DOT__u_dcache__DOT__miss__DOT___dropHit_T_1783 
        = ((0xffffffffffc0ULL & vlSelf->top__DOT__u_dcache__DOT__miss__DOT__entries_9_addr) 
           == (0xffffffffffc0ULL & vlSelf->top__DOT__u_dcache__DOT__probe__DOT__entries_6_addr));
    vlSelf->top__DOT__u_dcache__DOT__miss__DOT___dropHit_T_1794 
        = ((0xffffffffffc0ULL & vlSelf->top__DOT__u_dcache__DOT__miss__DOT__entries_9_addr) 
           == (0xffffffffffc0ULL & vlSelf->top__DOT__u_dcache__DOT__probe__DOT__entries_7_addr));
    vlSelf->top__DOT__u_dcache__DOT__miss__DOT___dropHit_T_1805 
        = ((0xffffffffffc0ULL & vlSelf->top__DOT__u_dcache__DOT__miss__DOT__entries_9_addr) 
           == (0xffffffffffc0ULL & vlSelf->top__DOT__u_dcache__DOT__probe__DOT__entries_8_addr));
    vlSelf->top__DOT__u_dcache__DOT__miss__DOT___dropHit_T_1816 
        = ((0xffffffffffc0ULL & vlSelf->top__DOT__u_dcache__DOT__miss__DOT__entries_9_addr) 
           == (0xffffffffffc0ULL & vlSelf->top__DOT__u_dcache__DOT__probe__DOT__entries_9_addr));
    vlSelf->top__DOT__u_dcache__DOT__miss__DOT___dropHit_T_1827 
        = ((0xffffffffffc0ULL & vlSelf->top__DOT__u_dcache__DOT__miss__DOT__entries_9_addr) 
           == (0xffffffffffc0ULL & vlSelf->top__DOT__u_dcache__DOT__probe__DOT__entries_10_addr));
    vlSelf->top__DOT__u_dcache__DOT__miss__DOT___dropHit_T_1838 
        = ((0xffffffffffc0ULL & vlSelf->top__DOT__u_dcache__DOT__miss__DOT__entries_9_addr) 
           == (0xffffffffffc0ULL & vlSelf->top__DOT__u_dcache__DOT__probe__DOT__entries_11_addr));
    vlSelf->top__DOT__u_dcache__DOT__miss__DOT___dropHit_T_1849 
        = ((0xffffffffffc0ULL & vlSelf->top__DOT__u_dcache__DOT__miss__DOT__entries_9_addr) 
           == (0xffffffffffc0ULL & vlSelf->top__DOT__u_dcache__DOT__probe__DOT__entries_12_addr));
    vlSelf->top__DOT__u_dcache__DOT__miss__DOT___dropHit_T_1860 
        = ((0xffffffffffc0ULL & vlSelf->top__DOT__u_dcache__DOT__miss__DOT__entries_9_addr) 
           == (0xffffffffffc0ULL & vlSelf->top__DOT__u_dcache__DOT__probe__DOT__entries_13_addr));
    vlSelf->top__DOT__u_dcache__DOT__miss__DOT___dropHit_T_1871 
        = ((0xffffffffffc0ULL & vlSelf->top__DOT__u_dcache__DOT__miss__DOT__entries_9_addr) 
           == (0xffffffffffc0ULL & vlSelf->top__DOT__u_dcache__DOT__probe__DOT__entries_14_addr));
    vlSelf->top__DOT__u_dcache__DOT__miss__DOT___dropHit_T_1929 
        = ((0xffffffffffc0ULL & vlSelf->top__DOT__u_dcache__DOT__miss__DOT__entries_10_addr) 
           == (0xffffffffffc0ULL & vlSelf->top__DOT__u_dcache__DOT__probe__DOT__entries_2_addr));
    vlSelf->top__DOT__u_dcache__DOT__miss__DOT___dropHit_T_1940 
        = ((0xffffffffffc0ULL & vlSelf->top__DOT__u_dcache__DOT__miss__DOT__entries_10_addr) 
           == (0xffffffffffc0ULL & vlSelf->top__DOT__u_dcache__DOT__probe__DOT__entries_3_addr));
    vlSelf->top__DOT__u_dcache__DOT__miss__DOT___dropHit_T_1951 
        = ((0xffffffffffc0ULL & vlSelf->top__DOT__u_dcache__DOT__miss__DOT__entries_10_addr) 
           == (0xffffffffffc0ULL & vlSelf->top__DOT__u_dcache__DOT__probe__DOT__entries_4_addr));
    vlSelf->top__DOT__u_dcache__DOT__miss__DOT___dropHit_T_1962 
        = ((0xffffffffffc0ULL & vlSelf->top__DOT__u_dcache__DOT__miss__DOT__entries_10_addr) 
           == (0xffffffffffc0ULL & vlSelf->top__DOT__u_dcache__DOT__probe__DOT__entries_5_addr));
    vlSelf->top__DOT__u_dcache__DOT__miss__DOT___dropHit_T_1973 
        = ((0xffffffffffc0ULL & vlSelf->top__DOT__u_dcache__DOT__miss__DOT__entries_10_addr) 
           == (0xffffffffffc0ULL & vlSelf->top__DOT__u_dcache__DOT__probe__DOT__entries_6_addr));
    vlSelf->top__DOT__u_dcache__DOT__miss__DOT___dropHit_T_1984 
        = ((0xffffffffffc0ULL & vlSelf->top__DOT__u_dcache__DOT__miss__DOT__entries_10_addr) 
           == (0xffffffffffc0ULL & vlSelf->top__DOT__u_dcache__DOT__probe__DOT__entries_7_addr));
    vlSelf->top__DOT__u_dcache__DOT__miss__DOT___dropHit_T_1995 
        = ((0xffffffffffc0ULL & vlSelf->top__DOT__u_dcache__DOT__miss__DOT__entries_10_addr) 
           == (0xffffffffffc0ULL & vlSelf->top__DOT__u_dcache__DOT__probe__DOT__entries_8_addr));
    vlSelf->top__DOT__u_dcache__DOT__miss__DOT___dropHit_T_2006 
        = ((0xffffffffffc0ULL & vlSelf->top__DOT__u_dcache__DOT__miss__DOT__entries_10_addr) 
           == (0xffffffffffc0ULL & vlSelf->top__DOT__u_dcache__DOT__probe__DOT__entries_9_addr));
    vlSelf->top__DOT__u_dcache__DOT__miss__DOT___dropHit_T_2017 
        = ((0xffffffffffc0ULL & vlSelf->top__DOT__u_dcache__DOT__miss__DOT__entries_10_addr) 
           == (0xffffffffffc0ULL & vlSelf->top__DOT__u_dcache__DOT__probe__DOT__entries_10_addr));
    vlSelf->top__DOT__u_dcache__DOT__miss__DOT___dropHit_T_2028 
        = ((0xffffffffffc0ULL & vlSelf->top__DOT__u_dcache__DOT__miss__DOT__entries_10_addr) 
           == (0xffffffffffc0ULL & vlSelf->top__DOT__u_dcache__DOT__probe__DOT__entries_11_addr));
    vlSelf->top__DOT__u_dcache__DOT__miss__DOT___dropHit_T_2039 
        = ((0xffffffffffc0ULL & vlSelf->top__DOT__u_dcache__DOT__miss__DOT__entries_10_addr) 
           == (0xffffffffffc0ULL & vlSelf->top__DOT__u_dcache__DOT__probe__DOT__entries_12_addr));
    vlSelf->top__DOT__u_dcache__DOT__miss__DOT___dropHit_T_2050 
        = ((0xffffffffffc0ULL & vlSelf->top__DOT__u_dcache__DOT__miss__DOT__entries_10_addr) 
           == (0xffffffffffc0ULL & vlSelf->top__DOT__u_dcache__DOT__probe__DOT__entries_13_addr));
    vlSelf->top__DOT__u_dcache__DOT__miss__DOT___dropHit_T_2061 
        = ((0xffffffffffc0ULL & vlSelf->top__DOT__u_dcache__DOT__miss__DOT__entries_10_addr) 
           == (0xffffffffffc0ULL & vlSelf->top__DOT__u_dcache__DOT__probe__DOT__entries_14_addr));
    vlSelf->top__DOT__u_dcache__DOT__miss__DOT___dropHit_T_2119 
        = ((0xffffffffffc0ULL & vlSelf->top__DOT__u_dcache__DOT__miss__DOT__entries_11_addr) 
           == (0xffffffffffc0ULL & vlSelf->top__DOT__u_dcache__DOT__probe__DOT__entries_2_addr));
    vlSelf->top__DOT__u_dcache__DOT__miss__DOT___dropHit_T_2130 
        = ((0xffffffffffc0ULL & vlSelf->top__DOT__u_dcache__DOT__miss__DOT__entries_11_addr) 
           == (0xffffffffffc0ULL & vlSelf->top__DOT__u_dcache__DOT__probe__DOT__entries_3_addr));
    vlSelf->top__DOT__u_dcache__DOT__miss__DOT___dropHit_T_2141 
        = ((0xffffffffffc0ULL & vlSelf->top__DOT__u_dcache__DOT__miss__DOT__entries_11_addr) 
           == (0xffffffffffc0ULL & vlSelf->top__DOT__u_dcache__DOT__probe__DOT__entries_4_addr));
    vlSelf->top__DOT__u_dcache__DOT__miss__DOT___dropHit_T_2152 
        = ((0xffffffffffc0ULL & vlSelf->top__DOT__u_dcache__DOT__miss__DOT__entries_11_addr) 
           == (0xffffffffffc0ULL & vlSelf->top__DOT__u_dcache__DOT__probe__DOT__entries_5_addr));
    vlSelf->top__DOT__u_dcache__DOT__miss__DOT___dropHit_T_2163 
        = ((0xffffffffffc0ULL & vlSelf->top__DOT__u_dcache__DOT__miss__DOT__entries_11_addr) 
           == (0xffffffffffc0ULL & vlSelf->top__DOT__u_dcache__DOT__probe__DOT__entries_6_addr));
    vlSelf->top__DOT__u_dcache__DOT__miss__DOT___dropHit_T_2174 
        = ((0xffffffffffc0ULL & vlSelf->top__DOT__u_dcache__DOT__miss__DOT__entries_11_addr) 
           == (0xffffffffffc0ULL & vlSelf->top__DOT__u_dcache__DOT__probe__DOT__entries_7_addr));
    vlSelf->top__DOT__u_dcache__DOT__miss__DOT___dropHit_T_2185 
        = ((0xffffffffffc0ULL & vlSelf->top__DOT__u_dcache__DOT__miss__DOT__entries_11_addr) 
           == (0xffffffffffc0ULL & vlSelf->top__DOT__u_dcache__DOT__probe__DOT__entries_8_addr));
    vlSelf->top__DOT__u_dcache__DOT__miss__DOT___dropHit_T_2196 
        = ((0xffffffffffc0ULL & vlSelf->top__DOT__u_dcache__DOT__miss__DOT__entries_11_addr) 
           == (0xffffffffffc0ULL & vlSelf->top__DOT__u_dcache__DOT__probe__DOT__entries_9_addr));
    vlSelf->top__DOT__u_dcache__DOT__miss__DOT___dropHit_T_2207 
        = ((0xffffffffffc0ULL & vlSelf->top__DOT__u_dcache__DOT__miss__DOT__entries_11_addr) 
           == (0xffffffffffc0ULL & vlSelf->top__DOT__u_dcache__DOT__probe__DOT__entries_10_addr));
    vlSelf->top__DOT__u_dcache__DOT__miss__DOT___dropHit_T_2218 
        = ((0xffffffffffc0ULL & vlSelf->top__DOT__u_dcache__DOT__miss__DOT__entries_11_addr) 
           == (0xffffffffffc0ULL & vlSelf->top__DOT__u_dcache__DOT__probe__DOT__entries_11_addr));
    vlSelf->top__DOT__u_dcache__DOT__miss__DOT___dropHit_T_2229 
        = ((0xffffffffffc0ULL & vlSelf->top__DOT__u_dcache__DOT__miss__DOT__entries_11_addr) 
           == (0xffffffffffc0ULL & vlSelf->top__DOT__u_dcache__DOT__probe__DOT__entries_12_addr));
    vlSelf->top__DOT__u_dcache__DOT__miss__DOT___dropHit_T_2240 
        = ((0xffffffffffc0ULL & vlSelf->top__DOT__u_dcache__DOT__miss__DOT__entries_11_addr) 
           == (0xffffffffffc0ULL & vlSelf->top__DOT__u_dcache__DOT__probe__DOT__entries_13_addr));
    vlSelf->top__DOT__u_dcache__DOT__miss__DOT___dropHit_T_2251 
        = ((0xffffffffffc0ULL & vlSelf->top__DOT__u_dcache__DOT__miss__DOT__entries_11_addr) 
           == (0xffffffffffc0ULL & vlSelf->top__DOT__u_dcache__DOT__probe__DOT__entries_14_addr));
    vlSelf->top__DOT__u_dcache__DOT__miss__DOT___dropHit_T_2309 
        = ((0xffffffffffc0ULL & vlSelf->top__DOT__u_dcache__DOT__miss__DOT__entries_12_addr) 
           == (0xffffffffffc0ULL & vlSelf->top__DOT__u_dcache__DOT__probe__DOT__entries_2_addr));
    vlSelf->top__DOT__u_dcache__DOT__miss__DOT___dropHit_T_2320 
        = ((0xffffffffffc0ULL & vlSelf->top__DOT__u_dcache__DOT__miss__DOT__entries_12_addr) 
           == (0xffffffffffc0ULL & vlSelf->top__DOT__u_dcache__DOT__probe__DOT__entries_3_addr));
    vlSelf->top__DOT__u_dcache__DOT__miss__DOT___dropHit_T_2331 
        = ((0xffffffffffc0ULL & vlSelf->top__DOT__u_dcache__DOT__miss__DOT__entries_12_addr) 
           == (0xffffffffffc0ULL & vlSelf->top__DOT__u_dcache__DOT__probe__DOT__entries_4_addr));
    vlSelf->top__DOT__u_dcache__DOT__miss__DOT___dropHit_T_2342 
        = ((0xffffffffffc0ULL & vlSelf->top__DOT__u_dcache__DOT__miss__DOT__entries_12_addr) 
           == (0xffffffffffc0ULL & vlSelf->top__DOT__u_dcache__DOT__probe__DOT__entries_5_addr));
    vlSelf->top__DOT__u_dcache__DOT__miss__DOT___dropHit_T_2353 
        = ((0xffffffffffc0ULL & vlSelf->top__DOT__u_dcache__DOT__miss__DOT__entries_12_addr) 
           == (0xffffffffffc0ULL & vlSelf->top__DOT__u_dcache__DOT__probe__DOT__entries_6_addr));
    vlSelf->top__DOT__u_dcache__DOT__miss__DOT___dropHit_T_2364 
        = ((0xffffffffffc0ULL & vlSelf->top__DOT__u_dcache__DOT__miss__DOT__entries_12_addr) 
           == (0xffffffffffc0ULL & vlSelf->top__DOT__u_dcache__DOT__probe__DOT__entries_7_addr));
    vlSelf->top__DOT__u_dcache__DOT__miss__DOT___dropHit_T_2375 
        = ((0xffffffffffc0ULL & vlSelf->top__DOT__u_dcache__DOT__miss__DOT__entries_12_addr) 
           == (0xffffffffffc0ULL & vlSelf->top__DOT__u_dcache__DOT__probe__DOT__entries_8_addr));
    vlSelf->top__DOT__u_dcache__DOT__miss__DOT___dropHit_T_2386 
        = ((0xffffffffffc0ULL & vlSelf->top__DOT__u_dcache__DOT__miss__DOT__entries_12_addr) 
           == (0xffffffffffc0ULL & vlSelf->top__DOT__u_dcache__DOT__probe__DOT__entries_9_addr));
    vlSelf->top__DOT__u_dcache__DOT__miss__DOT___dropHit_T_2397 
        = ((0xffffffffffc0ULL & vlSelf->top__DOT__u_dcache__DOT__miss__DOT__entries_12_addr) 
           == (0xffffffffffc0ULL & vlSelf->top__DOT__u_dcache__DOT__probe__DOT__entries_10_addr));
    vlSelf->top__DOT__u_dcache__DOT__miss__DOT___dropHit_T_2408 
        = ((0xffffffffffc0ULL & vlSelf->top__DOT__u_dcache__DOT__miss__DOT__entries_12_addr) 
           == (0xffffffffffc0ULL & vlSelf->top__DOT__u_dcache__DOT__probe__DOT__entries_11_addr));
    vlSelf->top__DOT__u_dcache__DOT__miss__DOT___dropHit_T_2419 
        = ((0xffffffffffc0ULL & vlSelf->top__DOT__u_dcache__DOT__miss__DOT__entries_12_addr) 
           == (0xffffffffffc0ULL & vlSelf->top__DOT__u_dcache__DOT__probe__DOT__entries_12_addr));
    vlSelf->top__DOT__u_dcache__DOT__miss__DOT___dropHit_T_2430 
        = ((0xffffffffffc0ULL & vlSelf->top__DOT__u_dcache__DOT__miss__DOT__entries_12_addr) 
           == (0xffffffffffc0ULL & vlSelf->top__DOT__u_dcache__DOT__probe__DOT__entries_13_addr));
    vlSelf->top__DOT__u_dcache__DOT__miss__DOT___dropHit_T_2441 
        = ((0xffffffffffc0ULL & vlSelf->top__DOT__u_dcache__DOT__miss__DOT__entries_12_addr) 
           == (0xffffffffffc0ULL & vlSelf->top__DOT__u_dcache__DOT__probe__DOT__entries_14_addr));
    vlSelf->top__DOT__u_dcache__DOT__miss__DOT___dropHit_T_2499 
        = ((0xffffffffffc0ULL & vlSelf->top__DOT__u_dcache__DOT__miss__DOT__entries_13_addr) 
           == (0xffffffffffc0ULL & vlSelf->top__DOT__u_dcache__DOT__probe__DOT__entries_2_addr));
    vlSelf->top__DOT__u_dcache__DOT__miss__DOT___dropHit_T_2510 
        = ((0xffffffffffc0ULL & vlSelf->top__DOT__u_dcache__DOT__miss__DOT__entries_13_addr) 
           == (0xffffffffffc0ULL & vlSelf->top__DOT__u_dcache__DOT__probe__DOT__entries_3_addr));
    vlSelf->top__DOT__u_dcache__DOT__miss__DOT___dropHit_T_2521 
        = ((0xffffffffffc0ULL & vlSelf->top__DOT__u_dcache__DOT__miss__DOT__entries_13_addr) 
           == (0xffffffffffc0ULL & vlSelf->top__DOT__u_dcache__DOT__probe__DOT__entries_4_addr));
    vlSelf->top__DOT__u_dcache__DOT__miss__DOT___dropHit_T_2532 
        = ((0xffffffffffc0ULL & vlSelf->top__DOT__u_dcache__DOT__miss__DOT__entries_13_addr) 
           == (0xffffffffffc0ULL & vlSelf->top__DOT__u_dcache__DOT__probe__DOT__entries_5_addr));
    vlSelf->top__DOT__u_dcache__DOT__miss__DOT___dropHit_T_2543 
        = ((0xffffffffffc0ULL & vlSelf->top__DOT__u_dcache__DOT__miss__DOT__entries_13_addr) 
           == (0xffffffffffc0ULL & vlSelf->top__DOT__u_dcache__DOT__probe__DOT__entries_6_addr));
    vlSelf->top__DOT__u_dcache__DOT__miss__DOT___dropHit_T_2554 
        = ((0xffffffffffc0ULL & vlSelf->top__DOT__u_dcache__DOT__miss__DOT__entries_13_addr) 
           == (0xffffffffffc0ULL & vlSelf->top__DOT__u_dcache__DOT__probe__DOT__entries_7_addr));
    vlSelf->top__DOT__u_dcache__DOT__miss__DOT___dropHit_T_2565 
        = ((0xffffffffffc0ULL & vlSelf->top__DOT__u_dcache__DOT__miss__DOT__entries_13_addr) 
           == (0xffffffffffc0ULL & vlSelf->top__DOT__u_dcache__DOT__probe__DOT__entries_8_addr));
    vlSelf->top__DOT__u_dcache__DOT__miss__DOT___dropHit_T_2576 
        = ((0xffffffffffc0ULL & vlSelf->top__DOT__u_dcache__DOT__miss__DOT__entries_13_addr) 
           == (0xffffffffffc0ULL & vlSelf->top__DOT__u_dcache__DOT__probe__DOT__entries_9_addr));
    vlSelf->top__DOT__u_dcache__DOT__miss__DOT___dropHit_T_2587 
        = ((0xffffffffffc0ULL & vlSelf->top__DOT__u_dcache__DOT__miss__DOT__entries_13_addr) 
           == (0xffffffffffc0ULL & vlSelf->top__DOT__u_dcache__DOT__probe__DOT__entries_10_addr));
    vlSelf->top__DOT__u_dcache__DOT__miss__DOT___dropHit_T_2598 
        = ((0xffffffffffc0ULL & vlSelf->top__DOT__u_dcache__DOT__miss__DOT__entries_13_addr) 
           == (0xffffffffffc0ULL & vlSelf->top__DOT__u_dcache__DOT__probe__DOT__entries_11_addr));
    vlSelf->top__DOT__u_dcache__DOT__miss__DOT___dropHit_T_2609 
        = ((0xffffffffffc0ULL & vlSelf->top__DOT__u_dcache__DOT__miss__DOT__entries_13_addr) 
           == (0xffffffffffc0ULL & vlSelf->top__DOT__u_dcache__DOT__probe__DOT__entries_12_addr));
    vlSelf->top__DOT__u_dcache__DOT__miss__DOT___dropHit_T_2620 
        = ((0xffffffffffc0ULL & vlSelf->top__DOT__u_dcache__DOT__miss__DOT__entries_13_addr) 
           == (0xffffffffffc0ULL & vlSelf->top__DOT__u_dcache__DOT__probe__DOT__entries_13_addr));
    vlSelf->top__DOT__u_dcache__DOT__miss__DOT___dropHit_T_2631 
        = ((0xffffffffffc0ULL & vlSelf->top__DOT__u_dcache__DOT__miss__DOT__entries_13_addr) 
           == (0xffffffffffc0ULL & vlSelf->top__DOT__u_dcache__DOT__probe__DOT__entries_14_addr));
    vlSelf->top__DOT__u_dcache__DOT__miss__DOT___dropHit_T_2689 
        = ((0xffffffffffc0ULL & vlSelf->top__DOT__u_dcache__DOT__miss__DOT__entries_14_addr) 
           == (0xffffffffffc0ULL & vlSelf->top__DOT__u_dcache__DOT__probe__DOT__entries_2_addr));
    vlSelf->top__DOT__u_dcache__DOT__miss__DOT___dropHit_T_2700 
        = ((0xffffffffffc0ULL & vlSelf->top__DOT__u_dcache__DOT__miss__DOT__entries_14_addr) 
           == (0xffffffffffc0ULL & vlSelf->top__DOT__u_dcache__DOT__probe__DOT__entries_3_addr));
    vlSelf->top__DOT__u_dcache__DOT__miss__DOT___dropHit_T_2711 
        = ((0xffffffffffc0ULL & vlSelf->top__DOT__u_dcache__DOT__miss__DOT__entries_14_addr) 
           == (0xffffffffffc0ULL & vlSelf->top__DOT__u_dcache__DOT__probe__DOT__entries_4_addr));
    vlSelf->top__DOT__u_dcache__DOT__miss__DOT___dropHit_T_2722 
        = ((0xffffffffffc0ULL & vlSelf->top__DOT__u_dcache__DOT__miss__DOT__entries_14_addr) 
           == (0xffffffffffc0ULL & vlSelf->top__DOT__u_dcache__DOT__probe__DOT__entries_5_addr));
    vlSelf->top__DOT__u_dcache__DOT__miss__DOT___dropHit_T_2733 
        = ((0xffffffffffc0ULL & vlSelf->top__DOT__u_dcache__DOT__miss__DOT__entries_14_addr) 
           == (0xffffffffffc0ULL & vlSelf->top__DOT__u_dcache__DOT__probe__DOT__entries_6_addr));
    vlSelf->top__DOT__u_dcache__DOT__miss__DOT___dropHit_T_2744 
        = ((0xffffffffffc0ULL & vlSelf->top__DOT__u_dcache__DOT__miss__DOT__entries_14_addr) 
           == (0xffffffffffc0ULL & vlSelf->top__DOT__u_dcache__DOT__probe__DOT__entries_7_addr));
    vlSelf->top__DOT__u_dcache__DOT__miss__DOT___dropHit_T_2755 
        = ((0xffffffffffc0ULL & vlSelf->top__DOT__u_dcache__DOT__miss__DOT__entries_14_addr) 
           == (0xffffffffffc0ULL & vlSelf->top__DOT__u_dcache__DOT__probe__DOT__entries_8_addr));
    vlSelf->top__DOT__u_dcache__DOT__miss__DOT___dropHit_T_2766 
        = ((0xffffffffffc0ULL & vlSelf->top__DOT__u_dcache__DOT__miss__DOT__entries_14_addr) 
           == (0xffffffffffc0ULL & vlSelf->top__DOT__u_dcache__DOT__probe__DOT__entries_9_addr));
    vlSelf->top__DOT__u_dcache__DOT__miss__DOT___dropHit_T_2777 
        = ((0xffffffffffc0ULL & vlSelf->top__DOT__u_dcache__DOT__miss__DOT__entries_14_addr) 
           == (0xffffffffffc0ULL & vlSelf->top__DOT__u_dcache__DOT__probe__DOT__entries_10_addr));
    vlSelf->top__DOT__u_dcache__DOT__miss__DOT___dropHit_T_2788 
        = ((0xffffffffffc0ULL & vlSelf->top__DOT__u_dcache__DOT__miss__DOT__entries_14_addr) 
           == (0xffffffffffc0ULL & vlSelf->top__DOT__u_dcache__DOT__probe__DOT__entries_11_addr));
    vlSelf->top__DOT__u_dcache__DOT__miss__DOT___dropHit_T_2799 
        = ((0xffffffffffc0ULL & vlSelf->top__DOT__u_dcache__DOT__miss__DOT__entries_14_addr) 
           == (0xffffffffffc0ULL & vlSelf->top__DOT__u_dcache__DOT__probe__DOT__entries_12_addr));
    vlSelf->top__DOT__u_dcache__DOT__miss__DOT___dropHit_T_2810 
        = ((0xffffffffffc0ULL & vlSelf->top__DOT__u_dcache__DOT__miss__DOT__entries_14_addr) 
           == (0xffffffffffc0ULL & vlSelf->top__DOT__u_dcache__DOT__probe__DOT__entries_13_addr));
    vlSelf->top__DOT__u_dcache__DOT__miss__DOT___dropHit_T_2821 
        = ((0xffffffffffc0ULL & vlSelf->top__DOT__u_dcache__DOT__miss__DOT__entries_14_addr) 
           == (0xffffffffffc0ULL & vlSelf->top__DOT__u_dcache__DOT__probe__DOT__entries_14_addr));
    vlSelf->top__DOT__u_dcache__DOT__miss__DOT___dropHit_T_2879 
        = ((0xffffffffffc0ULL & vlSelf->top__DOT__u_dcache__DOT__miss__DOT__entries_15_addr) 
           == (0xffffffffffc0ULL & vlSelf->top__DOT__u_dcache__DOT__probe__DOT__entries_2_addr));
    vlSelf->top__DOT__u_dcache__DOT__miss__DOT___dropHit_T_2890 
        = ((0xffffffffffc0ULL & vlSelf->top__DOT__u_dcache__DOT__miss__DOT__entries_15_addr) 
           == (0xffffffffffc0ULL & vlSelf->top__DOT__u_dcache__DOT__probe__DOT__entries_3_addr));
    vlSelf->top__DOT__u_dcache__DOT__miss__DOT___dropHit_T_2901 
        = ((0xffffffffffc0ULL & vlSelf->top__DOT__u_dcache__DOT__miss__DOT__entries_15_addr) 
           == (0xffffffffffc0ULL & vlSelf->top__DOT__u_dcache__DOT__probe__DOT__entries_4_addr));
    vlSelf->top__DOT__u_dcache__DOT__miss__DOT___dropHit_T_2912 
        = ((0xffffffffffc0ULL & vlSelf->top__DOT__u_dcache__DOT__miss__DOT__entries_15_addr) 
           == (0xffffffffffc0ULL & vlSelf->top__DOT__u_dcache__DOT__probe__DOT__entries_5_addr));
    vlSelf->top__DOT__u_dcache__DOT__miss__DOT___dropHit_T_2923 
        = ((0xffffffffffc0ULL & vlSelf->top__DOT__u_dcache__DOT__miss__DOT__entries_15_addr) 
           == (0xffffffffffc0ULL & vlSelf->top__DOT__u_dcache__DOT__probe__DOT__entries_6_addr));
    vlSelf->top__DOT__u_dcache__DOT__miss__DOT___dropHit_T_2934 
        = ((0xffffffffffc0ULL & vlSelf->top__DOT__u_dcache__DOT__miss__DOT__entries_15_addr) 
           == (0xffffffffffc0ULL & vlSelf->top__DOT__u_dcache__DOT__probe__DOT__entries_7_addr));
    vlSelf->top__DOT__u_dcache__DOT__miss__DOT___dropHit_T_2945 
        = ((0xffffffffffc0ULL & vlSelf->top__DOT__u_dcache__DOT__miss__DOT__entries_15_addr) 
           == (0xffffffffffc0ULL & vlSelf->top__DOT__u_dcache__DOT__probe__DOT__entries_8_addr));
    vlSelf->top__DOT__u_dcache__DOT__miss__DOT___dropHit_T_2956 
        = ((0xffffffffffc0ULL & vlSelf->top__DOT__u_dcache__DOT__miss__DOT__entries_15_addr) 
           == (0xffffffffffc0ULL & vlSelf->top__DOT__u_dcache__DOT__probe__DOT__entries_9_addr));
    vlSelf->top__DOT__u_dcache__DOT__miss__DOT___dropHit_T_2967 
        = ((0xffffffffffc0ULL & vlSelf->top__DOT__u_dcache__DOT__miss__DOT__entries_15_addr) 
           == (0xffffffffffc0ULL & vlSelf->top__DOT__u_dcache__DOT__probe__DOT__entries_10_addr));
    vlSelf->top__DOT__u_dcache__DOT__miss__DOT___dropHit_T_2978 
        = ((0xffffffffffc0ULL & vlSelf->top__DOT__u_dcache__DOT__miss__DOT__entries_15_addr) 
           == (0xffffffffffc0ULL & vlSelf->top__DOT__u_dcache__DOT__probe__DOT__entries_11_addr));
    vlSelf->top__DOT__u_dcache__DOT__miss__DOT___dropHit_T_2989 
        = ((0xffffffffffc0ULL & vlSelf->top__DOT__u_dcache__DOT__miss__DOT__entries_15_addr) 
           == (0xffffffffffc0ULL & vlSelf->top__DOT__u_dcache__DOT__probe__DOT__entries_12_addr));
    vlSelf->top__DOT__u_dcache__DOT__miss__DOT___dropHit_T_3000 
        = ((0xffffffffffc0ULL & vlSelf->top__DOT__u_dcache__DOT__miss__DOT__entries_15_addr) 
           == (0xffffffffffc0ULL & vlSelf->top__DOT__u_dcache__DOT__probe__DOT__entries_13_addr));
    vlSelf->top__DOT__u_dcache__DOT__miss__DOT___dropHit_T_3011 
        = ((0xffffffffffc0ULL & vlSelf->top__DOT__u_dcache__DOT__miss__DOT__entries_15_addr) 
           == (0xffffffffffc0ULL & vlSelf->top__DOT__u_dcache__DOT__probe__DOT__entries_14_addr));
    vlSelf->__VdfgTmp_h1724b7a9__0 = ((IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT__entries_0_alias) 
                                      == (IData)(vlSelf->top__DOT__u_dcache__DOT__probe__DOT__entries_2_tagAlias));
    vlSelf->__VdfgTmp_hd5bb1057__0 = ((IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT__entries_0_alias) 
                                      == (IData)(vlSelf->top__DOT__u_dcache__DOT__probe__DOT__entries_3_tagAlias));
    vlSelf->__VdfgTmp_hdd441e5b__0 = ((IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT__entries_0_alias) 
                                      == (IData)(vlSelf->top__DOT__u_dcache__DOT__probe__DOT__entries_4_tagAlias));
    vlSelf->__VdfgTmp_h353fece2__0 = ((IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT__entries_0_alias) 
                                      == (IData)(vlSelf->top__DOT__u_dcache__DOT__probe__DOT__entries_5_tagAlias));
    vlSelf->__VdfgTmp_h88378e1c__0 = ((IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT__entries_0_alias) 
                                      == (IData)(vlSelf->top__DOT__u_dcache__DOT__probe__DOT__entries_6_tagAlias));
    vlSelf->__VdfgTmp_h2cfb38bc__0 = ((IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT__entries_0_alias) 
                                      == (IData)(vlSelf->top__DOT__u_dcache__DOT__probe__DOT__entries_7_tagAlias));
    vlSelf->__VdfgTmp_h9cbefaee__0 = ((IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT__entries_0_alias) 
                                      == (IData)(vlSelf->top__DOT__u_dcache__DOT__probe__DOT__entries_8_tagAlias));
    vlSelf->__VdfgTmp_h6c1046c5__0 = ((IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT__entries_0_alias) 
                                      == (IData)(vlSelf->top__DOT__u_dcache__DOT__probe__DOT__entries_9_tagAlias));
    vlSelf->__VdfgTmp_h8ae0d28a__0 = ((IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT__entries_0_alias) 
                                      == (IData)(vlSelf->top__DOT__u_dcache__DOT__probe__DOT__entries_10_tagAlias));
    vlSelf->__VdfgTmp_h66f1493e__0 = ((IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT__entries_0_alias) 
                                      == (IData)(vlSelf->top__DOT__u_dcache__DOT__probe__DOT__entries_11_tagAlias));
    vlSelf->__VdfgTmp_h7d58f215__0 = ((IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT__entries_0_alias) 
                                      == (IData)(vlSelf->top__DOT__u_dcache__DOT__probe__DOT__entries_12_tagAlias));
    vlSelf->__VdfgTmp_h75f70eeb__0 = ((IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT__entries_0_alias) 
                                      == (IData)(vlSelf->top__DOT__u_dcache__DOT__probe__DOT__entries_13_tagAlias));
    vlSelf->__VdfgTmp_h18721b74__0 = ((IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT__entries_0_alias) 
                                      == (IData)(vlSelf->top__DOT__u_dcache__DOT__probe__DOT__entries_14_tagAlias));
    vlSelf->__VdfgTmp_h7e22715d__0 = ((IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT__entries_1_alias) 
                                      == (IData)(vlSelf->top__DOT__u_dcache__DOT__probe__DOT__entries_2_tagAlias));
    vlSelf->__VdfgTmp_h30a796b3__0 = ((IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT__entries_1_alias) 
                                      == (IData)(vlSelf->top__DOT__u_dcache__DOT__probe__DOT__entries_3_tagAlias));
    vlSelf->__VdfgTmp_h378298cf__0 = ((IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT__entries_1_alias) 
                                      == (IData)(vlSelf->top__DOT__u_dcache__DOT__probe__DOT__entries_4_tagAlias));
    vlSelf->__VdfgTmp_h902b2a04__0 = ((IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT__entries_1_alias) 
                                      == (IData)(vlSelf->top__DOT__u_dcache__DOT__probe__DOT__entries_5_tagAlias));
    vlSelf->__VdfgTmp_hdd530f0e__0 = ((IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT__entries_1_alias) 
                                      == (IData)(vlSelf->top__DOT__u_dcache__DOT__probe__DOT__entries_6_tagAlias));
    vlSelf->__VdfgTmp_h79e7fe6e__0 = ((IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT__entries_1_alias) 
                                      == (IData)(vlSelf->top__DOT__u_dcache__DOT__probe__DOT__entries_7_tagAlias));
    vlSelf->__VdfgTmp_he9a43c18__0 = ((IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT__entries_1_alias) 
                                      == (IData)(vlSelf->top__DOT__u_dcache__DOT__probe__DOT__entries_8_tagAlias));
    vlSelf->__VdfgTmp_hb94e4021__0 = ((IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT__entries_1_alias) 
                                      == (IData)(vlSelf->top__DOT__u_dcache__DOT__probe__DOT__entries_9_tagAlias));
    vlSelf->__VdfgTmp_hdbfdd47c__0 = ((IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT__entries_1_alias) 
                                      == (IData)(vlSelf->top__DOT__u_dcache__DOT__probe__DOT__entries_10_tagAlias));
    vlSelf->__VdfgTmp_hcfed4fe8__0 = ((IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT__entries_1_alias) 
                                      == (IData)(vlSelf->top__DOT__u_dcache__DOT__probe__DOT__entries_11_tagAlias));
    vlSelf->__VdfgTmp_hd78634f1__0 = ((IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT__entries_1_alias) 
                                      == (IData)(vlSelf->top__DOT__u_dcache__DOT__probe__DOT__entries_12_tagAlias));
    vlSelf->__VdfgTmp_hd013881f__0 = ((IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT__entries_1_alias) 
                                      == (IData)(vlSelf->top__DOT__u_dcache__DOT__probe__DOT__entries_13_tagAlias));
    vlSelf->__VdfgTmp_h6d689d96__0 = ((IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT__entries_1_alias) 
                                      == (IData)(vlSelf->top__DOT__u_dcache__DOT__probe__DOT__entries_14_tagAlias));
    vlSelf->__VdfgTmp_he14f948c__0 = ((IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT__entries_2_alias) 
                                      == (IData)(vlSelf->top__DOT__u_dcache__DOT__probe__DOT__entries_2_tagAlias));
    vlSelf->__VdfgTmp_ha4cc782e__0 = ((IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT__entries_2_alias) 
                                      == (IData)(vlSelf->top__DOT__u_dcache__DOT__probe__DOT__entries_3_tagAlias));
    vlSelf->__VdfgTmp_habef6222__0 = ((IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT__entries_2_alias) 
                                      == (IData)(vlSelf->top__DOT__u_dcache__DOT__probe__DOT__entries_4_tagAlias));
    vlSelf->__VdfgTmp_hc3472f7b__0 = ((IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT__entries_2_alias) 
                                      == (IData)(vlSelf->top__DOT__u_dcache__DOT__probe__DOT__entries_5_tagAlias));
    vlSelf->__VdfgTmp_h0040f261__0 = ((IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT__entries_2_alias) 
                                      == (IData)(vlSelf->top__DOT__u_dcache__DOT__probe__DOT__entries_6_tagAlias));
    vlSelf->__VdfgTmp_hfc0c0381__0 = ((IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT__entries_2_alias) 
                                      == (IData)(vlSelf->top__DOT__u_dcache__DOT__probe__DOT__entries_7_tagAlias));
    vlSelf->__VdfgTmp_h6dc9c177__0 = ((IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT__entries_2_alias) 
                                      == (IData)(vlSelf->top__DOT__u_dcache__DOT__probe__DOT__entries_8_tagAlias));
    vlSelf->__VdfgTmp_h3ca38558__0 = ((IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT__entries_2_alias) 
                                      == (IData)(vlSelf->top__DOT__u_dcache__DOT__probe__DOT__entries_9_tagAlias));
    vlSelf->__VdfgTmp_h1e123993__0 = ((IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT__entries_2_alias) 
                                      == (IData)(vlSelf->top__DOT__u_dcache__DOT__probe__DOT__entries_10_tagAlias));
    vlSelf->__VdfgTmp_h3202b307__0 = ((IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT__entries_2_alias) 
                                      == (IData)(vlSelf->top__DOT__u_dcache__DOT__probe__DOT__entries_11_tagAlias));
    vlSelf->__VdfgTmp_h0bebde68__0 = ((IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT__entries_2_alias) 
                                      == (IData)(vlSelf->top__DOT__u_dcache__DOT__probe__DOT__entries_12_tagAlias));
    vlSelf->__VdfgTmp_h03004d72__0 = ((IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT__entries_2_alias) 
                                      == (IData)(vlSelf->top__DOT__u_dcache__DOT__probe__DOT__entries_13_tagAlias));
    vlSelf->__VdfgTmp_h908560c9__0 = ((IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT__entries_2_alias) 
                                      == (IData)(vlSelf->top__DOT__u_dcache__DOT__probe__DOT__entries_14_tagAlias));
    vlSelf->__VdfgTmp_h2097199f__0 = ((IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT__entries_3_alias) 
                                      == (IData)(vlSelf->top__DOT__u_dcache__DOT__probe__DOT__entries_2_tagAlias));
    vlSelf->__VdfgTmp_h67158679__0 = ((IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT__entries_3_alias) 
                                      == (IData)(vlSelf->top__DOT__u_dcache__DOT__probe__DOT__entries_3_tagAlias));
    vlSelf->__VdfgTmp_h5ef0806d__0 = ((IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT__entries_3_alias) 
                                      == (IData)(vlSelf->top__DOT__u_dcache__DOT__probe__DOT__entries_4_tagAlias));
    vlSelf->__VdfgTmp_hc698d2d4__0 = ((IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT__entries_3_alias) 
                                      == (IData)(vlSelf->top__DOT__u_dcache__DOT__probe__DOT__entries_5_tagAlias));
    vlSelf->__VdfgTmp_h83a0f022__0 = ((IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT__entries_3_alias) 
                                      == (IData)(vlSelf->top__DOT__u_dcache__DOT__probe__DOT__entries_6_tagAlias));
    vlSelf->__VdfgTmp_h2c55ae82__0 = ((IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT__entries_3_alias) 
                                      == (IData)(vlSelf->top__DOT__u_dcache__DOT__probe__DOT__entries_7_tagAlias));
    vlSelf->__VdfgTmp_h9c19ecd0__0 = ((IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT__entries_3_alias) 
                                      == (IData)(vlSelf->top__DOT__u_dcache__DOT__probe__DOT__entries_8_tagAlias));
    vlSelf->__VdfgTmp_hefc328cb__0 = ((IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT__entries_3_alias) 
                                      == (IData)(vlSelf->top__DOT__u_dcache__DOT__probe__DOT__entries_9_tagAlias));
    vlSelf->__VdfgTmp_h8253c4bc__0 = ((IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT__entries_3_alias) 
                                      == (IData)(vlSelf->top__DOT__u_dcache__DOT__probe__DOT__entries_10_tagAlias));
    vlSelf->__VdfgTmp_hf6623f00__0 = ((IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT__entries_3_alias) 
                                      == (IData)(vlSelf->top__DOT__u_dcache__DOT__probe__DOT__entries_11_tagAlias));
    vlSelf->__VdfgTmp_hfefbe43b__0 = ((IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT__entries_3_alias) 
                                      == (IData)(vlSelf->top__DOT__u_dcache__DOT__probe__DOT__entries_12_tagAlias));
    vlSelf->__VdfgTmp_h876070dd__0 = ((IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT__entries_3_alias) 
                                      == (IData)(vlSelf->top__DOT__u_dcache__DOT__probe__DOT__entries_13_tagAlias));
    vlSelf->__VdfgTmp_h13de8d5a__0 = ((IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT__entries_3_alias) 
                                      == (IData)(vlSelf->top__DOT__u_dcache__DOT__probe__DOT__entries_14_tagAlias));
    vlSelf->__VdfgTmp_hf6823551__0 = ((IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT__entries_4_alias) 
                                      == (IData)(vlSelf->top__DOT__u_dcache__DOT__probe__DOT__entries_2_tagAlias));
    vlSelf->__VdfgTmp_h290488bf__0 = ((IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT__entries_4_alias) 
                                      == (IData)(vlSelf->top__DOT__u_dcache__DOT__probe__DOT__entries_3_tagAlias));
    vlSelf->__VdfgTmp_h20e382c3__0 = ((IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT__entries_4_alias) 
                                      == (IData)(vlSelf->top__DOT__u_dcache__DOT__probe__DOT__entries_4_tagAlias));
    vlSelf->__VdfgTmp_hc88bfc0a__0 = ((IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT__entries_4_alias) 
                                      == (IData)(vlSelf->top__DOT__u_dcache__DOT__probe__DOT__entries_5_tagAlias));
    vlSelf->__VdfgTmp_h95b31304__0 = ((IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT__entries_4_alias) 
                                      == (IData)(vlSelf->top__DOT__u_dcache__DOT__probe__DOT__entries_6_tagAlias));
    vlSelf->__VdfgTmp_hf244a064__0 = ((IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT__entries_4_alias) 
                                      == (IData)(vlSelf->top__DOT__u_dcache__DOT__probe__DOT__entries_7_tagAlias));
    vlSelf->__VdfgTmp_h6208e616__0 = ((IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT__entries_4_alias) 
                                      == (IData)(vlSelf->top__DOT__u_dcache__DOT__probe__DOT__entries_8_tagAlias));
    vlSelf->__VdfgTmp_hb1ae5a2d__0 = ((IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT__entries_4_alias) 
                                      == (IData)(vlSelf->top__DOT__u_dcache__DOT__probe__DOT__entries_9_tagAlias));
    vlSelf->__VdfgTmp_h945ece72__0 = ((IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT__entries_4_alias) 
                                      == (IData)(vlSelf->top__DOT__u_dcache__DOT__probe__DOT__entries_10_tagAlias));
    vlSelf->__VdfgTmp_hb87153e6__0 = ((IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT__entries_4_alias) 
                                      == (IData)(vlSelf->top__DOT__u_dcache__DOT__probe__DOT__entries_11_tagAlias));
    vlSelf->__VdfgTmp_h80e6eefd__0 = ((IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT__entries_4_alias) 
                                      == (IData)(vlSelf->top__DOT__u_dcache__DOT__probe__DOT__entries_12_tagAlias));
    vlSelf->__VdfgTmp_h89709213__0 = ((IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT__entries_4_alias) 
                                      == (IData)(vlSelf->top__DOT__u_dcache__DOT__probe__DOT__entries_13_tagAlias));
    vlSelf->__VdfgTmp_he5cd819c__0 = ((IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT__entries_4_alias) 
                                      == (IData)(vlSelf->top__DOT__u_dcache__DOT__probe__DOT__entries_14_tagAlias));
    vlSelf->__VdfgTmp_h0234531c__0 = ((IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT__entries_5_alias) 
                                      == (IData)(vlSelf->top__DOT__u_dcache__DOT__probe__DOT__entries_2_tagAlias));
    vlSelf->__VdfgTmp_h4cb6efbe__0 = ((IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT__entries_5_alias) 
                                      == (IData)(vlSelf->top__DOT__u_dcache__DOT__probe__DOT__entries_3_tagAlias));
    vlSelf->__VdfgTmp_hb595e58a__0 = ((IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT__entries_5_alias) 
                                      == (IData)(vlSelf->top__DOT__u_dcache__DOT__probe__DOT__entries_4_tagAlias));
    vlSelf->__VdfgTmp_h2c4d98d5__0 = ((IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT__entries_5_alias) 
                                      == (IData)(vlSelf->top__DOT__u_dcache__DOT__probe__DOT__entries_5_tagAlias));
    vlSelf->__VdfgTmp_he34575cb__0 = ((IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT__entries_5_alias) 
                                      == (IData)(vlSelf->top__DOT__u_dcache__DOT__probe__DOT__entries_6_tagAlias));
    vlSelf->__VdfgTmp_h07f6c46b__0 = ((IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT__entries_5_alias) 
                                      == (IData)(vlSelf->top__DOT__u_dcache__DOT__probe__DOT__entries_7_tagAlias));
    vlSelf->__VdfgTmp_hf7b286d9__0 = ((IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT__entries_5_alias) 
                                      == (IData)(vlSelf->top__DOT__u_dcache__DOT__probe__DOT__entries_8_tagAlias));
    vlSelf->__VdfgTmp_hc7684230__0 = ((IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT__entries_5_alias) 
                                      == (IData)(vlSelf->top__DOT__u_dcache__DOT__probe__DOT__entries_9_tagAlias));
    vlSelf->__VdfgTmp_he1f8ae7d__0 = ((IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT__entries_5_alias) 
                                      == (IData)(vlSelf->top__DOT__u_dcache__DOT__probe__DOT__entries_10_tagAlias));
    vlSelf->__VdfgTmp_hdd0b34e9__0 = ((IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT__entries_5_alias) 
                                      == (IData)(vlSelf->top__DOT__u_dcache__DOT__probe__DOT__entries_11_tagAlias));
    vlSelf->__VdfgTmp_hd59089c0__0 = ((IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT__entries_5_alias) 
                                      == (IData)(vlSelf->top__DOT__u_dcache__DOT__probe__DOT__entries_12_tagAlias));
    vlSelf->__VdfgTmp_hec0afada__0 = ((IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT__entries_5_alias) 
                                      == (IData)(vlSelf->top__DOT__u_dcache__DOT__probe__DOT__entries_13_tagAlias));
    vlSelf->__VdfgTmp_h708fe6a3__0 = ((IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT__entries_5_alias) 
                                      == (IData)(vlSelf->top__DOT__u_dcache__DOT__probe__DOT__entries_14_tagAlias));
    vlSelf->__VdfgTmp_h37799a2e__0 = ((IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT__entries_6_alias) 
                                      == (IData)(vlSelf->top__DOT__u_dcache__DOT__probe__DOT__entries_2_tagAlias));
    vlSelf->__VdfgTmp_h71fa3f4c__0 = ((IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT__entries_6_alias) 
                                      == (IData)(vlSelf->top__DOT__u_dcache__DOT__probe__DOT__entries_3_tagAlias));
    vlSelf->__VdfgTmp_h6e993140__0 = ((IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT__entries_6_alias) 
                                      == (IData)(vlSelf->top__DOT__u_dcache__DOT__probe__DOT__entries_4_tagAlias));
    vlSelf->__VdfgTmp_h11716399__0 = ((IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT__entries_6_alias) 
                                      == (IData)(vlSelf->top__DOT__u_dcache__DOT__probe__DOT__entries_5_tagAlias));
    vlSelf->__VdfgTmp_hd4494083__0 = ((IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT__entries_6_alias) 
                                      == (IData)(vlSelf->top__DOT__u_dcache__DOT__probe__DOT__entries_6_tagAlias));
    vlSelf->__VdfgTmp_h383a1723__0 = ((IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT__entries_6_alias) 
                                      == (IData)(vlSelf->top__DOT__u_dcache__DOT__probe__DOT__entries_7_tagAlias));
    vlSelf->__VdfgTmp_ha8fe5595__0 = ((IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT__entries_6_alias) 
                                      == (IData)(vlSelf->top__DOT__u_dcache__DOT__probe__DOT__entries_8_tagAlias));
    vlSelf->__VdfgTmp_hf85589fa__0 = ((IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT__entries_6_alias) 
                                      == (IData)(vlSelf->top__DOT__u_dcache__DOT__probe__DOT__entries_9_tagAlias));
    vlSelf->__VdfgTmp_hda247d31__0 = ((IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT__entries_6_alias) 
                                      == (IData)(vlSelf->top__DOT__u_dcache__DOT__probe__DOT__entries_10_tagAlias));
    vlSelf->__VdfgTmp_hc63487a5__0 = ((IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT__entries_6_alias) 
                                      == (IData)(vlSelf->top__DOT__u_dcache__DOT__probe__DOT__entries_11_tagAlias));
    vlSelf->__VdfgTmp_hce9c5c8a__0 = ((IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT__entries_6_alias) 
                                      == (IData)(vlSelf->top__DOT__u_dcache__DOT__probe__DOT__entries_12_tagAlias));
    vlSelf->__VdfgTmp_hd136c190__0 = ((IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT__entries_6_alias) 
                                      == (IData)(vlSelf->top__DOT__u_dcache__DOT__probe__DOT__entries_13_tagAlias));
    vlSelf->__VdfgTmp_h25b3366b__0 = ((IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT__entries_6_alias) 
                                      == (IData)(vlSelf->top__DOT__u_dcache__DOT__probe__DOT__entries_14_tagAlias));
    vlSelf->__VdfgTmp_h9f290c93__0 = ((IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT__entries_7_alias) 
                                      == (IData)(vlSelf->top__DOT__u_dcache__DOT__probe__DOT__entries_2_tagAlias));
    vlSelf->__VdfgTmp_hd2a469fd__0 = ((IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT__entries_7_alias) 
                                      == (IData)(vlSelf->top__DOT__u_dcache__DOT__probe__DOT__entries_3_tagAlias));
    vlSelf->__VdfgTmp_hc9897601__0 = ((IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT__entries_7_alias) 
                                      == (IData)(vlSelf->top__DOT__u_dcache__DOT__probe__DOT__entries_4_tagAlias));
    vlSelf->__VdfgTmp_hb121c548__0 = ((IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT__entries_7_alias) 
                                      == (IData)(vlSelf->top__DOT__u_dcache__DOT__probe__DOT__entries_5_tagAlias));
    vlSelf->__VdfgTmp_h7e39e646__0 = ((IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT__entries_7_alias) 
                                      == (IData)(vlSelf->top__DOT__u_dcache__DOT__probe__DOT__entries_6_tagAlias));
    vlSelf->__VdfgTmp_h9a6491a6__0 = ((IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT__entries_7_alias) 
                                      == (IData)(vlSelf->top__DOT__u_dcache__DOT__probe__DOT__entries_7_tagAlias));
    vlSelf->__VdfgTmp_h0ba0d354__0 = ((IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT__entries_7_alias) 
                                      == (IData)(vlSelf->top__DOT__u_dcache__DOT__probe__DOT__entries_8_tagAlias));
    vlSelf->__VdfgTmp_h5add1f6f__0 = ((IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT__entries_7_alias) 
                                      == (IData)(vlSelf->top__DOT__u_dcache__DOT__probe__DOT__entries_9_tagAlias));
    vlSelf->__VdfgTmp_h7c6aabb0__0 = ((IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT__entries_7_alias) 
                                      == (IData)(vlSelf->top__DOT__u_dcache__DOT__probe__DOT__entries_10_tagAlias));
    vlSelf->__VdfgTmp_h607a2124__0 = ((IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT__entries_7_alias) 
                                      == (IData)(vlSelf->top__DOT__u_dcache__DOT__probe__DOT__entries_11_tagAlias));
    vlSelf->__VdfgTmp_h6982ca3f__0 = ((IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT__entries_7_alias) 
                                      == (IData)(vlSelf->top__DOT__u_dcache__DOT__probe__DOT__entries_12_tagAlias));
    vlSelf->__VdfgTmp_h71786751__0 = ((IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT__entries_7_alias) 
                                      == (IData)(vlSelf->top__DOT__u_dcache__DOT__probe__DOT__entries_13_tagAlias));
    vlSelf->__VdfgTmp_h8eff70de__0 = ((IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT__entries_7_alias) 
                                      == (IData)(vlSelf->top__DOT__u_dcache__DOT__probe__DOT__entries_14_tagAlias));
    vlSelf->__VdfgTmp_h1b52e0cb__0 = ((IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT__entries_8_alias) 
                                      == (IData)(vlSelf->top__DOT__u_dcache__DOT__probe__DOT__entries_2_tagAlias));
    vlSelf->__VdfgTmp_h5ed00429__0 = ((IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT__entries_8_alias) 
                                      == (IData)(vlSelf->top__DOT__u_dcache__DOT__probe__DOT__entries_3_tagAlias));
    vlSelf->__VdfgTmp_h51f37a55__0 = ((IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT__entries_8_alias) 
                                      == (IData)(vlSelf->top__DOT__u_dcache__DOT__probe__DOT__entries_4_tagAlias));
    vlSelf->__VdfgTmp_hf95ba982__0 = ((IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT__entries_8_alias) 
                                      == (IData)(vlSelf->top__DOT__u_dcache__DOT__probe__DOT__entries_5_tagAlias));
    vlSelf->__VdfgTmp_hba438a94__0 = ((IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT__entries_8_alias) 
                                      == (IData)(vlSelf->top__DOT__u_dcache__DOT__probe__DOT__entries_6_tagAlias));
    vlSelf->__VdfgTmp_h07905df4__0 = ((IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT__entries_8_alias) 
                                      == (IData)(vlSelf->top__DOT__u_dcache__DOT__probe__DOT__entries_7_tagAlias));
    vlSelf->__VdfgTmp_h97dc9f86__0 = ((IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT__entries_8_alias) 
                                      == (IData)(vlSelf->top__DOT__u_dcache__DOT__probe__DOT__entries_8_tagAlias));
    vlSelf->__VdfgTmp_hc626d3bf__0 = ((IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT__entries_8_alias) 
                                      == (IData)(vlSelf->top__DOT__u_dcache__DOT__probe__DOT__entries_9_tagAlias));
    vlSelf->__VdfgTmp_ha59647ea__0 = ((IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT__entries_8_alias) 
                                      == (IData)(vlSelf->top__DOT__u_dcache__DOT__probe__DOT__entries_10_tagAlias));
    vlSelf->__VdfgTmp_hc985cd76__0 = ((IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT__entries_8_alias) 
                                      == (IData)(vlSelf->top__DOT__u_dcache__DOT__probe__DOT__entries_11_tagAlias));
    vlSelf->__VdfgTmp_hb1fea66f__0 = ((IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT__entries_8_alias) 
                                      == (IData)(vlSelf->top__DOT__u_dcache__DOT__probe__DOT__entries_12_tagAlias));
    vlSelf->__VdfgTmp_hbe840b85__0 = ((IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT__entries_8_alias) 
                                      == (IData)(vlSelf->top__DOT__u_dcache__DOT__probe__DOT__entries_13_tagAlias));
    vlSelf->__VdfgTmp_h2a197f0c__0 = ((IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT__entries_8_alias) 
                                      == (IData)(vlSelf->top__DOT__u_dcache__DOT__probe__DOT__entries_14_tagAlias));
    vlSelf->__VdfgTmp_hb19ee87b__0 = ((IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT__entries_9_alias) 
                                      == (IData)(vlSelf->top__DOT__u_dcache__DOT__probe__DOT__entries_2_tagAlias));
    vlSelf->__VdfgTmp_hfc204fd9__0 = ((IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT__entries_9_alias) 
                                      == (IData)(vlSelf->top__DOT__u_dcache__DOT__probe__DOT__entries_3_tagAlias));
    vlSelf->__VdfgTmp_hfbff41c5__0 = ((IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT__entries_9_alias) 
                                      == (IData)(vlSelf->top__DOT__u_dcache__DOT__probe__DOT__entries_4_tagAlias));
    vlSelf->__VdfgTmp_h53a732b2__0 = ((IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT__entries_9_alias) 
                                      == (IData)(vlSelf->top__DOT__u_dcache__DOT__probe__DOT__entries_5_tagAlias));
    vlSelf->__VdfgTmp_h10afd184__0 = ((IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT__entries_9_alias) 
                                      == (IData)(vlSelf->top__DOT__u_dcache__DOT__probe__DOT__entries_6_tagAlias));
    vlSelf->__VdfgTmp_hb5606764__0 = ((IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT__entries_9_alias) 
                                      == (IData)(vlSelf->top__DOT__u_dcache__DOT__probe__DOT__entries_7_tagAlias));
    vlSelf->__VdfgTmp_h052424b6__0 = ((IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT__entries_9_alias) 
                                      == (IData)(vlSelf->top__DOT__u_dcache__DOT__probe__DOT__entries_8_tagAlias));
    vlSelf->__VdfgTmp_h74ca98af__0 = ((IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT__entries_9_alias) 
                                      == (IData)(vlSelf->top__DOT__u_dcache__DOT__probe__DOT__entries_9_tagAlias));
    vlSelf->__VdfgTmp_h175a0d1a__0 = ((IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT__entries_9_alias) 
                                      == (IData)(vlSelf->top__DOT__u_dcache__DOT__probe__DOT__entries_10_tagAlias));
    vlSelf->__VdfgTmp_h636d96e6__0 = ((IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT__entries_9_alias) 
                                      == (IData)(vlSelf->top__DOT__u_dcache__DOT__probe__DOT__entries_11_tagAlias));
    vlSelf->__VdfgTmp_h1b022d9f__0 = ((IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT__entries_9_alias) 
                                      == (IData)(vlSelf->top__DOT__u_dcache__DOT__probe__DOT__entries_12_tagAlias));
    vlSelf->__VdfgTmp_h1c6c50b5__0 = ((IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT__entries_9_alias) 
                                      == (IData)(vlSelf->top__DOT__u_dcache__DOT__probe__DOT__entries_13_tagAlias));
    vlSelf->__VdfgTmp_h80e9443c__0 = ((IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT__entries_9_alias) 
                                      == (IData)(vlSelf->top__DOT__u_dcache__DOT__probe__DOT__entries_14_tagAlias));
    vlSelf->__VdfgTmp_hfe8396d8__0 = ((IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT__entries_10_alias) 
                                      == (IData)(vlSelf->top__DOT__u_dcache__DOT__probe__DOT__entries_2_tagAlias));
    vlSelf->__VdfgTmp_hb801327e__0 = ((IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT__entries_10_alias) 
                                      == (IData)(vlSelf->top__DOT__u_dcache__DOT__probe__DOT__entries_3_tagAlias));
    vlSelf->__VdfgTmp_h40e4386a__0 = ((IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT__entries_10_alias) 
                                      == (IData)(vlSelf->top__DOT__u_dcache__DOT__probe__DOT__entries_4_tagAlias));
    vlSelf->__VdfgTmp_hd89c6da1__0 = ((IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT__entries_10_alias) 
                                      == (IData)(vlSelf->top__DOT__u_dcache__DOT__probe__DOT__entries_5_tagAlias));
    vlSelf->__VdfgTmp_h1d9448ab__0 = ((IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT__entries_10_alias) 
                                      == (IData)(vlSelf->top__DOT__u_dcache__DOT__probe__DOT__entries_6_tagAlias));
    vlSelf->__VdfgTmp_hf14119cb__0 = ((IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT__entries_10_alias) 
                                      == (IData)(vlSelf->top__DOT__u_dcache__DOT__probe__DOT__entries_7_tagAlias));
    vlSelf->__VdfgTmp_h011d5ba5__0 = ((IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT__entries_10_alias) 
                                      == (IData)(vlSelf->top__DOT__u_dcache__DOT__probe__DOT__entries_8_tagAlias));
    vlSelf->__VdfgTmp_h31b7878c__0 = ((IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT__entries_10_alias) 
                                      == (IData)(vlSelf->top__DOT__u_dcache__DOT__probe__DOT__entries_9_tagAlias));
    vlSelf->__VdfgTmp_h13477c39__0 = ((IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT__entries_10_alias) 
                                      == (IData)(vlSelf->top__DOT__u_dcache__DOT__probe__DOT__entries_10_tagAlias));
    vlSelf->__VdfgTmp_h2f568955__0 = ((IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT__entries_10_alias) 
                                      == (IData)(vlSelf->top__DOT__u_dcache__DOT__probe__DOT__entries_11_tagAlias));
    vlSelf->__VdfgTmp_h20ff5cbc__0 = ((IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT__entries_10_alias) 
                                      == (IData)(vlSelf->top__DOT__u_dcache__DOT__probe__DOT__entries_12_tagAlias));
    vlSelf->__VdfgTmp_h1854cf9a__0 = ((IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT__entries_10_alias) 
                                      == (IData)(vlSelf->top__DOT__u_dcache__DOT__probe__DOT__entries_13_tagAlias));
    vlSelf->__VdfgTmp_h8dda3b13__0 = ((IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT__entries_10_alias) 
                                      == (IData)(vlSelf->top__DOT__u_dcache__DOT__probe__DOT__entries_14_tagAlias));
    vlSelf->__VdfgTmp_h9aa5bd64__0 = ((IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT__entries_11_alias) 
                                      == (IData)(vlSelf->top__DOT__u_dcache__DOT__probe__DOT__entries_2_tagAlias));
    vlSelf->__VdfgTmp_he7261a02__0 = ((IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT__entries_11_alias) 
                                      == (IData)(vlSelf->top__DOT__u_dcache__DOT__probe__DOT__entries_3_tagAlias));
    vlSelf->__VdfgTmp_he00503f6__0 = ((IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT__entries_11_alias) 
                                      == (IData)(vlSelf->top__DOT__u_dcache__DOT__probe__DOT__entries_4_tagAlias));
    vlSelf->__VdfgTmp_h78ad76bf__0 = ((IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT__entries_11_alias) 
                                      == (IData)(vlSelf->top__DOT__u_dcache__DOT__probe__DOT__entries_5_tagAlias));
    vlSelf->__VdfgTmp_h3baa93c9__0 = ((IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT__entries_11_alias) 
                                      == (IData)(vlSelf->top__DOT__u_dcache__DOT__probe__DOT__entries_6_tagAlias));
    vlSelf->__VdfgTmp_h9fe62269__0 = ((IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT__entries_11_alias) 
                                      == (IData)(vlSelf->top__DOT__u_dcache__DOT__probe__DOT__entries_7_tagAlias));
    vlSelf->__VdfgTmp_h2e2260bb__0 = ((IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT__entries_11_alias) 
                                      == (IData)(vlSelf->top__DOT__u_dcache__DOT__probe__DOT__entries_8_tagAlias));
    vlSelf->__VdfgTmp_h5f49ac90__0 = ((IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT__entries_11_alias) 
                                      == (IData)(vlSelf->top__DOT__u_dcache__DOT__probe__DOT__entries_9_tagAlias));
    vlSelf->__VdfgTmp_h3dd85847__0 = ((IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT__entries_11_alias) 
                                      == (IData)(vlSelf->top__DOT__u_dcache__DOT__probe__DOT__entries_10_tagAlias));
    vlSelf->__VdfgTmp_h49e8d2eb__0 = ((IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT__entries_11_alias) 
                                      == (IData)(vlSelf->top__DOT__u_dcache__DOT__probe__DOT__entries_11_tagAlias));
    vlSelf->__VdfgTmp_h400067c0__0 = ((IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT__entries_11_alias) 
                                      == (IData)(vlSelf->top__DOT__u_dcache__DOT__probe__DOT__entries_12_tagAlias));
    vlSelf->__VdfgTmp_h38ea14a6__0 = ((IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT__entries_11_alias) 
                                      == (IData)(vlSelf->top__DOT__u_dcache__DOT__probe__DOT__entries_13_tagAlias));
    vlSelf->__VdfgTmp_hab6f0121__0 = ((IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT__entries_11_alias) 
                                      == (IData)(vlSelf->top__DOT__u_dcache__DOT__probe__DOT__entries_14_tagAlias));
    vlSelf->__VdfgTmp_h23ed72e3__0 = ((IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT__entries_12_alias) 
                                      == (IData)(vlSelf->top__DOT__u_dcache__DOT__probe__DOT__entries_2_tagAlias));
    vlSelf->__VdfgTmp_he16a1745__0 = ((IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT__entries_12_alias) 
                                      == (IData)(vlSelf->top__DOT__u_dcache__DOT__probe__DOT__entries_3_tagAlias));
    vlSelf->__VdfgTmp_h9a0d0d71__0 = ((IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT__entries_12_alias) 
                                      == (IData)(vlSelf->top__DOT__u_dcache__DOT__probe__DOT__entries_4_tagAlias));
    vlSelf->__VdfgTmp_h01e5bbaa__0 = ((IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT__entries_12_alias) 
                                      == (IData)(vlSelf->top__DOT__u_dcache__DOT__probe__DOT__entries_5_tagAlias));
    vlSelf->__VdfgTmp_h4cfd9cb0__0 = ((IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT__entries_12_alias) 
                                      == (IData)(vlSelf->top__DOT__u_dcache__DOT__probe__DOT__entries_6_tagAlias));
    vlSelf->__VdfgTmp_h28aaef10__0 = ((IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT__entries_12_alias) 
                                      == (IData)(vlSelf->top__DOT__u_dcache__DOT__probe__DOT__entries_7_tagAlias));
    vlSelf->__VdfgTmp_h5866a1ae__0 = ((IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT__entries_12_alias) 
                                      == (IData)(vlSelf->top__DOT__u_dcache__DOT__probe__DOT__entries_8_tagAlias));
    vlSelf->__VdfgTmp_h68c165d7__0 = ((IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT__entries_12_alias) 
                                      == (IData)(vlSelf->top__DOT__u_dcache__DOT__probe__DOT__entries_9_tagAlias));
    vlSelf->__VdfgTmp_h4e50c902__0 = ((IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT__entries_12_alias) 
                                      == (IData)(vlSelf->top__DOT__u_dcache__DOT__probe__DOT__entries_10_tagAlias));
    vlSelf->__VdfgTmp_h72a05f9e__0 = ((IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT__entries_12_alias) 
                                      == (IData)(vlSelf->top__DOT__u_dcache__DOT__probe__DOT__entries_11_tagAlias));
    vlSelf->__VdfgTmp_h7a08a887__0 = ((IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT__entries_12_alias) 
                                      == (IData)(vlSelf->top__DOT__u_dcache__DOT__probe__DOT__entries_12_tagAlias));
    vlSelf->__VdfgTmp_h41be1da1__0 = ((IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT__entries_12_alias) 
                                      == (IData)(vlSelf->top__DOT__u_dcache__DOT__probe__DOT__entries_13_tagAlias));
    vlSelf->__VdfgTmp_hdd230e58__0 = ((IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT__entries_12_alias) 
                                      == (IData)(vlSelf->top__DOT__u_dcache__DOT__probe__DOT__entries_14_tagAlias));
    vlSelf->__VdfgTmp_hb51c8c9a__0 = ((IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT__entries_13_alias) 
                                      == (IData)(vlSelf->top__DOT__u_dcache__DOT__probe__DOT__entries_2_tagAlias));
    vlSelf->__VdfgTmp_hf79a303c__0 = ((IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT__entries_13_alias) 
                                      == (IData)(vlSelf->top__DOT__u_dcache__DOT__probe__DOT__entries_3_tagAlias));
    vlSelf->__VdfgTmp_heebd3628__0 = ((IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT__entries_13_alias) 
                                      == (IData)(vlSelf->top__DOT__u_dcache__DOT__probe__DOT__entries_4_tagAlias));
    vlSelf->__VdfgTmp_h5705c563__0 = ((IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT__entries_13_alias) 
                                      == (IData)(vlSelf->top__DOT__u_dcache__DOT__probe__DOT__entries_5_tagAlias));
    vlSelf->__VdfgTmp_h140da669__0 = ((IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT__entries_13_alias) 
                                      == (IData)(vlSelf->top__DOT__u_dcache__DOT__probe__DOT__entries_6_tagAlias));
    vlSelf->__VdfgTmp_hb0da1989__0 = ((IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT__entries_13_alias) 
                                      == (IData)(vlSelf->top__DOT__u_dcache__DOT__probe__DOT__entries_7_tagAlias));
    vlSelf->__VdfgTmp_h2086db67__0 = ((IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT__entries_13_alias) 
                                      == (IData)(vlSelf->top__DOT__u_dcache__DOT__probe__DOT__entries_8_tagAlias));
    vlSelf->__VdfgTmp_h70609f4e__0 = ((IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT__entries_13_alias) 
                                      == (IData)(vlSelf->top__DOT__u_dcache__DOT__probe__DOT__entries_9_tagAlias));
    vlSelf->__VdfgTmp_h12d0f3fb__0 = ((IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT__entries_13_alias) 
                                      == (IData)(vlSelf->top__DOT__u_dcache__DOT__probe__DOT__entries_10_tagAlias));
    vlSelf->__VdfgTmp_h06c06917__0 = ((IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT__entries_13_alias) 
                                      == (IData)(vlSelf->top__DOT__u_dcache__DOT__probe__DOT__entries_11_tagAlias));
    vlSelf->__VdfgTmp_h0eb8d27e__0 = ((IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT__entries_13_alias) 
                                      == (IData)(vlSelf->top__DOT__u_dcache__DOT__probe__DOT__entries_12_tagAlias));
    vlSelf->__VdfgTmp_h17ce2758__0 = ((IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT__entries_13_alias) 
                                      == (IData)(vlSelf->top__DOT__u_dcache__DOT__probe__DOT__entries_13_tagAlias));
    vlSelf->__VdfgTmp_ha44338d1__0 = ((IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT__entries_13_alias) 
                                      == (IData)(vlSelf->top__DOT__u_dcache__DOT__probe__DOT__entries_14_tagAlias));
    vlSelf->__VdfgTmp_h38aae7c6__0 = ((IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT__entries_14_alias) 
                                      == (IData)(vlSelf->top__DOT__u_dcache__DOT__probe__DOT__entries_2_tagAlias));
    vlSelf->__VdfgTmp_h752942a4__0 = ((IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT__entries_14_alias) 
                                      == (IData)(vlSelf->top__DOT__u_dcache__DOT__probe__DOT__entries_3_tagAlias));
    vlSelf->__VdfgTmp_h72ca58b0__0 = ((IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT__entries_14_alias) 
                                      == (IData)(vlSelf->top__DOT__u_dcache__DOT__probe__DOT__entries_4_tagAlias));
    vlSelf->__VdfgTmp_h1aa22d7f__0 = ((IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT__entries_14_alias) 
                                      == (IData)(vlSelf->top__DOT__u_dcache__DOT__probe__DOT__entries_5_tagAlias));
    vlSelf->__VdfgTmp_hd9a5c871__0 = ((IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT__entries_14_alias) 
                                      == (IData)(vlSelf->top__DOT__u_dcache__DOT__probe__DOT__entries_6_tagAlias));
    vlSelf->__VdfgTmp_h3c697ad1__0 = ((IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT__entries_14_alias) 
                                      == (IData)(vlSelf->top__DOT__u_dcache__DOT__probe__DOT__entries_7_tagAlias));
    vlSelf->__VdfgTmp_hac2d3b03__0 = ((IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT__entries_14_alias) 
                                      == (IData)(vlSelf->top__DOT__u_dcache__DOT__probe__DOT__entries_8_tagAlias));
    vlSelf->__VdfgTmp_hfd86f71a__0 = ((IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT__entries_14_alias) 
                                      == (IData)(vlSelf->top__DOT__u_dcache__DOT__probe__DOT__entries_9_tagAlias));
    vlSelf->__VdfgTmp_hde771ce7__0 = ((IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT__entries_14_alias) 
                                      == (IData)(vlSelf->top__DOT__u_dcache__DOT__probe__DOT__entries_10_tagAlias));
    vlSelf->__VdfgTmp_hca678953__0 = ((IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT__entries_14_alias) 
                                      == (IData)(vlSelf->top__DOT__u_dcache__DOT__probe__DOT__entries_11_tagAlias));
    vlSelf->__VdfgTmp_hd2cf3c6a__0 = ((IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT__entries_14_alias) 
                                      == (IData)(vlSelf->top__DOT__u_dcache__DOT__probe__DOT__entries_12_tagAlias));
    vlSelf->__VdfgTmp_hd5654f00__0 = ((IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT__entries_14_alias) 
                                      == (IData)(vlSelf->top__DOT__u_dcache__DOT__probe__DOT__entries_13_tagAlias));
    vlSelf->__VdfgTmp_h29e05b89__0 = ((IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT__entries_14_alias) 
                                      == (IData)(vlSelf->top__DOT__u_dcache__DOT__probe__DOT__entries_14_tagAlias));
    vlSelf->__VdfgTmp_hc62ffaab__0 = ((IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT__entries_15_alias) 
                                      == (IData)(vlSelf->top__DOT__u_dcache__DOT__probe__DOT__entries_2_tagAlias));
    vlSelf->__VdfgTmp_h80ac9f55__0 = ((IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT__entries_15_alias) 
                                      == (IData)(vlSelf->top__DOT__u_dcache__DOT__probe__DOT__entries_3_tagAlias));
    vlSelf->__VdfgTmp_h88706159__0 = ((IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT__entries_15_alias) 
                                      == (IData)(vlSelf->top__DOT__u_dcache__DOT__probe__DOT__entries_4_tagAlias));
    vlSelf->__VdfgTmp_he02833e0__0 = ((IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT__entries_15_alias) 
                                      == (IData)(vlSelf->top__DOT__u_dcache__DOT__probe__DOT__entries_5_tagAlias));
    vlSelf->__VdfgTmp_h2520111e__0 = ((IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT__entries_15_alias) 
                                      == (IData)(vlSelf->top__DOT__u_dcache__DOT__probe__DOT__entries_6_tagAlias));
    vlSelf->__VdfgTmp_hf9ed47be__0 = ((IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT__entries_15_alias) 
                                      == (IData)(vlSelf->top__DOT__u_dcache__DOT__probe__DOT__entries_7_tagAlias));
    vlSelf->__VdfgTmp_h49a905ec__0 = ((IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT__entries_15_alias) 
                                      == (IData)(vlSelf->top__DOT__u_dcache__DOT__probe__DOT__entries_8_tagAlias));
    vlSelf->__VdfgTmp_h3943c9c7__0 = ((IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT__entries_15_alias) 
                                      == (IData)(vlSelf->top__DOT__u_dcache__DOT__probe__DOT__entries_9_tagAlias));
    vlSelf->__VdfgTmp_h5bd35d88__0 = ((IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT__entries_15_alias) 
                                      == (IData)(vlSelf->top__DOT__u_dcache__DOT__probe__DOT__entries_10_tagAlias));
    vlSelf->__VdfgTmp_h37e2d03c__0 = ((IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT__entries_15_alias) 
                                      == (IData)(vlSelf->top__DOT__u_dcache__DOT__probe__DOT__entries_11_tagAlias));
    vlSelf->__VdfgTmp_h2f8b3d17__0 = ((IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT__entries_15_alias) 
                                      == (IData)(vlSelf->top__DOT__u_dcache__DOT__probe__DOT__entries_12_tagAlias));
    vlSelf->__VdfgTmp_h20e091e9__0 = ((IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT__entries_15_alias) 
                                      == (IData)(vlSelf->top__DOT__u_dcache__DOT__probe__DOT__entries_13_tagAlias));
    vlSelf->__VdfgTmp_hd5666676__0 = ((IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT__entries_15_alias) 
                                      == (IData)(vlSelf->top__DOT__u_dcache__DOT__probe__DOT__entries_14_tagAlias));
    vlSelf->top__DOT__u_dcache__DOT__miss__DOT___wakeVec_T_446 
        = (((IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT__entries_15_clients_0_valid) 
            & (0U == (IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT__entries_15_clients_0_source))) 
           | (((IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT__entries_15_clients_1_valid) 
               & (0U == (IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT__entries_15_clients_1_source))) 
              | (((IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT__entries_15_clients_2_valid) 
                  & (0U == (IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT__entries_15_clients_2_source))) 
                 | (((IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT__entries_15_clients_3_valid) 
                     & (0U == (IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT__entries_15_clients_3_source))) 
                    | (((IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT__entries_15_clients_4_valid) 
                        & (0U == (IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT__entries_15_clients_4_source))) 
                       | (((IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT__entries_15_clients_5_valid) 
                           & (0U == (IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT__entries_15_clients_5_source))) 
                          | (((IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT__entries_15_clients_6_valid) 
                              & (0U == (IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT__entries_15_clients_6_source))) 
                             | ((IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT__entries_15_clients_7_valid) 
                                & (0U == (IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT__entries_15_clients_7_source))))))))));
    vlSelf->top__DOT__u_dcache__DOT__miss__DOT____VdfgTmp_h7b655722__0 
        = ((~ (IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT__entries_15_clients_7_sent)) 
           & (1U == (IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT__entries_15_clients_7_source)));
    if ((0xdU == (0xffU & (IData)((vlSelf->pipe0_load_vaddr 
                                   >> 6U))))) {
        top__DOT__u_dcache__DOT__meta__DOT___GEN_3085 
            = vlSelf->top__DOT__u_dcache__DOT__meta__DOT__meta_13_0_coh;
        top__DOT__u_dcache__DOT__meta__DOT___GEN_3341 
            = vlSelf->top__DOT__u_dcache__DOT__meta__DOT__meta_13_1_coh;
        top__DOT__u_dcache__DOT__meta__DOT___GEN_3597 
            = vlSelf->top__DOT__u_dcache__DOT__meta__DOT__meta_13_2_coh;
        top__DOT__u_dcache__DOT__meta__DOT___GEN_3853 
            = vlSelf->top__DOT__u_dcache__DOT__meta__DOT__meta_13_3_coh;
    } else if ((0xcU == (0xffU & (IData)((vlSelf->pipe0_load_vaddr 
                                          >> 6U))))) {
        top__DOT__u_dcache__DOT__meta__DOT___GEN_3085 
            = vlSelf->top__DOT__u_dcache__DOT__meta__DOT__meta_12_0_coh;
        top__DOT__u_dcache__DOT__meta__DOT___GEN_3341 
            = vlSelf->top__DOT__u_dcache__DOT__meta__DOT__meta_12_1_coh;
        top__DOT__u_dcache__DOT__meta__DOT___GEN_3597 
            = vlSelf->top__DOT__u_dcache__DOT__meta__DOT__meta_12_2_coh;
        top__DOT__u_dcache__DOT__meta__DOT___GEN_3853 
            = vlSelf->top__DOT__u_dcache__DOT__meta__DOT__meta_12_3_coh;
    } else if ((0xbU == (0xffU & (IData)((vlSelf->pipe0_load_vaddr 
                                          >> 6U))))) {
        top__DOT__u_dcache__DOT__meta__DOT___GEN_3085 
            = vlSelf->top__DOT__u_dcache__DOT__meta__DOT__meta_11_0_coh;
        top__DOT__u_dcache__DOT__meta__DOT___GEN_3341 
            = vlSelf->top__DOT__u_dcache__DOT__meta__DOT__meta_11_1_coh;
        top__DOT__u_dcache__DOT__meta__DOT___GEN_3597 
            = vlSelf->top__DOT__u_dcache__DOT__meta__DOT__meta_11_2_coh;
        top__DOT__u_dcache__DOT__meta__DOT___GEN_3853 
            = vlSelf->top__DOT__u_dcache__DOT__meta__DOT__meta_11_3_coh;
    } else if ((0xaU == (0xffU & (IData)((vlSelf->pipe0_load_vaddr 
                                          >> 6U))))) {
        top__DOT__u_dcache__DOT__meta__DOT___GEN_3085 
            = vlSelf->top__DOT__u_dcache__DOT__meta__DOT__meta_10_0_coh;
        top__DOT__u_dcache__DOT__meta__DOT___GEN_3341 
            = vlSelf->top__DOT__u_dcache__DOT__meta__DOT__meta_10_1_coh;
        top__DOT__u_dcache__DOT__meta__DOT___GEN_3597 
            = vlSelf->top__DOT__u_dcache__DOT__meta__DOT__meta_10_2_coh;
        top__DOT__u_dcache__DOT__meta__DOT___GEN_3853 
            = vlSelf->top__DOT__u_dcache__DOT__meta__DOT__meta_10_3_coh;
    } else if ((9U == (0xffU & (IData)((vlSelf->pipe0_load_vaddr 
                                        >> 6U))))) {
        top__DOT__u_dcache__DOT__meta__DOT___GEN_3085 
            = vlSelf->top__DOT__u_dcache__DOT__meta__DOT__meta_9_0_coh;
        top__DOT__u_dcache__DOT__meta__DOT___GEN_3341 
            = vlSelf->top__DOT__u_dcache__DOT__meta__DOT__meta_9_1_coh;
        top__DOT__u_dcache__DOT__meta__DOT___GEN_3597 
            = vlSelf->top__DOT__u_dcache__DOT__meta__DOT__meta_9_2_coh;
        top__DOT__u_dcache__DOT__meta__DOT___GEN_3853 
            = vlSelf->top__DOT__u_dcache__DOT__meta__DOT__meta_9_3_coh;
    } else if ((8U == (0xffU & (IData)((vlSelf->pipe0_load_vaddr 
                                        >> 6U))))) {
        top__DOT__u_dcache__DOT__meta__DOT___GEN_3085 
            = vlSelf->top__DOT__u_dcache__DOT__meta__DOT__meta_8_0_coh;
        top__DOT__u_dcache__DOT__meta__DOT___GEN_3341 
            = vlSelf->top__DOT__u_dcache__DOT__meta__DOT__meta_8_1_coh;
        top__DOT__u_dcache__DOT__meta__DOT___GEN_3597 
            = vlSelf->top__DOT__u_dcache__DOT__meta__DOT__meta_8_2_coh;
        top__DOT__u_dcache__DOT__meta__DOT___GEN_3853 
            = vlSelf->top__DOT__u_dcache__DOT__meta__DOT__meta_8_3_coh;
    } else if ((7U == (0xffU & (IData)((vlSelf->pipe0_load_vaddr 
                                        >> 6U))))) {
        top__DOT__u_dcache__DOT__meta__DOT___GEN_3085 
            = vlSelf->top__DOT__u_dcache__DOT__meta__DOT__meta_7_0_coh;
        top__DOT__u_dcache__DOT__meta__DOT___GEN_3341 
            = vlSelf->top__DOT__u_dcache__DOT__meta__DOT__meta_7_1_coh;
        top__DOT__u_dcache__DOT__meta__DOT___GEN_3597 
            = vlSelf->top__DOT__u_dcache__DOT__meta__DOT__meta_7_2_coh;
        top__DOT__u_dcache__DOT__meta__DOT___GEN_3853 
            = vlSelf->top__DOT__u_dcache__DOT__meta__DOT__meta_7_3_coh;
    } else if ((6U == (0xffU & (IData)((vlSelf->pipe0_load_vaddr 
                                        >> 6U))))) {
        top__DOT__u_dcache__DOT__meta__DOT___GEN_3085 
            = vlSelf->top__DOT__u_dcache__DOT__meta__DOT__meta_6_0_coh;
        top__DOT__u_dcache__DOT__meta__DOT___GEN_3341 
            = vlSelf->top__DOT__u_dcache__DOT__meta__DOT__meta_6_1_coh;
        top__DOT__u_dcache__DOT__meta__DOT___GEN_3597 
            = vlSelf->top__DOT__u_dcache__DOT__meta__DOT__meta_6_2_coh;
        top__DOT__u_dcache__DOT__meta__DOT___GEN_3853 
            = vlSelf->top__DOT__u_dcache__DOT__meta__DOT__meta_6_3_coh;
    } else if ((5U == (0xffU & (IData)((vlSelf->pipe0_load_vaddr 
                                        >> 6U))))) {
        top__DOT__u_dcache__DOT__meta__DOT___GEN_3085 
            = vlSelf->top__DOT__u_dcache__DOT__meta__DOT__meta_5_0_coh;
        top__DOT__u_dcache__DOT__meta__DOT___GEN_3341 
            = vlSelf->top__DOT__u_dcache__DOT__meta__DOT__meta_5_1_coh;
        top__DOT__u_dcache__DOT__meta__DOT___GEN_3597 
            = vlSelf->top__DOT__u_dcache__DOT__meta__DOT__meta_5_2_coh;
        top__DOT__u_dcache__DOT__meta__DOT___GEN_3853 
            = vlSelf->top__DOT__u_dcache__DOT__meta__DOT__meta_5_3_coh;
    } else if ((4U == (0xffU & (IData)((vlSelf->pipe0_load_vaddr 
                                        >> 6U))))) {
        top__DOT__u_dcache__DOT__meta__DOT___GEN_3085 
            = vlSelf->top__DOT__u_dcache__DOT__meta__DOT__meta_4_0_coh;
        top__DOT__u_dcache__DOT__meta__DOT___GEN_3341 
            = vlSelf->top__DOT__u_dcache__DOT__meta__DOT__meta_4_1_coh;
        top__DOT__u_dcache__DOT__meta__DOT___GEN_3597 
            = vlSelf->top__DOT__u_dcache__DOT__meta__DOT__meta_4_2_coh;
        top__DOT__u_dcache__DOT__meta__DOT___GEN_3853 
            = vlSelf->top__DOT__u_dcache__DOT__meta__DOT__meta_4_3_coh;
    } else if ((3U == (0xffU & (IData)((vlSelf->pipe0_load_vaddr 
                                        >> 6U))))) {
        top__DOT__u_dcache__DOT__meta__DOT___GEN_3085 
            = vlSelf->top__DOT__u_dcache__DOT__meta__DOT__meta_3_0_coh;
        top__DOT__u_dcache__DOT__meta__DOT___GEN_3341 
            = vlSelf->top__DOT__u_dcache__DOT__meta__DOT__meta_3_1_coh;
        top__DOT__u_dcache__DOT__meta__DOT___GEN_3597 
            = vlSelf->top__DOT__u_dcache__DOT__meta__DOT__meta_3_2_coh;
        top__DOT__u_dcache__DOT__meta__DOT___GEN_3853 
            = vlSelf->top__DOT__u_dcache__DOT__meta__DOT__meta_3_3_coh;
    } else if ((2U == (0xffU & (IData)((vlSelf->pipe0_load_vaddr 
                                        >> 6U))))) {
        top__DOT__u_dcache__DOT__meta__DOT___GEN_3085 
            = vlSelf->top__DOT__u_dcache__DOT__meta__DOT__meta_2_0_coh;
        top__DOT__u_dcache__DOT__meta__DOT___GEN_3341 
            = vlSelf->top__DOT__u_dcache__DOT__meta__DOT__meta_2_1_coh;
        top__DOT__u_dcache__DOT__meta__DOT___GEN_3597 
            = vlSelf->top__DOT__u_dcache__DOT__meta__DOT__meta_2_2_coh;
        top__DOT__u_dcache__DOT__meta__DOT___GEN_3853 
            = vlSelf->top__DOT__u_dcache__DOT__meta__DOT__meta_2_3_coh;
    } else if ((1U == (0xffU & (IData)((vlSelf->pipe0_load_vaddr 
                                        >> 6U))))) {
        top__DOT__u_dcache__DOT__meta__DOT___GEN_3085 
            = vlSelf->top__DOT__u_dcache__DOT__meta__DOT__meta_1_0_coh;
        top__DOT__u_dcache__DOT__meta__DOT___GEN_3341 
            = vlSelf->top__DOT__u_dcache__DOT__meta__DOT__meta_1_1_coh;
        top__DOT__u_dcache__DOT__meta__DOT___GEN_3597 
            = vlSelf->top__DOT__u_dcache__DOT__meta__DOT__meta_1_2_coh;
        top__DOT__u_dcache__DOT__meta__DOT___GEN_3853 
            = vlSelf->top__DOT__u_dcache__DOT__meta__DOT__meta_1_3_coh;
    } else {
        top__DOT__u_dcache__DOT__meta__DOT___GEN_3085 
            = vlSelf->top__DOT__u_dcache__DOT__meta__DOT__meta_0_0_coh;
        top__DOT__u_dcache__DOT__meta__DOT___GEN_3341 
            = vlSelf->top__DOT__u_dcache__DOT__meta__DOT__meta_0_1_coh;
        top__DOT__u_dcache__DOT__meta__DOT___GEN_3597 
            = vlSelf->top__DOT__u_dcache__DOT__meta__DOT__meta_0_2_coh;
        top__DOT__u_dcache__DOT__meta__DOT___GEN_3853 
            = vlSelf->top__DOT__u_dcache__DOT__meta__DOT__meta_0_3_coh;
    }
    if ((0xdU == (0xffU & (IData)((vlSelf->pipe1_load_vaddr 
                                   >> 6U))))) {
        top__DOT__u_dcache__DOT__meta__DOT___GEN_4121 
            = vlSelf->top__DOT__u_dcache__DOT__meta__DOT__meta_13_0_coh;
        top__DOT__u_dcache__DOT__meta__DOT___GEN_4377 
            = vlSelf->top__DOT__u_dcache__DOT__meta__DOT__meta_13_1_coh;
        top__DOT__u_dcache__DOT__meta__DOT___GEN_4633 
            = vlSelf->top__DOT__u_dcache__DOT__meta__DOT__meta_13_2_coh;
        top__DOT__u_dcache__DOT__meta__DOT___GEN_4889 
            = vlSelf->top__DOT__u_dcache__DOT__meta__DOT__meta_13_3_coh;
    } else if ((0xcU == (0xffU & (IData)((vlSelf->pipe1_load_vaddr 
                                          >> 6U))))) {
        top__DOT__u_dcache__DOT__meta__DOT___GEN_4121 
            = vlSelf->top__DOT__u_dcache__DOT__meta__DOT__meta_12_0_coh;
        top__DOT__u_dcache__DOT__meta__DOT___GEN_4377 
            = vlSelf->top__DOT__u_dcache__DOT__meta__DOT__meta_12_1_coh;
        top__DOT__u_dcache__DOT__meta__DOT___GEN_4633 
            = vlSelf->top__DOT__u_dcache__DOT__meta__DOT__meta_12_2_coh;
        top__DOT__u_dcache__DOT__meta__DOT___GEN_4889 
            = vlSelf->top__DOT__u_dcache__DOT__meta__DOT__meta_12_3_coh;
    } else if ((0xbU == (0xffU & (IData)((vlSelf->pipe1_load_vaddr 
                                          >> 6U))))) {
        top__DOT__u_dcache__DOT__meta__DOT___GEN_4121 
            = vlSelf->top__DOT__u_dcache__DOT__meta__DOT__meta_11_0_coh;
        top__DOT__u_dcache__DOT__meta__DOT___GEN_4377 
            = vlSelf->top__DOT__u_dcache__DOT__meta__DOT__meta_11_1_coh;
        top__DOT__u_dcache__DOT__meta__DOT___GEN_4633 
            = vlSelf->top__DOT__u_dcache__DOT__meta__DOT__meta_11_2_coh;
        top__DOT__u_dcache__DOT__meta__DOT___GEN_4889 
            = vlSelf->top__DOT__u_dcache__DOT__meta__DOT__meta_11_3_coh;
    } else if ((0xaU == (0xffU & (IData)((vlSelf->pipe1_load_vaddr 
                                          >> 6U))))) {
        top__DOT__u_dcache__DOT__meta__DOT___GEN_4121 
            = vlSelf->top__DOT__u_dcache__DOT__meta__DOT__meta_10_0_coh;
        top__DOT__u_dcache__DOT__meta__DOT___GEN_4377 
            = vlSelf->top__DOT__u_dcache__DOT__meta__DOT__meta_10_1_coh;
        top__DOT__u_dcache__DOT__meta__DOT___GEN_4633 
            = vlSelf->top__DOT__u_dcache__DOT__meta__DOT__meta_10_2_coh;
        top__DOT__u_dcache__DOT__meta__DOT___GEN_4889 
            = vlSelf->top__DOT__u_dcache__DOT__meta__DOT__meta_10_3_coh;
    } else if ((9U == (0xffU & (IData)((vlSelf->pipe1_load_vaddr 
                                        >> 6U))))) {
        top__DOT__u_dcache__DOT__meta__DOT___GEN_4121 
            = vlSelf->top__DOT__u_dcache__DOT__meta__DOT__meta_9_0_coh;
        top__DOT__u_dcache__DOT__meta__DOT___GEN_4377 
            = vlSelf->top__DOT__u_dcache__DOT__meta__DOT__meta_9_1_coh;
        top__DOT__u_dcache__DOT__meta__DOT___GEN_4633 
            = vlSelf->top__DOT__u_dcache__DOT__meta__DOT__meta_9_2_coh;
        top__DOT__u_dcache__DOT__meta__DOT___GEN_4889 
            = vlSelf->top__DOT__u_dcache__DOT__meta__DOT__meta_9_3_coh;
    } else if ((8U == (0xffU & (IData)((vlSelf->pipe1_load_vaddr 
                                        >> 6U))))) {
        top__DOT__u_dcache__DOT__meta__DOT___GEN_4121 
            = vlSelf->top__DOT__u_dcache__DOT__meta__DOT__meta_8_0_coh;
        top__DOT__u_dcache__DOT__meta__DOT___GEN_4377 
            = vlSelf->top__DOT__u_dcache__DOT__meta__DOT__meta_8_1_coh;
        top__DOT__u_dcache__DOT__meta__DOT___GEN_4633 
            = vlSelf->top__DOT__u_dcache__DOT__meta__DOT__meta_8_2_coh;
        top__DOT__u_dcache__DOT__meta__DOT___GEN_4889 
            = vlSelf->top__DOT__u_dcache__DOT__meta__DOT__meta_8_3_coh;
    } else if ((7U == (0xffU & (IData)((vlSelf->pipe1_load_vaddr 
                                        >> 6U))))) {
        top__DOT__u_dcache__DOT__meta__DOT___GEN_4121 
            = vlSelf->top__DOT__u_dcache__DOT__meta__DOT__meta_7_0_coh;
        top__DOT__u_dcache__DOT__meta__DOT___GEN_4377 
            = vlSelf->top__DOT__u_dcache__DOT__meta__DOT__meta_7_1_coh;
        top__DOT__u_dcache__DOT__meta__DOT___GEN_4633 
            = vlSelf->top__DOT__u_dcache__DOT__meta__DOT__meta_7_2_coh;
        top__DOT__u_dcache__DOT__meta__DOT___GEN_4889 
            = vlSelf->top__DOT__u_dcache__DOT__meta__DOT__meta_7_3_coh;
    } else if ((6U == (0xffU & (IData)((vlSelf->pipe1_load_vaddr 
                                        >> 6U))))) {
        top__DOT__u_dcache__DOT__meta__DOT___GEN_4121 
            = vlSelf->top__DOT__u_dcache__DOT__meta__DOT__meta_6_0_coh;
        top__DOT__u_dcache__DOT__meta__DOT___GEN_4377 
            = vlSelf->top__DOT__u_dcache__DOT__meta__DOT__meta_6_1_coh;
        top__DOT__u_dcache__DOT__meta__DOT___GEN_4633 
            = vlSelf->top__DOT__u_dcache__DOT__meta__DOT__meta_6_2_coh;
        top__DOT__u_dcache__DOT__meta__DOT___GEN_4889 
            = vlSelf->top__DOT__u_dcache__DOT__meta__DOT__meta_6_3_coh;
    } else if ((5U == (0xffU & (IData)((vlSelf->pipe1_load_vaddr 
                                        >> 6U))))) {
        top__DOT__u_dcache__DOT__meta__DOT___GEN_4121 
            = vlSelf->top__DOT__u_dcache__DOT__meta__DOT__meta_5_0_coh;
        top__DOT__u_dcache__DOT__meta__DOT___GEN_4377 
            = vlSelf->top__DOT__u_dcache__DOT__meta__DOT__meta_5_1_coh;
        top__DOT__u_dcache__DOT__meta__DOT___GEN_4633 
            = vlSelf->top__DOT__u_dcache__DOT__meta__DOT__meta_5_2_coh;
        top__DOT__u_dcache__DOT__meta__DOT___GEN_4889 
            = vlSelf->top__DOT__u_dcache__DOT__meta__DOT__meta_5_3_coh;
    } else if ((4U == (0xffU & (IData)((vlSelf->pipe1_load_vaddr 
                                        >> 6U))))) {
        top__DOT__u_dcache__DOT__meta__DOT___GEN_4121 
            = vlSelf->top__DOT__u_dcache__DOT__meta__DOT__meta_4_0_coh;
        top__DOT__u_dcache__DOT__meta__DOT___GEN_4377 
            = vlSelf->top__DOT__u_dcache__DOT__meta__DOT__meta_4_1_coh;
        top__DOT__u_dcache__DOT__meta__DOT___GEN_4633 
            = vlSelf->top__DOT__u_dcache__DOT__meta__DOT__meta_4_2_coh;
        top__DOT__u_dcache__DOT__meta__DOT___GEN_4889 
            = vlSelf->top__DOT__u_dcache__DOT__meta__DOT__meta_4_3_coh;
    } else if ((3U == (0xffU & (IData)((vlSelf->pipe1_load_vaddr 
                                        >> 6U))))) {
        top__DOT__u_dcache__DOT__meta__DOT___GEN_4121 
            = vlSelf->top__DOT__u_dcache__DOT__meta__DOT__meta_3_0_coh;
        top__DOT__u_dcache__DOT__meta__DOT___GEN_4377 
            = vlSelf->top__DOT__u_dcache__DOT__meta__DOT__meta_3_1_coh;
        top__DOT__u_dcache__DOT__meta__DOT___GEN_4633 
            = vlSelf->top__DOT__u_dcache__DOT__meta__DOT__meta_3_2_coh;
        top__DOT__u_dcache__DOT__meta__DOT___GEN_4889 
            = vlSelf->top__DOT__u_dcache__DOT__meta__DOT__meta_3_3_coh;
    } else if ((2U == (0xffU & (IData)((vlSelf->pipe1_load_vaddr 
                                        >> 6U))))) {
        top__DOT__u_dcache__DOT__meta__DOT___GEN_4121 
            = vlSelf->top__DOT__u_dcache__DOT__meta__DOT__meta_2_0_coh;
        top__DOT__u_dcache__DOT__meta__DOT___GEN_4377 
            = vlSelf->top__DOT__u_dcache__DOT__meta__DOT__meta_2_1_coh;
        top__DOT__u_dcache__DOT__meta__DOT___GEN_4633 
            = vlSelf->top__DOT__u_dcache__DOT__meta__DOT__meta_2_2_coh;
        top__DOT__u_dcache__DOT__meta__DOT___GEN_4889 
            = vlSelf->top__DOT__u_dcache__DOT__meta__DOT__meta_2_3_coh;
    } else if ((1U == (0xffU & (IData)((vlSelf->pipe1_load_vaddr 
                                        >> 6U))))) {
        top__DOT__u_dcache__DOT__meta__DOT___GEN_4121 
            = vlSelf->top__DOT__u_dcache__DOT__meta__DOT__meta_1_0_coh;
        top__DOT__u_dcache__DOT__meta__DOT___GEN_4377 
            = vlSelf->top__DOT__u_dcache__DOT__meta__DOT__meta_1_1_coh;
        top__DOT__u_dcache__DOT__meta__DOT___GEN_4633 
            = vlSelf->top__DOT__u_dcache__DOT__meta__DOT__meta_1_2_coh;
        top__DOT__u_dcache__DOT__meta__DOT___GEN_4889 
            = vlSelf->top__DOT__u_dcache__DOT__meta__DOT__meta_1_3_coh;
    } else {
        top__DOT__u_dcache__DOT__meta__DOT___GEN_4121 
            = vlSelf->top__DOT__u_dcache__DOT__meta__DOT__meta_0_0_coh;
        top__DOT__u_dcache__DOT__meta__DOT___GEN_4377 
            = vlSelf->top__DOT__u_dcache__DOT__meta__DOT__meta_0_1_coh;
        top__DOT__u_dcache__DOT__meta__DOT___GEN_4633 
            = vlSelf->top__DOT__u_dcache__DOT__meta__DOT__meta_0_2_coh;
        top__DOT__u_dcache__DOT__meta__DOT___GEN_4889 
            = vlSelf->top__DOT__u_dcache__DOT__meta__DOT__meta_0_3_coh;
    }
    vlSelf->top__DOT__u_dcache__DOT__wb__DOT__isDbid 
        = ((2U == ((IData)(vlSelf->top__DOT__u_l2__DOT__rsp_writeback)
                    ? 3U : 1U)) | (3U == ((IData)(vlSelf->top__DOT__u_l2__DOT__rsp_writeback)
                                           ? 3U : 1U)));
    vlSelf->top__DOT__u_dcache__DOT__miss__DOT___wakeVec_T_26 
        = (((IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT__entries_0_clients_0_valid) 
            & (0U == (IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT__entries_0_clients_0_source))) 
           | (((IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT__entries_0_clients_1_valid) 
               & (0U == (IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT__entries_0_clients_1_source))) 
              | (((IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT__entries_0_clients_2_valid) 
                  & (0U == (IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT__entries_0_clients_2_source))) 
                 | (((IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT__entries_0_clients_3_valid) 
                     & (0U == (IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT__entries_0_clients_3_source))) 
                    | (((IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT__entries_0_clients_4_valid) 
                        & (0U == (IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT__entries_0_clients_4_source))) 
                       | (((IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT__entries_0_clients_5_valid) 
                           & (0U == (IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT__entries_0_clients_5_source))) 
                          | (((IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT__entries_0_clients_6_valid) 
                              & (0U == (IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT__entries_0_clients_6_source))) 
                             | ((IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT__entries_0_clients_7_valid) 
                                & (0U == (IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT__entries_0_clients_7_source))))))))));
    vlSelf->top__DOT__u_dcache__DOT__miss__DOT___wakeVec_T_54 
        = (((IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT__entries_1_clients_0_valid) 
            & (0U == (IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT__entries_1_clients_0_source))) 
           | (((IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT__entries_1_clients_1_valid) 
               & (0U == (IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT__entries_1_clients_1_source))) 
              | (((IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT__entries_1_clients_2_valid) 
                  & (0U == (IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT__entries_1_clients_2_source))) 
                 | (((IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT__entries_1_clients_3_valid) 
                     & (0U == (IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT__entries_1_clients_3_source))) 
                    | (((IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT__entries_1_clients_4_valid) 
                        & (0U == (IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT__entries_1_clients_4_source))) 
                       | (((IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT__entries_1_clients_5_valid) 
                           & (0U == (IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT__entries_1_clients_5_source))) 
                          | (((IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT__entries_1_clients_6_valid) 
                              & (0U == (IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT__entries_1_clients_6_source))) 
                             | ((IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT__entries_1_clients_7_valid) 
                                & (0U == (IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT__entries_1_clients_7_source))))))))));
    vlSelf->top__DOT__u_dcache__DOT__miss__DOT___wakeVec_T_82 
        = (((IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT__entries_2_clients_0_valid) 
            & (0U == (IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT__entries_2_clients_0_source))) 
           | (((IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT__entries_2_clients_1_valid) 
               & (0U == (IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT__entries_2_clients_1_source))) 
              | (((IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT__entries_2_clients_2_valid) 
                  & (0U == (IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT__entries_2_clients_2_source))) 
                 | (((IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT__entries_2_clients_3_valid) 
                     & (0U == (IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT__entries_2_clients_3_source))) 
                    | (((IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT__entries_2_clients_4_valid) 
                        & (0U == (IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT__entries_2_clients_4_source))) 
                       | (((IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT__entries_2_clients_5_valid) 
                           & (0U == (IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT__entries_2_clients_5_source))) 
                          | (((IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT__entries_2_clients_6_valid) 
                              & (0U == (IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT__entries_2_clients_6_source))) 
                             | ((IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT__entries_2_clients_7_valid) 
                                & (0U == (IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT__entries_2_clients_7_source))))))))));
    vlSelf->top__DOT__u_dcache__DOT__miss__DOT___wakeVec_T_110 
        = (((IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT__entries_3_clients_0_valid) 
            & (0U == (IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT__entries_3_clients_0_source))) 
           | (((IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT__entries_3_clients_1_valid) 
               & (0U == (IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT__entries_3_clients_1_source))) 
              | (((IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT__entries_3_clients_2_valid) 
                  & (0U == (IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT__entries_3_clients_2_source))) 
                 | (((IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT__entries_3_clients_3_valid) 
                     & (0U == (IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT__entries_3_clients_3_source))) 
                    | (((IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT__entries_3_clients_4_valid) 
                        & (0U == (IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT__entries_3_clients_4_source))) 
                       | (((IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT__entries_3_clients_5_valid) 
                           & (0U == (IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT__entries_3_clients_5_source))) 
                          | (((IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT__entries_3_clients_6_valid) 
                              & (0U == (IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT__entries_3_clients_6_source))) 
                             | ((IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT__entries_3_clients_7_valid) 
                                & (0U == (IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT__entries_3_clients_7_source))))))))));
    vlSelf->top__DOT__u_dcache__DOT__miss__DOT___wakeVec_T_138 
        = (((IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT__entries_4_clients_0_valid) 
            & (0U == (IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT__entries_4_clients_0_source))) 
           | (((IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT__entries_4_clients_1_valid) 
               & (0U == (IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT__entries_4_clients_1_source))) 
              | (((IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT__entries_4_clients_2_valid) 
                  & (0U == (IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT__entries_4_clients_2_source))) 
                 | (((IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT__entries_4_clients_3_valid) 
                     & (0U == (IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT__entries_4_clients_3_source))) 
                    | (((IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT__entries_4_clients_4_valid) 
                        & (0U == (IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT__entries_4_clients_4_source))) 
                       | (((IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT__entries_4_clients_5_valid) 
                           & (0U == (IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT__entries_4_clients_5_source))) 
                          | (((IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT__entries_4_clients_6_valid) 
                              & (0U == (IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT__entries_4_clients_6_source))) 
                             | ((IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT__entries_4_clients_7_valid) 
                                & (0U == (IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT__entries_4_clients_7_source))))))))));
    vlSelf->top__DOT__u_dcache__DOT__miss__DOT___wakeVec_T_166 
        = (((IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT__entries_5_clients_0_valid) 
            & (0U == (IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT__entries_5_clients_0_source))) 
           | (((IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT__entries_5_clients_1_valid) 
               & (0U == (IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT__entries_5_clients_1_source))) 
              | (((IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT__entries_5_clients_2_valid) 
                  & (0U == (IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT__entries_5_clients_2_source))) 
                 | (((IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT__entries_5_clients_3_valid) 
                     & (0U == (IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT__entries_5_clients_3_source))) 
                    | (((IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT__entries_5_clients_4_valid) 
                        & (0U == (IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT__entries_5_clients_4_source))) 
                       | (((IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT__entries_5_clients_5_valid) 
                           & (0U == (IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT__entries_5_clients_5_source))) 
                          | (((IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT__entries_5_clients_6_valid) 
                              & (0U == (IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT__entries_5_clients_6_source))) 
                             | ((IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT__entries_5_clients_7_valid) 
                                & (0U == (IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT__entries_5_clients_7_source))))))))));
    vlSelf->top__DOT__u_dcache__DOT__miss__DOT___wakeVec_T_194 
        = (((IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT__entries_6_clients_0_valid) 
            & (0U == (IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT__entries_6_clients_0_source))) 
           | (((IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT__entries_6_clients_1_valid) 
               & (0U == (IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT__entries_6_clients_1_source))) 
              | (((IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT__entries_6_clients_2_valid) 
                  & (0U == (IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT__entries_6_clients_2_source))) 
                 | (((IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT__entries_6_clients_3_valid) 
                     & (0U == (IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT__entries_6_clients_3_source))) 
                    | (((IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT__entries_6_clients_4_valid) 
                        & (0U == (IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT__entries_6_clients_4_source))) 
                       | (((IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT__entries_6_clients_5_valid) 
                           & (0U == (IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT__entries_6_clients_5_source))) 
                          | (((IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT__entries_6_clients_6_valid) 
                              & (0U == (IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT__entries_6_clients_6_source))) 
                             | ((IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT__entries_6_clients_7_valid) 
                                & (0U == (IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT__entries_6_clients_7_source))))))))));
    vlSelf->top__DOT__u_dcache__DOT__miss__DOT___wakeVec_T_222 
        = (((IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT__entries_7_clients_0_valid) 
            & (0U == (IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT__entries_7_clients_0_source))) 
           | (((IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT__entries_7_clients_1_valid) 
               & (0U == (IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT__entries_7_clients_1_source))) 
              | (((IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT__entries_7_clients_2_valid) 
                  & (0U == (IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT__entries_7_clients_2_source))) 
                 | (((IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT__entries_7_clients_3_valid) 
                     & (0U == (IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT__entries_7_clients_3_source))) 
                    | (((IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT__entries_7_clients_4_valid) 
                        & (0U == (IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT__entries_7_clients_4_source))) 
                       | (((IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT__entries_7_clients_5_valid) 
                           & (0U == (IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT__entries_7_clients_5_source))) 
                          | (((IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT__entries_7_clients_6_valid) 
                              & (0U == (IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT__entries_7_clients_6_source))) 
                             | ((IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT__entries_7_clients_7_valid) 
                                & (0U == (IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT__entries_7_clients_7_source))))))))));
    vlSelf->top__DOT__u_dcache__DOT__miss__DOT___wakeVec_T_250 
        = (((IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT__entries_8_clients_0_valid) 
            & (0U == (IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT__entries_8_clients_0_source))) 
           | (((IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT__entries_8_clients_1_valid) 
               & (0U == (IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT__entries_8_clients_1_source))) 
              | (((IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT__entries_8_clients_2_valid) 
                  & (0U == (IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT__entries_8_clients_2_source))) 
                 | (((IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT__entries_8_clients_3_valid) 
                     & (0U == (IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT__entries_8_clients_3_source))) 
                    | (((IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT__entries_8_clients_4_valid) 
                        & (0U == (IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT__entries_8_clients_4_source))) 
                       | (((IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT__entries_8_clients_5_valid) 
                           & (0U == (IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT__entries_8_clients_5_source))) 
                          | (((IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT__entries_8_clients_6_valid) 
                              & (0U == (IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT__entries_8_clients_6_source))) 
                             | ((IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT__entries_8_clients_7_valid) 
                                & (0U == (IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT__entries_8_clients_7_source))))))))));
    vlSelf->top__DOT__u_dcache__DOT__miss__DOT___wakeVec_T_278 
        = (((IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT__entries_9_clients_0_valid) 
            & (0U == (IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT__entries_9_clients_0_source))) 
           | (((IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT__entries_9_clients_1_valid) 
               & (0U == (IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT__entries_9_clients_1_source))) 
              | (((IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT__entries_9_clients_2_valid) 
                  & (0U == (IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT__entries_9_clients_2_source))) 
                 | (((IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT__entries_9_clients_3_valid) 
                     & (0U == (IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT__entries_9_clients_3_source))) 
                    | (((IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT__entries_9_clients_4_valid) 
                        & (0U == (IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT__entries_9_clients_4_source))) 
                       | (((IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT__entries_9_clients_5_valid) 
                           & (0U == (IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT__entries_9_clients_5_source))) 
                          | (((IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT__entries_9_clients_6_valid) 
                              & (0U == (IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT__entries_9_clients_6_source))) 
                             | ((IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT__entries_9_clients_7_valid) 
                                & (0U == (IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT__entries_9_clients_7_source))))))))));
    vlSelf->top__DOT__u_dcache__DOT__miss__DOT___wakeVec_T_306 
        = (((IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT__entries_10_clients_0_valid) 
            & (0U == (IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT__entries_10_clients_0_source))) 
           | (((IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT__entries_10_clients_1_valid) 
               & (0U == (IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT__entries_10_clients_1_source))) 
              | (((IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT__entries_10_clients_2_valid) 
                  & (0U == (IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT__entries_10_clients_2_source))) 
                 | (((IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT__entries_10_clients_3_valid) 
                     & (0U == (IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT__entries_10_clients_3_source))) 
                    | (((IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT__entries_10_clients_4_valid) 
                        & (0U == (IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT__entries_10_clients_4_source))) 
                       | (((IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT__entries_10_clients_5_valid) 
                           & (0U == (IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT__entries_10_clients_5_source))) 
                          | (((IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT__entries_10_clients_6_valid) 
                              & (0U == (IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT__entries_10_clients_6_source))) 
                             | ((IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT__entries_10_clients_7_valid) 
                                & (0U == (IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT__entries_10_clients_7_source))))))))));
    vlSelf->top__DOT__u_dcache__DOT__miss__DOT___wakeVec_T_334 
        = (((IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT__entries_11_clients_0_valid) 
            & (0U == (IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT__entries_11_clients_0_source))) 
           | (((IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT__entries_11_clients_1_valid) 
               & (0U == (IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT__entries_11_clients_1_source))) 
              | (((IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT__entries_11_clients_2_valid) 
                  & (0U == (IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT__entries_11_clients_2_source))) 
                 | (((IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT__entries_11_clients_3_valid) 
                     & (0U == (IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT__entries_11_clients_3_source))) 
                    | (((IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT__entries_11_clients_4_valid) 
                        & (0U == (IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT__entries_11_clients_4_source))) 
                       | (((IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT__entries_11_clients_5_valid) 
                           & (0U == (IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT__entries_11_clients_5_source))) 
                          | (((IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT__entries_11_clients_6_valid) 
                              & (0U == (IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT__entries_11_clients_6_source))) 
                             | ((IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT__entries_11_clients_7_valid) 
                                & (0U == (IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT__entries_11_clients_7_source))))))))));
    vlSelf->top__DOT__u_dcache__DOT__miss__DOT___wakeVec_T_362 
        = (((IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT__entries_12_clients_0_valid) 
            & (0U == (IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT__entries_12_clients_0_source))) 
           | (((IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT__entries_12_clients_1_valid) 
               & (0U == (IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT__entries_12_clients_1_source))) 
              | (((IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT__entries_12_clients_2_valid) 
                  & (0U == (IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT__entries_12_clients_2_source))) 
                 | (((IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT__entries_12_clients_3_valid) 
                     & (0U == (IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT__entries_12_clients_3_source))) 
                    | (((IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT__entries_12_clients_4_valid) 
                        & (0U == (IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT__entries_12_clients_4_source))) 
                       | (((IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT__entries_12_clients_5_valid) 
                           & (0U == (IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT__entries_12_clients_5_source))) 
                          | (((IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT__entries_12_clients_6_valid) 
                              & (0U == (IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT__entries_12_clients_6_source))) 
                             | ((IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT__entries_12_clients_7_valid) 
                                & (0U == (IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT__entries_12_clients_7_source))))))))));
    vlSelf->top__DOT__u_dcache__DOT__miss__DOT___wakeVec_T_390 
        = (((IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT__entries_13_clients_0_valid) 
            & (0U == (IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT__entries_13_clients_0_source))) 
           | (((IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT__entries_13_clients_1_valid) 
               & (0U == (IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT__entries_13_clients_1_source))) 
              | (((IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT__entries_13_clients_2_valid) 
                  & (0U == (IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT__entries_13_clients_2_source))) 
                 | (((IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT__entries_13_clients_3_valid) 
                     & (0U == (IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT__entries_13_clients_3_source))) 
                    | (((IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT__entries_13_clients_4_valid) 
                        & (0U == (IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT__entries_13_clients_4_source))) 
                       | (((IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT__entries_13_clients_5_valid) 
                           & (0U == (IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT__entries_13_clients_5_source))) 
                          | (((IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT__entries_13_clients_6_valid) 
                              & (0U == (IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT__entries_13_clients_6_source))) 
                             | ((IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT__entries_13_clients_7_valid) 
                                & (0U == (IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT__entries_13_clients_7_source))))))))));
    vlSelf->top__DOT__u_dcache__DOT__miss__DOT___wakeVec_T_418 
        = (((IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT__entries_14_clients_0_valid) 
            & (0U == (IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT__entries_14_clients_0_source))) 
           | (((IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT__entries_14_clients_1_valid) 
               & (0U == (IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT__entries_14_clients_1_source))) 
              | (((IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT__entries_14_clients_2_valid) 
                  & (0U == (IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT__entries_14_clients_2_source))) 
                 | (((IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT__entries_14_clients_3_valid) 
                     & (0U == (IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT__entries_14_clients_3_source))) 
                    | (((IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT__entries_14_clients_4_valid) 
                        & (0U == (IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT__entries_14_clients_4_source))) 
                       | (((IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT__entries_14_clients_5_valid) 
                           & (0U == (IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT__entries_14_clients_5_source))) 
                          | (((IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT__entries_14_clients_6_valid) 
                              & (0U == (IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT__entries_14_clients_6_source))) 
                             | ((IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT__entries_14_clients_7_valid) 
                                & (0U == (IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT__entries_14_clients_7_source))))))))));
    vlSelf->top__DOT__u_dcache__DOT__miss__DOT__rspDone 
        = (((1U == ((IData)(vlSelf->top__DOT__u_l2__DOT__rsp_writeback)
                     ? 3U : 1U)) | (2U == ((IData)(vlSelf->top__DOT__u_l2__DOT__rsp_writeback)
                                            ? 3U : 1U))) 
           | (3U == ((IData)(vlSelf->top__DOT__u_l2__DOT__rsp_writeback)
                      ? 3U : 1U)));
    vlSelf->top__DOT__u_dcache__DOT__data__DOT__port1Older 
        = (((IData)(vlSelf->top__DOT__u_dcache__DOT__loads_0__DOT__s1_req_lqIdx_flag) 
            == (IData)(vlSelf->top__DOT__u_dcache__DOT__loads_1__DOT__s1_req_lqIdx_flag))
            ? ((IData)(vlSelf->top__DOT__u_dcache__DOT__loads_1__DOT__s1_req_lqIdx_value) 
               < (IData)(vlSelf->top__DOT__u_dcache__DOT__loads_0__DOT__s1_req_lqIdx_value))
            : ((IData)(vlSelf->top__DOT__u_dcache__DOT__loads_1__DOT__s1_req_lqIdx_value) 
               > (IData)(vlSelf->top__DOT__u_dcache__DOT__loads_0__DOT__s1_req_lqIdx_value)));
    if (vlSelf->top__DOT__u_l2__DOT__dat_half) {
        vlSelf->top__DOT__u_dcache__DOT__miss__DOT__storeHalf_12[0U] 
            = vlSelf->top__DOT__u_dcache__DOT__miss__DOT__entries_12_storeData[8U];
        vlSelf->top__DOT__u_dcache__DOT__miss__DOT__storeHalf_12[1U] 
            = vlSelf->top__DOT__u_dcache__DOT__miss__DOT__entries_12_storeData[9U];
        vlSelf->top__DOT__u_dcache__DOT__miss__DOT__storeHalf_12[2U] 
            = vlSelf->top__DOT__u_dcache__DOT__miss__DOT__entries_12_storeData[0xaU];
        vlSelf->top__DOT__u_dcache__DOT__miss__DOT__storeHalf_12[3U] 
            = vlSelf->top__DOT__u_dcache__DOT__miss__DOT__entries_12_storeData[0xbU];
        vlSelf->top__DOT__u_dcache__DOT__miss__DOT__storeHalf_12[4U] 
            = vlSelf->top__DOT__u_dcache__DOT__miss__DOT__entries_12_storeData[0xcU];
        vlSelf->top__DOT__u_dcache__DOT__miss__DOT__storeHalf_12[5U] 
            = vlSelf->top__DOT__u_dcache__DOT__miss__DOT__entries_12_storeData[0xdU];
        vlSelf->top__DOT__u_dcache__DOT__miss__DOT__storeHalf_12[6U] 
            = vlSelf->top__DOT__u_dcache__DOT__miss__DOT__entries_12_storeData[0xeU];
        vlSelf->top__DOT__u_dcache__DOT__miss__DOT__storeHalf_12[7U] 
            = vlSelf->top__DOT__u_dcache__DOT__miss__DOT__entries_12_storeData[0xfU];
        vlSelf->top__DOT__u_dcache__DOT__miss__DOT__maskHalf_12 
            = (IData)((vlSelf->top__DOT__u_dcache__DOT__miss__DOT__entries_12_storeMask 
                       >> 0x20U));
        vlSelf->top__DOT__u_dcache__DOT__miss__DOT__storeHalf_13[0U] 
            = vlSelf->top__DOT__u_dcache__DOT__miss__DOT__entries_13_storeData[8U];
        vlSelf->top__DOT__u_dcache__DOT__miss__DOT__storeHalf_13[1U] 
            = vlSelf->top__DOT__u_dcache__DOT__miss__DOT__entries_13_storeData[9U];
        vlSelf->top__DOT__u_dcache__DOT__miss__DOT__storeHalf_13[2U] 
            = vlSelf->top__DOT__u_dcache__DOT__miss__DOT__entries_13_storeData[0xaU];
        vlSelf->top__DOT__u_dcache__DOT__miss__DOT__storeHalf_13[3U] 
            = vlSelf->top__DOT__u_dcache__DOT__miss__DOT__entries_13_storeData[0xbU];
        vlSelf->top__DOT__u_dcache__DOT__miss__DOT__storeHalf_13[4U] 
            = vlSelf->top__DOT__u_dcache__DOT__miss__DOT__entries_13_storeData[0xcU];
        vlSelf->top__DOT__u_dcache__DOT__miss__DOT__storeHalf_13[5U] 
            = vlSelf->top__DOT__u_dcache__DOT__miss__DOT__entries_13_storeData[0xdU];
        vlSelf->top__DOT__u_dcache__DOT__miss__DOT__storeHalf_13[6U] 
            = vlSelf->top__DOT__u_dcache__DOT__miss__DOT__entries_13_storeData[0xeU];
        vlSelf->top__DOT__u_dcache__DOT__miss__DOT__storeHalf_13[7U] 
            = vlSelf->top__DOT__u_dcache__DOT__miss__DOT__entries_13_storeData[0xfU];
        vlSelf->top__DOT__u_dcache__DOT__miss__DOT__maskHalf_13 
            = (IData)((vlSelf->top__DOT__u_dcache__DOT__miss__DOT__entries_13_storeMask 
                       >> 0x20U));
        vlSelf->top__DOT__u_dcache__DOT__miss__DOT__storeHalf_14[0U] 
            = vlSelf->top__DOT__u_dcache__DOT__miss__DOT__entries_14_storeData[8U];
        vlSelf->top__DOT__u_dcache__DOT__miss__DOT__storeHalf_14[1U] 
            = vlSelf->top__DOT__u_dcache__DOT__miss__DOT__entries_14_storeData[9U];
        vlSelf->top__DOT__u_dcache__DOT__miss__DOT__storeHalf_14[2U] 
            = vlSelf->top__DOT__u_dcache__DOT__miss__DOT__entries_14_storeData[0xaU];
        vlSelf->top__DOT__u_dcache__DOT__miss__DOT__storeHalf_14[3U] 
            = vlSelf->top__DOT__u_dcache__DOT__miss__DOT__entries_14_storeData[0xbU];
        vlSelf->top__DOT__u_dcache__DOT__miss__DOT__storeHalf_14[4U] 
            = vlSelf->top__DOT__u_dcache__DOT__miss__DOT__entries_14_storeData[0xcU];
        vlSelf->top__DOT__u_dcache__DOT__miss__DOT__storeHalf_14[5U] 
            = vlSelf->top__DOT__u_dcache__DOT__miss__DOT__entries_14_storeData[0xdU];
        vlSelf->top__DOT__u_dcache__DOT__miss__DOT__storeHalf_14[6U] 
            = vlSelf->top__DOT__u_dcache__DOT__miss__DOT__entries_14_storeData[0xeU];
        vlSelf->top__DOT__u_dcache__DOT__miss__DOT__storeHalf_14[7U] 
            = vlSelf->top__DOT__u_dcache__DOT__miss__DOT__entries_14_storeData[0xfU];
        vlSelf->top__DOT__u_dcache__DOT__miss__DOT__maskHalf_14 
            = (IData)((vlSelf->top__DOT__u_dcache__DOT__miss__DOT__entries_14_storeMask 
                       >> 0x20U));
        vlSelf->top__DOT__u_dcache__DOT__miss__DOT__storeHalf_15[0U] 
            = vlSelf->top__DOT__u_dcache__DOT__miss__DOT__entries_15_storeData[8U];
        vlSelf->top__DOT__u_dcache__DOT__miss__DOT__storeHalf_15[1U] 
            = vlSelf->top__DOT__u_dcache__DOT__miss__DOT__entries_15_storeData[9U];
        vlSelf->top__DOT__u_dcache__DOT__miss__DOT__storeHalf_15[2U] 
            = vlSelf->top__DOT__u_dcache__DOT__miss__DOT__entries_15_storeData[0xaU];
        vlSelf->top__DOT__u_dcache__DOT__miss__DOT__storeHalf_15[3U] 
            = vlSelf->top__DOT__u_dcache__DOT__miss__DOT__entries_15_storeData[0xbU];
        vlSelf->top__DOT__u_dcache__DOT__miss__DOT__storeHalf_15[4U] 
            = vlSelf->top__DOT__u_dcache__DOT__miss__DOT__entries_15_storeData[0xcU];
        vlSelf->top__DOT__u_dcache__DOT__miss__DOT__storeHalf_15[5U] 
            = vlSelf->top__DOT__u_dcache__DOT__miss__DOT__entries_15_storeData[0xdU];
        vlSelf->top__DOT__u_dcache__DOT__miss__DOT__storeHalf_15[6U] 
            = vlSelf->top__DOT__u_dcache__DOT__miss__DOT__entries_15_storeData[0xeU];
        vlSelf->top__DOT__u_dcache__DOT__miss__DOT__storeHalf_15[7U] 
            = vlSelf->top__DOT__u_dcache__DOT__miss__DOT__entries_15_storeData[0xfU];
        vlSelf->top__DOT__u_dcache__DOT__miss__DOT__maskHalf_15 
            = (IData)((vlSelf->top__DOT__u_dcache__DOT__miss__DOT__entries_15_storeMask 
                       >> 0x20U));
        vlSelf->top__DOT__u_dcache__DOT__miss__DOT__storeHalf_6[0U] 
            = vlSelf->top__DOT__u_dcache__DOT__miss__DOT__entries_6_storeData[8U];
        vlSelf->top__DOT__u_dcache__DOT__miss__DOT__storeHalf_6[1U] 
            = vlSelf->top__DOT__u_dcache__DOT__miss__DOT__entries_6_storeData[9U];
        vlSelf->top__DOT__u_dcache__DOT__miss__DOT__storeHalf_6[2U] 
            = vlSelf->top__DOT__u_dcache__DOT__miss__DOT__entries_6_storeData[0xaU];
        vlSelf->top__DOT__u_dcache__DOT__miss__DOT__storeHalf_6[3U] 
            = vlSelf->top__DOT__u_dcache__DOT__miss__DOT__entries_6_storeData[0xbU];
        vlSelf->top__DOT__u_dcache__DOT__miss__DOT__storeHalf_6[4U] 
            = vlSelf->top__DOT__u_dcache__DOT__miss__DOT__entries_6_storeData[0xcU];
        vlSelf->top__DOT__u_dcache__DOT__miss__DOT__storeHalf_6[5U] 
            = vlSelf->top__DOT__u_dcache__DOT__miss__DOT__entries_6_storeData[0xdU];
        vlSelf->top__DOT__u_dcache__DOT__miss__DOT__storeHalf_6[6U] 
            = vlSelf->top__DOT__u_dcache__DOT__miss__DOT__entries_6_storeData[0xeU];
        vlSelf->top__DOT__u_dcache__DOT__miss__DOT__storeHalf_6[7U] 
            = vlSelf->top__DOT__u_dcache__DOT__miss__DOT__entries_6_storeData[0xfU];
        vlSelf->top__DOT__u_dcache__DOT__miss__DOT__maskHalf_6 
            = (IData)((vlSelf->top__DOT__u_dcache__DOT__miss__DOT__entries_6_storeMask 
                       >> 0x20U));
        vlSelf->top__DOT__u_dcache__DOT__miss__DOT__storeHalf_7[0U] 
            = vlSelf->top__DOT__u_dcache__DOT__miss__DOT__entries_7_storeData[8U];
        vlSelf->top__DOT__u_dcache__DOT__miss__DOT__storeHalf_7[1U] 
            = vlSelf->top__DOT__u_dcache__DOT__miss__DOT__entries_7_storeData[9U];
        vlSelf->top__DOT__u_dcache__DOT__miss__DOT__storeHalf_7[2U] 
            = vlSelf->top__DOT__u_dcache__DOT__miss__DOT__entries_7_storeData[0xaU];
        vlSelf->top__DOT__u_dcache__DOT__miss__DOT__storeHalf_7[3U] 
            = vlSelf->top__DOT__u_dcache__DOT__miss__DOT__entries_7_storeData[0xbU];
        vlSelf->top__DOT__u_dcache__DOT__miss__DOT__storeHalf_7[4U] 
            = vlSelf->top__DOT__u_dcache__DOT__miss__DOT__entries_7_storeData[0xcU];
        vlSelf->top__DOT__u_dcache__DOT__miss__DOT__storeHalf_7[5U] 
            = vlSelf->top__DOT__u_dcache__DOT__miss__DOT__entries_7_storeData[0xdU];
        vlSelf->top__DOT__u_dcache__DOT__miss__DOT__storeHalf_7[6U] 
            = vlSelf->top__DOT__u_dcache__DOT__miss__DOT__entries_7_storeData[0xeU];
        vlSelf->top__DOT__u_dcache__DOT__miss__DOT__storeHalf_7[7U] 
            = vlSelf->top__DOT__u_dcache__DOT__miss__DOT__entries_7_storeData[0xfU];
        vlSelf->top__DOT__u_dcache__DOT__miss__DOT__maskHalf_7 
            = (IData)((vlSelf->top__DOT__u_dcache__DOT__miss__DOT__entries_7_storeMask 
                       >> 0x20U));
        vlSelf->top__DOT__u_dcache__DOT__miss__DOT__storeHalf_8[0U] 
            = vlSelf->top__DOT__u_dcache__DOT__miss__DOT__entries_8_storeData[8U];
        vlSelf->top__DOT__u_dcache__DOT__miss__DOT__storeHalf_8[1U] 
            = vlSelf->top__DOT__u_dcache__DOT__miss__DOT__entries_8_storeData[9U];
        vlSelf->top__DOT__u_dcache__DOT__miss__DOT__storeHalf_8[2U] 
            = vlSelf->top__DOT__u_dcache__DOT__miss__DOT__entries_8_storeData[0xaU];
        vlSelf->top__DOT__u_dcache__DOT__miss__DOT__storeHalf_8[3U] 
            = vlSelf->top__DOT__u_dcache__DOT__miss__DOT__entries_8_storeData[0xbU];
        vlSelf->top__DOT__u_dcache__DOT__miss__DOT__storeHalf_8[4U] 
            = vlSelf->top__DOT__u_dcache__DOT__miss__DOT__entries_8_storeData[0xcU];
        vlSelf->top__DOT__u_dcache__DOT__miss__DOT__storeHalf_8[5U] 
            = vlSelf->top__DOT__u_dcache__DOT__miss__DOT__entries_8_storeData[0xdU];
        vlSelf->top__DOT__u_dcache__DOT__miss__DOT__storeHalf_8[6U] 
            = vlSelf->top__DOT__u_dcache__DOT__miss__DOT__entries_8_storeData[0xeU];
        vlSelf->top__DOT__u_dcache__DOT__miss__DOT__storeHalf_8[7U] 
            = vlSelf->top__DOT__u_dcache__DOT__miss__DOT__entries_8_storeData[0xfU];
        vlSelf->top__DOT__u_dcache__DOT__miss__DOT__maskHalf_8 
            = (IData)((vlSelf->top__DOT__u_dcache__DOT__miss__DOT__entries_8_storeMask 
                       >> 0x20U));
        vlSelf->top__DOT__u_dcache__DOT__miss__DOT__storeHalf_9[0U] 
            = vlSelf->top__DOT__u_dcache__DOT__miss__DOT__entries_9_storeData[8U];
        vlSelf->top__DOT__u_dcache__DOT__miss__DOT__storeHalf_9[1U] 
            = vlSelf->top__DOT__u_dcache__DOT__miss__DOT__entries_9_storeData[9U];
        vlSelf->top__DOT__u_dcache__DOT__miss__DOT__storeHalf_9[2U] 
            = vlSelf->top__DOT__u_dcache__DOT__miss__DOT__entries_9_storeData[0xaU];
        vlSelf->top__DOT__u_dcache__DOT__miss__DOT__storeHalf_9[3U] 
            = vlSelf->top__DOT__u_dcache__DOT__miss__DOT__entries_9_storeData[0xbU];
        vlSelf->top__DOT__u_dcache__DOT__miss__DOT__storeHalf_9[4U] 
            = vlSelf->top__DOT__u_dcache__DOT__miss__DOT__entries_9_storeData[0xcU];
        vlSelf->top__DOT__u_dcache__DOT__miss__DOT__storeHalf_9[5U] 
            = vlSelf->top__DOT__u_dcache__DOT__miss__DOT__entries_9_storeData[0xdU];
        vlSelf->top__DOT__u_dcache__DOT__miss__DOT__storeHalf_9[6U] 
            = vlSelf->top__DOT__u_dcache__DOT__miss__DOT__entries_9_storeData[0xeU];
        vlSelf->top__DOT__u_dcache__DOT__miss__DOT__storeHalf_9[7U] 
            = vlSelf->top__DOT__u_dcache__DOT__miss__DOT__entries_9_storeData[0xfU];
        vlSelf->top__DOT__u_dcache__DOT__miss__DOT__maskHalf_9 
            = (IData)((vlSelf->top__DOT__u_dcache__DOT__miss__DOT__entries_9_storeMask 
                       >> 0x20U));
        vlSelf->top__DOT__u_dcache__DOT__miss__DOT__storeHalf_10[0U] 
            = vlSelf->top__DOT__u_dcache__DOT__miss__DOT__entries_10_storeData[8U];
        vlSelf->top__DOT__u_dcache__DOT__miss__DOT__storeHalf_10[1U] 
            = vlSelf->top__DOT__u_dcache__DOT__miss__DOT__entries_10_storeData[9U];
        vlSelf->top__DOT__u_dcache__DOT__miss__DOT__storeHalf_10[2U] 
            = vlSelf->top__DOT__u_dcache__DOT__miss__DOT__entries_10_storeData[0xaU];
        vlSelf->top__DOT__u_dcache__DOT__miss__DOT__storeHalf_10[3U] 
            = vlSelf->top__DOT__u_dcache__DOT__miss__DOT__entries_10_storeData[0xbU];
        vlSelf->top__DOT__u_dcache__DOT__miss__DOT__storeHalf_10[4U] 
            = vlSelf->top__DOT__u_dcache__DOT__miss__DOT__entries_10_storeData[0xcU];
        vlSelf->top__DOT__u_dcache__DOT__miss__DOT__storeHalf_10[5U] 
            = vlSelf->top__DOT__u_dcache__DOT__miss__DOT__entries_10_storeData[0xdU];
        vlSelf->top__DOT__u_dcache__DOT__miss__DOT__storeHalf_10[6U] 
            = vlSelf->top__DOT__u_dcache__DOT__miss__DOT__entries_10_storeData[0xeU];
        vlSelf->top__DOT__u_dcache__DOT__miss__DOT__storeHalf_10[7U] 
            = vlSelf->top__DOT__u_dcache__DOT__miss__DOT__entries_10_storeData[0xfU];
        vlSelf->top__DOT__u_dcache__DOT__miss__DOT__maskHalf_10 
            = (IData)((vlSelf->top__DOT__u_dcache__DOT__miss__DOT__entries_10_storeMask 
                       >> 0x20U));
        vlSelf->top__DOT__u_dcache__DOT__miss__DOT__storeHalf_11[0U] 
            = vlSelf->top__DOT__u_dcache__DOT__miss__DOT__entries_11_storeData[8U];
        vlSelf->top__DOT__u_dcache__DOT__miss__DOT__storeHalf_11[1U] 
            = vlSelf->top__DOT__u_dcache__DOT__miss__DOT__entries_11_storeData[9U];
        vlSelf->top__DOT__u_dcache__DOT__miss__DOT__storeHalf_11[2U] 
            = vlSelf->top__DOT__u_dcache__DOT__miss__DOT__entries_11_storeData[0xaU];
        vlSelf->top__DOT__u_dcache__DOT__miss__DOT__storeHalf_11[3U] 
            = vlSelf->top__DOT__u_dcache__DOT__miss__DOT__entries_11_storeData[0xbU];
        vlSelf->top__DOT__u_dcache__DOT__miss__DOT__storeHalf_11[4U] 
            = vlSelf->top__DOT__u_dcache__DOT__miss__DOT__entries_11_storeData[0xcU];
        vlSelf->top__DOT__u_dcache__DOT__miss__DOT__storeHalf_11[5U] 
            = vlSelf->top__DOT__u_dcache__DOT__miss__DOT__entries_11_storeData[0xdU];
        vlSelf->top__DOT__u_dcache__DOT__miss__DOT__storeHalf_11[6U] 
            = vlSelf->top__DOT__u_dcache__DOT__miss__DOT__entries_11_storeData[0xeU];
        vlSelf->top__DOT__u_dcache__DOT__miss__DOT__storeHalf_11[7U] 
            = vlSelf->top__DOT__u_dcache__DOT__miss__DOT__entries_11_storeData[0xfU];
        vlSelf->top__DOT__u_dcache__DOT__miss__DOT__maskHalf_11 
            = (IData)((vlSelf->top__DOT__u_dcache__DOT__miss__DOT__entries_11_storeMask 
                       >> 0x20U));
        vlSelf->top__DOT__u_dcache__DOT__miss__DOT__storeHalf[0U] 
            = vlSelf->top__DOT__u_dcache__DOT__miss__DOT__entries_0_storeData[8U];
        vlSelf->top__DOT__u_dcache__DOT__miss__DOT__storeHalf[1U] 
            = vlSelf->top__DOT__u_dcache__DOT__miss__DOT__entries_0_storeData[9U];
        vlSelf->top__DOT__u_dcache__DOT__miss__DOT__storeHalf[2U] 
            = vlSelf->top__DOT__u_dcache__DOT__miss__DOT__entries_0_storeData[0xaU];
        vlSelf->top__DOT__u_dcache__DOT__miss__DOT__storeHalf[3U] 
            = vlSelf->top__DOT__u_dcache__DOT__miss__DOT__entries_0_storeData[0xbU];
        vlSelf->top__DOT__u_dcache__DOT__miss__DOT__storeHalf[4U] 
            = vlSelf->top__DOT__u_dcache__DOT__miss__DOT__entries_0_storeData[0xcU];
        vlSelf->top__DOT__u_dcache__DOT__miss__DOT__storeHalf[5U] 
            = vlSelf->top__DOT__u_dcache__DOT__miss__DOT__entries_0_storeData[0xdU];
        vlSelf->top__DOT__u_dcache__DOT__miss__DOT__storeHalf[6U] 
            = vlSelf->top__DOT__u_dcache__DOT__miss__DOT__entries_0_storeData[0xeU];
        vlSelf->top__DOT__u_dcache__DOT__miss__DOT__storeHalf[7U] 
            = vlSelf->top__DOT__u_dcache__DOT__miss__DOT__entries_0_storeData[0xfU];
        vlSelf->top__DOT__u_dcache__DOT__miss__DOT__maskHalf 
            = (IData)((vlSelf->top__DOT__u_dcache__DOT__miss__DOT__entries_0_storeMask 
                       >> 0x20U));
        vlSelf->top__DOT__u_dcache__DOT__miss__DOT__storeHalf_1[0U] 
            = vlSelf->top__DOT__u_dcache__DOT__miss__DOT__entries_1_storeData[8U];
        vlSelf->top__DOT__u_dcache__DOT__miss__DOT__storeHalf_1[1U] 
            = vlSelf->top__DOT__u_dcache__DOT__miss__DOT__entries_1_storeData[9U];
        vlSelf->top__DOT__u_dcache__DOT__miss__DOT__storeHalf_1[2U] 
            = vlSelf->top__DOT__u_dcache__DOT__miss__DOT__entries_1_storeData[0xaU];
        vlSelf->top__DOT__u_dcache__DOT__miss__DOT__storeHalf_1[3U] 
            = vlSelf->top__DOT__u_dcache__DOT__miss__DOT__entries_1_storeData[0xbU];
        vlSelf->top__DOT__u_dcache__DOT__miss__DOT__storeHalf_1[4U] 
            = vlSelf->top__DOT__u_dcache__DOT__miss__DOT__entries_1_storeData[0xcU];
        vlSelf->top__DOT__u_dcache__DOT__miss__DOT__storeHalf_1[5U] 
            = vlSelf->top__DOT__u_dcache__DOT__miss__DOT__entries_1_storeData[0xdU];
        vlSelf->top__DOT__u_dcache__DOT__miss__DOT__storeHalf_1[6U] 
            = vlSelf->top__DOT__u_dcache__DOT__miss__DOT__entries_1_storeData[0xeU];
        vlSelf->top__DOT__u_dcache__DOT__miss__DOT__storeHalf_1[7U] 
            = vlSelf->top__DOT__u_dcache__DOT__miss__DOT__entries_1_storeData[0xfU];
        vlSelf->top__DOT__u_dcache__DOT__miss__DOT__maskHalf_1 
            = (IData)((vlSelf->top__DOT__u_dcache__DOT__miss__DOT__entries_1_storeMask 
                       >> 0x20U));
        vlSelf->top__DOT__u_dcache__DOT__miss__DOT__storeHalf_2[0U] 
            = vlSelf->top__DOT__u_dcache__DOT__miss__DOT__entries_2_storeData[8U];
        vlSelf->top__DOT__u_dcache__DOT__miss__DOT__storeHalf_2[1U] 
            = vlSelf->top__DOT__u_dcache__DOT__miss__DOT__entries_2_storeData[9U];
        vlSelf->top__DOT__u_dcache__DOT__miss__DOT__storeHalf_2[2U] 
            = vlSelf->top__DOT__u_dcache__DOT__miss__DOT__entries_2_storeData[0xaU];
        vlSelf->top__DOT__u_dcache__DOT__miss__DOT__storeHalf_2[3U] 
            = vlSelf->top__DOT__u_dcache__DOT__miss__DOT__entries_2_storeData[0xbU];
        vlSelf->top__DOT__u_dcache__DOT__miss__DOT__storeHalf_2[4U] 
            = vlSelf->top__DOT__u_dcache__DOT__miss__DOT__entries_2_storeData[0xcU];
        vlSelf->top__DOT__u_dcache__DOT__miss__DOT__storeHalf_2[5U] 
            = vlSelf->top__DOT__u_dcache__DOT__miss__DOT__entries_2_storeData[0xdU];
        vlSelf->top__DOT__u_dcache__DOT__miss__DOT__storeHalf_2[6U] 
            = vlSelf->top__DOT__u_dcache__DOT__miss__DOT__entries_2_storeData[0xeU];
        vlSelf->top__DOT__u_dcache__DOT__miss__DOT__storeHalf_2[7U] 
            = vlSelf->top__DOT__u_dcache__DOT__miss__DOT__entries_2_storeData[0xfU];
        vlSelf->top__DOT__u_dcache__DOT__miss__DOT__maskHalf_2 
            = (IData)((vlSelf->top__DOT__u_dcache__DOT__miss__DOT__entries_2_storeMask 
                       >> 0x20U));
        vlSelf->top__DOT__u_dcache__DOT__miss__DOT__storeHalf_3[0U] 
            = vlSelf->top__DOT__u_dcache__DOT__miss__DOT__entries_3_storeData[8U];
        vlSelf->top__DOT__u_dcache__DOT__miss__DOT__storeHalf_3[1U] 
            = vlSelf->top__DOT__u_dcache__DOT__miss__DOT__entries_3_storeData[9U];
        vlSelf->top__DOT__u_dcache__DOT__miss__DOT__storeHalf_3[2U] 
            = vlSelf->top__DOT__u_dcache__DOT__miss__DOT__entries_3_storeData[0xaU];
        vlSelf->top__DOT__u_dcache__DOT__miss__DOT__storeHalf_3[3U] 
            = vlSelf->top__DOT__u_dcache__DOT__miss__DOT__entries_3_storeData[0xbU];
        vlSelf->top__DOT__u_dcache__DOT__miss__DOT__storeHalf_3[4U] 
            = vlSelf->top__DOT__u_dcache__DOT__miss__DOT__entries_3_storeData[0xcU];
        vlSelf->top__DOT__u_dcache__DOT__miss__DOT__storeHalf_3[5U] 
            = vlSelf->top__DOT__u_dcache__DOT__miss__DOT__entries_3_storeData[0xdU];
        vlSelf->top__DOT__u_dcache__DOT__miss__DOT__storeHalf_3[6U] 
            = vlSelf->top__DOT__u_dcache__DOT__miss__DOT__entries_3_storeData[0xeU];
        vlSelf->top__DOT__u_dcache__DOT__miss__DOT__storeHalf_3[7U] 
            = vlSelf->top__DOT__u_dcache__DOT__miss__DOT__entries_3_storeData[0xfU];
        vlSelf->top__DOT__u_dcache__DOT__miss__DOT__maskHalf_3 
            = (IData)((vlSelf->top__DOT__u_dcache__DOT__miss__DOT__entries_3_storeMask 
                       >> 0x20U));
        vlSelf->top__DOT__u_dcache__DOT__miss__DOT__storeHalf_4[0U] 
            = vlSelf->top__DOT__u_dcache__DOT__miss__DOT__entries_4_storeData[8U];
        vlSelf->top__DOT__u_dcache__DOT__miss__DOT__storeHalf_4[1U] 
            = vlSelf->top__DOT__u_dcache__DOT__miss__DOT__entries_4_storeData[9U];
        vlSelf->top__DOT__u_dcache__DOT__miss__DOT__storeHalf_4[2U] 
            = vlSelf->top__DOT__u_dcache__DOT__miss__DOT__entries_4_storeData[0xaU];
        vlSelf->top__DOT__u_dcache__DOT__miss__DOT__storeHalf_4[3U] 
            = vlSelf->top__DOT__u_dcache__DOT__miss__DOT__entries_4_storeData[0xbU];
        vlSelf->top__DOT__u_dcache__DOT__miss__DOT__storeHalf_4[4U] 
            = vlSelf->top__DOT__u_dcache__DOT__miss__DOT__entries_4_storeData[0xcU];
        vlSelf->top__DOT__u_dcache__DOT__miss__DOT__storeHalf_4[5U] 
            = vlSelf->top__DOT__u_dcache__DOT__miss__DOT__entries_4_storeData[0xdU];
        vlSelf->top__DOT__u_dcache__DOT__miss__DOT__storeHalf_4[6U] 
            = vlSelf->top__DOT__u_dcache__DOT__miss__DOT__entries_4_storeData[0xeU];
        vlSelf->top__DOT__u_dcache__DOT__miss__DOT__storeHalf_4[7U] 
            = vlSelf->top__DOT__u_dcache__DOT__miss__DOT__entries_4_storeData[0xfU];
        vlSelf->top__DOT__u_dcache__DOT__miss__DOT__maskHalf_4 
            = (IData)((vlSelf->top__DOT__u_dcache__DOT__miss__DOT__entries_4_storeMask 
                       >> 0x20U));
        vlSelf->top__DOT__u_dcache__DOT__miss__DOT__storeHalf_5[0U] 
            = vlSelf->top__DOT__u_dcache__DOT__miss__DOT__entries_5_storeData[8U];
        vlSelf->top__DOT__u_dcache__DOT__miss__DOT__storeHalf_5[1U] 
            = vlSelf->top__DOT__u_dcache__DOT__miss__DOT__entries_5_storeData[9U];
        vlSelf->top__DOT__u_dcache__DOT__miss__DOT__storeHalf_5[2U] 
            = vlSelf->top__DOT__u_dcache__DOT__miss__DOT__entries_5_storeData[0xaU];
        vlSelf->top__DOT__u_dcache__DOT__miss__DOT__storeHalf_5[3U] 
            = vlSelf->top__DOT__u_dcache__DOT__miss__DOT__entries_5_storeData[0xbU];
        vlSelf->top__DOT__u_dcache__DOT__miss__DOT__storeHalf_5[4U] 
            = vlSelf->top__DOT__u_dcache__DOT__miss__DOT__entries_5_storeData[0xcU];
        vlSelf->top__DOT__u_dcache__DOT__miss__DOT__storeHalf_5[5U] 
            = vlSelf->top__DOT__u_dcache__DOT__miss__DOT__entries_5_storeData[0xdU];
        vlSelf->top__DOT__u_dcache__DOT__miss__DOT__storeHalf_5[6U] 
            = vlSelf->top__DOT__u_dcache__DOT__miss__DOT__entries_5_storeData[0xeU];
        vlSelf->top__DOT__u_dcache__DOT__miss__DOT__storeHalf_5[7U] 
            = vlSelf->top__DOT__u_dcache__DOT__miss__DOT__entries_5_storeData[0xfU];
        vlSelf->top__DOT__u_dcache__DOT__miss__DOT__maskHalf_5 
            = (IData)((vlSelf->top__DOT__u_dcache__DOT__miss__DOT__entries_5_storeMask 
                       >> 0x20U));
    } else {
        vlSelf->top__DOT__u_dcache__DOT__miss__DOT__storeHalf_12[0U] 
            = vlSelf->top__DOT__u_dcache__DOT__miss__DOT__entries_12_storeData[0U];
        vlSelf->top__DOT__u_dcache__DOT__miss__DOT__storeHalf_12[1U] 
            = vlSelf->top__DOT__u_dcache__DOT__miss__DOT__entries_12_storeData[1U];
        vlSelf->top__DOT__u_dcache__DOT__miss__DOT__storeHalf_12[2U] 
            = vlSelf->top__DOT__u_dcache__DOT__miss__DOT__entries_12_storeData[2U];
        vlSelf->top__DOT__u_dcache__DOT__miss__DOT__storeHalf_12[3U] 
            = vlSelf->top__DOT__u_dcache__DOT__miss__DOT__entries_12_storeData[3U];
        vlSelf->top__DOT__u_dcache__DOT__miss__DOT__storeHalf_12[4U] 
            = vlSelf->top__DOT__u_dcache__DOT__miss__DOT__entries_12_storeData[4U];
        vlSelf->top__DOT__u_dcache__DOT__miss__DOT__storeHalf_12[5U] 
            = vlSelf->top__DOT__u_dcache__DOT__miss__DOT__entries_12_storeData[5U];
        vlSelf->top__DOT__u_dcache__DOT__miss__DOT__storeHalf_12[6U] 
            = vlSelf->top__DOT__u_dcache__DOT__miss__DOT__entries_12_storeData[6U];
        vlSelf->top__DOT__u_dcache__DOT__miss__DOT__storeHalf_12[7U] 
            = vlSelf->top__DOT__u_dcache__DOT__miss__DOT__entries_12_storeData[7U];
        vlSelf->top__DOT__u_dcache__DOT__miss__DOT__maskHalf_12 
            = (IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT__entries_12_storeMask);
        vlSelf->top__DOT__u_dcache__DOT__miss__DOT__storeHalf_13[0U] 
            = vlSelf->top__DOT__u_dcache__DOT__miss__DOT__entries_13_storeData[0U];
        vlSelf->top__DOT__u_dcache__DOT__miss__DOT__storeHalf_13[1U] 
            = vlSelf->top__DOT__u_dcache__DOT__miss__DOT__entries_13_storeData[1U];
        vlSelf->top__DOT__u_dcache__DOT__miss__DOT__storeHalf_13[2U] 
            = vlSelf->top__DOT__u_dcache__DOT__miss__DOT__entries_13_storeData[2U];
        vlSelf->top__DOT__u_dcache__DOT__miss__DOT__storeHalf_13[3U] 
            = vlSelf->top__DOT__u_dcache__DOT__miss__DOT__entries_13_storeData[3U];
        vlSelf->top__DOT__u_dcache__DOT__miss__DOT__storeHalf_13[4U] 
            = vlSelf->top__DOT__u_dcache__DOT__miss__DOT__entries_13_storeData[4U];
        vlSelf->top__DOT__u_dcache__DOT__miss__DOT__storeHalf_13[5U] 
            = vlSelf->top__DOT__u_dcache__DOT__miss__DOT__entries_13_storeData[5U];
        vlSelf->top__DOT__u_dcache__DOT__miss__DOT__storeHalf_13[6U] 
            = vlSelf->top__DOT__u_dcache__DOT__miss__DOT__entries_13_storeData[6U];
        vlSelf->top__DOT__u_dcache__DOT__miss__DOT__storeHalf_13[7U] 
            = vlSelf->top__DOT__u_dcache__DOT__miss__DOT__entries_13_storeData[7U];
        vlSelf->top__DOT__u_dcache__DOT__miss__DOT__maskHalf_13 
            = (IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT__entries_13_storeMask);
        vlSelf->top__DOT__u_dcache__DOT__miss__DOT__storeHalf_14[0U] 
            = vlSelf->top__DOT__u_dcache__DOT__miss__DOT__entries_14_storeData[0U];
        vlSelf->top__DOT__u_dcache__DOT__miss__DOT__storeHalf_14[1U] 
            = vlSelf->top__DOT__u_dcache__DOT__miss__DOT__entries_14_storeData[1U];
        vlSelf->top__DOT__u_dcache__DOT__miss__DOT__storeHalf_14[2U] 
            = vlSelf->top__DOT__u_dcache__DOT__miss__DOT__entries_14_storeData[2U];
        vlSelf->top__DOT__u_dcache__DOT__miss__DOT__storeHalf_14[3U] 
            = vlSelf->top__DOT__u_dcache__DOT__miss__DOT__entries_14_storeData[3U];
        vlSelf->top__DOT__u_dcache__DOT__miss__DOT__storeHalf_14[4U] 
            = vlSelf->top__DOT__u_dcache__DOT__miss__DOT__entries_14_storeData[4U];
        vlSelf->top__DOT__u_dcache__DOT__miss__DOT__storeHalf_14[5U] 
            = vlSelf->top__DOT__u_dcache__DOT__miss__DOT__entries_14_storeData[5U];
        vlSelf->top__DOT__u_dcache__DOT__miss__DOT__storeHalf_14[6U] 
            = vlSelf->top__DOT__u_dcache__DOT__miss__DOT__entries_14_storeData[6U];
        vlSelf->top__DOT__u_dcache__DOT__miss__DOT__storeHalf_14[7U] 
            = vlSelf->top__DOT__u_dcache__DOT__miss__DOT__entries_14_storeData[7U];
        vlSelf->top__DOT__u_dcache__DOT__miss__DOT__maskHalf_14 
            = (IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT__entries_14_storeMask);
        vlSelf->top__DOT__u_dcache__DOT__miss__DOT__storeHalf_15[0U] 
            = vlSelf->top__DOT__u_dcache__DOT__miss__DOT__entries_15_storeData[0U];
        vlSelf->top__DOT__u_dcache__DOT__miss__DOT__storeHalf_15[1U] 
            = vlSelf->top__DOT__u_dcache__DOT__miss__DOT__entries_15_storeData[1U];
        vlSelf->top__DOT__u_dcache__DOT__miss__DOT__storeHalf_15[2U] 
            = vlSelf->top__DOT__u_dcache__DOT__miss__DOT__entries_15_storeData[2U];
        vlSelf->top__DOT__u_dcache__DOT__miss__DOT__storeHalf_15[3U] 
            = vlSelf->top__DOT__u_dcache__DOT__miss__DOT__entries_15_storeData[3U];
        vlSelf->top__DOT__u_dcache__DOT__miss__DOT__storeHalf_15[4U] 
            = vlSelf->top__DOT__u_dcache__DOT__miss__DOT__entries_15_storeData[4U];
        vlSelf->top__DOT__u_dcache__DOT__miss__DOT__storeHalf_15[5U] 
            = vlSelf->top__DOT__u_dcache__DOT__miss__DOT__entries_15_storeData[5U];
        vlSelf->top__DOT__u_dcache__DOT__miss__DOT__storeHalf_15[6U] 
            = vlSelf->top__DOT__u_dcache__DOT__miss__DOT__entries_15_storeData[6U];
        vlSelf->top__DOT__u_dcache__DOT__miss__DOT__storeHalf_15[7U] 
            = vlSelf->top__DOT__u_dcache__DOT__miss__DOT__entries_15_storeData[7U];
        vlSelf->top__DOT__u_dcache__DOT__miss__DOT__maskHalf_15 
            = (IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT__entries_15_storeMask);
        vlSelf->top__DOT__u_dcache__DOT__miss__DOT__storeHalf_6[0U] 
            = vlSelf->top__DOT__u_dcache__DOT__miss__DOT__entries_6_storeData[0U];
        vlSelf->top__DOT__u_dcache__DOT__miss__DOT__storeHalf_6[1U] 
            = vlSelf->top__DOT__u_dcache__DOT__miss__DOT__entries_6_storeData[1U];
        vlSelf->top__DOT__u_dcache__DOT__miss__DOT__storeHalf_6[2U] 
            = vlSelf->top__DOT__u_dcache__DOT__miss__DOT__entries_6_storeData[2U];
        vlSelf->top__DOT__u_dcache__DOT__miss__DOT__storeHalf_6[3U] 
            = vlSelf->top__DOT__u_dcache__DOT__miss__DOT__entries_6_storeData[3U];
        vlSelf->top__DOT__u_dcache__DOT__miss__DOT__storeHalf_6[4U] 
            = vlSelf->top__DOT__u_dcache__DOT__miss__DOT__entries_6_storeData[4U];
        vlSelf->top__DOT__u_dcache__DOT__miss__DOT__storeHalf_6[5U] 
            = vlSelf->top__DOT__u_dcache__DOT__miss__DOT__entries_6_storeData[5U];
        vlSelf->top__DOT__u_dcache__DOT__miss__DOT__storeHalf_6[6U] 
            = vlSelf->top__DOT__u_dcache__DOT__miss__DOT__entries_6_storeData[6U];
        vlSelf->top__DOT__u_dcache__DOT__miss__DOT__storeHalf_6[7U] 
            = vlSelf->top__DOT__u_dcache__DOT__miss__DOT__entries_6_storeData[7U];
        vlSelf->top__DOT__u_dcache__DOT__miss__DOT__maskHalf_6 
            = (IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT__entries_6_storeMask);
        vlSelf->top__DOT__u_dcache__DOT__miss__DOT__storeHalf_7[0U] 
            = vlSelf->top__DOT__u_dcache__DOT__miss__DOT__entries_7_storeData[0U];
        vlSelf->top__DOT__u_dcache__DOT__miss__DOT__storeHalf_7[1U] 
            = vlSelf->top__DOT__u_dcache__DOT__miss__DOT__entries_7_storeData[1U];
        vlSelf->top__DOT__u_dcache__DOT__miss__DOT__storeHalf_7[2U] 
            = vlSelf->top__DOT__u_dcache__DOT__miss__DOT__entries_7_storeData[2U];
        vlSelf->top__DOT__u_dcache__DOT__miss__DOT__storeHalf_7[3U] 
            = vlSelf->top__DOT__u_dcache__DOT__miss__DOT__entries_7_storeData[3U];
        vlSelf->top__DOT__u_dcache__DOT__miss__DOT__storeHalf_7[4U] 
            = vlSelf->top__DOT__u_dcache__DOT__miss__DOT__entries_7_storeData[4U];
        vlSelf->top__DOT__u_dcache__DOT__miss__DOT__storeHalf_7[5U] 
            = vlSelf->top__DOT__u_dcache__DOT__miss__DOT__entries_7_storeData[5U];
        vlSelf->top__DOT__u_dcache__DOT__miss__DOT__storeHalf_7[6U] 
            = vlSelf->top__DOT__u_dcache__DOT__miss__DOT__entries_7_storeData[6U];
        vlSelf->top__DOT__u_dcache__DOT__miss__DOT__storeHalf_7[7U] 
            = vlSelf->top__DOT__u_dcache__DOT__miss__DOT__entries_7_storeData[7U];
        vlSelf->top__DOT__u_dcache__DOT__miss__DOT__maskHalf_7 
            = (IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT__entries_7_storeMask);
        vlSelf->top__DOT__u_dcache__DOT__miss__DOT__storeHalf_8[0U] 
            = vlSelf->top__DOT__u_dcache__DOT__miss__DOT__entries_8_storeData[0U];
        vlSelf->top__DOT__u_dcache__DOT__miss__DOT__storeHalf_8[1U] 
            = vlSelf->top__DOT__u_dcache__DOT__miss__DOT__entries_8_storeData[1U];
        vlSelf->top__DOT__u_dcache__DOT__miss__DOT__storeHalf_8[2U] 
            = vlSelf->top__DOT__u_dcache__DOT__miss__DOT__entries_8_storeData[2U];
        vlSelf->top__DOT__u_dcache__DOT__miss__DOT__storeHalf_8[3U] 
            = vlSelf->top__DOT__u_dcache__DOT__miss__DOT__entries_8_storeData[3U];
        vlSelf->top__DOT__u_dcache__DOT__miss__DOT__storeHalf_8[4U] 
            = vlSelf->top__DOT__u_dcache__DOT__miss__DOT__entries_8_storeData[4U];
        vlSelf->top__DOT__u_dcache__DOT__miss__DOT__storeHalf_8[5U] 
            = vlSelf->top__DOT__u_dcache__DOT__miss__DOT__entries_8_storeData[5U];
        vlSelf->top__DOT__u_dcache__DOT__miss__DOT__storeHalf_8[6U] 
            = vlSelf->top__DOT__u_dcache__DOT__miss__DOT__entries_8_storeData[6U];
        vlSelf->top__DOT__u_dcache__DOT__miss__DOT__storeHalf_8[7U] 
            = vlSelf->top__DOT__u_dcache__DOT__miss__DOT__entries_8_storeData[7U];
        vlSelf->top__DOT__u_dcache__DOT__miss__DOT__maskHalf_8 
            = (IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT__entries_8_storeMask);
        vlSelf->top__DOT__u_dcache__DOT__miss__DOT__storeHalf_9[0U] 
            = vlSelf->top__DOT__u_dcache__DOT__miss__DOT__entries_9_storeData[0U];
        vlSelf->top__DOT__u_dcache__DOT__miss__DOT__storeHalf_9[1U] 
            = vlSelf->top__DOT__u_dcache__DOT__miss__DOT__entries_9_storeData[1U];
        vlSelf->top__DOT__u_dcache__DOT__miss__DOT__storeHalf_9[2U] 
            = vlSelf->top__DOT__u_dcache__DOT__miss__DOT__entries_9_storeData[2U];
        vlSelf->top__DOT__u_dcache__DOT__miss__DOT__storeHalf_9[3U] 
            = vlSelf->top__DOT__u_dcache__DOT__miss__DOT__entries_9_storeData[3U];
        vlSelf->top__DOT__u_dcache__DOT__miss__DOT__storeHalf_9[4U] 
            = vlSelf->top__DOT__u_dcache__DOT__miss__DOT__entries_9_storeData[4U];
        vlSelf->top__DOT__u_dcache__DOT__miss__DOT__storeHalf_9[5U] 
            = vlSelf->top__DOT__u_dcache__DOT__miss__DOT__entries_9_storeData[5U];
        vlSelf->top__DOT__u_dcache__DOT__miss__DOT__storeHalf_9[6U] 
            = vlSelf->top__DOT__u_dcache__DOT__miss__DOT__entries_9_storeData[6U];
        vlSelf->top__DOT__u_dcache__DOT__miss__DOT__storeHalf_9[7U] 
            = vlSelf->top__DOT__u_dcache__DOT__miss__DOT__entries_9_storeData[7U];
        vlSelf->top__DOT__u_dcache__DOT__miss__DOT__maskHalf_9 
            = (IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT__entries_9_storeMask);
        vlSelf->top__DOT__u_dcache__DOT__miss__DOT__storeHalf_10[0U] 
            = vlSelf->top__DOT__u_dcache__DOT__miss__DOT__entries_10_storeData[0U];
        vlSelf->top__DOT__u_dcache__DOT__miss__DOT__storeHalf_10[1U] 
            = vlSelf->top__DOT__u_dcache__DOT__miss__DOT__entries_10_storeData[1U];
        vlSelf->top__DOT__u_dcache__DOT__miss__DOT__storeHalf_10[2U] 
            = vlSelf->top__DOT__u_dcache__DOT__miss__DOT__entries_10_storeData[2U];
        vlSelf->top__DOT__u_dcache__DOT__miss__DOT__storeHalf_10[3U] 
            = vlSelf->top__DOT__u_dcache__DOT__miss__DOT__entries_10_storeData[3U];
        vlSelf->top__DOT__u_dcache__DOT__miss__DOT__storeHalf_10[4U] 
            = vlSelf->top__DOT__u_dcache__DOT__miss__DOT__entries_10_storeData[4U];
        vlSelf->top__DOT__u_dcache__DOT__miss__DOT__storeHalf_10[5U] 
            = vlSelf->top__DOT__u_dcache__DOT__miss__DOT__entries_10_storeData[5U];
        vlSelf->top__DOT__u_dcache__DOT__miss__DOT__storeHalf_10[6U] 
            = vlSelf->top__DOT__u_dcache__DOT__miss__DOT__entries_10_storeData[6U];
        vlSelf->top__DOT__u_dcache__DOT__miss__DOT__storeHalf_10[7U] 
            = vlSelf->top__DOT__u_dcache__DOT__miss__DOT__entries_10_storeData[7U];
        vlSelf->top__DOT__u_dcache__DOT__miss__DOT__maskHalf_10 
            = (IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT__entries_10_storeMask);
        vlSelf->top__DOT__u_dcache__DOT__miss__DOT__storeHalf_11[0U] 
            = vlSelf->top__DOT__u_dcache__DOT__miss__DOT__entries_11_storeData[0U];
        vlSelf->top__DOT__u_dcache__DOT__miss__DOT__storeHalf_11[1U] 
            = vlSelf->top__DOT__u_dcache__DOT__miss__DOT__entries_11_storeData[1U];
        vlSelf->top__DOT__u_dcache__DOT__miss__DOT__storeHalf_11[2U] 
            = vlSelf->top__DOT__u_dcache__DOT__miss__DOT__entries_11_storeData[2U];
        vlSelf->top__DOT__u_dcache__DOT__miss__DOT__storeHalf_11[3U] 
            = vlSelf->top__DOT__u_dcache__DOT__miss__DOT__entries_11_storeData[3U];
        vlSelf->top__DOT__u_dcache__DOT__miss__DOT__storeHalf_11[4U] 
            = vlSelf->top__DOT__u_dcache__DOT__miss__DOT__entries_11_storeData[4U];
        vlSelf->top__DOT__u_dcache__DOT__miss__DOT__storeHalf_11[5U] 
            = vlSelf->top__DOT__u_dcache__DOT__miss__DOT__entries_11_storeData[5U];
        vlSelf->top__DOT__u_dcache__DOT__miss__DOT__storeHalf_11[6U] 
            = vlSelf->top__DOT__u_dcache__DOT__miss__DOT__entries_11_storeData[6U];
        vlSelf->top__DOT__u_dcache__DOT__miss__DOT__storeHalf_11[7U] 
            = vlSelf->top__DOT__u_dcache__DOT__miss__DOT__entries_11_storeData[7U];
        vlSelf->top__DOT__u_dcache__DOT__miss__DOT__maskHalf_11 
            = (IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT__entries_11_storeMask);
        vlSelf->top__DOT__u_dcache__DOT__miss__DOT__storeHalf[0U] 
            = vlSelf->top__DOT__u_dcache__DOT__miss__DOT__entries_0_storeData[0U];
        vlSelf->top__DOT__u_dcache__DOT__miss__DOT__storeHalf[1U] 
            = vlSelf->top__DOT__u_dcache__DOT__miss__DOT__entries_0_storeData[1U];
        vlSelf->top__DOT__u_dcache__DOT__miss__DOT__storeHalf[2U] 
            = vlSelf->top__DOT__u_dcache__DOT__miss__DOT__entries_0_storeData[2U];
        vlSelf->top__DOT__u_dcache__DOT__miss__DOT__storeHalf[3U] 
            = vlSelf->top__DOT__u_dcache__DOT__miss__DOT__entries_0_storeData[3U];
        vlSelf->top__DOT__u_dcache__DOT__miss__DOT__storeHalf[4U] 
            = vlSelf->top__DOT__u_dcache__DOT__miss__DOT__entries_0_storeData[4U];
        vlSelf->top__DOT__u_dcache__DOT__miss__DOT__storeHalf[5U] 
            = vlSelf->top__DOT__u_dcache__DOT__miss__DOT__entries_0_storeData[5U];
        vlSelf->top__DOT__u_dcache__DOT__miss__DOT__storeHalf[6U] 
            = vlSelf->top__DOT__u_dcache__DOT__miss__DOT__entries_0_storeData[6U];
        vlSelf->top__DOT__u_dcache__DOT__miss__DOT__storeHalf[7U] 
            = vlSelf->top__DOT__u_dcache__DOT__miss__DOT__entries_0_storeData[7U];
        vlSelf->top__DOT__u_dcache__DOT__miss__DOT__maskHalf 
            = (IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT__entries_0_storeMask);
        vlSelf->top__DOT__u_dcache__DOT__miss__DOT__storeHalf_1[0U] 
            = vlSelf->top__DOT__u_dcache__DOT__miss__DOT__entries_1_storeData[0U];
        vlSelf->top__DOT__u_dcache__DOT__miss__DOT__storeHalf_1[1U] 
            = vlSelf->top__DOT__u_dcache__DOT__miss__DOT__entries_1_storeData[1U];
        vlSelf->top__DOT__u_dcache__DOT__miss__DOT__storeHalf_1[2U] 
            = vlSelf->top__DOT__u_dcache__DOT__miss__DOT__entries_1_storeData[2U];
        vlSelf->top__DOT__u_dcache__DOT__miss__DOT__storeHalf_1[3U] 
            = vlSelf->top__DOT__u_dcache__DOT__miss__DOT__entries_1_storeData[3U];
        vlSelf->top__DOT__u_dcache__DOT__miss__DOT__storeHalf_1[4U] 
            = vlSelf->top__DOT__u_dcache__DOT__miss__DOT__entries_1_storeData[4U];
        vlSelf->top__DOT__u_dcache__DOT__miss__DOT__storeHalf_1[5U] 
            = vlSelf->top__DOT__u_dcache__DOT__miss__DOT__entries_1_storeData[5U];
        vlSelf->top__DOT__u_dcache__DOT__miss__DOT__storeHalf_1[6U] 
            = vlSelf->top__DOT__u_dcache__DOT__miss__DOT__entries_1_storeData[6U];
        vlSelf->top__DOT__u_dcache__DOT__miss__DOT__storeHalf_1[7U] 
            = vlSelf->top__DOT__u_dcache__DOT__miss__DOT__entries_1_storeData[7U];
        vlSelf->top__DOT__u_dcache__DOT__miss__DOT__maskHalf_1 
            = (IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT__entries_1_storeMask);
        vlSelf->top__DOT__u_dcache__DOT__miss__DOT__storeHalf_2[0U] 
            = vlSelf->top__DOT__u_dcache__DOT__miss__DOT__entries_2_storeData[0U];
        vlSelf->top__DOT__u_dcache__DOT__miss__DOT__storeHalf_2[1U] 
            = vlSelf->top__DOT__u_dcache__DOT__miss__DOT__entries_2_storeData[1U];
        vlSelf->top__DOT__u_dcache__DOT__miss__DOT__storeHalf_2[2U] 
            = vlSelf->top__DOT__u_dcache__DOT__miss__DOT__entries_2_storeData[2U];
        vlSelf->top__DOT__u_dcache__DOT__miss__DOT__storeHalf_2[3U] 
            = vlSelf->top__DOT__u_dcache__DOT__miss__DOT__entries_2_storeData[3U];
        vlSelf->top__DOT__u_dcache__DOT__miss__DOT__storeHalf_2[4U] 
            = vlSelf->top__DOT__u_dcache__DOT__miss__DOT__entries_2_storeData[4U];
        vlSelf->top__DOT__u_dcache__DOT__miss__DOT__storeHalf_2[5U] 
            = vlSelf->top__DOT__u_dcache__DOT__miss__DOT__entries_2_storeData[5U];
        vlSelf->top__DOT__u_dcache__DOT__miss__DOT__storeHalf_2[6U] 
            = vlSelf->top__DOT__u_dcache__DOT__miss__DOT__entries_2_storeData[6U];
        vlSelf->top__DOT__u_dcache__DOT__miss__DOT__storeHalf_2[7U] 
            = vlSelf->top__DOT__u_dcache__DOT__miss__DOT__entries_2_storeData[7U];
        vlSelf->top__DOT__u_dcache__DOT__miss__DOT__maskHalf_2 
            = (IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT__entries_2_storeMask);
        vlSelf->top__DOT__u_dcache__DOT__miss__DOT__storeHalf_3[0U] 
            = vlSelf->top__DOT__u_dcache__DOT__miss__DOT__entries_3_storeData[0U];
        vlSelf->top__DOT__u_dcache__DOT__miss__DOT__storeHalf_3[1U] 
            = vlSelf->top__DOT__u_dcache__DOT__miss__DOT__entries_3_storeData[1U];
        vlSelf->top__DOT__u_dcache__DOT__miss__DOT__storeHalf_3[2U] 
            = vlSelf->top__DOT__u_dcache__DOT__miss__DOT__entries_3_storeData[2U];
        vlSelf->top__DOT__u_dcache__DOT__miss__DOT__storeHalf_3[3U] 
            = vlSelf->top__DOT__u_dcache__DOT__miss__DOT__entries_3_storeData[3U];
        vlSelf->top__DOT__u_dcache__DOT__miss__DOT__storeHalf_3[4U] 
            = vlSelf->top__DOT__u_dcache__DOT__miss__DOT__entries_3_storeData[4U];
        vlSelf->top__DOT__u_dcache__DOT__miss__DOT__storeHalf_3[5U] 
            = vlSelf->top__DOT__u_dcache__DOT__miss__DOT__entries_3_storeData[5U];
        vlSelf->top__DOT__u_dcache__DOT__miss__DOT__storeHalf_3[6U] 
            = vlSelf->top__DOT__u_dcache__DOT__miss__DOT__entries_3_storeData[6U];
        vlSelf->top__DOT__u_dcache__DOT__miss__DOT__storeHalf_3[7U] 
            = vlSelf->top__DOT__u_dcache__DOT__miss__DOT__entries_3_storeData[7U];
        vlSelf->top__DOT__u_dcache__DOT__miss__DOT__maskHalf_3 
            = (IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT__entries_3_storeMask);
        vlSelf->top__DOT__u_dcache__DOT__miss__DOT__storeHalf_4[0U] 
            = vlSelf->top__DOT__u_dcache__DOT__miss__DOT__entries_4_storeData[0U];
        vlSelf->top__DOT__u_dcache__DOT__miss__DOT__storeHalf_4[1U] 
            = vlSelf->top__DOT__u_dcache__DOT__miss__DOT__entries_4_storeData[1U];
        vlSelf->top__DOT__u_dcache__DOT__miss__DOT__storeHalf_4[2U] 
            = vlSelf->top__DOT__u_dcache__DOT__miss__DOT__entries_4_storeData[2U];
        vlSelf->top__DOT__u_dcache__DOT__miss__DOT__storeHalf_4[3U] 
            = vlSelf->top__DOT__u_dcache__DOT__miss__DOT__entries_4_storeData[3U];
        vlSelf->top__DOT__u_dcache__DOT__miss__DOT__storeHalf_4[4U] 
            = vlSelf->top__DOT__u_dcache__DOT__miss__DOT__entries_4_storeData[4U];
        vlSelf->top__DOT__u_dcache__DOT__miss__DOT__storeHalf_4[5U] 
            = vlSelf->top__DOT__u_dcache__DOT__miss__DOT__entries_4_storeData[5U];
        vlSelf->top__DOT__u_dcache__DOT__miss__DOT__storeHalf_4[6U] 
            = vlSelf->top__DOT__u_dcache__DOT__miss__DOT__entries_4_storeData[6U];
        vlSelf->top__DOT__u_dcache__DOT__miss__DOT__storeHalf_4[7U] 
            = vlSelf->top__DOT__u_dcache__DOT__miss__DOT__entries_4_storeData[7U];
        vlSelf->top__DOT__u_dcache__DOT__miss__DOT__maskHalf_4 
            = (IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT__entries_4_storeMask);
        vlSelf->top__DOT__u_dcache__DOT__miss__DOT__storeHalf_5[0U] 
            = vlSelf->top__DOT__u_dcache__DOT__miss__DOT__entries_5_storeData[0U];
        vlSelf->top__DOT__u_dcache__DOT__miss__DOT__storeHalf_5[1U] 
            = vlSelf->top__DOT__u_dcache__DOT__miss__DOT__entries_5_storeData[1U];
        vlSelf->top__DOT__u_dcache__DOT__miss__DOT__storeHalf_5[2U] 
            = vlSelf->top__DOT__u_dcache__DOT__miss__DOT__entries_5_storeData[2U];
        vlSelf->top__DOT__u_dcache__DOT__miss__DOT__storeHalf_5[3U] 
            = vlSelf->top__DOT__u_dcache__DOT__miss__DOT__entries_5_storeData[3U];
        vlSelf->top__DOT__u_dcache__DOT__miss__DOT__storeHalf_5[4U] 
            = vlSelf->top__DOT__u_dcache__DOT__miss__DOT__entries_5_storeData[4U];
        vlSelf->top__DOT__u_dcache__DOT__miss__DOT__storeHalf_5[5U] 
            = vlSelf->top__DOT__u_dcache__DOT__miss__DOT__entries_5_storeData[5U];
        vlSelf->top__DOT__u_dcache__DOT__miss__DOT__storeHalf_5[6U] 
            = vlSelf->top__DOT__u_dcache__DOT__miss__DOT__entries_5_storeData[6U];
        vlSelf->top__DOT__u_dcache__DOT__miss__DOT__storeHalf_5[7U] 
            = vlSelf->top__DOT__u_dcache__DOT__miss__DOT__entries_5_storeData[7U];
        vlSelf->top__DOT__u_dcache__DOT__miss__DOT__maskHalf_5 
            = (IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT__entries_5_storeMask);
    }
    vlSelf->top__DOT__u_dcache__DOT__miss_io_rxRsp_ready 
        = ((0x10U > (IData)(vlSelf->top__DOT__u_l2__DOT__rsp_id)) 
           | ((0x10U == (IData)(vlSelf->top__DOT__u_l2__DOT__rsp_id)) 
              & (2U == (IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT__cmoState))));
    vlSelf->top__DOT__u_dcache__DOT__wb__DOT__isComp 
        = ((1U == ((IData)(vlSelf->top__DOT__u_l2__DOT__rsp_writeback)
                    ? 3U : 1U)) | (3U == ((IData)(vlSelf->top__DOT__u_l2__DOT__rsp_writeback)
                                           ? 3U : 1U)));
    vlSelf->top__DOT__u_dcache__DOT__data_io_load_1_bits_bankMask 
        = (0xffU & ((IData)(vlSelf->top__DOT__u_dcache__DOT__loads_1__DOT__s1_is128)
                     ? ((((IData)(1U) << (IData)(vlSelf->top__DOT__u_dcache__DOT__loads_1__DOT__s1_bank)) 
                         << 1U) | ((IData)(1U) << (IData)(vlSelf->top__DOT__u_dcache__DOT__loads_1__DOT__s1_bank)))
                     : ((IData)(1U) << (IData)(vlSelf->top__DOT__u_dcache__DOT__loads_1__DOT__s1_bank))));
    vlSelf->top__DOT__u_dcache__DOT__data_io_load_0_bits_bankMask 
        = (0xffU & ((IData)(vlSelf->top__DOT__u_dcache__DOT__loads_0__DOT__s1_is128)
                     ? ((((IData)(1U) << (IData)(vlSelf->top__DOT__u_dcache__DOT__loads_0__DOT__s1_bank)) 
                         << 1U) | ((IData)(1U) << (IData)(vlSelf->top__DOT__u_dcache__DOT__loads_0__DOT__s1_bank)))
                     : ((IData)(1U) << (IData)(vlSelf->top__DOT__u_dcache__DOT__loads_0__DOT__s1_bank))));
    vlSelf->top__DOT__u_dcache__DOT__loads_1__DOT___s1_go_T_1 
        = ((~ (IData)(vlSelf->top__DOT__io_load_1_s1_kill)) 
           & (IData)(vlSelf->top__DOT__u_dcache__DOT__loads_1__DOT__s1_valid));
    vlSelf->top__DOT__u_dcache__DOT__wb__DOT___evtWant_T_153 
        = ((IData)(vlSelf->top__DOT__u_dcache__DOT__wb__DOT__entries_17_busy) 
           & (IData)(vlSelf->top__DOT__u_dcache__DOT__wb__DOT__entries_17_dataReady));
    vlSelf->top__DOT__u_dcache__DOT__wb__DOT___evtWant_T_159 
        = ((2U == (IData)(vlSelf->top__DOT__u_dcache__DOT__wb__DOT__entries_17_opcode)) 
           | (5U == (IData)(vlSelf->top__DOT__u_dcache__DOT__wb__DOT__entries_17_opcode)));
    vlSelf->top__DOT__u_dcache__DOT__wb__DOT__allocId 
        = ((IData)(vlSelf->top__DOT__u_dcache__DOT__wb__DOT__entries_0_busy)
            ? ((IData)(vlSelf->top__DOT__u_dcache__DOT__wb__DOT__entries_1_busy)
                ? ((IData)(vlSelf->top__DOT__u_dcache__DOT__wb__DOT__entries_2_busy)
                    ? ((IData)(vlSelf->top__DOT__u_dcache__DOT__wb__DOT__entries_3_busy)
                        ? ((IData)(vlSelf->top__DOT__u_dcache__DOT__wb__DOT__entries_4_busy)
                            ? ((IData)(vlSelf->top__DOT__u_dcache__DOT__wb__DOT__entries_5_busy)
                                ? ((IData)(vlSelf->top__DOT__u_dcache__DOT__wb__DOT__entries_6_busy)
                                    ? ((IData)(vlSelf->top__DOT__u_dcache__DOT__wb__DOT__entries_7_busy)
                                        ? ((IData)(vlSelf->top__DOT__u_dcache__DOT__wb__DOT__entries_8_busy)
                                            ? ((IData)(vlSelf->top__DOT__u_dcache__DOT__wb__DOT__entries_9_busy)
                                                ? ((IData)(vlSelf->top__DOT__u_dcache__DOT__wb__DOT__entries_10_busy)
                                                    ? 
                                                   ((IData)(vlSelf->top__DOT__u_dcache__DOT__wb__DOT__entries_11_busy)
                                                     ? 
                                                    ((IData)(vlSelf->top__DOT__u_dcache__DOT__wb__DOT__entries_12_busy)
                                                      ? 
                                                     ((IData)(vlSelf->top__DOT__u_dcache__DOT__wb__DOT__entries_13_busy)
                                                       ? 
                                                      ((IData)(vlSelf->top__DOT__u_dcache__DOT__wb__DOT__entries_14_busy)
                                                        ? 
                                                       ((IData)(vlSelf->top__DOT__u_dcache__DOT__wb__DOT__entries_15_busy)
                                                         ? 
                                                        ((IData)(vlSelf->top__DOT__u_dcache__DOT__wb__DOT__entries_16_busy)
                                                          ? 0x11U
                                                          : 0x10U)
                                                         : 0xfU)
                                                        : 0xeU)
                                                       : 0xdU)
                                                      : 0xcU)
                                                     : 0xbU)
                                                    : 0xaU)
                                                : 9U)
                                            : 8U) : 7U)
                                    : 6U) : 5U) : 4U)
                        : 3U) : 2U) : 1U) : 0U);
    vlSelf->top__DOT__u_dcache__DOT__wb__DOT___evtWant_T_141 
        = ((2U == (IData)(vlSelf->top__DOT__u_dcache__DOT__wb__DOT__entries_15_opcode)) 
           | (5U == (IData)(vlSelf->top__DOT__u_dcache__DOT__wb__DOT__entries_15_opcode)));
    vlSelf->top__DOT__u_dcache__DOT__wb__DOT___evtWant_T_150 
        = ((2U == (IData)(vlSelf->top__DOT__u_dcache__DOT__wb__DOT__entries_16_opcode)) 
           | (5U == (IData)(vlSelf->top__DOT__u_dcache__DOT__wb__DOT__entries_16_opcode)));
    vlSelf->top__DOT__u_dcache__DOT__wb__DOT___evtWant_T_78 
        = ((2U == (IData)(vlSelf->top__DOT__u_dcache__DOT__wb__DOT__entries_8_opcode)) 
           | (5U == (IData)(vlSelf->top__DOT__u_dcache__DOT__wb__DOT__entries_8_opcode)));
    vlSelf->top__DOT__u_dcache__DOT__wb__DOT___evtWant_T_87 
        = ((2U == (IData)(vlSelf->top__DOT__u_dcache__DOT__wb__DOT__entries_9_opcode)) 
           | (5U == (IData)(vlSelf->top__DOT__u_dcache__DOT__wb__DOT__entries_9_opcode)));
    vlSelf->top__DOT__u_dcache__DOT__wb__DOT___evtWant_T_96 
        = ((2U == (IData)(vlSelf->top__DOT__u_dcache__DOT__wb__DOT__entries_10_opcode)) 
           | (5U == (IData)(vlSelf->top__DOT__u_dcache__DOT__wb__DOT__entries_10_opcode)));
    vlSelf->top__DOT__u_dcache__DOT__wb__DOT___evtWant_T_105 
        = ((2U == (IData)(vlSelf->top__DOT__u_dcache__DOT__wb__DOT__entries_11_opcode)) 
           | (5U == (IData)(vlSelf->top__DOT__u_dcache__DOT__wb__DOT__entries_11_opcode)));
    vlSelf->top__DOT__u_dcache__DOT__wb__DOT___evtWant_T_114 
        = ((2U == (IData)(vlSelf->top__DOT__u_dcache__DOT__wb__DOT__entries_12_opcode)) 
           | (5U == (IData)(vlSelf->top__DOT__u_dcache__DOT__wb__DOT__entries_12_opcode)));
    vlSelf->top__DOT__u_dcache__DOT__wb__DOT___evtWant_T_123 
        = ((2U == (IData)(vlSelf->top__DOT__u_dcache__DOT__wb__DOT__entries_13_opcode)) 
           | (5U == (IData)(vlSelf->top__DOT__u_dcache__DOT__wb__DOT__entries_13_opcode)));
    vlSelf->top__DOT__u_dcache__DOT__wb__DOT___evtWant_T_132 
        = ((2U == (IData)(vlSelf->top__DOT__u_dcache__DOT__wb__DOT__entries_14_opcode)) 
           | (5U == (IData)(vlSelf->top__DOT__u_dcache__DOT__wb__DOT__entries_14_opcode)));
    vlSelf->top__DOT__u_dcache__DOT__wb__DOT___evtWant_T_6 
        = ((2U == (IData)(vlSelf->top__DOT__u_dcache__DOT__wb__DOT__entries_0_opcode)) 
           | (5U == (IData)(vlSelf->top__DOT__u_dcache__DOT__wb__DOT__entries_0_opcode)));
    vlSelf->top__DOT__u_dcache__DOT__wb__DOT___evtWant_T_15 
        = ((2U == (IData)(vlSelf->top__DOT__u_dcache__DOT__wb__DOT__entries_1_opcode)) 
           | (5U == (IData)(vlSelf->top__DOT__u_dcache__DOT__wb__DOT__entries_1_opcode)));
    vlSelf->top__DOT__u_dcache__DOT__wb__DOT___evtWant_T_24 
        = ((2U == (IData)(vlSelf->top__DOT__u_dcache__DOT__wb__DOT__entries_2_opcode)) 
           | (5U == (IData)(vlSelf->top__DOT__u_dcache__DOT__wb__DOT__entries_2_opcode)));
    vlSelf->top__DOT__u_dcache__DOT__wb__DOT___evtWant_T_33 
        = ((2U == (IData)(vlSelf->top__DOT__u_dcache__DOT__wb__DOT__entries_3_opcode)) 
           | (5U == (IData)(vlSelf->top__DOT__u_dcache__DOT__wb__DOT__entries_3_opcode)));
    vlSelf->top__DOT__u_dcache__DOT__wb__DOT___evtWant_T_42 
        = ((2U == (IData)(vlSelf->top__DOT__u_dcache__DOT__wb__DOT__entries_4_opcode)) 
           | (5U == (IData)(vlSelf->top__DOT__u_dcache__DOT__wb__DOT__entries_4_opcode)));
    vlSelf->top__DOT__u_dcache__DOT__wb__DOT___evtWant_T_51 
        = ((2U == (IData)(vlSelf->top__DOT__u_dcache__DOT__wb__DOT__entries_5_opcode)) 
           | (5U == (IData)(vlSelf->top__DOT__u_dcache__DOT__wb__DOT__entries_5_opcode)));
    vlSelf->top__DOT__u_dcache__DOT__wb__DOT___evtWant_T_60 
        = ((2U == (IData)(vlSelf->top__DOT__u_dcache__DOT__wb__DOT__entries_6_opcode)) 
           | (5U == (IData)(vlSelf->top__DOT__u_dcache__DOT__wb__DOT__entries_6_opcode)));
    vlSelf->top__DOT__u_dcache__DOT__wb__DOT___evtWant_T_69 
        = ((2U == (IData)(vlSelf->top__DOT__u_dcache__DOT__wb__DOT__entries_7_opcode)) 
           | (5U == (IData)(vlSelf->top__DOT__u_dcache__DOT__wb__DOT__entries_7_opcode)));
    vlSelf->top__DOT__u_dcache__DOT__loads_0__DOT___s1_go_T_1 
        = ((~ (IData)(vlSelf->top__DOT__io_load_0_s1_kill)) 
           & (IData)(vlSelf->top__DOT__u_dcache__DOT__loads_0__DOT__s1_valid));
    vlSelf->top__DOT__u_dcache__DOT__miss__DOT____VdfgTmp_hb05b35d9__0 
        = ((~ (IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT__entries_15_clients_0_sent)) 
           & (1U == (IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT__entries_15_clients_0_source)));
    vlSelf->top__DOT__u_dcache__DOT__miss__DOT____VdfgTmp_h64277893__0 
        = ((~ (IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT__entries_15_clients_1_sent)) 
           & (1U == (IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT__entries_15_clients_1_source)));
    vlSelf->top__DOT__u_dcache__DOT__miss__DOT____VdfgTmp_hbbb4bf77__0 
        = ((~ (IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT__entries_15_clients_2_sent)) 
           & (1U == (IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT__entries_15_clients_2_source)));
    vlSelf->top__DOT__u_dcache__DOT__miss__DOT____VdfgTmp_h8dad96d8__0 
        = ((~ (IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT__entries_15_clients_3_sent)) 
           & (1U == (IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT__entries_15_clients_3_source)));
    vlSelf->top__DOT__u_dcache__DOT__miss__DOT____VdfgTmp_h69c04ed4__0 
        = ((~ (IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT__entries_15_clients_4_sent)) 
           & (1U == (IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT__entries_15_clients_4_source)));
    vlSelf->top__DOT__u_dcache__DOT__miss__DOT____VdfgTmp_h1ce64408__0 
        = ((~ (IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT__entries_15_clients_5_sent)) 
           & (1U == (IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT__entries_15_clients_5_source)));
    vlSelf->top__DOT__u_dcache__DOT__miss__DOT____VdfgTmp_heb8455ee__0 
        = ((~ (IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT__entries_15_clients_6_sent)) 
           & (1U == (IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT__entries_15_clients_6_source)));
    vlSelf->top__DOT__u_dcache__DOT__wb__DOT__datHeld 
        = (((IData)(vlSelf->top__DOT__u_dcache__DOT__wb__DOT__datHold) 
            & (((0x11U == (IData)(vlSelf->top__DOT__u_dcache__DOT__wb__DOT__datHoldIdx))
                 ? (IData)(vlSelf->top__DOT__u_dcache__DOT__wb__DOT__entries_17_busy)
                 : ((0x10U == (IData)(vlSelf->top__DOT__u_dcache__DOT__wb__DOT__datHoldIdx))
                     ? (IData)(vlSelf->top__DOT__u_dcache__DOT__wb__DOT__entries_16_busy)
                     : ((0xfU == (IData)(vlSelf->top__DOT__u_dcache__DOT__wb__DOT__datHoldIdx))
                         ? (IData)(vlSelf->top__DOT__u_dcache__DOT__wb__DOT__entries_15_busy)
                         : ((0xeU == (IData)(vlSelf->top__DOT__u_dcache__DOT__wb__DOT__datHoldIdx))
                             ? (IData)(vlSelf->top__DOT__u_dcache__DOT__wb__DOT__entries_14_busy)
                             : ((0xdU == (IData)(vlSelf->top__DOT__u_dcache__DOT__wb__DOT__datHoldIdx))
                                 ? (IData)(vlSelf->top__DOT__u_dcache__DOT__wb__DOT__entries_13_busy)
                                 : ((0xcU == (IData)(vlSelf->top__DOT__u_dcache__DOT__wb__DOT__datHoldIdx))
                                     ? (IData)(vlSelf->top__DOT__u_dcache__DOT__wb__DOT__entries_12_busy)
                                     : ((0xbU == (IData)(vlSelf->top__DOT__u_dcache__DOT__wb__DOT__datHoldIdx))
                                         ? (IData)(vlSelf->top__DOT__u_dcache__DOT__wb__DOT__entries_11_busy)
                                         : ((0xaU == (IData)(vlSelf->top__DOT__u_dcache__DOT__wb__DOT__datHoldIdx))
                                             ? (IData)(vlSelf->top__DOT__u_dcache__DOT__wb__DOT__entries_10_busy)
                                             : ((9U 
                                                 == (IData)(vlSelf->top__DOT__u_dcache__DOT__wb__DOT__datHoldIdx))
                                                 ? (IData)(vlSelf->top__DOT__u_dcache__DOT__wb__DOT__entries_9_busy)
                                                 : 
                                                ((8U 
                                                  == (IData)(vlSelf->top__DOT__u_dcache__DOT__wb__DOT__datHoldIdx))
                                                  ? (IData)(vlSelf->top__DOT__u_dcache__DOT__wb__DOT__entries_8_busy)
                                                  : 
                                                 ((7U 
                                                   == (IData)(vlSelf->top__DOT__u_dcache__DOT__wb__DOT__datHoldIdx))
                                                   ? (IData)(vlSelf->top__DOT__u_dcache__DOT__wb__DOT__entries_7_busy)
                                                   : 
                                                  ((6U 
                                                    == (IData)(vlSelf->top__DOT__u_dcache__DOT__wb__DOT__datHoldIdx))
                                                    ? (IData)(vlSelf->top__DOT__u_dcache__DOT__wb__DOT__entries_6_busy)
                                                    : 
                                                   ((5U 
                                                     == (IData)(vlSelf->top__DOT__u_dcache__DOT__wb__DOT__datHoldIdx))
                                                     ? (IData)(vlSelf->top__DOT__u_dcache__DOT__wb__DOT__entries_5_busy)
                                                     : 
                                                    ((4U 
                                                      == (IData)(vlSelf->top__DOT__u_dcache__DOT__wb__DOT__datHoldIdx))
                                                      ? (IData)(vlSelf->top__DOT__u_dcache__DOT__wb__DOT__entries_4_busy)
                                                      : 
                                                     ((3U 
                                                       == (IData)(vlSelf->top__DOT__u_dcache__DOT__wb__DOT__datHoldIdx))
                                                       ? (IData)(vlSelf->top__DOT__u_dcache__DOT__wb__DOT__entries_3_busy)
                                                       : 
                                                      ((2U 
                                                        == (IData)(vlSelf->top__DOT__u_dcache__DOT__wb__DOT__datHoldIdx))
                                                        ? (IData)(vlSelf->top__DOT__u_dcache__DOT__wb__DOT__entries_2_busy)
                                                        : 
                                                       ((1U 
                                                         == (IData)(vlSelf->top__DOT__u_dcache__DOT__wb__DOT__datHoldIdx))
                                                         ? (IData)(vlSelf->top__DOT__u_dcache__DOT__wb__DOT__entries_1_busy)
                                                         : (IData)(vlSelf->top__DOT__u_dcache__DOT__wb__DOT__entries_0_busy)))))))))))))))))) 
               & (3U == ((0x11U == (IData)(vlSelf->top__DOT__u_dcache__DOT__wb__DOT__datHoldIdx))
                          ? (IData)(vlSelf->top__DOT__u_dcache__DOT__wb__DOT__entries_17_state)
                          : ((0x10U == (IData)(vlSelf->top__DOT__u_dcache__DOT__wb__DOT__datHoldIdx))
                              ? (IData)(vlSelf->top__DOT__u_dcache__DOT__wb__DOT__entries_16_state)
                              : ((0xfU == (IData)(vlSelf->top__DOT__u_dcache__DOT__wb__DOT__datHoldIdx))
                                  ? (IData)(vlSelf->top__DOT__u_dcache__DOT__wb__DOT__entries_15_state)
                                  : ((0xeU == (IData)(vlSelf->top__DOT__u_dcache__DOT__wb__DOT__datHoldIdx))
                                      ? (IData)(vlSelf->top__DOT__u_dcache__DOT__wb__DOT__entries_14_state)
                                      : ((0xdU == (IData)(vlSelf->top__DOT__u_dcache__DOT__wb__DOT__datHoldIdx))
                                          ? (IData)(vlSelf->top__DOT__u_dcache__DOT__wb__DOT__entries_13_state)
                                          : ((0xcU 
                                              == (IData)(vlSelf->top__DOT__u_dcache__DOT__wb__DOT__datHoldIdx))
                                              ? (IData)(vlSelf->top__DOT__u_dcache__DOT__wb__DOT__entries_12_state)
                                              : ((0xbU 
                                                  == (IData)(vlSelf->top__DOT__u_dcache__DOT__wb__DOT__datHoldIdx))
                                                  ? (IData)(vlSelf->top__DOT__u_dcache__DOT__wb__DOT__entries_11_state)
                                                  : 
                                                 ((0xaU 
                                                   == (IData)(vlSelf->top__DOT__u_dcache__DOT__wb__DOT__datHoldIdx))
                                                   ? (IData)(vlSelf->top__DOT__u_dcache__DOT__wb__DOT__entries_10_state)
                                                   : 
                                                  ((9U 
                                                    == (IData)(vlSelf->top__DOT__u_dcache__DOT__wb__DOT__datHoldIdx))
                                                    ? (IData)(vlSelf->top__DOT__u_dcache__DOT__wb__DOT__entries_9_state)
                                                    : 
                                                   ((8U 
                                                     == (IData)(vlSelf->top__DOT__u_dcache__DOT__wb__DOT__datHoldIdx))
                                                     ? (IData)(vlSelf->top__DOT__u_dcache__DOT__wb__DOT__entries_8_state)
                                                     : 
                                                    ((7U 
                                                      == (IData)(vlSelf->top__DOT__u_dcache__DOT__wb__DOT__datHoldIdx))
                                                      ? (IData)(vlSelf->top__DOT__u_dcache__DOT__wb__DOT__entries_7_state)
                                                      : 
                                                     ((6U 
                                                       == (IData)(vlSelf->top__DOT__u_dcache__DOT__wb__DOT__datHoldIdx))
                                                       ? (IData)(vlSelf->top__DOT__u_dcache__DOT__wb__DOT__entries_6_state)
                                                       : 
                                                      ((5U 
                                                        == (IData)(vlSelf->top__DOT__u_dcache__DOT__wb__DOT__datHoldIdx))
                                                        ? (IData)(vlSelf->top__DOT__u_dcache__DOT__wb__DOT__entries_5_state)
                                                        : 
                                                       ((4U 
                                                         == (IData)(vlSelf->top__DOT__u_dcache__DOT__wb__DOT__datHoldIdx))
                                                         ? (IData)(vlSelf->top__DOT__u_dcache__DOT__wb__DOT__entries_4_state)
                                                         : 
                                                        ((3U 
                                                          == (IData)(vlSelf->top__DOT__u_dcache__DOT__wb__DOT__datHoldIdx))
                                                          ? (IData)(vlSelf->top__DOT__u_dcache__DOT__wb__DOT__entries_3_state)
                                                          : 
                                                         ((2U 
                                                           == (IData)(vlSelf->top__DOT__u_dcache__DOT__wb__DOT__datHoldIdx))
                                                           ? (IData)(vlSelf->top__DOT__u_dcache__DOT__wb__DOT__entries_2_state)
                                                           : 
                                                          ((1U 
                                                            == (IData)(vlSelf->top__DOT__u_dcache__DOT__wb__DOT__datHoldIdx))
                                                            ? (IData)(vlSelf->top__DOT__u_dcache__DOT__wb__DOT__entries_1_state)
                                                            : (IData)(vlSelf->top__DOT__u_dcache__DOT__wb__DOT__entries_0_state))))))))))))))))))))) 
           & (0U != ((0x11U == (IData)(vlSelf->top__DOT__u_dcache__DOT__wb__DOT__datHoldIdx))
                      ? (IData)(vlSelf->top__DOT__u_dcache__DOT__wb__DOT__entries_17_beatsLeft)
                      : ((0x10U == (IData)(vlSelf->top__DOT__u_dcache__DOT__wb__DOT__datHoldIdx))
                          ? (IData)(vlSelf->top__DOT__u_dcache__DOT__wb__DOT__entries_16_beatsLeft)
                          : ((0xfU == (IData)(vlSelf->top__DOT__u_dcache__DOT__wb__DOT__datHoldIdx))
                              ? (IData)(vlSelf->top__DOT__u_dcache__DOT__wb__DOT__entries_15_beatsLeft)
                              : ((0xeU == (IData)(vlSelf->top__DOT__u_dcache__DOT__wb__DOT__datHoldIdx))
                                  ? (IData)(vlSelf->top__DOT__u_dcache__DOT__wb__DOT__entries_14_beatsLeft)
                                  : ((0xdU == (IData)(vlSelf->top__DOT__u_dcache__DOT__wb__DOT__datHoldIdx))
                                      ? (IData)(vlSelf->top__DOT__u_dcache__DOT__wb__DOT__entries_13_beatsLeft)
                                      : ((0xcU == (IData)(vlSelf->top__DOT__u_dcache__DOT__wb__DOT__datHoldIdx))
                                          ? (IData)(vlSelf->top__DOT__u_dcache__DOT__wb__DOT__entries_12_beatsLeft)
                                          : ((0xbU 
                                              == (IData)(vlSelf->top__DOT__u_dcache__DOT__wb__DOT__datHoldIdx))
                                              ? (IData)(vlSelf->top__DOT__u_dcache__DOT__wb__DOT__entries_11_beatsLeft)
                                              : ((0xaU 
                                                  == (IData)(vlSelf->top__DOT__u_dcache__DOT__wb__DOT__datHoldIdx))
                                                  ? (IData)(vlSelf->top__DOT__u_dcache__DOT__wb__DOT__entries_10_beatsLeft)
                                                  : 
                                                 ((9U 
                                                   == (IData)(vlSelf->top__DOT__u_dcache__DOT__wb__DOT__datHoldIdx))
                                                   ? (IData)(vlSelf->top__DOT__u_dcache__DOT__wb__DOT__entries_9_beatsLeft)
                                                   : 
                                                  ((8U 
                                                    == (IData)(vlSelf->top__DOT__u_dcache__DOT__wb__DOT__datHoldIdx))
                                                    ? (IData)(vlSelf->top__DOT__u_dcache__DOT__wb__DOT__entries_8_beatsLeft)
                                                    : 
                                                   ((7U 
                                                     == (IData)(vlSelf->top__DOT__u_dcache__DOT__wb__DOT__datHoldIdx))
                                                     ? (IData)(vlSelf->top__DOT__u_dcache__DOT__wb__DOT__entries_7_beatsLeft)
                                                     : 
                                                    ((6U 
                                                      == (IData)(vlSelf->top__DOT__u_dcache__DOT__wb__DOT__datHoldIdx))
                                                      ? (IData)(vlSelf->top__DOT__u_dcache__DOT__wb__DOT__entries_6_beatsLeft)
                                                      : 
                                                     ((5U 
                                                       == (IData)(vlSelf->top__DOT__u_dcache__DOT__wb__DOT__datHoldIdx))
                                                       ? (IData)(vlSelf->top__DOT__u_dcache__DOT__wb__DOT__entries_5_beatsLeft)
                                                       : 
                                                      ((4U 
                                                        == (IData)(vlSelf->top__DOT__u_dcache__DOT__wb__DOT__datHoldIdx))
                                                        ? (IData)(vlSelf->top__DOT__u_dcache__DOT__wb__DOT__entries_4_beatsLeft)
                                                        : 
                                                       ((3U 
                                                         == (IData)(vlSelf->top__DOT__u_dcache__DOT__wb__DOT__datHoldIdx))
                                                         ? (IData)(vlSelf->top__DOT__u_dcache__DOT__wb__DOT__entries_3_beatsLeft)
                                                         : 
                                                        ((2U 
                                                          == (IData)(vlSelf->top__DOT__u_dcache__DOT__wb__DOT__datHoldIdx))
                                                          ? (IData)(vlSelf->top__DOT__u_dcache__DOT__wb__DOT__entries_2_beatsLeft)
                                                          : 
                                                         ((1U 
                                                           == (IData)(vlSelf->top__DOT__u_dcache__DOT__wb__DOT__datHoldIdx))
                                                           ? (IData)(vlSelf->top__DOT__u_dcache__DOT__wb__DOT__entries_1_beatsLeft)
                                                           : (IData)(vlSelf->top__DOT__u_dcache__DOT__wb__DOT__entries_0_beatsLeft))))))))))))))))))));
    vlSelf->top__DOT__u_dcache__DOT__loads_1__DOT___s1_tag_way_T_15 
        = ((vlSelf->top__DOT__u_dcache__DOT__tags__DOT__arrays_1__DOT__banks_1__DOT__tagSram__DOT__mem_1
            [vlSelf->top__DOT__u_dcache__DOT__tags__DOT__arrays_1__DOT__banks_1__DOT__tagSram__DOT__mem_0_MPORT_addr_pipe_0] 
            == (0xfffffffffULL & (vlSelf->top__DOT__io_load_1_s1_paddr 
                                  >> 0xcU))) & (0U 
                                                != (IData)(vlSelf->top__DOT__u_dcache__DOT__meta__DOT__r_1_3_coh)));
    vlSelf->top__DOT__u_dcache__DOT__loads_1__DOT___s1_tag_way_T_11 
        = ((vlSelf->top__DOT__u_dcache__DOT__tags__DOT__arrays_1__DOT__banks_1__DOT__tagSram__DOT__mem_0
            [vlSelf->top__DOT__u_dcache__DOT__tags__DOT__arrays_1__DOT__banks_1__DOT__tagSram__DOT__mem_0_MPORT_addr_pipe_0] 
            == (0xfffffffffULL & (vlSelf->top__DOT__io_load_1_s1_paddr 
                                  >> 0xcU))) & (0U 
                                                != (IData)(vlSelf->top__DOT__u_dcache__DOT__meta__DOT__r_1_2_coh)));
    vlSelf->top__DOT__u_dcache__DOT__loads_1__DOT___s1_tag_way_T_7 
        = ((vlSelf->top__DOT__u_dcache__DOT__tags__DOT__arrays_1__DOT__banks_0__DOT__tagSram__DOT__mem_1
            [vlSelf->top__DOT__u_dcache__DOT__tags__DOT__arrays_1__DOT__banks_0__DOT__tagSram__DOT__mem_0_MPORT_addr_pipe_0] 
            == (0xfffffffffULL & (vlSelf->top__DOT__io_load_1_s1_paddr 
                                  >> 0xcU))) & (0U 
                                                != (IData)(vlSelf->top__DOT__u_dcache__DOT__meta__DOT__r_1_1_coh)));
    vlSelf->top__DOT__u_dcache__DOT__loads_1__DOT___s1_tag_way_T_3 
        = ((vlSelf->top__DOT__u_dcache__DOT__tags__DOT__arrays_1__DOT__banks_0__DOT__tagSram__DOT__mem_0
            [vlSelf->top__DOT__u_dcache__DOT__tags__DOT__arrays_1__DOT__banks_0__DOT__tagSram__DOT__mem_0_MPORT_addr_pipe_0] 
            == (0xfffffffffULL & (vlSelf->top__DOT__io_load_1_s1_paddr 
                                  >> 0xcU))) & (0U 
                                                != (IData)(vlSelf->top__DOT__u_dcache__DOT__meta__DOT__r_1_0_coh)));
    vlSelf->top__DOT__u_dcache__DOT__wb__DOT___evtWant_T 
        = ((IData)(vlSelf->top__DOT__u_dcache__DOT__wb__DOT__entries_0_busy) 
           & (IData)(vlSelf->top__DOT__u_dcache__DOT__wb__DOT__entries_0_dataReady));
    vlSelf->top__DOT__u_dcache__DOT__wb__DOT___evtWant_T_9 
        = ((IData)(vlSelf->top__DOT__u_dcache__DOT__wb__DOT__entries_1_busy) 
           & (IData)(vlSelf->top__DOT__u_dcache__DOT__wb__DOT__entries_1_dataReady));
    vlSelf->top__DOT__u_dcache__DOT__wb__DOT___evtWant_T_18 
        = ((IData)(vlSelf->top__DOT__u_dcache__DOT__wb__DOT__entries_2_busy) 
           & (IData)(vlSelf->top__DOT__u_dcache__DOT__wb__DOT__entries_2_dataReady));
    vlSelf->top__DOT__u_dcache__DOT__wb__DOT___evtWant_T_27 
        = ((IData)(vlSelf->top__DOT__u_dcache__DOT__wb__DOT__entries_3_busy) 
           & (IData)(vlSelf->top__DOT__u_dcache__DOT__wb__DOT__entries_3_dataReady));
    vlSelf->top__DOT__u_dcache__DOT__wb__DOT___evtWant_T_36 
        = ((IData)(vlSelf->top__DOT__u_dcache__DOT__wb__DOT__entries_4_busy) 
           & (IData)(vlSelf->top__DOT__u_dcache__DOT__wb__DOT__entries_4_dataReady));
    vlSelf->top__DOT__u_dcache__DOT__wb__DOT___evtWant_T_45 
        = ((IData)(vlSelf->top__DOT__u_dcache__DOT__wb__DOT__entries_5_busy) 
           & (IData)(vlSelf->top__DOT__u_dcache__DOT__wb__DOT__entries_5_dataReady));
    vlSelf->top__DOT__u_dcache__DOT__wb__DOT___evtWant_T_54 
        = ((IData)(vlSelf->top__DOT__u_dcache__DOT__wb__DOT__entries_6_busy) 
           & (IData)(vlSelf->top__DOT__u_dcache__DOT__wb__DOT__entries_6_dataReady));
    vlSelf->top__DOT__u_dcache__DOT__wb__DOT___evtWant_T_63 
        = ((IData)(vlSelf->top__DOT__u_dcache__DOT__wb__DOT__entries_7_busy) 
           & (IData)(vlSelf->top__DOT__u_dcache__DOT__wb__DOT__entries_7_dataReady));
    vlSelf->top__DOT__u_dcache__DOT__wb__DOT___evtWant_T_72 
        = ((IData)(vlSelf->top__DOT__u_dcache__DOT__wb__DOT__entries_8_busy) 
           & (IData)(vlSelf->top__DOT__u_dcache__DOT__wb__DOT__entries_8_dataReady));
    vlSelf->top__DOT__u_dcache__DOT__wb__DOT___evtWant_T_81 
        = ((IData)(vlSelf->top__DOT__u_dcache__DOT__wb__DOT__entries_9_busy) 
           & (IData)(vlSelf->top__DOT__u_dcache__DOT__wb__DOT__entries_9_dataReady));
    vlSelf->top__DOT__u_dcache__DOT__wb__DOT___evtWant_T_90 
        = ((IData)(vlSelf->top__DOT__u_dcache__DOT__wb__DOT__entries_10_busy) 
           & (IData)(vlSelf->top__DOT__u_dcache__DOT__wb__DOT__entries_10_dataReady));
    vlSelf->top__DOT__u_dcache__DOT__wb__DOT___evtWant_T_99 
        = ((IData)(vlSelf->top__DOT__u_dcache__DOT__wb__DOT__entries_11_busy) 
           & (IData)(vlSelf->top__DOT__u_dcache__DOT__wb__DOT__entries_11_dataReady));
    vlSelf->top__DOT__u_dcache__DOT__wb__DOT___evtWant_T_108 
        = ((IData)(vlSelf->top__DOT__u_dcache__DOT__wb__DOT__entries_12_busy) 
           & (IData)(vlSelf->top__DOT__u_dcache__DOT__wb__DOT__entries_12_dataReady));
    vlSelf->top__DOT__u_dcache__DOT__wb__DOT___evtWant_T_117 
        = ((IData)(vlSelf->top__DOT__u_dcache__DOT__wb__DOT__entries_13_busy) 
           & (IData)(vlSelf->top__DOT__u_dcache__DOT__wb__DOT__entries_13_dataReady));
    vlSelf->top__DOT__u_dcache__DOT__wb__DOT___evtWant_T_126 
        = ((IData)(vlSelf->top__DOT__u_dcache__DOT__wb__DOT__entries_14_busy) 
           & (IData)(vlSelf->top__DOT__u_dcache__DOT__wb__DOT__entries_14_dataReady));
    vlSelf->top__DOT__u_dcache__DOT__wb__DOT___evtWant_T_135 
        = ((IData)(vlSelf->top__DOT__u_dcache__DOT__wb__DOT__entries_15_busy) 
           & (IData)(vlSelf->top__DOT__u_dcache__DOT__wb__DOT__entries_15_dataReady));
    vlSelf->top__DOT__u_dcache__DOT__wb__DOT___evtWant_T_144 
        = ((IData)(vlSelf->top__DOT__u_dcache__DOT__wb__DOT__entries_16_busy) 
           & (IData)(vlSelf->top__DOT__u_dcache__DOT__wb__DOT__entries_16_dataReady));
    vlSelf->top__DOT__u_dcache__DOT__miss__DOT____VdfgTmp_ha82ab2c4__0 
        = ((~ (IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT__entries_0_clients_0_sent)) 
           & (1U == (IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT__entries_0_clients_0_source)));
    vlSelf->top__DOT__u_dcache__DOT__miss__DOT____VdfgTmp_hd39bd47f__0 
        = ((~ (IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT__entries_0_clients_1_sent)) 
           & (1U == (IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT__entries_0_clients_1_source)));
    vlSelf->top__DOT__u_dcache__DOT__miss__DOT____VdfgTmp_h30641be7__0 
        = ((~ (IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT__entries_0_clients_2_sent)) 
           & (1U == (IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT__entries_0_clients_2_source)));
    vlSelf->top__DOT__u_dcache__DOT__miss__DOT____VdfgTmp_h3c5f36f0__0 
        = ((~ (IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT__entries_0_clients_3_sent)) 
           & (1U == (IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT__entries_0_clients_3_source)));
    vlSelf->top__DOT__u_dcache__DOT__miss__DOT____VdfgTmp_h37dee91d__0 
        = ((~ (IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT__entries_0_clients_4_sent)) 
           & (1U == (IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT__entries_0_clients_4_source)));
    vlSelf->top__DOT__u_dcache__DOT__miss__DOT____VdfgTmp_he4929bf3__0 
        = ((~ (IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT__entries_0_clients_5_sent)) 
           & (1U == (IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT__entries_0_clients_5_source)));
    vlSelf->top__DOT__u_dcache__DOT__miss__DOT____VdfgTmp_h5d32e72a__0 
        = ((~ (IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT__entries_0_clients_6_sent)) 
           & (1U == (IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT__entries_0_clients_6_source)));
    vlSelf->top__DOT__u_dcache__DOT__miss__DOT____VdfgTmp_hec99fcc7__0 
        = ((~ (IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT__entries_0_clients_7_sent)) 
           & (1U == (IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT__entries_0_clients_7_source)));
    vlSelf->top__DOT__u_dcache__DOT__miss__DOT____VdfgTmp_ha4f7c151__0 
        = ((~ (IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT__entries_1_clients_0_sent)) 
           & (1U == (IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT__entries_1_clients_0_source)));
    vlSelf->top__DOT__u_dcache__DOT__miss__DOT____VdfgTmp_hf3dc866f__0 
        = ((~ (IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT__entries_1_clients_1_sent)) 
           & (1U == (IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT__entries_1_clients_1_source)));
    vlSelf->top__DOT__u_dcache__DOT__miss__DOT____VdfgTmp_hb9850717__0 
        = ((~ (IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT__entries_1_clients_2_sent)) 
           & (1U == (IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT__entries_1_clients_2_source)));
    vlSelf->top__DOT__u_dcache__DOT__miss__DOT____VdfgTmp_h93e80316__0 
        = ((~ (IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT__entries_1_clients_3_sent)) 
           & (1U == (IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT__entries_1_clients_3_source)));
    vlSelf->top__DOT__u_dcache__DOT__miss__DOT____VdfgTmp_h4d1ac0d5__0 
        = ((~ (IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT__entries_1_clients_4_sent)) 
           & (1U == (IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT__entries_1_clients_4_source)));
    vlSelf->top__DOT__u_dcache__DOT__miss__DOT____VdfgTmp_h139a5f49__0 
        = ((~ (IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT__entries_1_clients_5_sent)) 
           & (1U == (IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT__entries_1_clients_5_source)));
    vlSelf->top__DOT__u_dcache__DOT__miss__DOT____VdfgTmp_hf7313020__0 
        = ((~ (IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT__entries_1_clients_6_sent)) 
           & (1U == (IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT__entries_1_clients_6_source)));
    vlSelf->top__DOT__u_dcache__DOT__miss__DOT____VdfgTmp_hafe70b8f__0 
        = ((~ (IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT__entries_1_clients_7_sent)) 
           & (1U == (IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT__entries_1_clients_7_source)));
    vlSelf->top__DOT__u_dcache__DOT__miss__DOT____VdfgTmp_h52a6e7c3__0 
        = ((~ (IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT__entries_2_clients_0_sent)) 
           & (1U == (IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT__entries_2_clients_0_source)));
    vlSelf->top__DOT__u_dcache__DOT__miss__DOT____VdfgTmp_he50ce861__0 
        = ((~ (IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT__entries_2_clients_1_sent)) 
           & (1U == (IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT__entries_2_clients_1_source)));
    vlSelf->top__DOT__u_dcache__DOT__miss__DOT____VdfgTmp_h459b65ff__0 
        = ((~ (IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT__entries_2_clients_2_sent)) 
           & (1U == (IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT__entries_2_clients_2_source)));
    vlSelf->top__DOT__u_dcache__DOT__miss__DOT____VdfgTmp_hb4c832da__0 
        = ((~ (IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT__entries_2_clients_3_sent)) 
           & (1U == (IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT__entries_2_clients_3_source)));
    vlSelf->top__DOT__u_dcache__DOT__miss__DOT____VdfgTmp_hea8f2495__0 
        = ((~ (IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT__entries_2_clients_4_sent)) 
           & (1U == (IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT__entries_2_clients_4_source)));
    vlSelf->top__DOT__u_dcache__DOT__miss__DOT____VdfgTmp_h8182bc95__0 
        = ((~ (IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT__entries_2_clients_5_sent)) 
           & (1U == (IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT__entries_2_clients_5_source)));
    vlSelf->top__DOT__u_dcache__DOT__miss__DOT____VdfgTmp_h3f218ab1__0 
        = ((~ (IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT__entries_2_clients_6_sent)) 
           & (1U == (IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT__entries_2_clients_6_source)));
    vlSelf->top__DOT__u_dcache__DOT__miss__DOT____VdfgTmp_hc6a0bcbd__0 
        = ((~ (IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT__entries_2_clients_7_sent)) 
           & (1U == (IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT__entries_2_clients_7_source)));
    vlSelf->top__DOT__u_dcache__DOT__miss__DOT____VdfgTmp_haa5aa7e1__0 
        = ((~ (IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT__entries_3_clients_0_sent)) 
           & (1U == (IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT__entries_3_clients_0_source)));
    vlSelf->top__DOT__u_dcache__DOT__miss__DOT____VdfgTmp_hbea4ee78__0 
        = ((~ (IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT__entries_3_clients_1_sent)) 
           & (1U == (IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT__entries_3_clients_1_source)));
    vlSelf->top__DOT__u_dcache__DOT__miss__DOT____VdfgTmp_h0f5de785__0 
        = ((~ (IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT__entries_3_clients_2_sent)) 
           & (1U == (IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT__entries_3_clients_2_source)));
    vlSelf->top__DOT__u_dcache__DOT__miss__DOT____VdfgTmp_h8a58440c__0 
        = ((~ (IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT__entries_3_clients_3_sent)) 
           & (1U == (IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT__entries_3_clients_3_source)));
    vlSelf->top__DOT__u_dcache__DOT__miss__DOT____VdfgTmp_h5e1a8c55__0 
        = ((~ (IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT__entries_3_clients_4_sent)) 
           & (1U == (IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT__entries_3_clients_4_source)));
    vlSelf->top__DOT__u_dcache__DOT__miss__DOT____VdfgTmp_h773bc121__0 
        = ((~ (IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT__entries_3_clients_5_sent)) 
           & (1U == (IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT__entries_3_clients_5_source)));
    vlSelf->top__DOT__u_dcache__DOT__miss__DOT____VdfgTmp_hff8e87a9__0 
        = ((~ (IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT__entries_3_clients_6_sent)) 
           & (1U == (IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT__entries_3_clients_6_source)));
    vlSelf->top__DOT__u_dcache__DOT__miss__DOT____VdfgTmp_h54c4bcac__0 
        = ((~ (IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT__entries_3_clients_7_sent)) 
           & (1U == (IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT__entries_3_clients_7_source)));
    vlSelf->top__DOT__u_dcache__DOT__miss__DOT____VdfgTmp_h012f5926__0 
        = ((~ (IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT__entries_4_clients_0_sent)) 
           & (1U == (IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT__entries_4_clients_0_source)));
    vlSelf->top__DOT__u_dcache__DOT__miss__DOT____VdfgTmp_h60fa38df__0 
        = ((~ (IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT__entries_4_clients_1_sent)) 
           & (1U == (IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT__entries_4_clients_1_source)));
    vlSelf->top__DOT__u_dcache__DOT__miss__DOT____VdfgTmp_he997681a__0 
        = ((~ (IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT__entries_4_clients_2_sent)) 
           & (1U == (IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT__entries_4_clients_2_source)));
    vlSelf->top__DOT__u_dcache__DOT__miss__DOT____VdfgTmp_h6a22ca28__0 
        = ((~ (IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT__entries_4_clients_3_sent)) 
           & (1U == (IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT__entries_4_clients_3_source)));
    vlSelf->top__DOT__u_dcache__DOT__miss__DOT____VdfgTmp_h7c0ae238__0 
        = ((~ (IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT__entries_4_clients_4_sent)) 
           & (1U == (IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT__entries_4_clients_4_source)));
    vlSelf->top__DOT__u_dcache__DOT__miss__DOT____VdfgTmp_h5cedfe0b__0 
        = ((~ (IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT__entries_4_clients_5_sent)) 
           & (1U == (IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT__entries_4_clients_5_source)));
    vlSelf->top__DOT__u_dcache__DOT__miss__DOT____VdfgTmp_h517971c3__0 
        = ((~ (IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT__entries_4_clients_6_sent)) 
           & (1U == (IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT__entries_4_clients_6_source)));
    vlSelf->top__DOT__u_dcache__DOT__miss__DOT____VdfgTmp_h9db56499__0 
        = ((~ (IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT__entries_4_clients_7_sent)) 
           & (1U == (IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT__entries_4_clients_7_source)));
    vlSelf->top__DOT__u_dcache__DOT__miss__DOT____VdfgTmp_h6c16a5f8__0 
        = ((~ (IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT__entries_5_clients_0_sent)) 
           & (1U == (IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT__entries_5_clients_0_source)));
    vlSelf->top__DOT__u_dcache__DOT__miss__DOT____VdfgTmp_hde818154__0 
        = ((~ (IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT__entries_5_clients_1_sent)) 
           & (1U == (IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT__entries_5_clients_1_source)));
    vlSelf->top__DOT__u_dcache__DOT__miss__DOT____VdfgTmp_ha96f0a69__0 
        = ((~ (IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT__entries_5_clients_2_sent)) 
           & (1U == (IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT__entries_5_clients_2_source)));
    vlSelf->top__DOT__u_dcache__DOT__miss__DOT____VdfgTmp_h6d7cfb37__0 
        = ((~ (IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT__entries_5_clients_3_sent)) 
           & (1U == (IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT__entries_5_clients_3_source)));
    vlSelf->top__DOT__u_dcache__DOT__miss__DOT____VdfgTmp_hcc053339__0 
        = ((~ (IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT__entries_5_clients_4_sent)) 
           & (1U == (IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT__entries_5_clients_4_source)));
    vlSelf->top__DOT__u_dcache__DOT__miss__DOT____VdfgTmp_h777cb394__0 
        = ((~ (IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT__entries_5_clients_5_sent)) 
           & (1U == (IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT__entries_5_clients_5_source)));
    vlSelf->top__DOT__u_dcache__DOT__miss__DOT____VdfgTmp_h73811571__0 
        = ((~ (IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT__entries_5_clients_6_sent)) 
           & (1U == (IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT__entries_5_clients_6_source)));
    vlSelf->top__DOT__u_dcache__DOT__miss__DOT____VdfgTmp_h5f3ab0bd__0 
        = ((~ (IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT__entries_5_clients_7_sent)) 
           & (1U == (IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT__entries_5_clients_7_source)));
    vlSelf->top__DOT__u_dcache__DOT__miss__DOT____VdfgTmp_h372bdf5f__0 
        = ((~ (IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT__entries_6_clients_0_sent)) 
           & (1U == (IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT__entries_6_clients_0_source)));
    vlSelf->top__DOT__u_dcache__DOT__miss__DOT____VdfgTmp_h626c50bd__0 
        = ((~ (IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT__entries_6_clients_1_sent)) 
           & (1U == (IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT__entries_6_clients_1_source)));
    vlSelf->top__DOT__u_dcache__DOT__miss__DOT____VdfgTmp_h52ac261a__0 
        = ((~ (IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT__entries_6_clients_2_sent)) 
           & (1U == (IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT__entries_6_clients_2_source)));
    vlSelf->top__DOT__u_dcache__DOT__miss__DOT____VdfgTmp_h575f28e9__0 
        = ((~ (IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT__entries_6_clients_3_sent)) 
           & (1U == (IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT__entries_6_clients_3_source)));
    vlSelf->top__DOT__u_dcache__DOT__miss__DOT____VdfgTmp_hfba743ca__0 
        = ((~ (IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT__entries_6_clients_4_sent)) 
           & (1U == (IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT__entries_6_clients_4_source)));
    vlSelf->top__DOT__u_dcache__DOT__miss__DOT____VdfgTmp_h39f98d8b__0 
        = ((~ (IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT__entries_6_clients_5_sent)) 
           & (1U == (IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT__entries_6_clients_5_source)));
    vlSelf->top__DOT__u_dcache__DOT__miss__DOT____VdfgTmp_h08256e0e__0 
        = ((~ (IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT__entries_6_clients_6_sent)) 
           & (1U == (IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT__entries_6_clients_6_source)));
    vlSelf->top__DOT__u_dcache__DOT__miss__DOT____VdfgTmp_h78f0cd31__0 
        = ((~ (IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT__entries_6_clients_7_sent)) 
           & (1U == (IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT__entries_6_clients_7_source)));
    vlSelf->top__DOT__u_dcache__DOT__miss__DOT____VdfgTmp_h31c7e44a__0 
        = ((~ (IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT__entries_7_clients_0_sent)) 
           & (1U == (IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT__entries_7_clients_0_source)));
    vlSelf->top__DOT__u_dcache__DOT__miss__DOT____VdfgTmp_h63438a9f__0 
        = ((~ (IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT__entries_7_clients_1_sent)) 
           & (1U == (IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT__entries_7_clients_1_source)));
    vlSelf->top__DOT__u_dcache__DOT__miss__DOT____VdfgTmp_h1778b92d__0 
        = ((~ (IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT__entries_7_clients_2_sent)) 
           & (1U == (IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT__entries_7_clients_2_source)));
    vlSelf->top__DOT__u_dcache__DOT__miss__DOT____VdfgTmp_haf8bd464__0 
        = ((~ (IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT__entries_7_clients_3_sent)) 
           & (1U == (IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT__entries_7_clients_3_source)));
    vlSelf->top__DOT__u_dcache__DOT__miss__DOT____VdfgTmp_h46b4ebc5__0 
        = ((~ (IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT__entries_7_clients_4_sent)) 
           & (1U == (IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT__entries_7_clients_4_source)));
    vlSelf->top__DOT__u_dcache__DOT__miss__DOT____VdfgTmp_hbd994d4f__0 
        = ((~ (IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT__entries_7_clients_5_sent)) 
           & (1U == (IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT__entries_7_clients_5_source)));
    vlSelf->top__DOT__u_dcache__DOT__miss__DOT____VdfgTmp_h9fa3b143__0 
        = ((~ (IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT__entries_7_clients_6_sent)) 
           & (1U == (IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT__entries_7_clients_6_source)));
    vlSelf->top__DOT__u_dcache__DOT__miss__DOT____VdfgTmp_hab364bb6__0 
        = ((~ (IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT__entries_7_clients_7_sent)) 
           & (1U == (IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT__entries_7_clients_7_source)));
    vlSelf->top__DOT__u_dcache__DOT__miss__DOT____VdfgTmp_hac60b386__0 
        = ((~ (IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT__entries_8_clients_0_sent)) 
           & (1U == (IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT__entries_8_clients_0_source)));
    vlSelf->top__DOT__u_dcache__DOT__miss__DOT____VdfgTmp_h1db80f75__0 
        = ((~ (IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT__entries_8_clients_1_sent)) 
           & (1U == (IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT__entries_8_clients_1_source)));
    vlSelf->top__DOT__u_dcache__DOT__miss__DOT____VdfgTmp_h4074c9e5__0 
        = ((~ (IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT__entries_8_clients_2_sent)) 
           & (1U == (IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT__entries_8_clients_2_source)));
    vlSelf->top__DOT__u_dcache__DOT__miss__DOT____VdfgTmp_h340f578f__0 
        = ((~ (IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT__entries_8_clients_3_sent)) 
           & (1U == (IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT__entries_8_clients_3_source)));
    vlSelf->top__DOT__u_dcache__DOT__miss__DOT____VdfgTmp_hc0872111__0 
        = ((~ (IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT__entries_8_clients_4_sent)) 
           & (1U == (IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT__entries_8_clients_4_source)));
    vlSelf->top__DOT__u_dcache__DOT__miss__DOT____VdfgTmp_h49e0e344__0 
        = ((~ (IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT__entries_8_clients_5_sent)) 
           & (1U == (IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT__entries_8_clients_5_source)));
    vlSelf->top__DOT__u_dcache__DOT__miss__DOT____VdfgTmp_hdcb805e5__0 
        = ((~ (IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT__entries_8_clients_6_sent)) 
           & (1U == (IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT__entries_8_clients_6_source)));
    vlSelf->top__DOT__u_dcache__DOT__miss__DOT____VdfgTmp_hb249a538__0 
        = ((~ (IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT__entries_8_clients_7_sent)) 
           & (1U == (IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT__entries_8_clients_7_source)));
    vlSelf->top__DOT__u_dcache__DOT__miss__DOT____VdfgTmp_h46cd77b2__0 
        = ((~ (IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT__entries_9_clients_0_sent)) 
           & (1U == (IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT__entries_9_clients_0_source)));
    vlSelf->top__DOT__u_dcache__DOT__miss__DOT____VdfgTmp_hd16c1380__0 
        = ((~ (IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT__entries_9_clients_1_sent)) 
           & (1U == (IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT__entries_9_clients_1_source)));
    vlSelf->top__DOT__u_dcache__DOT__miss__DOT____VdfgTmp_h94a0da00__0 
        = ((~ (IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT__entries_9_clients_2_sent)) 
           & (1U == (IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT__entries_9_clients_2_source)));
    vlSelf->top__DOT__u_dcache__DOT__miss__DOT____VdfgTmp_hd87b311e__0 
        = ((~ (IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT__entries_9_clients_3_sent)) 
           & (1U == (IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT__entries_9_clients_3_source)));
    vlSelf->top__DOT__u_dcache__DOT__miss__DOT____VdfgTmp_h8ddb632d__0 
        = ((~ (IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT__entries_9_clients_4_sent)) 
           & (1U == (IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT__entries_9_clients_4_source)));
    vlSelf->top__DOT__u_dcache__DOT__miss__DOT____VdfgTmp_h3bdc60c3__0 
        = ((~ (IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT__entries_9_clients_5_sent)) 
           & (1U == (IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT__entries_9_clients_5_source)));
    vlSelf->top__DOT__u_dcache__DOT__miss__DOT____VdfgTmp_h0b0254d6__0 
        = ((~ (IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT__entries_9_clients_6_sent)) 
           & (1U == (IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT__entries_9_clients_6_source)));
    vlSelf->top__DOT__u_dcache__DOT__miss__DOT____VdfgTmp_hc41f629d__0 
        = ((~ (IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT__entries_9_clients_7_sent)) 
           & (1U == (IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT__entries_9_clients_7_source)));
    vlSelf->top__DOT__u_dcache__DOT__miss__DOT____VdfgTmp_h3a8b672d__0 
        = ((~ (IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT__entries_10_clients_0_sent)) 
           & (1U == (IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT__entries_10_clients_0_source)));
    vlSelf->top__DOT__u_dcache__DOT__miss__DOT____VdfgTmp_h464c3e30__0 
        = ((~ (IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT__entries_10_clients_1_sent)) 
           & (1U == (IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT__entries_10_clients_1_source)));
    vlSelf->top__DOT__u_dcache__DOT__miss__DOT____VdfgTmp_hae014dc6__0 
        = ((~ (IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT__entries_10_clients_2_sent)) 
           & (1U == (IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT__entries_10_clients_2_source)));
    vlSelf->top__DOT__u_dcache__DOT__miss__DOT____VdfgTmp_h9621501d__0 
        = ((~ (IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT__entries_10_clients_3_sent)) 
           & (1U == (IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT__entries_10_clients_3_source)));
    vlSelf->top__DOT__u_dcache__DOT__miss__DOT____VdfgTmp_h3a1fc80a__0 
        = ((~ (IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT__entries_10_clients_4_sent)) 
           & (1U == (IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT__entries_10_clients_4_source)));
    vlSelf->top__DOT__u_dcache__DOT__miss__DOT____VdfgTmp_h615b7484__0 
        = ((~ (IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT__entries_10_clients_5_sent)) 
           & (1U == (IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT__entries_10_clients_5_source)));
    vlSelf->top__DOT__u_dcache__DOT__miss__DOT____VdfgTmp_h92a9dda2__0 
        = ((~ (IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT__entries_10_clients_6_sent)) 
           & (1U == (IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT__entries_10_clients_6_source)));
    vlSelf->top__DOT__u_dcache__DOT__miss__DOT____VdfgTmp_hb92d46c9__0 
        = ((~ (IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT__entries_10_clients_7_sent)) 
           & (1U == (IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT__entries_10_clients_7_source)));
    vlSelf->top__DOT__u_dcache__DOT__miss__DOT____VdfgTmp_ha78f74c4__0 
        = ((~ (IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT__entries_11_clients_0_sent)) 
           & (1U == (IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT__entries_11_clients_0_source)));
    vlSelf->top__DOT__u_dcache__DOT__miss__DOT____VdfgTmp_hd7b80a96__0 
        = ((~ (IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT__entries_11_clients_1_sent)) 
           & (1U == (IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT__entries_11_clients_1_source)));
    vlSelf->top__DOT__u_dcache__DOT__miss__DOT____VdfgTmp_hc6615835__0 
        = ((~ (IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT__entries_11_clients_2_sent)) 
           & (1U == (IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT__entries_11_clients_2_source)));
    vlSelf->top__DOT__u_dcache__DOT__miss__DOT____VdfgTmp_h8a8d2b1c__0 
        = ((~ (IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT__entries_11_clients_3_sent)) 
           & (1U == (IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT__entries_11_clients_3_source)));
    vlSelf->top__DOT__u_dcache__DOT__miss__DOT____VdfgTmp_h08216823__0 
        = ((~ (IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT__entries_11_clients_4_sent)) 
           & (1U == (IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT__entries_11_clients_4_source)));
    vlSelf->top__DOT__u_dcache__DOT__loads_0__DOT___s1_tag_way_T_15 
        = ((vlSelf->top__DOT__u_dcache__DOT__tags__DOT__arrays_0__DOT__banks_1__DOT__tagSram__DOT__mem_1
            [vlSelf->top__DOT__u_dcache__DOT__tags__DOT__arrays_0__DOT__banks_1__DOT__tagSram__DOT__mem_0_MPORT_addr_pipe_0] 
            == (0xfffffffffULL & (vlSelf->top__DOT__io_load_0_s1_paddr 
                                  >> 0xcU))) & (0U 
                                                != (IData)(vlSelf->top__DOT__u_dcache__DOT__meta__DOT__r___05F3_coh)));
    vlSelf->top__DOT__u_dcache__DOT__loads_0__DOT___s1_tag_way_T_11 
        = ((vlSelf->top__DOT__u_dcache__DOT__tags__DOT__arrays_0__DOT__banks_1__DOT__tagSram__DOT__mem_0
            [vlSelf->top__DOT__u_dcache__DOT__tags__DOT__arrays_0__DOT__banks_1__DOT__tagSram__DOT__mem_0_MPORT_addr_pipe_0] 
            == (0xfffffffffULL & (vlSelf->top__DOT__io_load_0_s1_paddr 
                                  >> 0xcU))) & (0U 
                                                != (IData)(vlSelf->top__DOT__u_dcache__DOT__meta__DOT__r___05F2_coh)));
    vlSelf->top__DOT__u_dcache__DOT__loads_0__DOT___s1_tag_way_T_7 
        = ((vlSelf->top__DOT__u_dcache__DOT__tags__DOT__arrays_0__DOT__banks_0__DOT__tagSram__DOT__mem_1
            [vlSelf->top__DOT__u_dcache__DOT__tags__DOT__arrays_0__DOT__banks_0__DOT__tagSram__DOT__mem_0_MPORT_addr_pipe_0] 
            == (0xfffffffffULL & (vlSelf->top__DOT__io_load_0_s1_paddr 
                                  >> 0xcU))) & (0U 
                                                != (IData)(vlSelf->top__DOT__u_dcache__DOT__meta__DOT__r___05F1_coh)));
    vlSelf->top__DOT__u_dcache__DOT__loads_0__DOT___s1_tag_way_T_3 
        = ((vlSelf->top__DOT__u_dcache__DOT__tags__DOT__arrays_0__DOT__banks_0__DOT__tagSram__DOT__mem_0
            [vlSelf->top__DOT__u_dcache__DOT__tags__DOT__arrays_0__DOT__banks_0__DOT__tagSram__DOT__mem_0_MPORT_addr_pipe_0] 
            == (0xfffffffffULL & (vlSelf->top__DOT__io_load_0_s1_paddr 
                                  >> 0xcU))) & (0U 
                                                != (IData)(vlSelf->top__DOT__u_dcache__DOT__meta__DOT__r___05F0_coh)));
    vlSelf->top__DOT__u_dcache__DOT__miss__DOT____VdfgTmp_hacb0aa47__0 
        = ((~ (IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT__entries_11_clients_5_sent)) 
           & (1U == (IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT__entries_11_clients_5_source)));
    vlSelf->top__DOT__u_dcache__DOT__miss__DOT____VdfgTmp_h1f391837__0 
        = ((~ (IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT__entries_11_clients_6_sent)) 
           & (1U == (IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT__entries_11_clients_6_source)));
    vlSelf->top__DOT__u_dcache__DOT__miss__DOT____VdfgTmp_ha8ad35ef__0 
        = ((~ (IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT__entries_11_clients_7_sent)) 
           & (1U == (IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT__entries_11_clients_7_source)));
    vlSelf->top__DOT__u_dcache__DOT__miss__DOT____VdfgTmp_hf839751f__0 
        = ((~ (IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT__entries_12_clients_0_sent)) 
           & (1U == (IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT__entries_12_clients_0_source)));
    vlSelf->top__DOT__u_dcache__DOT__miss__DOT____VdfgTmp_hd21ab5c6__0 
        = ((~ (IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT__entries_12_clients_1_sent)) 
           & (1U == (IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT__entries_12_clients_1_source)));
    vlSelf->top__DOT__u_dcache__DOT__miss__DOT____VdfgTmp_h8a7fc2d8__0 
        = ((~ (IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT__entries_12_clients_2_sent)) 
           & (1U == (IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT__entries_12_clients_2_source)));
    vlSelf->top__DOT__u_dcache__DOT__miss__DOT____VdfgTmp_hedfca82f__0 
        = ((~ (IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT__entries_12_clients_3_sent)) 
           & (1U == (IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT__entries_12_clients_3_source)));
    vlSelf->top__DOT__u_dcache__DOT__miss__DOT____VdfgTmp_hca19e29c__0 
        = ((~ (IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT__entries_12_clients_4_sent)) 
           & (1U == (IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT__entries_12_clients_4_source)));
    vlSelf->top__DOT__u_dcache__DOT__miss__DOT____VdfgTmp_h7c906af7__0 
        = ((~ (IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT__entries_12_clients_5_sent)) 
           & (1U == (IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT__entries_12_clients_5_source)));
    vlSelf->top__DOT__u_dcache__DOT__miss__DOT____VdfgTmp_ha7191196__0 
        = ((~ (IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT__entries_12_clients_6_sent)) 
           & (1U == (IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT__entries_12_clients_6_source)));
    vlSelf->top__DOT__u_dcache__DOT__miss__DOT____VdfgTmp_h48575628__0 
        = ((~ (IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT__entries_12_clients_7_sent)) 
           & (1U == (IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT__entries_12_clients_7_source)));
    vlSelf->top__DOT__u_dcache__DOT__miss__DOT____VdfgTmp_h1f59e3c4__0 
        = ((~ (IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT__entries_13_clients_0_sent)) 
           & (1U == (IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT__entries_13_clients_0_source)));
    vlSelf->top__DOT__u_dcache__DOT__miss__DOT____VdfgTmp_h1508cbee__0 
        = ((~ (IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT__entries_13_clients_1_sent)) 
           & (1U == (IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT__entries_13_clients_1_source)));
    vlSelf->top__DOT__u_dcache__DOT__miss__DOT____VdfgTmp_hddb728f0__0 
        = ((~ (IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT__entries_13_clients_2_sent)) 
           & (1U == (IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT__entries_13_clients_2_source)));
    vlSelf->top__DOT__u_dcache__DOT__miss__DOT____VdfgTmp_hdb95b317__0 
        = ((~ (IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT__entries_13_clients_3_sent)) 
           & (1U == (IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT__entries_13_clients_3_source)));
    vlSelf->top__DOT__u_dcache__DOT__miss__DOT____VdfgTmp_h1a49c80b__0 
        = ((~ (IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT__entries_13_clients_4_sent)) 
           & (1U == (IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT__entries_13_clients_4_source)));
    vlSelf->top__DOT__u_dcache__DOT__miss__DOT____VdfgTmp_h7df3603a__0 
        = ((~ (IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT__entries_13_clients_5_sent)) 
           & (1U == (IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT__entries_13_clients_5_source)));
    vlSelf->top__DOT__u_dcache__DOT__miss__DOT____VdfgTmp_ha5f234fa__0 
        = ((~ (IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT__entries_13_clients_6_sent)) 
           & (1U == (IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT__entries_13_clients_6_source)));
    vlSelf->top__DOT__u_dcache__DOT__miss__DOT____VdfgTmp_he5471390__0 
        = ((~ (IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT__entries_13_clients_7_sent)) 
           & (1U == (IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT__entries_13_clients_7_source)));
    vlSelf->top__DOT__u_dcache__DOT__miss__DOT____VdfgTmp_h84122c5f__0 
        = ((~ (IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT__entries_14_clients_0_sent)) 
           & (1U == (IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT__entries_14_clients_0_source)));
    vlSelf->top__DOT__u_dcache__DOT__miss__DOT____VdfgTmp_h1c22eb49__0 
        = ((~ (IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT__entries_14_clients_1_sent)) 
           & (1U == (IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT__entries_14_clients_1_source)));
    vlSelf->top__DOT__u_dcache__DOT__miss__DOT____VdfgTmp_h3a66ed9e__0 
        = ((~ (IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT__entries_14_clients_2_sent)) 
           & (1U == (IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT__entries_14_clients_2_source)));
    vlSelf->top__DOT__u_dcache__DOT__miss__DOT____VdfgTmp_h57b4a119__0 
        = ((~ (IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT__entries_14_clients_3_sent)) 
           & (1U == (IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT__entries_14_clients_3_source)));
    vlSelf->top__DOT__u_dcache__DOT__miss__DOT____VdfgTmp_hd2aa3350__0 
        = ((~ (IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT__entries_14_clients_4_sent)) 
           & (1U == (IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT__entries_14_clients_4_source)));
    vlSelf->top__DOT__u_dcache__DOT__miss__DOT____VdfgTmp_hee892809__0 
        = ((~ (IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT__entries_14_clients_5_sent)) 
           & (1U == (IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT__entries_14_clients_5_source)));
    vlSelf->top__DOT__u_dcache__DOT__miss__DOT____VdfgTmp_h28c74173__0 
        = ((~ (IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT__entries_14_clients_6_sent)) 
           & (1U == (IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT__entries_14_clients_6_source)));
    vlSelf->top__DOT__u_dcache__DOT__miss__DOT____VdfgTmp_he7650560__0 
        = ((~ (IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT__entries_14_clients_7_sent)) 
           & (1U == (IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT__entries_14_clients_7_source)));
    vlSelf->snoop_ready = (1U & (~ (IData)(vlSelf->reset)));
    vlSelf->top__DOT__u_dcache__DOT__rspToWb = ((0x11U 
                                                 <= (IData)(vlSelf->top__DOT__u_l2__DOT__rsp_id)) 
                                                & (0x23U 
                                                   > (IData)(vlSelf->top__DOT__u_l2__DOT__rsp_id)));
    vlSelf->top__DOT__u_dcache__DOT__miss__DOT__allocId 
        = ((IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT__entries_0_busy)
            ? ((IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT__entries_1_busy)
                ? ((IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT__entries_2_busy)
                    ? ((IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT__entries_3_busy)
                        ? ((IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT__entries_4_busy)
                            ? ((IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT__entries_5_busy)
                                ? ((IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT__entries_6_busy)
                                    ? ((IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT__entries_7_busy)
                                        ? ((IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT__entries_8_busy)
                                            ? ((IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT__entries_9_busy)
                                                ? ((IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT__entries_10_busy)
                                                    ? 
                                                   ((IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT__entries_11_busy)
                                                     ? 
                                                    ((IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT__entries_12_busy)
                                                      ? 
                                                     ((IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT__entries_13_busy)
                                                       ? 
                                                      ((IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT__entries_14_busy)
                                                        ? 0xfU
                                                        : 0xeU)
                                                       : 0xdU)
                                                      : 0xcU)
                                                     : 0xbU)
                                                    : 0xaU)
                                                : 9U)
                                            : 8U) : 7U)
                                    : 6U) : 5U) : 4U)
                        : 3U) : 2U) : 1U) : 0U);
    vlSelf->top__DOT__u_dcache__DOT__miss__DOT___storeHits_120_T 
        = ((IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT__entries_15_busy) 
           & (IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT__entries_15_refillDone));
    vlSelf->top__DOT__u_dcache__DOT__miss__DOT___storeHits_0_T 
        = ((IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT__entries_0_busy) 
           & (IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT__entries_0_refillDone));
    vlSelf->top__DOT__u_dcache__DOT__miss__DOT___storeHits_8_T 
        = ((IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT__entries_1_busy) 
           & (IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT__entries_1_refillDone));
    vlSelf->top__DOT__u_dcache__DOT__miss__DOT___storeHits_16_T 
        = ((IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT__entries_2_busy) 
           & (IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT__entries_2_refillDone));
    vlSelf->top__DOT__u_dcache__DOT__miss__DOT___storeHits_24_T 
        = ((IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT__entries_3_busy) 
           & (IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT__entries_3_refillDone));
    vlSelf->top__DOT__u_dcache__DOT__miss__DOT___storeHits_32_T 
        = ((IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT__entries_4_busy) 
           & (IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT__entries_4_refillDone));
    vlSelf->top__DOT__u_dcache__DOT__miss__DOT___storeHits_40_T 
        = ((IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT__entries_5_busy) 
           & (IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT__entries_5_refillDone));
    vlSelf->top__DOT__u_dcache__DOT__miss__DOT___storeHits_48_T 
        = ((IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT__entries_6_busy) 
           & (IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT__entries_6_refillDone));
    vlSelf->top__DOT__u_dcache__DOT__miss__DOT___storeHits_56_T 
        = ((IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT__entries_7_busy) 
           & (IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT__entries_7_refillDone));
    vlSelf->top__DOT__u_dcache__DOT__miss__DOT___storeHits_64_T 
        = ((IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT__entries_8_busy) 
           & (IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT__entries_8_refillDone));
    vlSelf->top__DOT__u_dcache__DOT__miss__DOT___storeHits_72_T 
        = ((IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT__entries_9_busy) 
           & (IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT__entries_9_refillDone));
    vlSelf->top__DOT__u_dcache__DOT__miss__DOT___storeHits_80_T 
        = ((IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT__entries_10_busy) 
           & (IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT__entries_10_refillDone));
    vlSelf->top__DOT__u_dcache__DOT__miss__DOT___storeHits_88_T 
        = ((IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT__entries_11_busy) 
           & (IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT__entries_11_refillDone));
    vlSelf->top__DOT__u_dcache__DOT__miss__DOT___storeHits_96_T 
        = ((IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT__entries_12_busy) 
           & (IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT__entries_12_refillDone));
    vlSelf->top__DOT__u_dcache__DOT__miss__DOT___storeHits_104_T 
        = ((IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT__entries_13_busy) 
           & (IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT__entries_13_refillDone));
    vlSelf->top__DOT__u_dcache__DOT__miss__DOT___storeHits_112_T 
        = ((IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT__entries_14_busy) 
           & (IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT__entries_14_refillDone));
    vlSelf->top__DOT__u_dcache__DOT__pipe__DOT__probeSet 
        = (((IData)(vlSelf->top__DOT__u_dcache__DOT__probe__DOT__outBits_tagAlias) 
            << 6U) | (0x3fU & (IData)((vlSelf->top__DOT__u_dcache__DOT__probe__DOT__outBits_addr 
                                       >> 6U))));
    vlSelf->top__DOT__u_dcache__DOT__pipe__DOT__isAtomic1 
        = ((IData)(vlSelf->top__DOT__u_dcache__DOT__pipe__DOT__s1_valid) 
           & (1U == (IData)(vlSelf->top__DOT__u_dcache__DOT__pipe__DOT__s1_hold_src)));
    vlSelf->top__DOT__u_dcache__DOT__pipe_io_mainpipeInfo_s2Refill 
        = ((IData)(vlSelf->top__DOT__u_dcache__DOT__pipe__DOT__s2_valid) 
           & (3U == (IData)(vlSelf->top__DOT__u_dcache__DOT__pipe__DOT__s2_hold_src)));
    vlSelf->top__DOT__u_dcache__DOT__pipe__DOT__twoBanks1 
        = (IData)(((0U != (0xff00U & (IData)(vlSelf->top__DOT__u_dcache__DOT__pipe__DOT__s1_hold_amoMask))) 
                   | (0x18U == (IData)(vlSelf->top__DOT__u_dcache__DOT__pipe__DOT__s1_hold_cmd))));
    vlSelf->top__DOT__u_dcache__DOT__pipe__DOT__isProbe1 
        = ((IData)(vlSelf->top__DOT__u_dcache__DOT__pipe__DOT__s1_valid) 
           & (2U == (IData)(vlSelf->top__DOT__u_dcache__DOT__pipe__DOT__s1_hold_src)));
    vlSelf->top__DOT__u_dcache__DOT__pipe__DOT___storeNeed1_T_35 
        = ((((~ (IData)((0xffU == (0xffU & (IData)(
                                                   (vlSelf->top__DOT__u_dcache__DOT__pipe__DOT__s1_hold_storeMask 
                                                    >> 0x38U)))))) 
             & (0U != (0xffU & (IData)((vlSelf->top__DOT__u_dcache__DOT__pipe__DOT__s1_hold_storeMask 
                                        >> 0x38U))))) 
            << 7U) | ((((~ (IData)((0xffU == (0xffU 
                                              & (IData)(
                                                        (vlSelf->top__DOT__u_dcache__DOT__pipe__DOT__s1_hold_storeMask 
                                                         >> 0x30U)))))) 
                        & (0U != (0xffU & (IData)((vlSelf->top__DOT__u_dcache__DOT__pipe__DOT__s1_hold_storeMask 
                                                   >> 0x30U))))) 
                       << 6U) | ((((~ (IData)((0xffU 
                                               == (0xffU 
                                                   & (IData)(
                                                             (vlSelf->top__DOT__u_dcache__DOT__pipe__DOT__s1_hold_storeMask 
                                                              >> 0x28U)))))) 
                                   & (0U != (0xffU 
                                             & (IData)(
                                                       (vlSelf->top__DOT__u_dcache__DOT__pipe__DOT__s1_hold_storeMask 
                                                        >> 0x28U))))) 
                                  << 5U) | ((((~ (IData)(
                                                         (0xffU 
                                                          == 
                                                          (0xffU 
                                                           & (IData)(
                                                                     (vlSelf->top__DOT__u_dcache__DOT__pipe__DOT__s1_hold_storeMask 
                                                                      >> 0x20U)))))) 
                                              & (0U 
                                                 != 
                                                 (0xffU 
                                                  & (IData)(
                                                            (vlSelf->top__DOT__u_dcache__DOT__pipe__DOT__s1_hold_storeMask 
                                                             >> 0x20U))))) 
                                             << 4U) 
                                            | ((((~ (IData)(
                                                            (0xffU 
                                                             == 
                                                             (0xffU 
                                                              & (IData)(
                                                                        (vlSelf->top__DOT__u_dcache__DOT__pipe__DOT__s1_hold_storeMask 
                                                                         >> 0x18U)))))) 
                                                 & (0U 
                                                    != 
                                                    (0xffU 
                                                     & (IData)(
                                                               (vlSelf->top__DOT__u_dcache__DOT__pipe__DOT__s1_hold_storeMask 
                                                                >> 0x18U))))) 
                                                << 3U) 
                                               | ((((~ (IData)(
                                                               (0xffU 
                                                                == 
                                                                (0xffU 
                                                                 & (IData)(
                                                                           (vlSelf->top__DOT__u_dcache__DOT__pipe__DOT__s1_hold_storeMask 
                                                                            >> 0x10U)))))) 
                                                    & (0U 
                                                       != 
                                                       (0xffU 
                                                        & (IData)(
                                                                  (vlSelf->top__DOT__u_dcache__DOT__pipe__DOT__s1_hold_storeMask 
                                                                   >> 0x10U))))) 
                                                   << 2U) 
                                                  | ((((~ (IData)(
                                                                  (0xffU 
                                                                   == 
                                                                   (0xffU 
                                                                    & (IData)(
                                                                              (vlSelf->top__DOT__u_dcache__DOT__pipe__DOT__s1_hold_storeMask 
                                                                               >> 8U)))))) 
                                                       & (0U 
                                                          != 
                                                          (0xffU 
                                                           & (IData)(
                                                                     (vlSelf->top__DOT__u_dcache__DOT__pipe__DOT__s1_hold_storeMask 
                                                                      >> 8U))))) 
                                                      << 1U) 
                                                     | ((~ (IData)(
                                                                   (0xffU 
                                                                    == 
                                                                    (0xffU 
                                                                     & (IData)(vlSelf->top__DOT__u_dcache__DOT__pipe__DOT__s1_hold_storeMask))))) 
                                                        & (0U 
                                                           != 
                                                           (0xffU 
                                                            & (IData)(vlSelf->top__DOT__u_dcache__DOT__pipe__DOT__s1_hold_storeMask)))))))))));
    vlSelf->top__DOT__u_dcache__DOT__pipe__DOT__isStore1 
        = ((IData)(vlSelf->top__DOT__u_dcache__DOT__pipe__DOT__s1_valid) 
           & (0U == (IData)(vlSelf->top__DOT__u_dcache__DOT__pipe__DOT__s1_hold_src)));
    vlSelf->top__DOT__u_dcache__DOT__pipe__DOT__plru__DOT___GEN_21 
        = ((0x15U == (IData)(vlSelf->top__DOT__u_dcache__DOT__pipe__DOT__s1_hold_set))
            ? (IData)(vlSelf->top__DOT__u_dcache__DOT__pipe__DOT__plru__DOT__state_21)
            : ((0x14U == (IData)(vlSelf->top__DOT__u_dcache__DOT__pipe__DOT__s1_hold_set))
                ? (IData)(vlSelf->top__DOT__u_dcache__DOT__pipe__DOT__plru__DOT__state_20)
                : ((0x13U == (IData)(vlSelf->top__DOT__u_dcache__DOT__pipe__DOT__s1_hold_set))
                    ? (IData)(vlSelf->top__DOT__u_dcache__DOT__pipe__DOT__plru__DOT__state_19)
                    : ((0x12U == (IData)(vlSelf->top__DOT__u_dcache__DOT__pipe__DOT__s1_hold_set))
                        ? (IData)(vlSelf->top__DOT__u_dcache__DOT__pipe__DOT__plru__DOT__state_18)
                        : ((0x11U == (IData)(vlSelf->top__DOT__u_dcache__DOT__pipe__DOT__s1_hold_set))
                            ? (IData)(vlSelf->top__DOT__u_dcache__DOT__pipe__DOT__plru__DOT__state_17)
                            : ((0x10U == (IData)(vlSelf->top__DOT__u_dcache__DOT__pipe__DOT__s1_hold_set))
                                ? (IData)(vlSelf->top__DOT__u_dcache__DOT__pipe__DOT__plru__DOT__state_16)
                                : ((0xfU == (IData)(vlSelf->top__DOT__u_dcache__DOT__pipe__DOT__s1_hold_set))
                                    ? (IData)(vlSelf->top__DOT__u_dcache__DOT__pipe__DOT__plru__DOT__state_15)
                                    : ((0xeU == (IData)(vlSelf->top__DOT__u_dcache__DOT__pipe__DOT__s1_hold_set))
                                        ? (IData)(vlSelf->top__DOT__u_dcache__DOT__pipe__DOT__plru__DOT__state_14)
                                        : ((0xdU == (IData)(vlSelf->top__DOT__u_dcache__DOT__pipe__DOT__s1_hold_set))
                                            ? (IData)(vlSelf->top__DOT__u_dcache__DOT__pipe__DOT__plru__DOT__state_13)
                                            : ((0xcU 
                                                == (IData)(vlSelf->top__DOT__u_dcache__DOT__pipe__DOT__s1_hold_set))
                                                ? (IData)(vlSelf->top__DOT__u_dcache__DOT__pipe__DOT__plru__DOT__state_12)
                                                : (
                                                   (0xbU 
                                                    == (IData)(vlSelf->top__DOT__u_dcache__DOT__pipe__DOT__s1_hold_set))
                                                    ? (IData)(vlSelf->top__DOT__u_dcache__DOT__pipe__DOT__plru__DOT__state_11)
                                                    : 
                                                   ((0xaU 
                                                     == (IData)(vlSelf->top__DOT__u_dcache__DOT__pipe__DOT__s1_hold_set))
                                                     ? (IData)(vlSelf->top__DOT__u_dcache__DOT__pipe__DOT__plru__DOT__state_10)
                                                     : 
                                                    ((9U 
                                                      == (IData)(vlSelf->top__DOT__u_dcache__DOT__pipe__DOT__s1_hold_set))
                                                      ? (IData)(vlSelf->top__DOT__u_dcache__DOT__pipe__DOT__plru__DOT__state_9)
                                                      : 
                                                     ((8U 
                                                       == (IData)(vlSelf->top__DOT__u_dcache__DOT__pipe__DOT__s1_hold_set))
                                                       ? (IData)(vlSelf->top__DOT__u_dcache__DOT__pipe__DOT__plru__DOT__state_8)
                                                       : 
                                                      ((7U 
                                                        == (IData)(vlSelf->top__DOT__u_dcache__DOT__pipe__DOT__s1_hold_set))
                                                        ? (IData)(vlSelf->top__DOT__u_dcache__DOT__pipe__DOT__plru__DOT__state_7)
                                                        : 
                                                       ((6U 
                                                         == (IData)(vlSelf->top__DOT__u_dcache__DOT__pipe__DOT__s1_hold_set))
                                                         ? (IData)(vlSelf->top__DOT__u_dcache__DOT__pipe__DOT__plru__DOT__state_6)
                                                         : 
                                                        ((5U 
                                                          == (IData)(vlSelf->top__DOT__u_dcache__DOT__pipe__DOT__s1_hold_set))
                                                          ? (IData)(vlSelf->top__DOT__u_dcache__DOT__pipe__DOT__plru__DOT__state_5)
                                                          : 
                                                         ((4U 
                                                           == (IData)(vlSelf->top__DOT__u_dcache__DOT__pipe__DOT__s1_hold_set))
                                                           ? (IData)(vlSelf->top__DOT__u_dcache__DOT__pipe__DOT__plru__DOT__state_4)
                                                           : 
                                                          ((3U 
                                                            == (IData)(vlSelf->top__DOT__u_dcache__DOT__pipe__DOT__s1_hold_set))
                                                            ? (IData)(vlSelf->top__DOT__u_dcache__DOT__pipe__DOT__plru__DOT__state_3)
                                                            : 
                                                           ((2U 
                                                             == (IData)(vlSelf->top__DOT__u_dcache__DOT__pipe__DOT__s1_hold_set))
                                                             ? (IData)(vlSelf->top__DOT__u_dcache__DOT__pipe__DOT__plru__DOT__state_2)
                                                             : 
                                                            ((1U 
                                                              == (IData)(vlSelf->top__DOT__u_dcache__DOT__pipe__DOT__s1_hold_set))
                                                              ? (IData)(vlSelf->top__DOT__u_dcache__DOT__pipe__DOT__plru__DOT__state_1)
                                                              : (IData)(vlSelf->top__DOT__u_dcache__DOT__pipe__DOT__plru__DOT__state_0))))))))))))))))))))));
    vlSelf->top__DOT__u_dcache__DOT__miss__DOT__txWant_0 
        = ((~ (IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT__entries_0_txreqDone)) 
           & (IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT__entries_0_busy));
    vlSelf->top__DOT__u_dcache__DOT__miss__DOT__txWant_1 
        = ((~ (IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT__entries_1_txreqDone)) 
           & (IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT__entries_1_busy));
    vlSelf->top__DOT__u_dcache__DOT__miss__DOT__txWant_2 
        = ((~ (IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT__entries_2_txreqDone)) 
           & (IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT__entries_2_busy));
    vlSelf->top__DOT__u_dcache__DOT__miss__DOT__txWant_3 
        = ((~ (IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT__entries_3_txreqDone)) 
           & (IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT__entries_3_busy));
    vlSelf->top__DOT__u_dcache__DOT__miss__DOT__txWant_4 
        = ((~ (IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT__entries_4_txreqDone)) 
           & (IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT__entries_4_busy));
    vlSelf->top__DOT__u_dcache__DOT__miss__DOT__txWant_5 
        = ((~ (IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT__entries_5_txreqDone)) 
           & (IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT__entries_5_busy));
    vlSelf->top__DOT__u_dcache__DOT__miss__DOT__txWant_6 
        = ((~ (IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT__entries_6_txreqDone)) 
           & (IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT__entries_6_busy));
    vlSelf->top__DOT__u_dcache__DOT__miss__DOT__txWant_7 
        = ((~ (IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT__entries_7_txreqDone)) 
           & (IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT__entries_7_busy));
    vlSelf->top__DOT__u_dcache__DOT__miss__DOT__txWant_8 
        = ((~ (IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT__entries_8_txreqDone)) 
           & (IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT__entries_8_busy));
    vlSelf->top__DOT__u_dcache__DOT__miss__DOT__txWant_9 
        = ((~ (IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT__entries_9_txreqDone)) 
           & (IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT__entries_9_busy));
    vlSelf->top__DOT__u_dcache__DOT__miss__DOT__txWant_10 
        = ((~ (IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT__entries_10_txreqDone)) 
           & (IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT__entries_10_busy));
    vlSelf->top__DOT__u_dcache__DOT__miss__DOT__txWant_11 
        = ((~ (IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT__entries_11_txreqDone)) 
           & (IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT__entries_11_busy));
    vlSelf->top__DOT__u_dcache__DOT__miss__DOT__txWant_12 
        = ((~ (IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT__entries_12_txreqDone)) 
           & (IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT__entries_12_busy));
    vlSelf->top__DOT__u_dcache__DOT__miss__DOT__txWant_13 
        = ((~ (IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT__entries_13_txreqDone)) 
           & (IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT__entries_13_busy));
    vlSelf->top__DOT__u_dcache__DOT__miss__DOT__txWant_14 
        = ((~ (IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT__entries_14_txreqDone)) 
           & (IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT__entries_14_busy));
    vlSelf->top__DOT__u_dcache__DOT__miss_io_snoopHold_15_valid 
        = ((IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT__entries_15_busy) 
           & (IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT__entries_15_dataDone));
    vlSelf->top__DOT__u_dcache__DOT__wb__DOT___io_block_1_T_81 
        = (((IData)(vlSelf->top__DOT__u_dcache__DOT__wb__DOT__entries_0_busy) 
            & ((0xffffffffffc0ULL & vlSelf->top__DOT__u_dcache__DOT__wb__DOT__entries_0_addr) 
               == (0xffffffffffc0ULL & vlSelf->top__DOT__u_dcache__DOT__loads_1__DOT__s2_paddr))) 
           | (((IData)(vlSelf->top__DOT__u_dcache__DOT__wb__DOT__entries_1_busy) 
               & ((0xffffffffffc0ULL & vlSelf->top__DOT__u_dcache__DOT__wb__DOT__entries_1_addr) 
                  == (0xffffffffffc0ULL & vlSelf->top__DOT__u_dcache__DOT__loads_1__DOT__s2_paddr))) 
              | (((IData)(vlSelf->top__DOT__u_dcache__DOT__wb__DOT__entries_2_busy) 
                  & ((0xffffffffffc0ULL & vlSelf->top__DOT__u_dcache__DOT__wb__DOT__entries_2_addr) 
                     == (0xffffffffffc0ULL & vlSelf->top__DOT__u_dcache__DOT__loads_1__DOT__s2_paddr))) 
                 | (((IData)(vlSelf->top__DOT__u_dcache__DOT__wb__DOT__entries_3_busy) 
                     & ((0xffffffffffc0ULL & vlSelf->top__DOT__u_dcache__DOT__wb__DOT__entries_3_addr) 
                        == (0xffffffffffc0ULL & vlSelf->top__DOT__u_dcache__DOT__loads_1__DOT__s2_paddr))) 
                    | (((IData)(vlSelf->top__DOT__u_dcache__DOT__wb__DOT__entries_4_busy) 
                        & ((0xffffffffffc0ULL & vlSelf->top__DOT__u_dcache__DOT__wb__DOT__entries_4_addr) 
                           == (0xffffffffffc0ULL & vlSelf->top__DOT__u_dcache__DOT__loads_1__DOT__s2_paddr))) 
                       | (((IData)(vlSelf->top__DOT__u_dcache__DOT__wb__DOT__entries_5_busy) 
                           & ((0xffffffffffc0ULL & vlSelf->top__DOT__u_dcache__DOT__wb__DOT__entries_5_addr) 
                              == (0xffffffffffc0ULL 
                                  & vlSelf->top__DOT__u_dcache__DOT__loads_1__DOT__s2_paddr))) 
                          | (((IData)(vlSelf->top__DOT__u_dcache__DOT__wb__DOT__entries_6_busy) 
                              & ((0xffffffffffc0ULL 
                                  & vlSelf->top__DOT__u_dcache__DOT__wb__DOT__entries_6_addr) 
                                 == (0xffffffffffc0ULL 
                                     & vlSelf->top__DOT__u_dcache__DOT__loads_1__DOT__s2_paddr))) 
                             | (((IData)(vlSelf->top__DOT__u_dcache__DOT__wb__DOT__entries_7_busy) 
                                 & ((0xffffffffffc0ULL 
                                     & vlSelf->top__DOT__u_dcache__DOT__wb__DOT__entries_7_addr) 
                                    == (0xffffffffffc0ULL 
                                        & vlSelf->top__DOT__u_dcache__DOT__loads_1__DOT__s2_paddr))) 
                                | (((IData)(vlSelf->top__DOT__u_dcache__DOT__wb__DOT__entries_8_busy) 
                                    & ((0xffffffffffc0ULL 
                                        & vlSelf->top__DOT__u_dcache__DOT__wb__DOT__entries_8_addr) 
                                       == (0xffffffffffc0ULL 
                                           & vlSelf->top__DOT__u_dcache__DOT__loads_1__DOT__s2_paddr))) 
                                   | (((IData)(vlSelf->top__DOT__u_dcache__DOT__wb__DOT__entries_9_busy) 
                                       & ((0xffffffffffc0ULL 
                                           & vlSelf->top__DOT__u_dcache__DOT__wb__DOT__entries_9_addr) 
                                          == (0xffffffffffc0ULL 
                                              & vlSelf->top__DOT__u_dcache__DOT__loads_1__DOT__s2_paddr))) 
                                      | ((IData)(vlSelf->top__DOT__u_dcache__DOT__wb__DOT__entries_10_busy) 
                                         & ((0xffffffffffc0ULL 
                                             & vlSelf->top__DOT__u_dcache__DOT__wb__DOT__entries_10_addr) 
                                            == (0xffffffffffc0ULL 
                                                & vlSelf->top__DOT__u_dcache__DOT__loads_1__DOT__s2_paddr)))))))))))));
    vlSelf->top__DOT__u_dcache__DOT__loads_0__DOT__s2_prefetch 
        = ((2U == (IData)(vlSelf->top__DOT__u_dcache__DOT__loads_0__DOT__s2_req_cmd)) 
           | (3U == (IData)(vlSelf->top__DOT__u_dcache__DOT__loads_0__DOT__s2_req_cmd)));
    vlSelf->top__DOT__u_dcache__DOT__loads_1__DOT__s2_prefetch 
        = ((2U == (IData)(vlSelf->top__DOT__u_dcache__DOT__loads_1__DOT__s2_req_cmd)) 
           | (3U == (IData)(vlSelf->top__DOT__u_dcache__DOT__loads_1__DOT__s2_req_cmd)));
    vlSelf->top__DOT__u_dcache__DOT__pipe__DOT__probeNew 
        = ((3U == (IData)(vlSelf->top__DOT__u_dcache__DOT__pipe__DOT__s3_hold_probeOp))
            ? ((3U == (IData)(vlSelf->top__DOT__u_dcache__DOT__pipe__DOT__s3_coh))
                ? 2U : (IData)(vlSelf->top__DOT__u_dcache__DOT__pipe__DOT__s3_coh))
            : ((2U == (IData)(vlSelf->top__DOT__u_dcache__DOT__pipe__DOT__s3_hold_probeOp))
                ? 1U : 0U));
    vlSelf->top__DOT__u_dcache__DOT__miss_io_snoopHold_0_valid 
        = ((IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT__entries_0_busy) 
           & (IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT__entries_0_dataDone));
    vlSelf->top__DOT__u_dcache__DOT__miss_io_snoopHold_1_valid 
        = ((IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT__entries_1_busy) 
           & (IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT__entries_1_dataDone));
    vlSelf->top__DOT__u_dcache__DOT__miss_io_snoopHold_2_valid 
        = ((IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT__entries_2_busy) 
           & (IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT__entries_2_dataDone));
    vlSelf->top__DOT__u_dcache__DOT__miss_io_snoopHold_3_valid 
        = ((IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT__entries_3_busy) 
           & (IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT__entries_3_dataDone));
    vlSelf->top__DOT__u_dcache__DOT__miss_io_snoopHold_4_valid 
        = ((IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT__entries_4_busy) 
           & (IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT__entries_4_dataDone));
    vlSelf->top__DOT__u_dcache__DOT__miss_io_snoopHold_5_valid 
        = ((IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT__entries_5_busy) 
           & (IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT__entries_5_dataDone));
    vlSelf->top__DOT__u_dcache__DOT__miss_io_snoopHold_6_valid 
        = ((IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT__entries_6_busy) 
           & (IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT__entries_6_dataDone));
    vlSelf->top__DOT__u_dcache__DOT__miss_io_snoopHold_7_valid 
        = ((IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT__entries_7_busy) 
           & (IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT__entries_7_dataDone));
    vlSelf->top__DOT__u_dcache__DOT__miss_io_snoopHold_8_valid 
        = ((IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT__entries_8_busy) 
           & (IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT__entries_8_dataDone));
    vlSelf->top__DOT__u_dcache__DOT__miss_io_snoopHold_9_valid 
        = ((IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT__entries_9_busy) 
           & (IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT__entries_9_dataDone));
    vlSelf->top__DOT__u_dcache__DOT__miss_io_snoopHold_10_valid 
        = ((IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT__entries_10_busy) 
           & (IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT__entries_10_dataDone));
    vlSelf->top__DOT__u_dcache__DOT__miss_io_snoopHold_11_valid 
        = ((IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT__entries_11_busy) 
           & (IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT__entries_11_dataDone));
    vlSelf->top__DOT__u_dcache__DOT__miss_io_snoopHold_12_valid 
        = ((IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT__entries_12_busy) 
           & (IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT__entries_12_dataDone));
    vlSelf->top__DOT__u_dcache__DOT__miss_io_snoopHold_13_valid 
        = ((IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT__entries_13_busy) 
           & (IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT__entries_13_dataDone));
    vlSelf->top__DOT__u_dcache__DOT__miss_io_snoopHold_14_valid 
        = ((IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT__entries_14_busy) 
           & (IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT__entries_14_dataDone));
    vlSelf->pipe1_load_resp_valid = ((~ (IData)(vlSelf->top__DOT__io_load_1_s2_kill)) 
                                     & (IData)(vlSelf->top__DOT__u_dcache__DOT__loads_1__DOT__s2_valid));
    vlSelf->top__DOT__u_dcache__DOT__loads_1_io_unique_occupy_valid 
        = ((IData)(vlSelf->top__DOT__u_dcache__DOT__loads_1__DOT__s2_upgrade) 
           & (IData)(vlSelf->top__DOT__u_dcache__DOT__loads_1__DOT__s2_valid));
    vlSelf->top__DOT__u_dcache__DOT__pipe__DOT___storeBanks_T_18 
        = (((IData)((0U != (0xffU & (IData)((vlSelf->top__DOT__u_dcache__DOT__pipe__DOT__s3_hold_storeMask 
                                             >> 0x38U))))) 
            << 7U) | (((IData)((0U != (0xffU & (IData)(
                                                       (vlSelf->top__DOT__u_dcache__DOT__pipe__DOT__s3_hold_storeMask 
                                                        >> 0x30U))))) 
                       << 6U) | (((IData)((0U != (0xffU 
                                                  & (IData)(
                                                            (vlSelf->top__DOT__u_dcache__DOT__pipe__DOT__s3_hold_storeMask 
                                                             >> 0x28U))))) 
                                  << 5U) | (((IData)(
                                                     (0U 
                                                      != 
                                                      (0xffU 
                                                       & (IData)(
                                                                 (vlSelf->top__DOT__u_dcache__DOT__pipe__DOT__s3_hold_storeMask 
                                                                  >> 0x20U))))) 
                                             << 4U) 
                                            | (((IData)(
                                                        (0U 
                                                         != 
                                                         (0xffU 
                                                          & (IData)(
                                                                    (vlSelf->top__DOT__u_dcache__DOT__pipe__DOT__s3_hold_storeMask 
                                                                     >> 0x18U))))) 
                                                << 3U) 
                                               | (((IData)(
                                                           (0U 
                                                            != 
                                                            (0xffU 
                                                             & (IData)(
                                                                       (vlSelf->top__DOT__u_dcache__DOT__pipe__DOT__s3_hold_storeMask 
                                                                        >> 0x10U))))) 
                                                   << 2U) 
                                                  | (((IData)(
                                                              (0U 
                                                               != 
                                                               (0xffU 
                                                                & (IData)(
                                                                          (vlSelf->top__DOT__u_dcache__DOT__pipe__DOT__s3_hold_storeMask 
                                                                           >> 8U))))) 
                                                      << 1U) 
                                                     | (0U 
                                                        != 
                                                        (0xffU 
                                                         & (IData)(vlSelf->top__DOT__u_dcache__DOT__pipe__DOT__s3_hold_storeMask))))))))));
    vlSelf->top__DOT__u_dcache__DOT__pipe__DOT__twoBanks3 
        = (IData)(((0U != (0xff00U & (IData)(vlSelf->top__DOT__u_dcache__DOT__pipe__DOT__s3_hold_amoMask))) 
                   | (0x18U == (IData)(vlSelf->top__DOT__u_dcache__DOT__pipe__DOT__s3_hold_cmd))));
    vlSelf->top__DOT__u_dcache__DOT__pipe__DOT__s3ResvValid 
        = ((IData)(vlSelf->top__DOT__u_dcache__DOT__pipe__DOT__s3First)
            ? (8U < (IData)(vlSelf->top__DOT__u_dcache__DOT__pipe__DOT__lrsc_count))
            : (IData)(vlSelf->top__DOT__u_dcache__DOT__pipe__DOT__s3ResvValid_r));
    vlSelf->top__DOT__u_dcache__DOT__pipe__DOT__amoalu__DOT__wmask 
        = (((QData)((IData)(((0x80U & (IData)(vlSelf->top__DOT__u_dcache__DOT__pipe__DOT__s3_hold_amoMask))
                              ? 0xffU : 0U))) << 0x38U) 
           | (((QData)((IData)(((0x40U & (IData)(vlSelf->top__DOT__u_dcache__DOT__pipe__DOT__s3_hold_amoMask))
                                 ? 0xffU : 0U))) << 0x30U) 
              | (((QData)((IData)(((0x20U & (IData)(vlSelf->top__DOT__u_dcache__DOT__pipe__DOT__s3_hold_amoMask))
                                    ? 0xffU : 0U))) 
                  << 0x28U) | (((QData)((IData)(((0x10U 
                                                  & (IData)(vlSelf->top__DOT__u_dcache__DOT__pipe__DOT__s3_hold_amoMask))
                                                  ? 0xffU
                                                  : 0U))) 
                                << 0x20U) | (QData)((IData)(
                                                            ((((8U 
                                                                & (IData)(vlSelf->top__DOT__u_dcache__DOT__pipe__DOT__s3_hold_amoMask))
                                                                ? 0xffU
                                                                : 0U) 
                                                              << 0x18U) 
                                                             | ((((4U 
                                                                   & (IData)(vlSelf->top__DOT__u_dcache__DOT__pipe__DOT__s3_hold_amoMask))
                                                                   ? 0xffU
                                                                   : 0U) 
                                                                 << 0x10U) 
                                                                | ((((2U 
                                                                      & (IData)(vlSelf->top__DOT__u_dcache__DOT__pipe__DOT__s3_hold_amoMask))
                                                                      ? 0xffU
                                                                      : 0U) 
                                                                    << 8U) 
                                                                   | ((1U 
                                                                       & (IData)(vlSelf->top__DOT__u_dcache__DOT__pipe__DOT__s3_hold_amoMask))
                                                                       ? 0xffU
                                                                       : 0U))))))))));
    vlSelf->top__DOT__u_dcache__DOT__pipe__DOT__lineMatch 
        = ((0xffffffffffc0ULL & vlSelf->top__DOT__u_dcache__DOT__pipe__DOT__s3_hold_addr) 
           == vlSelf->top__DOT__u_dcache__DOT__pipe__DOT__lrsc_addr);
    vlSelf->top__DOT__u_dcache__DOT__pipe__DOT__s3_store 
        = ((IData)(vlSelf->top__DOT__u_dcache__DOT__pipe__DOT__s3_valid) 
           & (0U == (IData)(vlSelf->top__DOT__u_dcache__DOT__pipe__DOT__s3_hold_src)));
    vlSelf->top__DOT__u_dcache__DOT__pipe__DOT__refillLine_hi_hi_lo 
        = (((QData)((IData)((0xffU & ((1U & (IData)(
                                                    (vlSelf->top__DOT__u_dcache__DOT__pipe__DOT__s3_refill_storeMask 
                                                     >> 0x37U)))
                                       ? ((vlSelf->top__DOT__u_dcache__DOT__pipe__DOT__s3_refill_storeData[0xdU] 
                                           << 8U) | 
                                          (vlSelf->top__DOT__u_dcache__DOT__pipe__DOT__s3_refill_storeData[0xdU] 
                                           >> 0x18U))
                                       : ((vlSelf->top__DOT__u_dcache__DOT__pipe__DOT__s3_refill_data[0xdU] 
                                           << 8U) | 
                                          (vlSelf->top__DOT__u_dcache__DOT__pipe__DOT__s3_refill_data[0xdU] 
                                           >> 0x18U)))))) 
            << 0x38U) | (((QData)((IData)((0xffU & 
                                           ((1U & (IData)(
                                                          (vlSelf->top__DOT__u_dcache__DOT__pipe__DOT__s3_refill_storeMask 
                                                           >> 0x36U)))
                                             ? ((vlSelf->top__DOT__u_dcache__DOT__pipe__DOT__s3_refill_storeData[0xdU] 
                                                 << 0x10U) 
                                                | (vlSelf->top__DOT__u_dcache__DOT__pipe__DOT__s3_refill_storeData[0xdU] 
                                                   >> 0x10U))
                                             : ((vlSelf->top__DOT__u_dcache__DOT__pipe__DOT__s3_refill_data[0xdU] 
                                                 << 0x10U) 
                                                | (vlSelf->top__DOT__u_dcache__DOT__pipe__DOT__s3_refill_data[0xdU] 
                                                   >> 0x10U)))))) 
                          << 0x30U) | (((QData)((IData)(
                                                        (0xffU 
                                                         & ((1U 
                                                             & (IData)(
                                                                       (vlSelf->top__DOT__u_dcache__DOT__pipe__DOT__s3_refill_storeMask 
                                                                        >> 0x35U)))
                                                             ? 
                                                            ((vlSelf->top__DOT__u_dcache__DOT__pipe__DOT__s3_refill_storeData[0xdU] 
                                                              << 0x18U) 
                                                             | (vlSelf->top__DOT__u_dcache__DOT__pipe__DOT__s3_refill_storeData[0xdU] 
                                                                >> 8U))
                                                             : 
                                                            ((vlSelf->top__DOT__u_dcache__DOT__pipe__DOT__s3_refill_data[0xdU] 
                                                              << 0x18U) 
                                                             | (vlSelf->top__DOT__u_dcache__DOT__pipe__DOT__s3_refill_data[0xdU] 
                                                                >> 8U)))))) 
                                        << 0x28U) | 
                                       (((QData)((IData)(
                                                         (0xffU 
                                                          & ((1U 
                                                              & (IData)(
                                                                        (vlSelf->top__DOT__u_dcache__DOT__pipe__DOT__s3_refill_storeMask 
                                                                         >> 0x34U)))
                                                              ? 
                                                             vlSelf->top__DOT__u_dcache__DOT__pipe__DOT__s3_refill_storeData[0xdU]
                                                              : 
                                                             vlSelf->top__DOT__u_dcache__DOT__pipe__DOT__s3_refill_data[0xdU])))) 
                                         << 0x20U) 
                                        | (QData)((IData)(
                                                          ((((1U 
                                                              & (IData)(
                                                                        (vlSelf->top__DOT__u_dcache__DOT__pipe__DOT__s3_refill_storeMask 
                                                                         >> 0x33U)))
                                                              ? 
                                                             ((vlSelf->top__DOT__u_dcache__DOT__pipe__DOT__s3_refill_storeData[0xcU] 
                                                               << 8U) 
                                                              | (vlSelf->top__DOT__u_dcache__DOT__pipe__DOT__s3_refill_storeData[0xcU] 
                                                                 >> 0x18U))
                                                              : 
                                                             ((vlSelf->top__DOT__u_dcache__DOT__pipe__DOT__s3_refill_data[0xcU] 
                                                               << 8U) 
                                                              | (vlSelf->top__DOT__u_dcache__DOT__pipe__DOT__s3_refill_data[0xcU] 
                                                                 >> 0x18U))) 
                                                            << 0x18U) 
                                                           | ((0xff0000U 
                                                               & (((1U 
                                                                    & (IData)(
                                                                              (vlSelf->top__DOT__u_dcache__DOT__pipe__DOT__s3_refill_storeMask 
                                                                               >> 0x32U)))
                                                                    ? 
                                                                   ((vlSelf->top__DOT__u_dcache__DOT__pipe__DOT__s3_refill_storeData[0xcU] 
                                                                     << 0x10U) 
                                                                    | (vlSelf->top__DOT__u_dcache__DOT__pipe__DOT__s3_refill_storeData[0xcU] 
                                                                       >> 0x10U))
                                                                    : 
                                                                   ((vlSelf->top__DOT__u_dcache__DOT__pipe__DOT__s3_refill_data[0xcU] 
                                                                     << 0x10U) 
                                                                    | (vlSelf->top__DOT__u_dcache__DOT__pipe__DOT__s3_refill_data[0xcU] 
                                                                       >> 0x10U))) 
                                                                  << 0x10U)) 
                                                              | ((0xff00U 
                                                                  & (((1U 
                                                                       & (IData)(
                                                                                (vlSelf->top__DOT__u_dcache__DOT__pipe__DOT__s3_refill_storeMask 
                                                                                >> 0x31U)))
                                                                       ? 
                                                                      ((vlSelf->top__DOT__u_dcache__DOT__pipe__DOT__s3_refill_storeData[0xcU] 
                                                                        << 0x18U) 
                                                                       | (vlSelf->top__DOT__u_dcache__DOT__pipe__DOT__s3_refill_storeData[0xcU] 
                                                                          >> 8U))
                                                                       : 
                                                                      ((vlSelf->top__DOT__u_dcache__DOT__pipe__DOT__s3_refill_data[0xcU] 
                                                                        << 0x18U) 
                                                                       | (vlSelf->top__DOT__u_dcache__DOT__pipe__DOT__s3_refill_data[0xcU] 
                                                                          >> 8U))) 
                                                                     << 8U)) 
                                                                 | (0xffU 
                                                                    & ((1U 
                                                                        & (IData)(
                                                                                (vlSelf->top__DOT__u_dcache__DOT__pipe__DOT__s3_refill_storeMask 
                                                                                >> 0x30U)))
                                                                        ? 
                                                                       vlSelf->top__DOT__u_dcache__DOT__pipe__DOT__s3_refill_storeData[0xcU]
                                                                        : 
                                                                       vlSelf->top__DOT__u_dcache__DOT__pipe__DOT__s3_refill_data[0xcU])))))))))));
    vlSelf->top__DOT__u_dcache__DOT__pipe__DOT__refillLine_hi_lo_lo 
        = (((QData)((IData)((0xffU & ((1U & (IData)(
                                                    (vlSelf->top__DOT__u_dcache__DOT__pipe__DOT__s3_refill_storeMask 
                                                     >> 0x27U)))
                                       ? ((vlSelf->top__DOT__u_dcache__DOT__pipe__DOT__s3_refill_storeData[9U] 
                                           << 8U) | 
                                          (vlSelf->top__DOT__u_dcache__DOT__pipe__DOT__s3_refill_storeData[9U] 
                                           >> 0x18U))
                                       : ((vlSelf->top__DOT__u_dcache__DOT__pipe__DOT__s3_refill_data[9U] 
                                           << 8U) | 
                                          (vlSelf->top__DOT__u_dcache__DOT__pipe__DOT__s3_refill_data[9U] 
                                           >> 0x18U)))))) 
            << 0x38U) | (((QData)((IData)((0xffU & 
                                           ((1U & (IData)(
                                                          (vlSelf->top__DOT__u_dcache__DOT__pipe__DOT__s3_refill_storeMask 
                                                           >> 0x26U)))
                                             ? ((vlSelf->top__DOT__u_dcache__DOT__pipe__DOT__s3_refill_storeData[9U] 
                                                 << 0x10U) 
                                                | (vlSelf->top__DOT__u_dcache__DOT__pipe__DOT__s3_refill_storeData[9U] 
                                                   >> 0x10U))
                                             : ((vlSelf->top__DOT__u_dcache__DOT__pipe__DOT__s3_refill_data[9U] 
                                                 << 0x10U) 
                                                | (vlSelf->top__DOT__u_dcache__DOT__pipe__DOT__s3_refill_data[9U] 
                                                   >> 0x10U)))))) 
                          << 0x30U) | (((QData)((IData)(
                                                        (0xffU 
                                                         & ((1U 
                                                             & (IData)(
                                                                       (vlSelf->top__DOT__u_dcache__DOT__pipe__DOT__s3_refill_storeMask 
                                                                        >> 0x25U)))
                                                             ? 
                                                            ((vlSelf->top__DOT__u_dcache__DOT__pipe__DOT__s3_refill_storeData[9U] 
                                                              << 0x18U) 
                                                             | (vlSelf->top__DOT__u_dcache__DOT__pipe__DOT__s3_refill_storeData[9U] 
                                                                >> 8U))
                                                             : 
                                                            ((vlSelf->top__DOT__u_dcache__DOT__pipe__DOT__s3_refill_data[9U] 
                                                              << 0x18U) 
                                                             | (vlSelf->top__DOT__u_dcache__DOT__pipe__DOT__s3_refill_data[9U] 
                                                                >> 8U)))))) 
                                        << 0x28U) | 
                                       (((QData)((IData)(
                                                         (0xffU 
                                                          & ((1U 
                                                              & (IData)(
                                                                        (vlSelf->top__DOT__u_dcache__DOT__pipe__DOT__s3_refill_storeMask 
                                                                         >> 0x24U)))
                                                              ? 
                                                             vlSelf->top__DOT__u_dcache__DOT__pipe__DOT__s3_refill_storeData[9U]
                                                              : 
                                                             vlSelf->top__DOT__u_dcache__DOT__pipe__DOT__s3_refill_data[9U])))) 
                                         << 0x20U) 
                                        | (QData)((IData)(
                                                          ((((1U 
                                                              & (IData)(
                                                                        (vlSelf->top__DOT__u_dcache__DOT__pipe__DOT__s3_refill_storeMask 
                                                                         >> 0x23U)))
                                                              ? 
                                                             ((vlSelf->top__DOT__u_dcache__DOT__pipe__DOT__s3_refill_storeData[8U] 
                                                               << 8U) 
                                                              | (vlSelf->top__DOT__u_dcache__DOT__pipe__DOT__s3_refill_storeData[8U] 
                                                                 >> 0x18U))
                                                              : 
                                                             ((vlSelf->top__DOT__u_dcache__DOT__pipe__DOT__s3_refill_data[8U] 
                                                               << 8U) 
                                                              | (vlSelf->top__DOT__u_dcache__DOT__pipe__DOT__s3_refill_data[8U] 
                                                                 >> 0x18U))) 
                                                            << 0x18U) 
                                                           | ((0xff0000U 
                                                               & (((1U 
                                                                    & (IData)(
                                                                              (vlSelf->top__DOT__u_dcache__DOT__pipe__DOT__s3_refill_storeMask 
                                                                               >> 0x22U)))
                                                                    ? 
                                                                   ((vlSelf->top__DOT__u_dcache__DOT__pipe__DOT__s3_refill_storeData[8U] 
                                                                     << 0x10U) 
                                                                    | (vlSelf->top__DOT__u_dcache__DOT__pipe__DOT__s3_refill_storeData[8U] 
                                                                       >> 0x10U))
                                                                    : 
                                                                   ((vlSelf->top__DOT__u_dcache__DOT__pipe__DOT__s3_refill_data[8U] 
                                                                     << 0x10U) 
                                                                    | (vlSelf->top__DOT__u_dcache__DOT__pipe__DOT__s3_refill_data[8U] 
                                                                       >> 0x10U))) 
                                                                  << 0x10U)) 
                                                              | ((0xff00U 
                                                                  & (((1U 
                                                                       & (IData)(
                                                                                (vlSelf->top__DOT__u_dcache__DOT__pipe__DOT__s3_refill_storeMask 
                                                                                >> 0x21U)))
                                                                       ? 
                                                                      ((vlSelf->top__DOT__u_dcache__DOT__pipe__DOT__s3_refill_storeData[8U] 
                                                                        << 0x18U) 
                                                                       | (vlSelf->top__DOT__u_dcache__DOT__pipe__DOT__s3_refill_storeData[8U] 
                                                                          >> 8U))
                                                                       : 
                                                                      ((vlSelf->top__DOT__u_dcache__DOT__pipe__DOT__s3_refill_data[8U] 
                                                                        << 0x18U) 
                                                                       | (vlSelf->top__DOT__u_dcache__DOT__pipe__DOT__s3_refill_data[8U] 
                                                                          >> 8U))) 
                                                                     << 8U)) 
                                                                 | (0xffU 
                                                                    & ((1U 
                                                                        & (IData)(
                                                                                (vlSelf->top__DOT__u_dcache__DOT__pipe__DOT__s3_refill_storeMask 
                                                                                >> 0x20U)))
                                                                        ? 
                                                                       vlSelf->top__DOT__u_dcache__DOT__pipe__DOT__s3_refill_storeData[8U]
                                                                        : 
                                                                       vlSelf->top__DOT__u_dcache__DOT__pipe__DOT__s3_refill_data[8U])))))))))));
    vlSelf->top__DOT__u_dcache__DOT__pipe__DOT__refillLine_lo_hi_lo 
        = (((QData)((IData)((0xffU & ((1U & (IData)(
                                                    (vlSelf->top__DOT__u_dcache__DOT__pipe__DOT__s3_refill_storeMask 
                                                     >> 0x17U)))
                                       ? ((vlSelf->top__DOT__u_dcache__DOT__pipe__DOT__s3_refill_storeData[5U] 
                                           << 8U) | 
                                          (vlSelf->top__DOT__u_dcache__DOT__pipe__DOT__s3_refill_storeData[5U] 
                                           >> 0x18U))
                                       : ((vlSelf->top__DOT__u_dcache__DOT__pipe__DOT__s3_refill_data[5U] 
                                           << 8U) | 
                                          (vlSelf->top__DOT__u_dcache__DOT__pipe__DOT__s3_refill_data[5U] 
                                           >> 0x18U)))))) 
            << 0x38U) | (((QData)((IData)((0xffU & 
                                           ((1U & (IData)(
                                                          (vlSelf->top__DOT__u_dcache__DOT__pipe__DOT__s3_refill_storeMask 
                                                           >> 0x16U)))
                                             ? ((vlSelf->top__DOT__u_dcache__DOT__pipe__DOT__s3_refill_storeData[5U] 
                                                 << 0x10U) 
                                                | (vlSelf->top__DOT__u_dcache__DOT__pipe__DOT__s3_refill_storeData[5U] 
                                                   >> 0x10U))
                                             : ((vlSelf->top__DOT__u_dcache__DOT__pipe__DOT__s3_refill_data[5U] 
                                                 << 0x10U) 
                                                | (vlSelf->top__DOT__u_dcache__DOT__pipe__DOT__s3_refill_data[5U] 
                                                   >> 0x10U)))))) 
                          << 0x30U) | (((QData)((IData)(
                                                        (0xffU 
                                                         & ((1U 
                                                             & (IData)(
                                                                       (vlSelf->top__DOT__u_dcache__DOT__pipe__DOT__s3_refill_storeMask 
                                                                        >> 0x15U)))
                                                             ? 
                                                            ((vlSelf->top__DOT__u_dcache__DOT__pipe__DOT__s3_refill_storeData[5U] 
                                                              << 0x18U) 
                                                             | (vlSelf->top__DOT__u_dcache__DOT__pipe__DOT__s3_refill_storeData[5U] 
                                                                >> 8U))
                                                             : 
                                                            ((vlSelf->top__DOT__u_dcache__DOT__pipe__DOT__s3_refill_data[5U] 
                                                              << 0x18U) 
                                                             | (vlSelf->top__DOT__u_dcache__DOT__pipe__DOT__s3_refill_data[5U] 
                                                                >> 8U)))))) 
                                        << 0x28U) | 
                                       (((QData)((IData)(
                                                         (0xffU 
                                                          & ((1U 
                                                              & (IData)(
                                                                        (vlSelf->top__DOT__u_dcache__DOT__pipe__DOT__s3_refill_storeMask 
                                                                         >> 0x14U)))
                                                              ? 
                                                             vlSelf->top__DOT__u_dcache__DOT__pipe__DOT__s3_refill_storeData[5U]
                                                              : 
                                                             vlSelf->top__DOT__u_dcache__DOT__pipe__DOT__s3_refill_data[5U])))) 
                                         << 0x20U) 
                                        | (QData)((IData)(
                                                          ((((1U 
                                                              & (IData)(
                                                                        (vlSelf->top__DOT__u_dcache__DOT__pipe__DOT__s3_refill_storeMask 
                                                                         >> 0x13U)))
                                                              ? 
                                                             ((vlSelf->top__DOT__u_dcache__DOT__pipe__DOT__s3_refill_storeData[4U] 
                                                               << 8U) 
                                                              | (vlSelf->top__DOT__u_dcache__DOT__pipe__DOT__s3_refill_storeData[4U] 
                                                                 >> 0x18U))
                                                              : 
                                                             ((vlSelf->top__DOT__u_dcache__DOT__pipe__DOT__s3_refill_data[4U] 
                                                               << 8U) 
                                                              | (vlSelf->top__DOT__u_dcache__DOT__pipe__DOT__s3_refill_data[4U] 
                                                                 >> 0x18U))) 
                                                            << 0x18U) 
                                                           | ((0xff0000U 
                                                               & (((1U 
                                                                    & (IData)(
                                                                              (vlSelf->top__DOT__u_dcache__DOT__pipe__DOT__s3_refill_storeMask 
                                                                               >> 0x12U)))
                                                                    ? 
                                                                   ((vlSelf->top__DOT__u_dcache__DOT__pipe__DOT__s3_refill_storeData[4U] 
                                                                     << 0x10U) 
                                                                    | (vlSelf->top__DOT__u_dcache__DOT__pipe__DOT__s3_refill_storeData[4U] 
                                                                       >> 0x10U))
                                                                    : 
                                                                   ((vlSelf->top__DOT__u_dcache__DOT__pipe__DOT__s3_refill_data[4U] 
                                                                     << 0x10U) 
                                                                    | (vlSelf->top__DOT__u_dcache__DOT__pipe__DOT__s3_refill_data[4U] 
                                                                       >> 0x10U))) 
                                                                  << 0x10U)) 
                                                              | ((0xff00U 
                                                                  & (((1U 
                                                                       & (IData)(
                                                                                (vlSelf->top__DOT__u_dcache__DOT__pipe__DOT__s3_refill_storeMask 
                                                                                >> 0x11U)))
                                                                       ? 
                                                                      ((vlSelf->top__DOT__u_dcache__DOT__pipe__DOT__s3_refill_storeData[4U] 
                                                                        << 0x18U) 
                                                                       | (vlSelf->top__DOT__u_dcache__DOT__pipe__DOT__s3_refill_storeData[4U] 
                                                                          >> 8U))
                                                                       : 
                                                                      ((vlSelf->top__DOT__u_dcache__DOT__pipe__DOT__s3_refill_data[4U] 
                                                                        << 0x18U) 
                                                                       | (vlSelf->top__DOT__u_dcache__DOT__pipe__DOT__s3_refill_data[4U] 
                                                                          >> 8U))) 
                                                                     << 8U)) 
                                                                 | (0xffU 
                                                                    & ((1U 
                                                                        & (IData)(
                                                                                (vlSelf->top__DOT__u_dcache__DOT__pipe__DOT__s3_refill_storeMask 
                                                                                >> 0x10U)))
                                                                        ? 
                                                                       vlSelf->top__DOT__u_dcache__DOT__pipe__DOT__s3_refill_storeData[4U]
                                                                        : 
                                                                       vlSelf->top__DOT__u_dcache__DOT__pipe__DOT__s3_refill_data[4U])))))))))));
    vlSelf->top__DOT__u_dcache__DOT__pipe__DOT__refillLine_lo_lo_lo 
        = (((QData)((IData)((0xffU & ((1U & (IData)(
                                                    (vlSelf->top__DOT__u_dcache__DOT__pipe__DOT__s3_refill_storeMask 
                                                     >> 7U)))
                                       ? ((vlSelf->top__DOT__u_dcache__DOT__pipe__DOT__s3_refill_storeData[1U] 
                                           << 8U) | 
                                          (vlSelf->top__DOT__u_dcache__DOT__pipe__DOT__s3_refill_storeData[1U] 
                                           >> 0x18U))
                                       : ((vlSelf->top__DOT__u_dcache__DOT__pipe__DOT__s3_refill_data[1U] 
                                           << 8U) | 
                                          (vlSelf->top__DOT__u_dcache__DOT__pipe__DOT__s3_refill_data[1U] 
                                           >> 0x18U)))))) 
            << 0x38U) | (((QData)((IData)((0xffU & 
                                           ((1U & (IData)(
                                                          (vlSelf->top__DOT__u_dcache__DOT__pipe__DOT__s3_refill_storeMask 
                                                           >> 6U)))
                                             ? ((vlSelf->top__DOT__u_dcache__DOT__pipe__DOT__s3_refill_storeData[1U] 
                                                 << 0x10U) 
                                                | (vlSelf->top__DOT__u_dcache__DOT__pipe__DOT__s3_refill_storeData[1U] 
                                                   >> 0x10U))
                                             : ((vlSelf->top__DOT__u_dcache__DOT__pipe__DOT__s3_refill_data[1U] 
                                                 << 0x10U) 
                                                | (vlSelf->top__DOT__u_dcache__DOT__pipe__DOT__s3_refill_data[1U] 
                                                   >> 0x10U)))))) 
                          << 0x30U) | (((QData)((IData)(
                                                        (0xffU 
                                                         & ((1U 
                                                             & (IData)(
                                                                       (vlSelf->top__DOT__u_dcache__DOT__pipe__DOT__s3_refill_storeMask 
                                                                        >> 5U)))
                                                             ? 
                                                            ((vlSelf->top__DOT__u_dcache__DOT__pipe__DOT__s3_refill_storeData[1U] 
                                                              << 0x18U) 
                                                             | (vlSelf->top__DOT__u_dcache__DOT__pipe__DOT__s3_refill_storeData[1U] 
                                                                >> 8U))
                                                             : 
                                                            ((vlSelf->top__DOT__u_dcache__DOT__pipe__DOT__s3_refill_data[1U] 
                                                              << 0x18U) 
                                                             | (vlSelf->top__DOT__u_dcache__DOT__pipe__DOT__s3_refill_data[1U] 
                                                                >> 8U)))))) 
                                        << 0x28U) | 
                                       (((QData)((IData)(
                                                         (0xffU 
                                                          & ((1U 
                                                              & (IData)(
                                                                        (vlSelf->top__DOT__u_dcache__DOT__pipe__DOT__s3_refill_storeMask 
                                                                         >> 4U)))
                                                              ? 
                                                             vlSelf->top__DOT__u_dcache__DOT__pipe__DOT__s3_refill_storeData[1U]
                                                              : 
                                                             vlSelf->top__DOT__u_dcache__DOT__pipe__DOT__s3_refill_data[1U])))) 
                                         << 0x20U) 
                                        | (QData)((IData)(
                                                          ((((1U 
                                                              & (IData)(
                                                                        (vlSelf->top__DOT__u_dcache__DOT__pipe__DOT__s3_refill_storeMask 
                                                                         >> 3U)))
                                                              ? 
                                                             ((vlSelf->top__DOT__u_dcache__DOT__pipe__DOT__s3_refill_storeData[0U] 
                                                               << 8U) 
                                                              | (vlSelf->top__DOT__u_dcache__DOT__pipe__DOT__s3_refill_storeData[0U] 
                                                                 >> 0x18U))
                                                              : 
                                                             ((vlSelf->top__DOT__u_dcache__DOT__pipe__DOT__s3_refill_data[0U] 
                                                               << 8U) 
                                                              | (vlSelf->top__DOT__u_dcache__DOT__pipe__DOT__s3_refill_data[0U] 
                                                                 >> 0x18U))) 
                                                            << 0x18U) 
                                                           | ((0xff0000U 
                                                               & (((1U 
                                                                    & (IData)(
                                                                              (vlSelf->top__DOT__u_dcache__DOT__pipe__DOT__s3_refill_storeMask 
                                                                               >> 2U)))
                                                                    ? 
                                                                   ((vlSelf->top__DOT__u_dcache__DOT__pipe__DOT__s3_refill_storeData[0U] 
                                                                     << 0x10U) 
                                                                    | (vlSelf->top__DOT__u_dcache__DOT__pipe__DOT__s3_refill_storeData[0U] 
                                                                       >> 0x10U))
                                                                    : 
                                                                   ((vlSelf->top__DOT__u_dcache__DOT__pipe__DOT__s3_refill_data[0U] 
                                                                     << 0x10U) 
                                                                    | (vlSelf->top__DOT__u_dcache__DOT__pipe__DOT__s3_refill_data[0U] 
                                                                       >> 0x10U))) 
                                                                  << 0x10U)) 
                                                              | ((0xff00U 
                                                                  & (((1U 
                                                                       & (IData)(
                                                                                (vlSelf->top__DOT__u_dcache__DOT__pipe__DOT__s3_refill_storeMask 
                                                                                >> 1U)))
                                                                       ? 
                                                                      ((vlSelf->top__DOT__u_dcache__DOT__pipe__DOT__s3_refill_storeData[0U] 
                                                                        << 0x18U) 
                                                                       | (vlSelf->top__DOT__u_dcache__DOT__pipe__DOT__s3_refill_storeData[0U] 
                                                                          >> 8U))
                                                                       : 
                                                                      ((vlSelf->top__DOT__u_dcache__DOT__pipe__DOT__s3_refill_data[0U] 
                                                                        << 0x18U) 
                                                                       | (vlSelf->top__DOT__u_dcache__DOT__pipe__DOT__s3_refill_data[0U] 
                                                                          >> 8U))) 
                                                                     << 8U)) 
                                                                 | (0xffU 
                                                                    & ((1U 
                                                                        & (IData)(vlSelf->top__DOT__u_dcache__DOT__pipe__DOT__s3_refill_storeMask))
                                                                        ? 
                                                                       vlSelf->top__DOT__u_dcache__DOT__pipe__DOT__s3_refill_storeData[0U]
                                                                        : 
                                                                       vlSelf->top__DOT__u_dcache__DOT__pipe__DOT__s3_refill_data[0U])))))))))));
    vlSelf->top__DOT__u_dcache__DOT__pipe__DOT__refillLine_bytes_63 
        = (0xffU & ((1U & (IData)((vlSelf->top__DOT__u_dcache__DOT__pipe__DOT__s3_refill_storeMask 
                                   >> 0x3fU))) ? ((
                                                   vlSelf->top__DOT__u_dcache__DOT__pipe__DOT__s3_refill_storeData[0xfU] 
                                                   << 8U) 
                                                  | (vlSelf->top__DOT__u_dcache__DOT__pipe__DOT__s3_refill_storeData[0xfU] 
                                                     >> 0x18U))
                     : ((vlSelf->top__DOT__u_dcache__DOT__pipe__DOT__s3_refill_data[0xfU] 
                         << 8U) | (vlSelf->top__DOT__u_dcache__DOT__pipe__DOT__s3_refill_data[0xfU] 
                                   >> 0x18U))));
    vlSelf->top__DOT__u_dcache__DOT__pipe__DOT__refillLine_bytes_62 
        = (0xffU & ((1U & (IData)((vlSelf->top__DOT__u_dcache__DOT__pipe__DOT__s3_refill_storeMask 
                                   >> 0x3eU))) ? ((
                                                   vlSelf->top__DOT__u_dcache__DOT__pipe__DOT__s3_refill_storeData[0xfU] 
                                                   << 0x10U) 
                                                  | (vlSelf->top__DOT__u_dcache__DOT__pipe__DOT__s3_refill_storeData[0xfU] 
                                                     >> 0x10U))
                     : ((vlSelf->top__DOT__u_dcache__DOT__pipe__DOT__s3_refill_data[0xfU] 
                         << 0x10U) | (vlSelf->top__DOT__u_dcache__DOT__pipe__DOT__s3_refill_data[0xfU] 
                                      >> 0x10U))));
    vlSelf->top__DOT__u_dcache__DOT__pipe__DOT__refillLine_bytes_61 
        = (0xffU & ((1U & (IData)((vlSelf->top__DOT__u_dcache__DOT__pipe__DOT__s3_refill_storeMask 
                                   >> 0x3dU))) ? ((
                                                   vlSelf->top__DOT__u_dcache__DOT__pipe__DOT__s3_refill_storeData[0xfU] 
                                                   << 0x18U) 
                                                  | (vlSelf->top__DOT__u_dcache__DOT__pipe__DOT__s3_refill_storeData[0xfU] 
                                                     >> 8U))
                     : ((vlSelf->top__DOT__u_dcache__DOT__pipe__DOT__s3_refill_data[0xfU] 
                         << 0x18U) | (vlSelf->top__DOT__u_dcache__DOT__pipe__DOT__s3_refill_data[0xfU] 
                                      >> 8U))));
    vlSelf->top__DOT__u_dcache__DOT__pipe__DOT__refillLine_bytes_60 
        = (0xffU & ((1U & (IData)((vlSelf->top__DOT__u_dcache__DOT__pipe__DOT__s3_refill_storeMask 
                                   >> 0x3cU))) ? vlSelf->top__DOT__u_dcache__DOT__pipe__DOT__s3_refill_storeData[0xfU]
                     : vlSelf->top__DOT__u_dcache__DOT__pipe__DOT__s3_refill_data[0xfU]));
    vlSelf->top__DOT__u_dcache__DOT__pipe__DOT__refillLine_bytes_59 
        = (0xffU & ((1U & (IData)((vlSelf->top__DOT__u_dcache__DOT__pipe__DOT__s3_refill_storeMask 
                                   >> 0x3bU))) ? ((
                                                   vlSelf->top__DOT__u_dcache__DOT__pipe__DOT__s3_refill_storeData[0xeU] 
                                                   << 8U) 
                                                  | (vlSelf->top__DOT__u_dcache__DOT__pipe__DOT__s3_refill_storeData[0xeU] 
                                                     >> 0x18U))
                     : ((vlSelf->top__DOT__u_dcache__DOT__pipe__DOT__s3_refill_data[0xeU] 
                         << 8U) | (vlSelf->top__DOT__u_dcache__DOT__pipe__DOT__s3_refill_data[0xeU] 
                                   >> 0x18U))));
    vlSelf->top__DOT__u_dcache__DOT__pipe__DOT__refillLine_bytes_58 
        = (0xffU & ((1U & (IData)((vlSelf->top__DOT__u_dcache__DOT__pipe__DOT__s3_refill_storeMask 
                                   >> 0x3aU))) ? ((
                                                   vlSelf->top__DOT__u_dcache__DOT__pipe__DOT__s3_refill_storeData[0xeU] 
                                                   << 0x10U) 
                                                  | (vlSelf->top__DOT__u_dcache__DOT__pipe__DOT__s3_refill_storeData[0xeU] 
                                                     >> 0x10U))
                     : ((vlSelf->top__DOT__u_dcache__DOT__pipe__DOT__s3_refill_data[0xeU] 
                         << 0x10U) | (vlSelf->top__DOT__u_dcache__DOT__pipe__DOT__s3_refill_data[0xeU] 
                                      >> 0x10U))));
    vlSelf->top__DOT__u_dcache__DOT__pipe__DOT__refillLine_bytes_57 
        = (0xffU & ((1U & (IData)((vlSelf->top__DOT__u_dcache__DOT__pipe__DOT__s3_refill_storeMask 
                                   >> 0x39U))) ? ((
                                                   vlSelf->top__DOT__u_dcache__DOT__pipe__DOT__s3_refill_storeData[0xeU] 
                                                   << 0x18U) 
                                                  | (vlSelf->top__DOT__u_dcache__DOT__pipe__DOT__s3_refill_storeData[0xeU] 
                                                     >> 8U))
                     : ((vlSelf->top__DOT__u_dcache__DOT__pipe__DOT__s3_refill_data[0xeU] 
                         << 0x18U) | (vlSelf->top__DOT__u_dcache__DOT__pipe__DOT__s3_refill_data[0xeU] 
                                      >> 8U))));
    vlSelf->top__DOT__u_dcache__DOT__pipe__DOT__refillLine_bytes_56 
        = (0xffU & ((1U & (IData)((vlSelf->top__DOT__u_dcache__DOT__pipe__DOT__s3_refill_storeMask 
                                   >> 0x38U))) ? vlSelf->top__DOT__u_dcache__DOT__pipe__DOT__s3_refill_storeData[0xeU]
                     : vlSelf->top__DOT__u_dcache__DOT__pipe__DOT__s3_refill_data[0xeU]));
    vlSelf->top__DOT__u_dcache__DOT__pipe__DOT__refillLine_bytes_47 
        = (0xffU & ((1U & (IData)((vlSelf->top__DOT__u_dcache__DOT__pipe__DOT__s3_refill_storeMask 
                                   >> 0x2fU))) ? ((
                                                   vlSelf->top__DOT__u_dcache__DOT__pipe__DOT__s3_refill_storeData[0xbU] 
                                                   << 8U) 
                                                  | (vlSelf->top__DOT__u_dcache__DOT__pipe__DOT__s3_refill_storeData[0xbU] 
                                                     >> 0x18U))
                     : ((vlSelf->top__DOT__u_dcache__DOT__pipe__DOT__s3_refill_data[0xbU] 
                         << 8U) | (vlSelf->top__DOT__u_dcache__DOT__pipe__DOT__s3_refill_data[0xbU] 
                                   >> 0x18U))));
    vlSelf->top__DOT__u_dcache__DOT__pipe__DOT__refillLine_bytes_46 
        = (0xffU & ((1U & (IData)((vlSelf->top__DOT__u_dcache__DOT__pipe__DOT__s3_refill_storeMask 
                                   >> 0x2eU))) ? ((
                                                   vlSelf->top__DOT__u_dcache__DOT__pipe__DOT__s3_refill_storeData[0xbU] 
                                                   << 0x10U) 
                                                  | (vlSelf->top__DOT__u_dcache__DOT__pipe__DOT__s3_refill_storeData[0xbU] 
                                                     >> 0x10U))
                     : ((vlSelf->top__DOT__u_dcache__DOT__pipe__DOT__s3_refill_data[0xbU] 
                         << 0x10U) | (vlSelf->top__DOT__u_dcache__DOT__pipe__DOT__s3_refill_data[0xbU] 
                                      >> 0x10U))));
    vlSelf->top__DOT__u_dcache__DOT__pipe__DOT__refillLine_bytes_45 
        = (0xffU & ((1U & (IData)((vlSelf->top__DOT__u_dcache__DOT__pipe__DOT__s3_refill_storeMask 
                                   >> 0x2dU))) ? ((
                                                   vlSelf->top__DOT__u_dcache__DOT__pipe__DOT__s3_refill_storeData[0xbU] 
                                                   << 0x18U) 
                                                  | (vlSelf->top__DOT__u_dcache__DOT__pipe__DOT__s3_refill_storeData[0xbU] 
                                                     >> 8U))
                     : ((vlSelf->top__DOT__u_dcache__DOT__pipe__DOT__s3_refill_data[0xbU] 
                         << 0x18U) | (vlSelf->top__DOT__u_dcache__DOT__pipe__DOT__s3_refill_data[0xbU] 
                                      >> 8U))));
    vlSelf->top__DOT__u_dcache__DOT__pipe__DOT__refillLine_bytes_44 
        = (0xffU & ((1U & (IData)((vlSelf->top__DOT__u_dcache__DOT__pipe__DOT__s3_refill_storeMask 
                                   >> 0x2cU))) ? vlSelf->top__DOT__u_dcache__DOT__pipe__DOT__s3_refill_storeData[0xbU]
                     : vlSelf->top__DOT__u_dcache__DOT__pipe__DOT__s3_refill_data[0xbU]));
    vlSelf->top__DOT__u_dcache__DOT__pipe__DOT__refillLine_bytes_43 
        = (0xffU & ((1U & (IData)((vlSelf->top__DOT__u_dcache__DOT__pipe__DOT__s3_refill_storeMask 
                                   >> 0x2bU))) ? ((
                                                   vlSelf->top__DOT__u_dcache__DOT__pipe__DOT__s3_refill_storeData[0xaU] 
                                                   << 8U) 
                                                  | (vlSelf->top__DOT__u_dcache__DOT__pipe__DOT__s3_refill_storeData[0xaU] 
                                                     >> 0x18U))
                     : ((vlSelf->top__DOT__u_dcache__DOT__pipe__DOT__s3_refill_data[0xaU] 
                         << 8U) | (vlSelf->top__DOT__u_dcache__DOT__pipe__DOT__s3_refill_data[0xaU] 
                                   >> 0x18U))));
    vlSelf->top__DOT__u_dcache__DOT__pipe__DOT__refillLine_bytes_42 
        = (0xffU & ((1U & (IData)((vlSelf->top__DOT__u_dcache__DOT__pipe__DOT__s3_refill_storeMask 
                                   >> 0x2aU))) ? ((
                                                   vlSelf->top__DOT__u_dcache__DOT__pipe__DOT__s3_refill_storeData[0xaU] 
                                                   << 0x10U) 
                                                  | (vlSelf->top__DOT__u_dcache__DOT__pipe__DOT__s3_refill_storeData[0xaU] 
                                                     >> 0x10U))
                     : ((vlSelf->top__DOT__u_dcache__DOT__pipe__DOT__s3_refill_data[0xaU] 
                         << 0x10U) | (vlSelf->top__DOT__u_dcache__DOT__pipe__DOT__s3_refill_data[0xaU] 
                                      >> 0x10U))));
    vlSelf->top__DOT__u_dcache__DOT__pipe__DOT__refillLine_bytes_41 
        = (0xffU & ((1U & (IData)((vlSelf->top__DOT__u_dcache__DOT__pipe__DOT__s3_refill_storeMask 
                                   >> 0x29U))) ? ((
                                                   vlSelf->top__DOT__u_dcache__DOT__pipe__DOT__s3_refill_storeData[0xaU] 
                                                   << 0x18U) 
                                                  | (vlSelf->top__DOT__u_dcache__DOT__pipe__DOT__s3_refill_storeData[0xaU] 
                                                     >> 8U))
                     : ((vlSelf->top__DOT__u_dcache__DOT__pipe__DOT__s3_refill_data[0xaU] 
                         << 0x18U) | (vlSelf->top__DOT__u_dcache__DOT__pipe__DOT__s3_refill_data[0xaU] 
                                      >> 8U))));
    vlSelf->top__DOT__u_dcache__DOT__pipe__DOT__refillLine_bytes_40 
        = (0xffU & ((1U & (IData)((vlSelf->top__DOT__u_dcache__DOT__pipe__DOT__s3_refill_storeMask 
                                   >> 0x28U))) ? vlSelf->top__DOT__u_dcache__DOT__pipe__DOT__s3_refill_storeData[0xaU]
                     : vlSelf->top__DOT__u_dcache__DOT__pipe__DOT__s3_refill_data[0xaU]));
    vlSelf->top__DOT__u_dcache__DOT__pipe__DOT__refillLine_bytes_31 
        = (0xffU & ((1U & (IData)((vlSelf->top__DOT__u_dcache__DOT__pipe__DOT__s3_refill_storeMask 
                                   >> 0x1fU))) ? ((
                                                   vlSelf->top__DOT__u_dcache__DOT__pipe__DOT__s3_refill_storeData[7U] 
                                                   << 8U) 
                                                  | (vlSelf->top__DOT__u_dcache__DOT__pipe__DOT__s3_refill_storeData[7U] 
                                                     >> 0x18U))
                     : ((vlSelf->top__DOT__u_dcache__DOT__pipe__DOT__s3_refill_data[7U] 
                         << 8U) | (vlSelf->top__DOT__u_dcache__DOT__pipe__DOT__s3_refill_data[7U] 
                                   >> 0x18U))));
    vlSelf->top__DOT__u_dcache__DOT__pipe__DOT__refillLine_bytes_30 
        = (0xffU & ((1U & (IData)((vlSelf->top__DOT__u_dcache__DOT__pipe__DOT__s3_refill_storeMask 
                                   >> 0x1eU))) ? ((
                                                   vlSelf->top__DOT__u_dcache__DOT__pipe__DOT__s3_refill_storeData[7U] 
                                                   << 0x10U) 
                                                  | (vlSelf->top__DOT__u_dcache__DOT__pipe__DOT__s3_refill_storeData[7U] 
                                                     >> 0x10U))
                     : ((vlSelf->top__DOT__u_dcache__DOT__pipe__DOT__s3_refill_data[7U] 
                         << 0x10U) | (vlSelf->top__DOT__u_dcache__DOT__pipe__DOT__s3_refill_data[7U] 
                                      >> 0x10U))));
    vlSelf->top__DOT__u_dcache__DOT__pipe__DOT__refillLine_bytes_29 
        = (0xffU & ((1U & (IData)((vlSelf->top__DOT__u_dcache__DOT__pipe__DOT__s3_refill_storeMask 
                                   >> 0x1dU))) ? ((
                                                   vlSelf->top__DOT__u_dcache__DOT__pipe__DOT__s3_refill_storeData[7U] 
                                                   << 0x18U) 
                                                  | (vlSelf->top__DOT__u_dcache__DOT__pipe__DOT__s3_refill_storeData[7U] 
                                                     >> 8U))
                     : ((vlSelf->top__DOT__u_dcache__DOT__pipe__DOT__s3_refill_data[7U] 
                         << 0x18U) | (vlSelf->top__DOT__u_dcache__DOT__pipe__DOT__s3_refill_data[7U] 
                                      >> 8U))));
    vlSelf->top__DOT__u_dcache__DOT__pipe__DOT__refillLine_bytes_28 
        = (0xffU & ((1U & (IData)((vlSelf->top__DOT__u_dcache__DOT__pipe__DOT__s3_refill_storeMask 
                                   >> 0x1cU))) ? vlSelf->top__DOT__u_dcache__DOT__pipe__DOT__s3_refill_storeData[7U]
                     : vlSelf->top__DOT__u_dcache__DOT__pipe__DOT__s3_refill_data[7U]));
    vlSelf->top__DOT__u_dcache__DOT__pipe__DOT__refillLine_bytes_27 
        = (0xffU & ((1U & (IData)((vlSelf->top__DOT__u_dcache__DOT__pipe__DOT__s3_refill_storeMask 
                                   >> 0x1bU))) ? ((
                                                   vlSelf->top__DOT__u_dcache__DOT__pipe__DOT__s3_refill_storeData[6U] 
                                                   << 8U) 
                                                  | (vlSelf->top__DOT__u_dcache__DOT__pipe__DOT__s3_refill_storeData[6U] 
                                                     >> 0x18U))
                     : ((vlSelf->top__DOT__u_dcache__DOT__pipe__DOT__s3_refill_data[6U] 
                         << 8U) | (vlSelf->top__DOT__u_dcache__DOT__pipe__DOT__s3_refill_data[6U] 
                                   >> 0x18U))));
    vlSelf->top__DOT__u_dcache__DOT__pipe__DOT__refillLine_bytes_26 
        = (0xffU & ((1U & (IData)((vlSelf->top__DOT__u_dcache__DOT__pipe__DOT__s3_refill_storeMask 
                                   >> 0x1aU))) ? ((
                                                   vlSelf->top__DOT__u_dcache__DOT__pipe__DOT__s3_refill_storeData[6U] 
                                                   << 0x10U) 
                                                  | (vlSelf->top__DOT__u_dcache__DOT__pipe__DOT__s3_refill_storeData[6U] 
                                                     >> 0x10U))
                     : ((vlSelf->top__DOT__u_dcache__DOT__pipe__DOT__s3_refill_data[6U] 
                         << 0x10U) | (vlSelf->top__DOT__u_dcache__DOT__pipe__DOT__s3_refill_data[6U] 
                                      >> 0x10U))));
    vlSelf->top__DOT__u_dcache__DOT__pipe__DOT__refillLine_bytes_25 
        = (0xffU & ((1U & (IData)((vlSelf->top__DOT__u_dcache__DOT__pipe__DOT__s3_refill_storeMask 
                                   >> 0x19U))) ? ((
                                                   vlSelf->top__DOT__u_dcache__DOT__pipe__DOT__s3_refill_storeData[6U] 
                                                   << 0x18U) 
                                                  | (vlSelf->top__DOT__u_dcache__DOT__pipe__DOT__s3_refill_storeData[6U] 
                                                     >> 8U))
                     : ((vlSelf->top__DOT__u_dcache__DOT__pipe__DOT__s3_refill_data[6U] 
                         << 0x18U) | (vlSelf->top__DOT__u_dcache__DOT__pipe__DOT__s3_refill_data[6U] 
                                      >> 8U))));
    vlSelf->top__DOT__u_dcache__DOT__pipe__DOT__refillLine_bytes_24 
        = (0xffU & ((1U & (IData)((vlSelf->top__DOT__u_dcache__DOT__pipe__DOT__s3_refill_storeMask 
                                   >> 0x18U))) ? vlSelf->top__DOT__u_dcache__DOT__pipe__DOT__s3_refill_storeData[6U]
                     : vlSelf->top__DOT__u_dcache__DOT__pipe__DOT__s3_refill_data[6U]));
    vlSelf->top__DOT__u_dcache__DOT__pipe__DOT__refillLine_bytes_15 
        = (0xffU & ((1U & (IData)((vlSelf->top__DOT__u_dcache__DOT__pipe__DOT__s3_refill_storeMask 
                                   >> 0xfU))) ? ((vlSelf->top__DOT__u_dcache__DOT__pipe__DOT__s3_refill_storeData[3U] 
                                                  << 8U) 
                                                 | (vlSelf->top__DOT__u_dcache__DOT__pipe__DOT__s3_refill_storeData[3U] 
                                                    >> 0x18U))
                     : ((vlSelf->top__DOT__u_dcache__DOT__pipe__DOT__s3_refill_data[3U] 
                         << 8U) | (vlSelf->top__DOT__u_dcache__DOT__pipe__DOT__s3_refill_data[3U] 
                                   >> 0x18U))));
    vlSelf->top__DOT__u_dcache__DOT__pipe__DOT__refillLine_bytes_14 
        = (0xffU & ((1U & (IData)((vlSelf->top__DOT__u_dcache__DOT__pipe__DOT__s3_refill_storeMask 
                                   >> 0xeU))) ? ((vlSelf->top__DOT__u_dcache__DOT__pipe__DOT__s3_refill_storeData[3U] 
                                                  << 0x10U) 
                                                 | (vlSelf->top__DOT__u_dcache__DOT__pipe__DOT__s3_refill_storeData[3U] 
                                                    >> 0x10U))
                     : ((vlSelf->top__DOT__u_dcache__DOT__pipe__DOT__s3_refill_data[3U] 
                         << 0x10U) | (vlSelf->top__DOT__u_dcache__DOT__pipe__DOT__s3_refill_data[3U] 
                                      >> 0x10U))));
    vlSelf->top__DOT__u_dcache__DOT__pipe__DOT__refillLine_bytes_13 
        = (0xffU & ((1U & (IData)((vlSelf->top__DOT__u_dcache__DOT__pipe__DOT__s3_refill_storeMask 
                                   >> 0xdU))) ? ((vlSelf->top__DOT__u_dcache__DOT__pipe__DOT__s3_refill_storeData[3U] 
                                                  << 0x18U) 
                                                 | (vlSelf->top__DOT__u_dcache__DOT__pipe__DOT__s3_refill_storeData[3U] 
                                                    >> 8U))
                     : ((vlSelf->top__DOT__u_dcache__DOT__pipe__DOT__s3_refill_data[3U] 
                         << 0x18U) | (vlSelf->top__DOT__u_dcache__DOT__pipe__DOT__s3_refill_data[3U] 
                                      >> 8U))));
    vlSelf->top__DOT__u_dcache__DOT__pipe__DOT__refillLine_bytes_12 
        = (0xffU & ((1U & (IData)((vlSelf->top__DOT__u_dcache__DOT__pipe__DOT__s3_refill_storeMask 
                                   >> 0xcU))) ? vlSelf->top__DOT__u_dcache__DOT__pipe__DOT__s3_refill_storeData[3U]
                     : vlSelf->top__DOT__u_dcache__DOT__pipe__DOT__s3_refill_data[3U]));
    vlSelf->top__DOT__u_dcache__DOT__pipe__DOT__refillLine_bytes_11 
        = (0xffU & ((1U & (IData)((vlSelf->top__DOT__u_dcache__DOT__pipe__DOT__s3_refill_storeMask 
                                   >> 0xbU))) ? ((vlSelf->top__DOT__u_dcache__DOT__pipe__DOT__s3_refill_storeData[2U] 
                                                  << 8U) 
                                                 | (vlSelf->top__DOT__u_dcache__DOT__pipe__DOT__s3_refill_storeData[2U] 
                                                    >> 0x18U))
                     : ((vlSelf->top__DOT__u_dcache__DOT__pipe__DOT__s3_refill_data[2U] 
                         << 8U) | (vlSelf->top__DOT__u_dcache__DOT__pipe__DOT__s3_refill_data[2U] 
                                   >> 0x18U))));
    vlSelf->top__DOT__u_dcache__DOT__pipe__DOT__refillLine_bytes_10 
        = (0xffU & ((1U & (IData)((vlSelf->top__DOT__u_dcache__DOT__pipe__DOT__s3_refill_storeMask 
                                   >> 0xaU))) ? ((vlSelf->top__DOT__u_dcache__DOT__pipe__DOT__s3_refill_storeData[2U] 
                                                  << 0x10U) 
                                                 | (vlSelf->top__DOT__u_dcache__DOT__pipe__DOT__s3_refill_storeData[2U] 
                                                    >> 0x10U))
                     : ((vlSelf->top__DOT__u_dcache__DOT__pipe__DOT__s3_refill_data[2U] 
                         << 0x10U) | (vlSelf->top__DOT__u_dcache__DOT__pipe__DOT__s3_refill_data[2U] 
                                      >> 0x10U))));
    vlSelf->top__DOT__u_dcache__DOT__pipe__DOT__refillLine_bytes_9 
        = (0xffU & ((1U & (IData)((vlSelf->top__DOT__u_dcache__DOT__pipe__DOT__s3_refill_storeMask 
                                   >> 9U))) ? ((vlSelf->top__DOT__u_dcache__DOT__pipe__DOT__s3_refill_storeData[2U] 
                                                << 0x18U) 
                                               | (vlSelf->top__DOT__u_dcache__DOT__pipe__DOT__s3_refill_storeData[2U] 
                                                  >> 8U))
                     : ((vlSelf->top__DOT__u_dcache__DOT__pipe__DOT__s3_refill_data[2U] 
                         << 0x18U) | (vlSelf->top__DOT__u_dcache__DOT__pipe__DOT__s3_refill_data[2U] 
                                      >> 8U))));
    vlSelf->top__DOT__u_dcache__DOT__pipe__DOT__refillLine_bytes_8 
        = (0xffU & ((1U & (IData)((vlSelf->top__DOT__u_dcache__DOT__pipe__DOT__s3_refill_storeMask 
                                   >> 8U))) ? vlSelf->top__DOT__u_dcache__DOT__pipe__DOT__s3_refill_storeData[2U]
                     : vlSelf->top__DOT__u_dcache__DOT__pipe__DOT__s3_refill_data[2U]));
    vlSelf->top__DOT__u_dcache__DOT__pipe__DOT__amoalu__DOT__logic_and 
        = ((0xaU == (IData)(vlSelf->top__DOT__u_dcache__DOT__pipe__DOT__s3_hold_cmd)) 
           | (0xbU == (IData)(vlSelf->top__DOT__u_dcache__DOT__pipe__DOT__s3_hold_cmd)));
    vlSelf->top__DOT__u_dcache__DOT__pipe__DOT__plru__DOT___GEN_269 
        = ((0xdU == (0xffU & (IData)((vlSelf->top__DOT__u_dcache__DOT__loads_0__DOT__s2_req_vaddr 
                                      >> 6U)))) ? (IData)(vlSelf->top__DOT__u_dcache__DOT__pipe__DOT__plru__DOT__state_13)
            : ((0xcU == (0xffU & (IData)((vlSelf->top__DOT__u_dcache__DOT__loads_0__DOT__s2_req_vaddr 
                                          >> 6U))))
                ? (IData)(vlSelf->top__DOT__u_dcache__DOT__pipe__DOT__plru__DOT__state_12)
                : ((0xbU == (0xffU & (IData)((vlSelf->top__DOT__u_dcache__DOT__loads_0__DOT__s2_req_vaddr 
                                              >> 6U))))
                    ? (IData)(vlSelf->top__DOT__u_dcache__DOT__pipe__DOT__plru__DOT__state_11)
                    : ((0xaU == (0xffU & (IData)((vlSelf->top__DOT__u_dcache__DOT__loads_0__DOT__s2_req_vaddr 
                                                  >> 6U))))
                        ? (IData)(vlSelf->top__DOT__u_dcache__DOT__pipe__DOT__plru__DOT__state_10)
                        : ((9U == (0xffU & (IData)(
                                                   (vlSelf->top__DOT__u_dcache__DOT__loads_0__DOT__s2_req_vaddr 
                                                    >> 6U))))
                            ? (IData)(vlSelf->top__DOT__u_dcache__DOT__pipe__DOT__plru__DOT__state_9)
                            : ((8U == (0xffU & (IData)(
                                                       (vlSelf->top__DOT__u_dcache__DOT__loads_0__DOT__s2_req_vaddr 
                                                        >> 6U))))
                                ? (IData)(vlSelf->top__DOT__u_dcache__DOT__pipe__DOT__plru__DOT__state_8)
                                : ((7U == (0xffU & (IData)(
                                                           (vlSelf->top__DOT__u_dcache__DOT__loads_0__DOT__s2_req_vaddr 
                                                            >> 6U))))
                                    ? (IData)(vlSelf->top__DOT__u_dcache__DOT__pipe__DOT__plru__DOT__state_7)
                                    : ((6U == (0xffU 
                                               & (IData)(
                                                         (vlSelf->top__DOT__u_dcache__DOT__loads_0__DOT__s2_req_vaddr 
                                                          >> 6U))))
                                        ? (IData)(vlSelf->top__DOT__u_dcache__DOT__pipe__DOT__plru__DOT__state_6)
                                        : ((5U == (0xffU 
                                                   & (IData)(
                                                             (vlSelf->top__DOT__u_dcache__DOT__loads_0__DOT__s2_req_vaddr 
                                                              >> 6U))))
                                            ? (IData)(vlSelf->top__DOT__u_dcache__DOT__pipe__DOT__plru__DOT__state_5)
                                            : ((4U 
                                                == 
                                                (0xffU 
                                                 & (IData)(
                                                           (vlSelf->top__DOT__u_dcache__DOT__loads_0__DOT__s2_req_vaddr 
                                                            >> 6U))))
                                                ? (IData)(vlSelf->top__DOT__u_dcache__DOT__pipe__DOT__plru__DOT__state_4)
                                                : (
                                                   (3U 
                                                    == 
                                                    (0xffU 
                                                     & (IData)(
                                                               (vlSelf->top__DOT__u_dcache__DOT__loads_0__DOT__s2_req_vaddr 
                                                                >> 6U))))
                                                    ? (IData)(vlSelf->top__DOT__u_dcache__DOT__pipe__DOT__plru__DOT__state_3)
                                                    : 
                                                   ((2U 
                                                     == 
                                                     (0xffU 
                                                      & (IData)(
                                                                (vlSelf->top__DOT__u_dcache__DOT__loads_0__DOT__s2_req_vaddr 
                                                                 >> 6U))))
                                                     ? (IData)(vlSelf->top__DOT__u_dcache__DOT__pipe__DOT__plru__DOT__state_2)
                                                     : 
                                                    ((1U 
                                                      == 
                                                      (0xffU 
                                                       & (IData)(
                                                                 (vlSelf->top__DOT__u_dcache__DOT__loads_0__DOT__s2_req_vaddr 
                                                                  >> 6U))))
                                                      ? (IData)(vlSelf->top__DOT__u_dcache__DOT__pipe__DOT__plru__DOT__state_1)
                                                      : (IData)(vlSelf->top__DOT__u_dcache__DOT__pipe__DOT__plru__DOT__state_0))))))))))))));
    vlSelf->top__DOT__u_dcache__DOT__pipe__DOT___s3_cas_T_4 
        = ((0x1aU == (IData)(vlSelf->top__DOT__u_dcache__DOT__pipe__DOT__s3_hold_cmd)) 
           | ((0x1bU == (IData)(vlSelf->top__DOT__u_dcache__DOT__pipe__DOT__s3_hold_cmd)) 
              | (0x18U == (IData)(vlSelf->top__DOT__u_dcache__DOT__pipe__DOT__s3_hold_cmd))));
    vlSelf->top__DOT__u_dcache__DOT__pipe__DOT__s3_atomic 
        = ((IData)(vlSelf->top__DOT__u_dcache__DOT__pipe__DOT__s3_valid) 
           & (1U == (IData)(vlSelf->top__DOT__u_dcache__DOT__pipe__DOT__s3_hold_src)));
    vlSelf->top__DOT__u_dcache__DOT__pipe__DOT__s3_probe 
        = ((IData)(vlSelf->top__DOT__u_dcache__DOT__pipe__DOT__s3_valid) 
           & (2U == (IData)(vlSelf->top__DOT__u_dcache__DOT__pipe__DOT__s3_hold_src)));
    if ((0xfU == (IData)(vlSelf->top__DOT__u_dcache__DOT__pipe__DOT__s3_hold_missId))) {
        vlSelf->top__DOT__u_dcache__DOT__miss__DOT___GEN_4096 
            = vlSelf->top__DOT__u_dcache__DOT__miss__DOT__entries_15_addr;
        vlSelf->top__DOT__u_dcache__DOT__miss__DOT___GEN_4112 
            = vlSelf->top__DOT__u_dcache__DOT__miss__DOT__entries_15_alias;
    } else if ((0xeU == (IData)(vlSelf->top__DOT__u_dcache__DOT__pipe__DOT__s3_hold_missId))) {
        vlSelf->top__DOT__u_dcache__DOT__miss__DOT___GEN_4096 
            = vlSelf->top__DOT__u_dcache__DOT__miss__DOT__entries_14_addr;
        vlSelf->top__DOT__u_dcache__DOT__miss__DOT___GEN_4112 
            = vlSelf->top__DOT__u_dcache__DOT__miss__DOT__entries_14_alias;
    } else if ((0xdU == (IData)(vlSelf->top__DOT__u_dcache__DOT__pipe__DOT__s3_hold_missId))) {
        vlSelf->top__DOT__u_dcache__DOT__miss__DOT___GEN_4096 
            = vlSelf->top__DOT__u_dcache__DOT__miss__DOT__entries_13_addr;
        vlSelf->top__DOT__u_dcache__DOT__miss__DOT___GEN_4112 
            = vlSelf->top__DOT__u_dcache__DOT__miss__DOT__entries_13_alias;
    } else if ((0xcU == (IData)(vlSelf->top__DOT__u_dcache__DOT__pipe__DOT__s3_hold_missId))) {
        vlSelf->top__DOT__u_dcache__DOT__miss__DOT___GEN_4096 
            = vlSelf->top__DOT__u_dcache__DOT__miss__DOT__entries_12_addr;
        vlSelf->top__DOT__u_dcache__DOT__miss__DOT___GEN_4112 
            = vlSelf->top__DOT__u_dcache__DOT__miss__DOT__entries_12_alias;
    } else if ((0xbU == (IData)(vlSelf->top__DOT__u_dcache__DOT__pipe__DOT__s3_hold_missId))) {
        vlSelf->top__DOT__u_dcache__DOT__miss__DOT___GEN_4096 
            = vlSelf->top__DOT__u_dcache__DOT__miss__DOT__entries_11_addr;
        vlSelf->top__DOT__u_dcache__DOT__miss__DOT___GEN_4112 
            = vlSelf->top__DOT__u_dcache__DOT__miss__DOT__entries_11_alias;
    } else if ((0xaU == (IData)(vlSelf->top__DOT__u_dcache__DOT__pipe__DOT__s3_hold_missId))) {
        vlSelf->top__DOT__u_dcache__DOT__miss__DOT___GEN_4096 
            = vlSelf->top__DOT__u_dcache__DOT__miss__DOT__entries_10_addr;
        vlSelf->top__DOT__u_dcache__DOT__miss__DOT___GEN_4112 
            = vlSelf->top__DOT__u_dcache__DOT__miss__DOT__entries_10_alias;
    } else if ((9U == (IData)(vlSelf->top__DOT__u_dcache__DOT__pipe__DOT__s3_hold_missId))) {
        vlSelf->top__DOT__u_dcache__DOT__miss__DOT___GEN_4096 
            = vlSelf->top__DOT__u_dcache__DOT__miss__DOT__entries_9_addr;
        vlSelf->top__DOT__u_dcache__DOT__miss__DOT___GEN_4112 
            = vlSelf->top__DOT__u_dcache__DOT__miss__DOT__entries_9_alias;
    } else if ((8U == (IData)(vlSelf->top__DOT__u_dcache__DOT__pipe__DOT__s3_hold_missId))) {
        vlSelf->top__DOT__u_dcache__DOT__miss__DOT___GEN_4096 
            = vlSelf->top__DOT__u_dcache__DOT__miss__DOT__entries_8_addr;
        vlSelf->top__DOT__u_dcache__DOT__miss__DOT___GEN_4112 
            = vlSelf->top__DOT__u_dcache__DOT__miss__DOT__entries_8_alias;
    } else if ((7U == (IData)(vlSelf->top__DOT__u_dcache__DOT__pipe__DOT__s3_hold_missId))) {
        vlSelf->top__DOT__u_dcache__DOT__miss__DOT___GEN_4096 
            = vlSelf->top__DOT__u_dcache__DOT__miss__DOT__entries_7_addr;
        vlSelf->top__DOT__u_dcache__DOT__miss__DOT___GEN_4112 
            = vlSelf->top__DOT__u_dcache__DOT__miss__DOT__entries_7_alias;
    } else if ((6U == (IData)(vlSelf->top__DOT__u_dcache__DOT__pipe__DOT__s3_hold_missId))) {
        vlSelf->top__DOT__u_dcache__DOT__miss__DOT___GEN_4096 
            = vlSelf->top__DOT__u_dcache__DOT__miss__DOT__entries_6_addr;
        vlSelf->top__DOT__u_dcache__DOT__miss__DOT___GEN_4112 
            = vlSelf->top__DOT__u_dcache__DOT__miss__DOT__entries_6_alias;
    } else if ((5U == (IData)(vlSelf->top__DOT__u_dcache__DOT__pipe__DOT__s3_hold_missId))) {
        vlSelf->top__DOT__u_dcache__DOT__miss__DOT___GEN_4096 
            = vlSelf->top__DOT__u_dcache__DOT__miss__DOT__entries_5_addr;
        vlSelf->top__DOT__u_dcache__DOT__miss__DOT___GEN_4112 
            = vlSelf->top__DOT__u_dcache__DOT__miss__DOT__entries_5_alias;
    } else if ((4U == (IData)(vlSelf->top__DOT__u_dcache__DOT__pipe__DOT__s3_hold_missId))) {
        vlSelf->top__DOT__u_dcache__DOT__miss__DOT___GEN_4096 
            = vlSelf->top__DOT__u_dcache__DOT__miss__DOT__entries_4_addr;
        vlSelf->top__DOT__u_dcache__DOT__miss__DOT___GEN_4112 
            = vlSelf->top__DOT__u_dcache__DOT__miss__DOT__entries_4_alias;
    } else if ((3U == (IData)(vlSelf->top__DOT__u_dcache__DOT__pipe__DOT__s3_hold_missId))) {
        vlSelf->top__DOT__u_dcache__DOT__miss__DOT___GEN_4096 
            = vlSelf->top__DOT__u_dcache__DOT__miss__DOT__entries_3_addr;
        vlSelf->top__DOT__u_dcache__DOT__miss__DOT___GEN_4112 
            = vlSelf->top__DOT__u_dcache__DOT__miss__DOT__entries_3_alias;
    } else if ((2U == (IData)(vlSelf->top__DOT__u_dcache__DOT__pipe__DOT__s3_hold_missId))) {
        vlSelf->top__DOT__u_dcache__DOT__miss__DOT___GEN_4096 
            = vlSelf->top__DOT__u_dcache__DOT__miss__DOT__entries_2_addr;
        vlSelf->top__DOT__u_dcache__DOT__miss__DOT___GEN_4112 
            = vlSelf->top__DOT__u_dcache__DOT__miss__DOT__entries_2_alias;
    } else if ((1U == (IData)(vlSelf->top__DOT__u_dcache__DOT__pipe__DOT__s3_hold_missId))) {
        vlSelf->top__DOT__u_dcache__DOT__miss__DOT___GEN_4096 
            = vlSelf->top__DOT__u_dcache__DOT__miss__DOT__entries_1_addr;
        vlSelf->top__DOT__u_dcache__DOT__miss__DOT___GEN_4112 
            = vlSelf->top__DOT__u_dcache__DOT__miss__DOT__entries_1_alias;
    } else {
        vlSelf->top__DOT__u_dcache__DOT__miss__DOT___GEN_4096 
            = vlSelf->top__DOT__u_dcache__DOT__miss__DOT__entries_0_addr;
        vlSelf->top__DOT__u_dcache__DOT__miss__DOT___GEN_4112 
            = vlSelf->top__DOT__u_dcache__DOT__miss__DOT__entries_0_alias;
    }
    vlSelf->top__DOT__u_dcache__DOT__miss_io_probeDrop_0_valid 
        = ((0U != (IData)(vlSelf->top__DOT__u_dcache__DOT__probe__DOT__entries_0_state)) 
           & (0U == (IData)(vlSelf->top__DOT__u_dcache__DOT__probe__DOT__entries_0_opcode)));
    vlSelf->top__DOT__u_dcache__DOT__miss_io_probeDrop_1_valid 
        = ((0U != (IData)(vlSelf->top__DOT__u_dcache__DOT__probe__DOT__entries_1_state)) 
           & (0U == (IData)(vlSelf->top__DOT__u_dcache__DOT__probe__DOT__entries_1_opcode)));
    vlSelf->top__DOT__u_dcache__DOT__miss_io_probeDrop_2_valid 
        = ((0U != (IData)(vlSelf->top__DOT__u_dcache__DOT__probe__DOT__entries_2_state)) 
           & (0U == (IData)(vlSelf->top__DOT__u_dcache__DOT__probe__DOT__entries_2_opcode)));
    vlSelf->top__DOT__u_dcache__DOT__miss_io_probeDrop_3_valid 
        = ((0U != (IData)(vlSelf->top__DOT__u_dcache__DOT__probe__DOT__entries_3_state)) 
           & (0U == (IData)(vlSelf->top__DOT__u_dcache__DOT__probe__DOT__entries_3_opcode)));
    vlSelf->top__DOT__u_dcache__DOT__miss_io_probeDrop_4_valid 
        = ((0U != (IData)(vlSelf->top__DOT__u_dcache__DOT__probe__DOT__entries_4_state)) 
           & (0U == (IData)(vlSelf->top__DOT__u_dcache__DOT__probe__DOT__entries_4_opcode)));
    vlSelf->top__DOT__u_dcache__DOT__miss_io_probeDrop_5_valid 
        = ((0U != (IData)(vlSelf->top__DOT__u_dcache__DOT__probe__DOT__entries_5_state)) 
           & (0U == (IData)(vlSelf->top__DOT__u_dcache__DOT__probe__DOT__entries_5_opcode)));
    vlSelf->top__DOT__u_dcache__DOT__miss_io_probeDrop_6_valid 
        = ((0U != (IData)(vlSelf->top__DOT__u_dcache__DOT__probe__DOT__entries_6_state)) 
           & (0U == (IData)(vlSelf->top__DOT__u_dcache__DOT__probe__DOT__entries_6_opcode)));
    vlSelf->top__DOT__u_dcache__DOT__miss_io_probeDrop_7_valid 
        = ((0U != (IData)(vlSelf->top__DOT__u_dcache__DOT__probe__DOT__entries_7_state)) 
           & (0U == (IData)(vlSelf->top__DOT__u_dcache__DOT__probe__DOT__entries_7_opcode)));
    vlSelf->top__DOT__u_dcache__DOT__miss_io_probeDrop_8_valid 
        = ((0U != (IData)(vlSelf->top__DOT__u_dcache__DOT__probe__DOT__entries_8_state)) 
           & (0U == (IData)(vlSelf->top__DOT__u_dcache__DOT__probe__DOT__entries_8_opcode)));
    vlSelf->top__DOT__u_dcache__DOT__miss_io_probeDrop_9_valid 
        = ((0U != (IData)(vlSelf->top__DOT__u_dcache__DOT__probe__DOT__entries_9_state)) 
           & (0U == (IData)(vlSelf->top__DOT__u_dcache__DOT__probe__DOT__entries_9_opcode)));
    vlSelf->top__DOT__u_dcache__DOT__miss_io_probeDrop_10_valid 
        = ((0U != (IData)(vlSelf->top__DOT__u_dcache__DOT__probe__DOT__entries_10_state)) 
           & (0U == (IData)(vlSelf->top__DOT__u_dcache__DOT__probe__DOT__entries_10_opcode)));
    vlSelf->top__DOT__u_dcache__DOT__miss_io_probeDrop_11_valid 
        = ((0U != (IData)(vlSelf->top__DOT__u_dcache__DOT__probe__DOT__entries_11_state)) 
           & (0U == (IData)(vlSelf->top__DOT__u_dcache__DOT__probe__DOT__entries_11_opcode)));
    vlSelf->top__DOT__u_dcache__DOT__miss_io_probeDrop_12_valid 
        = ((0U != (IData)(vlSelf->top__DOT__u_dcache__DOT__probe__DOT__entries_12_state)) 
           & (0U == (IData)(vlSelf->top__DOT__u_dcache__DOT__probe__DOT__entries_12_opcode)));
    vlSelf->top__DOT__u_dcache__DOT__miss_io_probeDrop_13_valid 
        = ((0U != (IData)(vlSelf->top__DOT__u_dcache__DOT__probe__DOT__entries_13_state)) 
           & (0U == (IData)(vlSelf->top__DOT__u_dcache__DOT__probe__DOT__entries_13_opcode)));
    vlSelf->top__DOT__u_dcache__DOT__miss_io_probeDrop_14_valid 
        = ((0U != (IData)(vlSelf->top__DOT__u_dcache__DOT__probe__DOT__entries_14_state)) 
           & (0U == (IData)(vlSelf->top__DOT__u_dcache__DOT__probe__DOT__entries_14_opcode)));
    vlSelf->top__DOT__u_dcache__DOT__miss_io_probeDrop_15_valid 
        = ((0U != (IData)(vlSelf->top__DOT__u_dcache__DOT__probe__DOT__entries_15_state)) 
           & (0U == (IData)(vlSelf->top__DOT__u_dcache__DOT__probe__DOT__entries_15_opcode)));
    vlSelf->top__DOT__u_dcache__DOT__wb__DOT___io_block_0_T_81 
        = (((IData)(vlSelf->top__DOT__u_dcache__DOT__wb__DOT__entries_0_busy) 
            & ((0xffffffffffc0ULL & vlSelf->top__DOT__u_dcache__DOT__wb__DOT__entries_0_addr) 
               == (0xffffffffffc0ULL & vlSelf->top__DOT__u_dcache__DOT__loads_0__DOT__s2_paddr))) 
           | (((IData)(vlSelf->top__DOT__u_dcache__DOT__wb__DOT__entries_1_busy) 
               & ((0xffffffffffc0ULL & vlSelf->top__DOT__u_dcache__DOT__wb__DOT__entries_1_addr) 
                  == (0xffffffffffc0ULL & vlSelf->top__DOT__u_dcache__DOT__loads_0__DOT__s2_paddr))) 
              | (((IData)(vlSelf->top__DOT__u_dcache__DOT__wb__DOT__entries_2_busy) 
                  & ((0xffffffffffc0ULL & vlSelf->top__DOT__u_dcache__DOT__wb__DOT__entries_2_addr) 
                     == (0xffffffffffc0ULL & vlSelf->top__DOT__u_dcache__DOT__loads_0__DOT__s2_paddr))) 
                 | (((IData)(vlSelf->top__DOT__u_dcache__DOT__wb__DOT__entries_3_busy) 
                     & ((0xffffffffffc0ULL & vlSelf->top__DOT__u_dcache__DOT__wb__DOT__entries_3_addr) 
                        == (0xffffffffffc0ULL & vlSelf->top__DOT__u_dcache__DOT__loads_0__DOT__s2_paddr))) 
                    | (((IData)(vlSelf->top__DOT__u_dcache__DOT__wb__DOT__entries_4_busy) 
                        & ((0xffffffffffc0ULL & vlSelf->top__DOT__u_dcache__DOT__wb__DOT__entries_4_addr) 
                           == (0xffffffffffc0ULL & vlSelf->top__DOT__u_dcache__DOT__loads_0__DOT__s2_paddr))) 
                       | (((IData)(vlSelf->top__DOT__u_dcache__DOT__wb__DOT__entries_5_busy) 
                           & ((0xffffffffffc0ULL & vlSelf->top__DOT__u_dcache__DOT__wb__DOT__entries_5_addr) 
                              == (0xffffffffffc0ULL 
                                  & vlSelf->top__DOT__u_dcache__DOT__loads_0__DOT__s2_paddr))) 
                          | (((IData)(vlSelf->top__DOT__u_dcache__DOT__wb__DOT__entries_6_busy) 
                              & ((0xffffffffffc0ULL 
                                  & vlSelf->top__DOT__u_dcache__DOT__wb__DOT__entries_6_addr) 
                                 == (0xffffffffffc0ULL 
                                     & vlSelf->top__DOT__u_dcache__DOT__loads_0__DOT__s2_paddr))) 
                             | (((IData)(vlSelf->top__DOT__u_dcache__DOT__wb__DOT__entries_7_busy) 
                                 & ((0xffffffffffc0ULL 
                                     & vlSelf->top__DOT__u_dcache__DOT__wb__DOT__entries_7_addr) 
                                    == (0xffffffffffc0ULL 
                                        & vlSelf->top__DOT__u_dcache__DOT__loads_0__DOT__s2_paddr))) 
                                | (((IData)(vlSelf->top__DOT__u_dcache__DOT__wb__DOT__entries_8_busy) 
                                    & ((0xffffffffffc0ULL 
                                        & vlSelf->top__DOT__u_dcache__DOT__wb__DOT__entries_8_addr) 
                                       == (0xffffffffffc0ULL 
                                           & vlSelf->top__DOT__u_dcache__DOT__loads_0__DOT__s2_paddr))) 
                                   | (((IData)(vlSelf->top__DOT__u_dcache__DOT__wb__DOT__entries_9_busy) 
                                       & ((0xffffffffffc0ULL 
                                           & vlSelf->top__DOT__u_dcache__DOT__wb__DOT__entries_9_addr) 
                                          == (0xffffffffffc0ULL 
                                              & vlSelf->top__DOT__u_dcache__DOT__loads_0__DOT__s2_paddr))) 
                                      | ((IData)(vlSelf->top__DOT__u_dcache__DOT__wb__DOT__entries_10_busy) 
                                         & ((0xffffffffffc0ULL 
                                             & vlSelf->top__DOT__u_dcache__DOT__wb__DOT__entries_10_addr) 
                                            == (0xffffffffffc0ULL 
                                                & vlSelf->top__DOT__u_dcache__DOT__loads_0__DOT__s2_paddr)))))))))))));
    vlSelf->top__DOT__u_dcache__DOT__wb__DOT___io_block_2_T_81 
        = (((IData)(vlSelf->top__DOT__u_dcache__DOT__wb__DOT__entries_0_busy) 
            & ((0xffffffffffc0ULL & vlSelf->top__DOT__u_dcache__DOT__wb__DOT__entries_0_addr) 
               == (0xffffffffffc0ULL & vlSelf->top__DOT__u_dcache__DOT__pipe__DOT__s2_hold_addr))) 
           | (((IData)(vlSelf->top__DOT__u_dcache__DOT__wb__DOT__entries_1_busy) 
               & ((0xffffffffffc0ULL & vlSelf->top__DOT__u_dcache__DOT__wb__DOT__entries_1_addr) 
                  == (0xffffffffffc0ULL & vlSelf->top__DOT__u_dcache__DOT__pipe__DOT__s2_hold_addr))) 
              | (((IData)(vlSelf->top__DOT__u_dcache__DOT__wb__DOT__entries_2_busy) 
                  & ((0xffffffffffc0ULL & vlSelf->top__DOT__u_dcache__DOT__wb__DOT__entries_2_addr) 
                     == (0xffffffffffc0ULL & vlSelf->top__DOT__u_dcache__DOT__pipe__DOT__s2_hold_addr))) 
                 | (((IData)(vlSelf->top__DOT__u_dcache__DOT__wb__DOT__entries_3_busy) 
                     & ((0xffffffffffc0ULL & vlSelf->top__DOT__u_dcache__DOT__wb__DOT__entries_3_addr) 
                        == (0xffffffffffc0ULL & vlSelf->top__DOT__u_dcache__DOT__pipe__DOT__s2_hold_addr))) 
                    | (((IData)(vlSelf->top__DOT__u_dcache__DOT__wb__DOT__entries_4_busy) 
                        & ((0xffffffffffc0ULL & vlSelf->top__DOT__u_dcache__DOT__wb__DOT__entries_4_addr) 
                           == (0xffffffffffc0ULL & vlSelf->top__DOT__u_dcache__DOT__pipe__DOT__s2_hold_addr))) 
                       | (((IData)(vlSelf->top__DOT__u_dcache__DOT__wb__DOT__entries_5_busy) 
                           & ((0xffffffffffc0ULL & vlSelf->top__DOT__u_dcache__DOT__wb__DOT__entries_5_addr) 
                              == (0xffffffffffc0ULL 
                                  & vlSelf->top__DOT__u_dcache__DOT__pipe__DOT__s2_hold_addr))) 
                          | (((IData)(vlSelf->top__DOT__u_dcache__DOT__wb__DOT__entries_6_busy) 
                              & ((0xffffffffffc0ULL 
                                  & vlSelf->top__DOT__u_dcache__DOT__wb__DOT__entries_6_addr) 
                                 == (0xffffffffffc0ULL 
                                     & vlSelf->top__DOT__u_dcache__DOT__pipe__DOT__s2_hold_addr))) 
                             | (((IData)(vlSelf->top__DOT__u_dcache__DOT__wb__DOT__entries_7_busy) 
                                 & ((0xffffffffffc0ULL 
                                     & vlSelf->top__DOT__u_dcache__DOT__wb__DOT__entries_7_addr) 
                                    == (0xffffffffffc0ULL 
                                        & vlSelf->top__DOT__u_dcache__DOT__pipe__DOT__s2_hold_addr))) 
                                | (((IData)(vlSelf->top__DOT__u_dcache__DOT__wb__DOT__entries_8_busy) 
                                    & ((0xffffffffffc0ULL 
                                        & vlSelf->top__DOT__u_dcache__DOT__wb__DOT__entries_8_addr) 
                                       == (0xffffffffffc0ULL 
                                           & vlSelf->top__DOT__u_dcache__DOT__pipe__DOT__s2_hold_addr))) 
                                   | (((IData)(vlSelf->top__DOT__u_dcache__DOT__wb__DOT__entries_9_busy) 
                                       & ((0xffffffffffc0ULL 
                                           & vlSelf->top__DOT__u_dcache__DOT__wb__DOT__entries_9_addr) 
                                          == (0xffffffffffc0ULL 
                                              & vlSelf->top__DOT__u_dcache__DOT__pipe__DOT__s2_hold_addr))) 
                                      | ((IData)(vlSelf->top__DOT__u_dcache__DOT__wb__DOT__entries_10_busy) 
                                         & ((0xffffffffffc0ULL 
                                             & vlSelf->top__DOT__u_dcache__DOT__wb__DOT__entries_10_addr) 
                                            == (0xffffffffffc0ULL 
                                                & vlSelf->top__DOT__u_dcache__DOT__pipe__DOT__s2_hold_addr)))))))))))));
    vlSelf->top__DOT__u_dcache__DOT__pipe_io_pendingSnoop_valid 
        = ((IData)(vlSelf->top__DOT__u_dcache__DOT__pipe__DOT__s3_valid) 
           & (3U == (IData)(vlSelf->top__DOT__u_dcache__DOT__pipe__DOT__s3_hold_src)));
    vlSelf->top__DOT__u_dcache__DOT__miss__DOT____VdfgTmp_h4d77fa70__0 
        = ((IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT__entries_12_busy) 
           & ((~ (IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT__entries_12_refillDone)) 
              & (IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT__entries_12_isUpgrade)));
    vlSelf->top__DOT__u_dcache__DOT__miss__DOT____VdfgTmp_h61b0276b__0 
        = ((IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT__entries_13_busy) 
           & ((~ (IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT__entries_13_refillDone)) 
              & (IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT__entries_13_isUpgrade)));
    vlSelf->top__DOT__u_dcache__DOT__miss__DOT____VdfgTmp_h6783de16__0 
        = ((IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT__entries_14_busy) 
           & ((~ (IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT__entries_14_refillDone)) 
              & (IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT__entries_14_isUpgrade)));
    vlSelf->top__DOT__u_dcache__DOT__miss__DOT____VdfgTmp_h7d4aa529__0 
        = ((IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT__entries_15_busy) 
           & ((~ (IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT__entries_15_refillDone)) 
              & (IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT__entries_15_isUpgrade)));
    vlSelf->top__DOT__u_dcache__DOT__miss__DOT____VdfgTmp_hca8b2adc__0 
        = ((IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT__entries_0_busy) 
           & ((~ (IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT__entries_0_refillDone)) 
              & (IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT__entries_0_isUpgrade)));
    vlSelf->top__DOT__u_dcache__DOT__miss__DOT____VdfgTmp_hf014a9c1__0 
        = ((IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT__entries_1_busy) 
           & ((~ (IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT__entries_1_refillDone)) 
              & (IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT__entries_1_isUpgrade)));
    vlSelf->top__DOT__u_dcache__DOT__miss__DOT____VdfgTmp_h772cccf4__0 
        = ((IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT__entries_2_busy) 
           & ((~ (IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT__entries_2_refillDone)) 
              & (IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT__entries_2_isUpgrade)));
    vlSelf->top__DOT__u_dcache__DOT__miss__DOT____VdfgTmp_h6a2b22db__0 
        = ((IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT__entries_3_busy) 
           & ((~ (IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT__entries_3_refillDone)) 
              & (IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT__entries_3_isUpgrade)));
    vlSelf->top__DOT__u_dcache__DOT__miss__DOT____VdfgTmp_h4c369b54__0 
        = ((IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT__entries_4_busy) 
           & ((~ (IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT__entries_4_refillDone)) 
              & (IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT__entries_4_isUpgrade)));
    vlSelf->top__DOT__u_dcache__DOT__miss__DOT____VdfgTmp_h43a696fc__0 
        = ((IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT__entries_5_busy) 
           & ((~ (IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT__entries_5_refillDone)) 
              & (IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT__entries_5_isUpgrade)));
    vlSelf->top__DOT__u_dcache__DOT__miss__DOT____VdfgTmp_hcbcd308f__0 
        = ((IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT__entries_6_busy) 
           & ((~ (IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT__entries_6_refillDone)) 
              & (IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT__entries_6_isUpgrade)));
    vlSelf->top__DOT__u_dcache__DOT__miss__DOT____VdfgTmp_h3d7e8f47__0 
        = ((IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT__entries_7_busy) 
           & ((~ (IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT__entries_7_refillDone)) 
              & (IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT__entries_7_isUpgrade)));
    vlSelf->top__DOT__u_dcache__DOT__miss__DOT____VdfgTmp_hacb11800__0 
        = ((IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT__entries_8_busy) 
           & ((~ (IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT__entries_8_refillDone)) 
              & (IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT__entries_8_isUpgrade)));
    vlSelf->top__DOT__u_dcache__DOT__miss__DOT____VdfgTmp_h1e5176c2__0 
        = ((IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT__entries_9_busy) 
           & ((~ (IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT__entries_9_refillDone)) 
              & (IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT__entries_9_isUpgrade)));
    vlSelf->top__DOT__u_dcache__DOT__miss__DOT____VdfgTmp_h3b4f30a1__0 
        = ((IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT__entries_10_busy) 
           & ((~ (IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT__entries_10_refillDone)) 
              & (IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT__entries_10_isUpgrade)));
    vlSelf->top__DOT__u_dcache__DOT__miss__DOT____VdfgTmp_haa49fc28__0 
        = ((IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT__entries_11_busy) 
           & ((~ (IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT__entries_11_refillDone)) 
              & (IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT__entries_11_isUpgrade)));
    vlSelf->top__DOT__u_dcache__DOT__miss__DOT___hit_T_89 
        = (((IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT__entries_12_alias) 
            << 6U) | (0x3fU & (IData)((vlSelf->top__DOT__u_dcache__DOT__miss__DOT__entries_12_addr 
                                       >> 6U))));
    vlSelf->top__DOT__u_dcache__DOT__miss__DOT___hit_T_96 
        = (((IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT__entries_13_alias) 
            << 6U) | (0x3fU & (IData)((vlSelf->top__DOT__u_dcache__DOT__miss__DOT__entries_13_addr 
                                       >> 6U))));
    vlSelf->top__DOT__u_dcache__DOT__miss__DOT___hit_T_103 
        = (((IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT__entries_14_alias) 
            << 6U) | (0x3fU & (IData)((vlSelf->top__DOT__u_dcache__DOT__miss__DOT__entries_14_addr 
                                       >> 6U))));
    vlSelf->top__DOT__u_dcache__DOT__miss__DOT___hit_T_110 
        = (((IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT__entries_15_alias) 
            << 6U) | (0x3fU & (IData)((vlSelf->top__DOT__u_dcache__DOT__miss__DOT__entries_15_addr 
                                       >> 6U))));
    vlSelf->top__DOT__u_dcache__DOT__miss__DOT___hit_T_5 
        = (((IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT__entries_0_alias) 
            << 6U) | (0x3fU & (IData)((vlSelf->top__DOT__u_dcache__DOT__miss__DOT__entries_0_addr 
                                       >> 6U))));
    vlSelf->top__DOT__u_dcache__DOT__miss__DOT___hit_T_12 
        = (((IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT__entries_1_alias) 
            << 6U) | (0x3fU & (IData)((vlSelf->top__DOT__u_dcache__DOT__miss__DOT__entries_1_addr 
                                       >> 6U))));
    vlSelf->top__DOT__u_dcache__DOT__miss__DOT___hit_T_19 
        = (((IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT__entries_2_alias) 
            << 6U) | (0x3fU & (IData)((vlSelf->top__DOT__u_dcache__DOT__miss__DOT__entries_2_addr 
                                       >> 6U))));
    vlSelf->top__DOT__u_dcache__DOT__miss__DOT___hit_T_26 
        = (((IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT__entries_3_alias) 
            << 6U) | (0x3fU & (IData)((vlSelf->top__DOT__u_dcache__DOT__miss__DOT__entries_3_addr 
                                       >> 6U))));
    vlSelf->top__DOT__u_dcache__DOT__miss__DOT___hit_T_33 
        = (((IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT__entries_4_alias) 
            << 6U) | (0x3fU & (IData)((vlSelf->top__DOT__u_dcache__DOT__miss__DOT__entries_4_addr 
                                       >> 6U))));
    vlSelf->top__DOT__u_dcache__DOT__miss__DOT___hit_T_40 
        = (((IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT__entries_5_alias) 
            << 6U) | (0x3fU & (IData)((vlSelf->top__DOT__u_dcache__DOT__miss__DOT__entries_5_addr 
                                       >> 6U))));
    vlSelf->top__DOT__u_dcache__DOT__miss__DOT___hit_T_47 
        = (((IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT__entries_6_alias) 
            << 6U) | (0x3fU & (IData)((vlSelf->top__DOT__u_dcache__DOT__miss__DOT__entries_6_addr 
                                       >> 6U))));
    vlSelf->top__DOT__u_dcache__DOT__miss__DOT___hit_T_54 
        = (((IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT__entries_7_alias) 
            << 6U) | (0x3fU & (IData)((vlSelf->top__DOT__u_dcache__DOT__miss__DOT__entries_7_addr 
                                       >> 6U))));
    vlSelf->top__DOT__u_dcache__DOT__miss__DOT___hit_T_61 
        = (((IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT__entries_8_alias) 
            << 6U) | (0x3fU & (IData)((vlSelf->top__DOT__u_dcache__DOT__miss__DOT__entries_8_addr 
                                       >> 6U))));
    vlSelf->top__DOT__u_dcache__DOT__miss__DOT___hit_T_68 
        = (((IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT__entries_9_alias) 
            << 6U) | (0x3fU & (IData)((vlSelf->top__DOT__u_dcache__DOT__miss__DOT__entries_9_addr 
                                       >> 6U))));
    vlSelf->top__DOT__u_dcache__DOT__miss__DOT___hit_T_75 
        = (((IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT__entries_10_alias) 
            << 6U) | (0x3fU & (IData)((vlSelf->top__DOT__u_dcache__DOT__miss__DOT__entries_10_addr 
                                       >> 6U))));
    vlSelf->top__DOT__u_dcache__DOT__miss__DOT___hit_T_82 
        = (((IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT__entries_11_alias) 
            << 6U) | (0x3fU & (IData)((vlSelf->top__DOT__u_dcache__DOT__miss__DOT__entries_11_addr 
                                       >> 6U))));
    vlSelf->pipe0_load_resp_valid = ((~ (IData)(vlSelf->top__DOT__io_load_0_s2_kill)) 
                                     & (IData)(vlSelf->top__DOT__u_dcache__DOT__loads_0__DOT__s2_valid));
    vlSelf->top__DOT__u_dcache__DOT__loads_0_io_unique_occupy_valid 
        = ((IData)(vlSelf->top__DOT__u_dcache__DOT__loads_0__DOT__s2_upgrade) 
           & (IData)(vlSelf->top__DOT__u_dcache__DOT__loads_0__DOT__s2_valid));
    vlSelf->top__DOT__u_dcache__DOT__pipe__DOT__specWay 
        = ((((0U != (IData)(vlSelf->top__DOT__u_dcache__DOT__pipe__DOT__s1_hold_replaceWay)) 
             & (0U != (3U & ((IData)(vlSelf->top__DOT__u_dcache__DOT__pipe__DOT__s1_hold_replaceWay) 
                             >> 2U)))) << 1U) | (1U 
                                                 & ((((0U 
                                                       != (IData)(vlSelf->top__DOT__u_dcache__DOT__pipe__DOT__s1_hold_replaceWay))
                                                       ? 
                                                      ((IData)(vlSelf->top__DOT__u_dcache__DOT__pipe__DOT__s1_hold_replaceWay) 
                                                       >> 2U)
                                                       : 0U) 
                                                     | ((0U 
                                                         != (IData)(vlSelf->top__DOT__u_dcache__DOT__pipe__DOT__s1_hold_replaceWay))
                                                         ? (IData)(vlSelf->top__DOT__u_dcache__DOT__pipe__DOT__s1_hold_replaceWay)
                                                         : 1U)) 
                                                    >> 1U)));
    vlSelf->top__DOT__u_dcache__DOT__pipe__DOT__s2_write_hit 
        = ((IData)(vlSelf->top__DOT__u_dcache__DOT__pipe__DOT__s2_hit) 
           & ((2U == (IData)(vlSelf->top__DOT__u_dcache__DOT__pipe__DOT__s2_coh)) 
              | (3U == (IData)(vlSelf->top__DOT__u_dcache__DOT__pipe__DOT__s2_coh))));
    vlSelf->top__DOT__u_dcache__DOT__pipe__DOT__s2_atomic 
        = ((IData)(vlSelf->top__DOT__u_dcache__DOT__pipe__DOT__s2_valid) 
           & (1U == (IData)(vlSelf->top__DOT__u_dcache__DOT__pipe__DOT__s2_hold_src)));
    vlSelf->top__DOT__u_dcache__DOT__pipe__DOT__s2_store 
        = ((IData)(vlSelf->top__DOT__u_dcache__DOT__pipe__DOT__s2_valid) 
           & (0U == (IData)(vlSelf->top__DOT__u_dcache__DOT__pipe__DOT__s2_hold_src)));
    vlSelf->top__DOT__u_dcache__DOT__pipe__DOT__isRefill1 
        = ((IData)(vlSelf->top__DOT__u_dcache__DOT__pipe__DOT__s1_valid) 
           & (3U == (IData)(vlSelf->top__DOT__u_dcache__DOT__pipe__DOT__s1_hold_src)));
    vlSelf->top__DOT__u_dcache__DOT__tags_io_resp_2_0 
        = vlSelf->top__DOT__u_dcache__DOT__tags__DOT__arrays_2__DOT__banks_0__DOT__tagSram__DOT__mem_0
        [vlSelf->top__DOT__u_dcache__DOT__tags__DOT__arrays_2__DOT__banks_0__DOT__tagSram__DOT__mem_1_MPORT_addr_pipe_0];
    vlSelf->top__DOT__u_dcache__DOT__tags_io_resp_2_1 
        = vlSelf->top__DOT__u_dcache__DOT__tags__DOT__arrays_2__DOT__banks_0__DOT__tagSram__DOT__mem_1
        [vlSelf->top__DOT__u_dcache__DOT__tags__DOT__arrays_2__DOT__banks_0__DOT__tagSram__DOT__mem_1_MPORT_addr_pipe_0];
    vlSelf->top__DOT__u_dcache__DOT__tags_io_resp_2_2 
        = vlSelf->top__DOT__u_dcache__DOT__tags__DOT__arrays_2__DOT__banks_1__DOT__tagSram__DOT__mem_0
        [vlSelf->top__DOT__u_dcache__DOT__tags__DOT__arrays_2__DOT__banks_1__DOT__tagSram__DOT__mem_1_MPORT_addr_pipe_0];
    vlSelf->top__DOT__u_dcache__DOT__tags_io_resp_2_3 
        = vlSelf->top__DOT__u_dcache__DOT__tags__DOT__arrays_2__DOT__banks_1__DOT__tagSram__DOT__mem_1
        [vlSelf->top__DOT__u_dcache__DOT__tags__DOT__arrays_2__DOT__banks_1__DOT__tagSram__DOT__mem_1_MPORT_addr_pipe_0];
    if (vlSelf->top__DOT__u_dcache__DOT__pipe__DOT__s1_first) {
        vlSelf->top__DOT__u_dcache__DOT__pipe__DOT__metaNow_3_coh 
            = vlSelf->top__DOT__u_dcache__DOT__meta__DOT__r_2_3_coh;
        vlSelf->top__DOT__u_dcache__DOT__pipe__DOT__metaNow_2_coh 
            = vlSelf->top__DOT__u_dcache__DOT__meta__DOT__r_2_2_coh;
        vlSelf->top__DOT__u_dcache__DOT__pipe__DOT__metaNow_1_coh 
            = vlSelf->top__DOT__u_dcache__DOT__meta__DOT__r_2_1_coh;
        vlSelf->top__DOT__u_dcache__DOT__pipe__DOT__metaNow_0_coh 
            = vlSelf->top__DOT__u_dcache__DOT__meta__DOT__r_2_0_coh;
    } else {
        vlSelf->top__DOT__u_dcache__DOT__pipe__DOT__metaNow_3_coh 
            = vlSelf->top__DOT__u_dcache__DOT__pipe__DOT__s1_meta_3_coh;
        vlSelf->top__DOT__u_dcache__DOT__pipe__DOT__metaNow_2_coh 
            = vlSelf->top__DOT__u_dcache__DOT__pipe__DOT__s1_meta_2_coh;
        vlSelf->top__DOT__u_dcache__DOT__pipe__DOT__metaNow_1_coh 
            = vlSelf->top__DOT__u_dcache__DOT__pipe__DOT__s1_meta_1_coh;
        vlSelf->top__DOT__u_dcache__DOT__pipe__DOT__metaNow_0_coh 
            = vlSelf->top__DOT__u_dcache__DOT__pipe__DOT__s1_meta_0_coh;
    }
    vlSelf->top__DOT__u_dcache__DOT__miss__DOT___T_1937 
        = ((IData)(vlSelf->cmo_req_ready) & (IData)(vlSelf->cmo_valid));
    vlSelf->top__DOT__u_dcache__DOT__miss__DOT___GEN_3624 
        = ((IData)(vlSelf->cmo_resp_valid) ? ((IData)(vlSelf->cmo_resp_valid)
                                               ? 0U
                                               : (IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT__cmoState))
            : (IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT__cmoState));
    vlSelf->top__DOT__u_dcache__DOT__probe__DOT___GEN_241 
        = ((0xfU == (IData)(vlSelf->top__DOT__u_dcache__DOT__probe__DOT__allocId))
            ? (IData)(vlSelf->top__DOT__u_dcache__DOT__probe__DOT__entries_15_state)
            : ((0xeU == (IData)(vlSelf->top__DOT__u_dcache__DOT__probe__DOT__allocId))
                ? (IData)(vlSelf->top__DOT__u_dcache__DOT__probe__DOT__entries_14_state)
                : ((0xdU == (IData)(vlSelf->top__DOT__u_dcache__DOT__probe__DOT__allocId))
                    ? (IData)(vlSelf->top__DOT__u_dcache__DOT__probe__DOT__entries_13_state)
                    : ((0xcU == (IData)(vlSelf->top__DOT__u_dcache__DOT__probe__DOT__allocId))
                        ? (IData)(vlSelf->top__DOT__u_dcache__DOT__probe__DOT__entries_12_state)
                        : ((0xbU == (IData)(vlSelf->top__DOT__u_dcache__DOT__probe__DOT__allocId))
                            ? (IData)(vlSelf->top__DOT__u_dcache__DOT__probe__DOT__entries_11_state)
                            : ((0xaU == (IData)(vlSelf->top__DOT__u_dcache__DOT__probe__DOT__allocId))
                                ? (IData)(vlSelf->top__DOT__u_dcache__DOT__probe__DOT__entries_10_state)
                                : ((9U == (IData)(vlSelf->top__DOT__u_dcache__DOT__probe__DOT__allocId))
                                    ? (IData)(vlSelf->top__DOT__u_dcache__DOT__probe__DOT__entries_9_state)
                                    : ((8U == (IData)(vlSelf->top__DOT__u_dcache__DOT__probe__DOT__allocId))
                                        ? (IData)(vlSelf->top__DOT__u_dcache__DOT__probe__DOT__entries_8_state)
                                        : ((7U == (IData)(vlSelf->top__DOT__u_dcache__DOT__probe__DOT__allocId))
                                            ? (IData)(vlSelf->top__DOT__u_dcache__DOT__probe__DOT__entries_7_state)
                                            : ((6U 
                                                == (IData)(vlSelf->top__DOT__u_dcache__DOT__probe__DOT__allocId))
                                                ? (IData)(vlSelf->top__DOT__u_dcache__DOT__probe__DOT__entries_6_state)
                                                : (
                                                   (5U 
                                                    == (IData)(vlSelf->top__DOT__u_dcache__DOT__probe__DOT__allocId))
                                                    ? (IData)(vlSelf->top__DOT__u_dcache__DOT__probe__DOT__entries_5_state)
                                                    : 
                                                   ((4U 
                                                     == (IData)(vlSelf->top__DOT__u_dcache__DOT__probe__DOT__allocId))
                                                     ? (IData)(vlSelf->top__DOT__u_dcache__DOT__probe__DOT__entries_4_state)
                                                     : 
                                                    ((3U 
                                                      == (IData)(vlSelf->top__DOT__u_dcache__DOT__probe__DOT__allocId))
                                                      ? (IData)(vlSelf->top__DOT__u_dcache__DOT__probe__DOT__entries_3_state)
                                                      : 
                                                     ((2U 
                                                       == (IData)(vlSelf->top__DOT__u_dcache__DOT__probe__DOT__allocId))
                                                       ? (IData)(vlSelf->top__DOT__u_dcache__DOT__probe__DOT__entries_2_state)
                                                       : 
                                                      ((1U 
                                                        == (IData)(vlSelf->top__DOT__u_dcache__DOT__probe__DOT__allocId))
                                                        ? (IData)(vlSelf->top__DOT__u_dcache__DOT__probe__DOT__entries_1_state)
                                                        : (IData)(vlSelf->top__DOT__u_dcache__DOT__probe__DOT__entries_0_state))))))))))))))));
    vlSelf->top__DOT__u_dcache__DOT__wb__DOT___io_block_3_T_88 
        = ((IData)(top__DOT__u_dcache__DOT__wb__DOT___io_block_3_T_81) 
           | (((IData)(vlSelf->top__DOT__u_dcache__DOT__wb__DOT__entries_11_busy) 
               & ((0xffffffffffc0ULL & vlSelf->top__DOT__u_dcache__DOT__wb__DOT__entries_11_addr) 
                  == (0xffffffffffc0ULL & vlSelf->top__DOT__u_dcache__DOT__miss__DOT__cmoLine))) 
              | (((IData)(vlSelf->top__DOT__u_dcache__DOT__wb__DOT__entries_12_busy) 
                  & ((0xffffffffffc0ULL & vlSelf->top__DOT__u_dcache__DOT__wb__DOT__entries_12_addr) 
                     == (0xffffffffffc0ULL & vlSelf->top__DOT__u_dcache__DOT__miss__DOT__cmoLine))) 
                 | (((IData)(vlSelf->top__DOT__u_dcache__DOT__wb__DOT__entries_13_busy) 
                     & ((0xffffffffffc0ULL & vlSelf->top__DOT__u_dcache__DOT__wb__DOT__entries_13_addr) 
                        == (0xffffffffffc0ULL & vlSelf->top__DOT__u_dcache__DOT__miss__DOT__cmoLine))) 
                    | (((IData)(vlSelf->top__DOT__u_dcache__DOT__wb__DOT__entries_14_busy) 
                        & ((0xffffffffffc0ULL & vlSelf->top__DOT__u_dcache__DOT__wb__DOT__entries_14_addr) 
                           == (0xffffffffffc0ULL & vlSelf->top__DOT__u_dcache__DOT__miss__DOT__cmoLine))) 
                       | (((IData)(vlSelf->top__DOT__u_dcache__DOT__wb__DOT__entries_15_busy) 
                           & ((0xffffffffffc0ULL & vlSelf->top__DOT__u_dcache__DOT__wb__DOT__entries_15_addr) 
                              == (0xffffffffffc0ULL 
                                  & vlSelf->top__DOT__u_dcache__DOT__miss__DOT__cmoLine))) 
                          | (((IData)(vlSelf->top__DOT__u_dcache__DOT__wb__DOT__entries_16_busy) 
                              & ((0xffffffffffc0ULL 
                                  & vlSelf->top__DOT__u_dcache__DOT__wb__DOT__entries_16_addr) 
                                 == (0xffffffffffc0ULL 
                                     & vlSelf->top__DOT__u_dcache__DOT__miss__DOT__cmoLine))) 
                             | ((IData)(vlSelf->top__DOT__u_dcache__DOT__wb__DOT__entries_17_busy) 
                                & ((0xffffffffffc0ULL 
                                    & vlSelf->top__DOT__u_dcache__DOT__wb__DOT__entries_17_addr) 
                                   == (0xffffffffffc0ULL 
                                       & vlSelf->top__DOT__u_dcache__DOT__miss__DOT__cmoLine))))))))));
    vlSelf->top__DOT__u_dcache__DOT__loads_0__DOT___GEN_32 
        = ((2U == (IData)(vlSelf->top__DOT__u_dcache__DOT__loads_0__DOT__s2_way))
            ? ((7U == (IData)(vlSelf->top__DOT__u_dcache__DOT__data__DOT__bank0))
                ? vlSelf->top__DOT__u_dcache__DOT__data__DOT__dataBank_7_io_r_data_2
                : ((6U == (IData)(vlSelf->top__DOT__u_dcache__DOT__data__DOT__bank0))
                    ? vlSelf->top__DOT__u_dcache__DOT__data__DOT__dataBank_6_io_r_data_2
                    : ((5U == (IData)(vlSelf->top__DOT__u_dcache__DOT__data__DOT__bank0))
                        ? vlSelf->top__DOT__u_dcache__DOT__data__DOT__dataBank_5_io_r_data_2
                        : ((4U == (IData)(vlSelf->top__DOT__u_dcache__DOT__data__DOT__bank0))
                            ? vlSelf->top__DOT__u_dcache__DOT__data__DOT__dataBank_4_io_r_data_2
                            : ((3U == (IData)(vlSelf->top__DOT__u_dcache__DOT__data__DOT__bank0))
                                ? vlSelf->top__DOT__u_dcache__DOT__data__DOT__dataBank_3_io_r_data_2
                                : ((2U == (IData)(vlSelf->top__DOT__u_dcache__DOT__data__DOT__bank0))
                                    ? vlSelf->top__DOT__u_dcache__DOT__data__DOT__dataBank_2_io_r_data_2
                                    : ((1U == (IData)(vlSelf->top__DOT__u_dcache__DOT__data__DOT__bank0))
                                        ? vlSelf->top__DOT__u_dcache__DOT__data__DOT__dataBank_1_io_r_data_2
                                        : vlSelf->top__DOT__u_dcache__DOT__data__DOT__dataBank_0_io_r_data_2)))))))
            : ((1U == (IData)(vlSelf->top__DOT__u_dcache__DOT__loads_0__DOT__s2_way))
                ? ((7U == (IData)(vlSelf->top__DOT__u_dcache__DOT__data__DOT__bank0))
                    ? vlSelf->top__DOT__u_dcache__DOT__data__DOT__dataBank_7_io_r_data_1
                    : ((6U == (IData)(vlSelf->top__DOT__u_dcache__DOT__data__DOT__bank0))
                        ? vlSelf->top__DOT__u_dcache__DOT__data__DOT__dataBank_6_io_r_data_1
                        : ((5U == (IData)(vlSelf->top__DOT__u_dcache__DOT__data__DOT__bank0))
                            ? vlSelf->top__DOT__u_dcache__DOT__data__DOT__dataBank_5_io_r_data_1
                            : ((4U == (IData)(vlSelf->top__DOT__u_dcache__DOT__data__DOT__bank0))
                                ? vlSelf->top__DOT__u_dcache__DOT__data__DOT__dataBank_4_io_r_data_1
                                : ((3U == (IData)(vlSelf->top__DOT__u_dcache__DOT__data__DOT__bank0))
                                    ? vlSelf->top__DOT__u_dcache__DOT__data__DOT__dataBank_3_io_r_data_1
                                    : ((2U == (IData)(vlSelf->top__DOT__u_dcache__DOT__data__DOT__bank0))
                                        ? vlSelf->top__DOT__u_dcache__DOT__data__DOT__dataBank_2_io_r_data_1
                                        : ((1U == (IData)(vlSelf->top__DOT__u_dcache__DOT__data__DOT__bank0))
                                            ? vlSelf->top__DOT__u_dcache__DOT__data__DOT__dataBank_1_io_r_data_1
                                            : vlSelf->top__DOT__u_dcache__DOT__data__DOT__dataBank_0_io_r_data_1)))))))
                : ((7U == (IData)(vlSelf->top__DOT__u_dcache__DOT__data__DOT__bank0))
                    ? vlSelf->top__DOT__u_dcache__DOT__data__DOT__dataBank_7_io_r_data_0
                    : ((6U == (IData)(vlSelf->top__DOT__u_dcache__DOT__data__DOT__bank0))
                        ? vlSelf->top__DOT__u_dcache__DOT__data__DOT__dataBank_6_io_r_data_0
                        : ((5U == (IData)(vlSelf->top__DOT__u_dcache__DOT__data__DOT__bank0))
                            ? vlSelf->top__DOT__u_dcache__DOT__data__DOT__dataBank_5_io_r_data_0
                            : ((4U == (IData)(vlSelf->top__DOT__u_dcache__DOT__data__DOT__bank0))
                                ? vlSelf->top__DOT__u_dcache__DOT__data__DOT__dataBank_4_io_r_data_0
                                : ((3U == (IData)(vlSelf->top__DOT__u_dcache__DOT__data__DOT__bank0))
                                    ? vlSelf->top__DOT__u_dcache__DOT__data__DOT__dataBank_3_io_r_data_0
                                    : ((2U == (IData)(vlSelf->top__DOT__u_dcache__DOT__data__DOT__bank0))
                                        ? vlSelf->top__DOT__u_dcache__DOT__data__DOT__dataBank_2_io_r_data_0
                                        : ((1U == (IData)(vlSelf->top__DOT__u_dcache__DOT__data__DOT__bank0))
                                            ? vlSelf->top__DOT__u_dcache__DOT__data__DOT__dataBank_1_io_r_data_0
                                            : vlSelf->top__DOT__u_dcache__DOT__data__DOT__dataBank_0_io_r_data_0)))))))));
    vlSelf->top__DOT__u_dcache__DOT__loads_1__DOT___GEN_32 
        = ((2U == (IData)(vlSelf->top__DOT__u_dcache__DOT__loads_1__DOT__s2_way))
            ? ((7U == (IData)(vlSelf->top__DOT__u_dcache__DOT__data__DOT__bank0_1))
                ? vlSelf->top__DOT__u_dcache__DOT__data__DOT__dataBank_7_io_r_data_2
                : ((6U == (IData)(vlSelf->top__DOT__u_dcache__DOT__data__DOT__bank0_1))
                    ? vlSelf->top__DOT__u_dcache__DOT__data__DOT__dataBank_6_io_r_data_2
                    : ((5U == (IData)(vlSelf->top__DOT__u_dcache__DOT__data__DOT__bank0_1))
                        ? vlSelf->top__DOT__u_dcache__DOT__data__DOT__dataBank_5_io_r_data_2
                        : ((4U == (IData)(vlSelf->top__DOT__u_dcache__DOT__data__DOT__bank0_1))
                            ? vlSelf->top__DOT__u_dcache__DOT__data__DOT__dataBank_4_io_r_data_2
                            : ((3U == (IData)(vlSelf->top__DOT__u_dcache__DOT__data__DOT__bank0_1))
                                ? vlSelf->top__DOT__u_dcache__DOT__data__DOT__dataBank_3_io_r_data_2
                                : ((2U == (IData)(vlSelf->top__DOT__u_dcache__DOT__data__DOT__bank0_1))
                                    ? vlSelf->top__DOT__u_dcache__DOT__data__DOT__dataBank_2_io_r_data_2
                                    : ((1U == (IData)(vlSelf->top__DOT__u_dcache__DOT__data__DOT__bank0_1))
                                        ? vlSelf->top__DOT__u_dcache__DOT__data__DOT__dataBank_1_io_r_data_2
                                        : vlSelf->top__DOT__u_dcache__DOT__data__DOT__dataBank_0_io_r_data_2)))))))
            : ((1U == (IData)(vlSelf->top__DOT__u_dcache__DOT__loads_1__DOT__s2_way))
                ? ((7U == (IData)(vlSelf->top__DOT__u_dcache__DOT__data__DOT__bank0_1))
                    ? vlSelf->top__DOT__u_dcache__DOT__data__DOT__dataBank_7_io_r_data_1
                    : ((6U == (IData)(vlSelf->top__DOT__u_dcache__DOT__data__DOT__bank0_1))
                        ? vlSelf->top__DOT__u_dcache__DOT__data__DOT__dataBank_6_io_r_data_1
                        : ((5U == (IData)(vlSelf->top__DOT__u_dcache__DOT__data__DOT__bank0_1))
                            ? vlSelf->top__DOT__u_dcache__DOT__data__DOT__dataBank_5_io_r_data_1
                            : ((4U == (IData)(vlSelf->top__DOT__u_dcache__DOT__data__DOT__bank0_1))
                                ? vlSelf->top__DOT__u_dcache__DOT__data__DOT__dataBank_4_io_r_data_1
                                : ((3U == (IData)(vlSelf->top__DOT__u_dcache__DOT__data__DOT__bank0_1))
                                    ? vlSelf->top__DOT__u_dcache__DOT__data__DOT__dataBank_3_io_r_data_1
                                    : ((2U == (IData)(vlSelf->top__DOT__u_dcache__DOT__data__DOT__bank0_1))
                                        ? vlSelf->top__DOT__u_dcache__DOT__data__DOT__dataBank_2_io_r_data_1
                                        : ((1U == (IData)(vlSelf->top__DOT__u_dcache__DOT__data__DOT__bank0_1))
                                            ? vlSelf->top__DOT__u_dcache__DOT__data__DOT__dataBank_1_io_r_data_1
                                            : vlSelf->top__DOT__u_dcache__DOT__data__DOT__dataBank_0_io_r_data_1)))))))
                : ((7U == (IData)(vlSelf->top__DOT__u_dcache__DOT__data__DOT__bank0_1))
                    ? vlSelf->top__DOT__u_dcache__DOT__data__DOT__dataBank_7_io_r_data_0
                    : ((6U == (IData)(vlSelf->top__DOT__u_dcache__DOT__data__DOT__bank0_1))
                        ? vlSelf->top__DOT__u_dcache__DOT__data__DOT__dataBank_6_io_r_data_0
                        : ((5U == (IData)(vlSelf->top__DOT__u_dcache__DOT__data__DOT__bank0_1))
                            ? vlSelf->top__DOT__u_dcache__DOT__data__DOT__dataBank_5_io_r_data_0
                            : ((4U == (IData)(vlSelf->top__DOT__u_dcache__DOT__data__DOT__bank0_1))
                                ? vlSelf->top__DOT__u_dcache__DOT__data__DOT__dataBank_4_io_r_data_0
                                : ((3U == (IData)(vlSelf->top__DOT__u_dcache__DOT__data__DOT__bank0_1))
                                    ? vlSelf->top__DOT__u_dcache__DOT__data__DOT__dataBank_3_io_r_data_0
                                    : ((2U == (IData)(vlSelf->top__DOT__u_dcache__DOT__data__DOT__bank0_1))
                                        ? vlSelf->top__DOT__u_dcache__DOT__data__DOT__dataBank_2_io_r_data_0
                                        : ((1U == (IData)(vlSelf->top__DOT__u_dcache__DOT__data__DOT__bank0_1))
                                            ? vlSelf->top__DOT__u_dcache__DOT__data__DOT__dataBank_1_io_r_data_0
                                            : vlSelf->top__DOT__u_dcache__DOT__data__DOT__dataBank_0_io_r_data_0)))))))));
    vlSelf->top__DOT__u_dcache__DOT__loads_0__DOT___GEN_27 
        = ((1U == (IData)(vlSelf->top__DOT__u_dcache__DOT__loads_0__DOT__s2_way))
            ? ((IData)(vlSelf->top__DOT__u_dcache__DOT__data__DOT__is128)
                ? ((7U == (7U & ((IData)(1U) + (IData)(vlSelf->top__DOT__u_dcache__DOT__data__DOT__bank0))))
                    ? vlSelf->top__DOT__u_dcache__DOT__data__DOT__dataBank_7_io_r_data_1
                    : ((6U == (7U & ((IData)(1U) + (IData)(vlSelf->top__DOT__u_dcache__DOT__data__DOT__bank0))))
                        ? vlSelf->top__DOT__u_dcache__DOT__data__DOT__dataBank_6_io_r_data_1
                        : ((5U == (7U & ((IData)(1U) 
                                         + (IData)(vlSelf->top__DOT__u_dcache__DOT__data__DOT__bank0))))
                            ? vlSelf->top__DOT__u_dcache__DOT__data__DOT__dataBank_5_io_r_data_1
                            : ((4U == (7U & ((IData)(1U) 
                                             + (IData)(vlSelf->top__DOT__u_dcache__DOT__data__DOT__bank0))))
                                ? vlSelf->top__DOT__u_dcache__DOT__data__DOT__dataBank_4_io_r_data_1
                                : ((3U == (7U & ((IData)(1U) 
                                                 + (IData)(vlSelf->top__DOT__u_dcache__DOT__data__DOT__bank0))))
                                    ? vlSelf->top__DOT__u_dcache__DOT__data__DOT__dataBank_3_io_r_data_1
                                    : ((2U == (7U & 
                                               ((IData)(1U) 
                                                + (IData)(vlSelf->top__DOT__u_dcache__DOT__data__DOT__bank0))))
                                        ? vlSelf->top__DOT__u_dcache__DOT__data__DOT__dataBank_2_io_r_data_1
                                        : ((1U == (7U 
                                                   & ((IData)(1U) 
                                                      + (IData)(vlSelf->top__DOT__u_dcache__DOT__data__DOT__bank0))))
                                            ? vlSelf->top__DOT__u_dcache__DOT__data__DOT__dataBank_1_io_r_data_1
                                            : vlSelf->top__DOT__u_dcache__DOT__data__DOT__dataBank_0_io_r_data_1)))))))
                : 0ULL) : ((IData)(vlSelf->top__DOT__u_dcache__DOT__data__DOT__is128)
                            ? ((7U == (7U & ((IData)(1U) 
                                             + (IData)(vlSelf->top__DOT__u_dcache__DOT__data__DOT__bank0))))
                                ? vlSelf->top__DOT__u_dcache__DOT__data__DOT__dataBank_7_io_r_data_0
                                : ((6U == (7U & ((IData)(1U) 
                                                 + (IData)(vlSelf->top__DOT__u_dcache__DOT__data__DOT__bank0))))
                                    ? vlSelf->top__DOT__u_dcache__DOT__data__DOT__dataBank_6_io_r_data_0
                                    : ((5U == (7U & 
                                               ((IData)(1U) 
                                                + (IData)(vlSelf->top__DOT__u_dcache__DOT__data__DOT__bank0))))
                                        ? vlSelf->top__DOT__u_dcache__DOT__data__DOT__dataBank_5_io_r_data_0
                                        : ((4U == (7U 
                                                   & ((IData)(1U) 
                                                      + (IData)(vlSelf->top__DOT__u_dcache__DOT__data__DOT__bank0))))
                                            ? vlSelf->top__DOT__u_dcache__DOT__data__DOT__dataBank_4_io_r_data_0
                                            : ((3U 
                                                == 
                                                (7U 
                                                 & ((IData)(1U) 
                                                    + (IData)(vlSelf->top__DOT__u_dcache__DOT__data__DOT__bank0))))
                                                ? vlSelf->top__DOT__u_dcache__DOT__data__DOT__dataBank_3_io_r_data_0
                                                : (
                                                   (2U 
                                                    == 
                                                    (7U 
                                                     & ((IData)(1U) 
                                                        + (IData)(vlSelf->top__DOT__u_dcache__DOT__data__DOT__bank0))))
                                                    ? vlSelf->top__DOT__u_dcache__DOT__data__DOT__dataBank_2_io_r_data_0
                                                    : 
                                                   ((1U 
                                                     == 
                                                     (7U 
                                                      & ((IData)(1U) 
                                                         + (IData)(vlSelf->top__DOT__u_dcache__DOT__data__DOT__bank0))))
                                                     ? vlSelf->top__DOT__u_dcache__DOT__data__DOT__dataBank_1_io_r_data_0
                                                     : vlSelf->top__DOT__u_dcache__DOT__data__DOT__dataBank_0_io_r_data_0)))))))
                            : 0ULL));
    vlSelf->top__DOT__u_dcache__DOT__loads_1__DOT___GEN_27 
        = ((1U == (IData)(vlSelf->top__DOT__u_dcache__DOT__loads_1__DOT__s2_way))
            ? ((IData)(vlSelf->top__DOT__u_dcache__DOT__data__DOT__is128_1)
                ? ((7U == (7U & ((IData)(1U) + (IData)(vlSelf->top__DOT__u_dcache__DOT__data__DOT__bank0_1))))
                    ? vlSelf->top__DOT__u_dcache__DOT__data__DOT__dataBank_7_io_r_data_1
                    : ((6U == (7U & ((IData)(1U) + (IData)(vlSelf->top__DOT__u_dcache__DOT__data__DOT__bank0_1))))
                        ? vlSelf->top__DOT__u_dcache__DOT__data__DOT__dataBank_6_io_r_data_1
                        : ((5U == (7U & ((IData)(1U) 
                                         + (IData)(vlSelf->top__DOT__u_dcache__DOT__data__DOT__bank0_1))))
                            ? vlSelf->top__DOT__u_dcache__DOT__data__DOT__dataBank_5_io_r_data_1
                            : ((4U == (7U & ((IData)(1U) 
                                             + (IData)(vlSelf->top__DOT__u_dcache__DOT__data__DOT__bank0_1))))
                                ? vlSelf->top__DOT__u_dcache__DOT__data__DOT__dataBank_4_io_r_data_1
                                : ((3U == (7U & ((IData)(1U) 
                                                 + (IData)(vlSelf->top__DOT__u_dcache__DOT__data__DOT__bank0_1))))
                                    ? vlSelf->top__DOT__u_dcache__DOT__data__DOT__dataBank_3_io_r_data_1
                                    : ((2U == (7U & 
                                               ((IData)(1U) 
                                                + (IData)(vlSelf->top__DOT__u_dcache__DOT__data__DOT__bank0_1))))
                                        ? vlSelf->top__DOT__u_dcache__DOT__data__DOT__dataBank_2_io_r_data_1
                                        : ((1U == (7U 
                                                   & ((IData)(1U) 
                                                      + (IData)(vlSelf->top__DOT__u_dcache__DOT__data__DOT__bank0_1))))
                                            ? vlSelf->top__DOT__u_dcache__DOT__data__DOT__dataBank_1_io_r_data_1
                                            : vlSelf->top__DOT__u_dcache__DOT__data__DOT__dataBank_0_io_r_data_1)))))))
                : 0ULL) : ((IData)(vlSelf->top__DOT__u_dcache__DOT__data__DOT__is128_1)
                            ? ((7U == (7U & ((IData)(1U) 
                                             + (IData)(vlSelf->top__DOT__u_dcache__DOT__data__DOT__bank0_1))))
                                ? vlSelf->top__DOT__u_dcache__DOT__data__DOT__dataBank_7_io_r_data_0
                                : ((6U == (7U & ((IData)(1U) 
                                                 + (IData)(vlSelf->top__DOT__u_dcache__DOT__data__DOT__bank0_1))))
                                    ? vlSelf->top__DOT__u_dcache__DOT__data__DOT__dataBank_6_io_r_data_0
                                    : ((5U == (7U & 
                                               ((IData)(1U) 
                                                + (IData)(vlSelf->top__DOT__u_dcache__DOT__data__DOT__bank0_1))))
                                        ? vlSelf->top__DOT__u_dcache__DOT__data__DOT__dataBank_5_io_r_data_0
                                        : ((4U == (7U 
                                                   & ((IData)(1U) 
                                                      + (IData)(vlSelf->top__DOT__u_dcache__DOT__data__DOT__bank0_1))))
                                            ? vlSelf->top__DOT__u_dcache__DOT__data__DOT__dataBank_4_io_r_data_0
                                            : ((3U 
                                                == 
                                                (7U 
                                                 & ((IData)(1U) 
                                                    + (IData)(vlSelf->top__DOT__u_dcache__DOT__data__DOT__bank0_1))))
                                                ? vlSelf->top__DOT__u_dcache__DOT__data__DOT__dataBank_3_io_r_data_0
                                                : (
                                                   (2U 
                                                    == 
                                                    (7U 
                                                     & ((IData)(1U) 
                                                        + (IData)(vlSelf->top__DOT__u_dcache__DOT__data__DOT__bank0_1))))
                                                    ? vlSelf->top__DOT__u_dcache__DOT__data__DOT__dataBank_2_io_r_data_0
                                                    : 
                                                   ((1U 
                                                     == 
                                                     (7U 
                                                      & ((IData)(1U) 
                                                         + (IData)(vlSelf->top__DOT__u_dcache__DOT__data__DOT__bank0_1))))
                                                     ? vlSelf->top__DOT__u_dcache__DOT__data__DOT__dataBank_1_io_r_data_0
                                                     : vlSelf->top__DOT__u_dcache__DOT__data__DOT__dataBank_0_io_r_data_0)))))))
                            : 0ULL));
    if ((0x1aU == (0xffU & (IData)((vlSelf->pipe0_load_vaddr 
                                    >> 6U))))) {
        vlSelf->top__DOT__u_dcache__DOT__meta__DOT___GEN_3098 
            = vlSelf->top__DOT__u_dcache__DOT__meta__DOT__meta_26_0_coh;
        vlSelf->top__DOT__u_dcache__DOT__meta__DOT___GEN_3354 
            = vlSelf->top__DOT__u_dcache__DOT__meta__DOT__meta_26_1_coh;
        vlSelf->top__DOT__u_dcache__DOT__meta__DOT___GEN_3610 
            = vlSelf->top__DOT__u_dcache__DOT__meta__DOT__meta_26_2_coh;
        vlSelf->top__DOT__u_dcache__DOT__meta__DOT___GEN_3866 
            = vlSelf->top__DOT__u_dcache__DOT__meta__DOT__meta_26_3_coh;
    } else if ((0x19U == (0xffU & (IData)((vlSelf->pipe0_load_vaddr 
                                           >> 6U))))) {
        vlSelf->top__DOT__u_dcache__DOT__meta__DOT___GEN_3098 
            = vlSelf->top__DOT__u_dcache__DOT__meta__DOT__meta_25_0_coh;
        vlSelf->top__DOT__u_dcache__DOT__meta__DOT___GEN_3354 
            = vlSelf->top__DOT__u_dcache__DOT__meta__DOT__meta_25_1_coh;
        vlSelf->top__DOT__u_dcache__DOT__meta__DOT___GEN_3610 
            = vlSelf->top__DOT__u_dcache__DOT__meta__DOT__meta_25_2_coh;
        vlSelf->top__DOT__u_dcache__DOT__meta__DOT___GEN_3866 
            = vlSelf->top__DOT__u_dcache__DOT__meta__DOT__meta_25_3_coh;
    } else if ((0x18U == (0xffU & (IData)((vlSelf->pipe0_load_vaddr 
                                           >> 6U))))) {
        vlSelf->top__DOT__u_dcache__DOT__meta__DOT___GEN_3098 
            = vlSelf->top__DOT__u_dcache__DOT__meta__DOT__meta_24_0_coh;
        vlSelf->top__DOT__u_dcache__DOT__meta__DOT___GEN_3354 
            = vlSelf->top__DOT__u_dcache__DOT__meta__DOT__meta_24_1_coh;
        vlSelf->top__DOT__u_dcache__DOT__meta__DOT___GEN_3610 
            = vlSelf->top__DOT__u_dcache__DOT__meta__DOT__meta_24_2_coh;
        vlSelf->top__DOT__u_dcache__DOT__meta__DOT___GEN_3866 
            = vlSelf->top__DOT__u_dcache__DOT__meta__DOT__meta_24_3_coh;
    } else if ((0x17U == (0xffU & (IData)((vlSelf->pipe0_load_vaddr 
                                           >> 6U))))) {
        vlSelf->top__DOT__u_dcache__DOT__meta__DOT___GEN_3098 
            = vlSelf->top__DOT__u_dcache__DOT__meta__DOT__meta_23_0_coh;
        vlSelf->top__DOT__u_dcache__DOT__meta__DOT___GEN_3354 
            = vlSelf->top__DOT__u_dcache__DOT__meta__DOT__meta_23_1_coh;
        vlSelf->top__DOT__u_dcache__DOT__meta__DOT___GEN_3610 
            = vlSelf->top__DOT__u_dcache__DOT__meta__DOT__meta_23_2_coh;
        vlSelf->top__DOT__u_dcache__DOT__meta__DOT___GEN_3866 
            = vlSelf->top__DOT__u_dcache__DOT__meta__DOT__meta_23_3_coh;
    } else if ((0x16U == (0xffU & (IData)((vlSelf->pipe0_load_vaddr 
                                           >> 6U))))) {
        vlSelf->top__DOT__u_dcache__DOT__meta__DOT___GEN_3098 
            = vlSelf->top__DOT__u_dcache__DOT__meta__DOT__meta_22_0_coh;
        vlSelf->top__DOT__u_dcache__DOT__meta__DOT___GEN_3354 
            = vlSelf->top__DOT__u_dcache__DOT__meta__DOT__meta_22_1_coh;
        vlSelf->top__DOT__u_dcache__DOT__meta__DOT___GEN_3610 
            = vlSelf->top__DOT__u_dcache__DOT__meta__DOT__meta_22_2_coh;
        vlSelf->top__DOT__u_dcache__DOT__meta__DOT___GEN_3866 
            = vlSelf->top__DOT__u_dcache__DOT__meta__DOT__meta_22_3_coh;
    } else if ((0x15U == (0xffU & (IData)((vlSelf->pipe0_load_vaddr 
                                           >> 6U))))) {
        vlSelf->top__DOT__u_dcache__DOT__meta__DOT___GEN_3098 
            = vlSelf->top__DOT__u_dcache__DOT__meta__DOT__meta_21_0_coh;
        vlSelf->top__DOT__u_dcache__DOT__meta__DOT___GEN_3354 
            = vlSelf->top__DOT__u_dcache__DOT__meta__DOT__meta_21_1_coh;
        vlSelf->top__DOT__u_dcache__DOT__meta__DOT___GEN_3610 
            = vlSelf->top__DOT__u_dcache__DOT__meta__DOT__meta_21_2_coh;
        vlSelf->top__DOT__u_dcache__DOT__meta__DOT___GEN_3866 
            = vlSelf->top__DOT__u_dcache__DOT__meta__DOT__meta_21_3_coh;
    } else if ((0x14U == (0xffU & (IData)((vlSelf->pipe0_load_vaddr 
                                           >> 6U))))) {
        vlSelf->top__DOT__u_dcache__DOT__meta__DOT___GEN_3098 
            = vlSelf->top__DOT__u_dcache__DOT__meta__DOT__meta_20_0_coh;
        vlSelf->top__DOT__u_dcache__DOT__meta__DOT___GEN_3354 
            = vlSelf->top__DOT__u_dcache__DOT__meta__DOT__meta_20_1_coh;
        vlSelf->top__DOT__u_dcache__DOT__meta__DOT___GEN_3610 
            = vlSelf->top__DOT__u_dcache__DOT__meta__DOT__meta_20_2_coh;
        vlSelf->top__DOT__u_dcache__DOT__meta__DOT___GEN_3866 
            = vlSelf->top__DOT__u_dcache__DOT__meta__DOT__meta_20_3_coh;
    } else if ((0x13U == (0xffU & (IData)((vlSelf->pipe0_load_vaddr 
                                           >> 6U))))) {
        vlSelf->top__DOT__u_dcache__DOT__meta__DOT___GEN_3098 
            = vlSelf->top__DOT__u_dcache__DOT__meta__DOT__meta_19_0_coh;
        vlSelf->top__DOT__u_dcache__DOT__meta__DOT___GEN_3354 
            = vlSelf->top__DOT__u_dcache__DOT__meta__DOT__meta_19_1_coh;
        vlSelf->top__DOT__u_dcache__DOT__meta__DOT___GEN_3610 
            = vlSelf->top__DOT__u_dcache__DOT__meta__DOT__meta_19_2_coh;
        vlSelf->top__DOT__u_dcache__DOT__meta__DOT___GEN_3866 
            = vlSelf->top__DOT__u_dcache__DOT__meta__DOT__meta_19_3_coh;
    } else if ((0x12U == (0xffU & (IData)((vlSelf->pipe0_load_vaddr 
                                           >> 6U))))) {
        vlSelf->top__DOT__u_dcache__DOT__meta__DOT___GEN_3098 
            = vlSelf->top__DOT__u_dcache__DOT__meta__DOT__meta_18_0_coh;
        vlSelf->top__DOT__u_dcache__DOT__meta__DOT___GEN_3354 
            = vlSelf->top__DOT__u_dcache__DOT__meta__DOT__meta_18_1_coh;
        vlSelf->top__DOT__u_dcache__DOT__meta__DOT___GEN_3610 
            = vlSelf->top__DOT__u_dcache__DOT__meta__DOT__meta_18_2_coh;
        vlSelf->top__DOT__u_dcache__DOT__meta__DOT___GEN_3866 
            = vlSelf->top__DOT__u_dcache__DOT__meta__DOT__meta_18_3_coh;
    } else if ((0x11U == (0xffU & (IData)((vlSelf->pipe0_load_vaddr 
                                           >> 6U))))) {
        vlSelf->top__DOT__u_dcache__DOT__meta__DOT___GEN_3098 
            = vlSelf->top__DOT__u_dcache__DOT__meta__DOT__meta_17_0_coh;
        vlSelf->top__DOT__u_dcache__DOT__meta__DOT___GEN_3354 
            = vlSelf->top__DOT__u_dcache__DOT__meta__DOT__meta_17_1_coh;
        vlSelf->top__DOT__u_dcache__DOT__meta__DOT___GEN_3610 
            = vlSelf->top__DOT__u_dcache__DOT__meta__DOT__meta_17_2_coh;
        vlSelf->top__DOT__u_dcache__DOT__meta__DOT___GEN_3866 
            = vlSelf->top__DOT__u_dcache__DOT__meta__DOT__meta_17_3_coh;
    } else if ((0x10U == (0xffU & (IData)((vlSelf->pipe0_load_vaddr 
                                           >> 6U))))) {
        vlSelf->top__DOT__u_dcache__DOT__meta__DOT___GEN_3098 
            = vlSelf->top__DOT__u_dcache__DOT__meta__DOT__meta_16_0_coh;
        vlSelf->top__DOT__u_dcache__DOT__meta__DOT___GEN_3354 
            = vlSelf->top__DOT__u_dcache__DOT__meta__DOT__meta_16_1_coh;
        vlSelf->top__DOT__u_dcache__DOT__meta__DOT___GEN_3610 
            = vlSelf->top__DOT__u_dcache__DOT__meta__DOT__meta_16_2_coh;
        vlSelf->top__DOT__u_dcache__DOT__meta__DOT___GEN_3866 
            = vlSelf->top__DOT__u_dcache__DOT__meta__DOT__meta_16_3_coh;
    } else if ((0xfU == (0xffU & (IData)((vlSelf->pipe0_load_vaddr 
                                          >> 6U))))) {
        vlSelf->top__DOT__u_dcache__DOT__meta__DOT___GEN_3098 
            = vlSelf->top__DOT__u_dcache__DOT__meta__DOT__meta_15_0_coh;
        vlSelf->top__DOT__u_dcache__DOT__meta__DOT___GEN_3354 
            = vlSelf->top__DOT__u_dcache__DOT__meta__DOT__meta_15_1_coh;
        vlSelf->top__DOT__u_dcache__DOT__meta__DOT___GEN_3610 
            = vlSelf->top__DOT__u_dcache__DOT__meta__DOT__meta_15_2_coh;
        vlSelf->top__DOT__u_dcache__DOT__meta__DOT___GEN_3866 
            = vlSelf->top__DOT__u_dcache__DOT__meta__DOT__meta_15_3_coh;
    } else if ((0xeU == (0xffU & (IData)((vlSelf->pipe0_load_vaddr 
                                          >> 6U))))) {
        vlSelf->top__DOT__u_dcache__DOT__meta__DOT___GEN_3098 
            = vlSelf->top__DOT__u_dcache__DOT__meta__DOT__meta_14_0_coh;
        vlSelf->top__DOT__u_dcache__DOT__meta__DOT___GEN_3354 
            = vlSelf->top__DOT__u_dcache__DOT__meta__DOT__meta_14_1_coh;
        vlSelf->top__DOT__u_dcache__DOT__meta__DOT___GEN_3610 
            = vlSelf->top__DOT__u_dcache__DOT__meta__DOT__meta_14_2_coh;
        vlSelf->top__DOT__u_dcache__DOT__meta__DOT___GEN_3866 
            = vlSelf->top__DOT__u_dcache__DOT__meta__DOT__meta_14_3_coh;
    } else {
        vlSelf->top__DOT__u_dcache__DOT__meta__DOT___GEN_3098 
            = top__DOT__u_dcache__DOT__meta__DOT___GEN_3085;
        vlSelf->top__DOT__u_dcache__DOT__meta__DOT___GEN_3354 
            = top__DOT__u_dcache__DOT__meta__DOT___GEN_3341;
        vlSelf->top__DOT__u_dcache__DOT__meta__DOT___GEN_3610 
            = top__DOT__u_dcache__DOT__meta__DOT___GEN_3597;
        vlSelf->top__DOT__u_dcache__DOT__meta__DOT___GEN_3866 
            = top__DOT__u_dcache__DOT__meta__DOT___GEN_3853;
    }
    if ((0x1aU == (0xffU & (IData)((vlSelf->pipe1_load_vaddr 
                                    >> 6U))))) {
        vlSelf->top__DOT__u_dcache__DOT__meta__DOT___GEN_4134 
            = vlSelf->top__DOT__u_dcache__DOT__meta__DOT__meta_26_0_coh;
        vlSelf->top__DOT__u_dcache__DOT__meta__DOT___GEN_4390 
            = vlSelf->top__DOT__u_dcache__DOT__meta__DOT__meta_26_1_coh;
        vlSelf->top__DOT__u_dcache__DOT__meta__DOT___GEN_4646 
            = vlSelf->top__DOT__u_dcache__DOT__meta__DOT__meta_26_2_coh;
        vlSelf->top__DOT__u_dcache__DOT__meta__DOT___GEN_4902 
            = vlSelf->top__DOT__u_dcache__DOT__meta__DOT__meta_26_3_coh;
    } else if ((0x19U == (0xffU & (IData)((vlSelf->pipe1_load_vaddr 
                                           >> 6U))))) {
        vlSelf->top__DOT__u_dcache__DOT__meta__DOT___GEN_4134 
            = vlSelf->top__DOT__u_dcache__DOT__meta__DOT__meta_25_0_coh;
        vlSelf->top__DOT__u_dcache__DOT__meta__DOT___GEN_4390 
            = vlSelf->top__DOT__u_dcache__DOT__meta__DOT__meta_25_1_coh;
        vlSelf->top__DOT__u_dcache__DOT__meta__DOT___GEN_4646 
            = vlSelf->top__DOT__u_dcache__DOT__meta__DOT__meta_25_2_coh;
        vlSelf->top__DOT__u_dcache__DOT__meta__DOT___GEN_4902 
            = vlSelf->top__DOT__u_dcache__DOT__meta__DOT__meta_25_3_coh;
    } else if ((0x18U == (0xffU & (IData)((vlSelf->pipe1_load_vaddr 
                                           >> 6U))))) {
        vlSelf->top__DOT__u_dcache__DOT__meta__DOT___GEN_4134 
            = vlSelf->top__DOT__u_dcache__DOT__meta__DOT__meta_24_0_coh;
        vlSelf->top__DOT__u_dcache__DOT__meta__DOT___GEN_4390 
            = vlSelf->top__DOT__u_dcache__DOT__meta__DOT__meta_24_1_coh;
        vlSelf->top__DOT__u_dcache__DOT__meta__DOT___GEN_4646 
            = vlSelf->top__DOT__u_dcache__DOT__meta__DOT__meta_24_2_coh;
        vlSelf->top__DOT__u_dcache__DOT__meta__DOT___GEN_4902 
            = vlSelf->top__DOT__u_dcache__DOT__meta__DOT__meta_24_3_coh;
    } else if ((0x17U == (0xffU & (IData)((vlSelf->pipe1_load_vaddr 
                                           >> 6U))))) {
        vlSelf->top__DOT__u_dcache__DOT__meta__DOT___GEN_4134 
            = vlSelf->top__DOT__u_dcache__DOT__meta__DOT__meta_23_0_coh;
        vlSelf->top__DOT__u_dcache__DOT__meta__DOT___GEN_4390 
            = vlSelf->top__DOT__u_dcache__DOT__meta__DOT__meta_23_1_coh;
        vlSelf->top__DOT__u_dcache__DOT__meta__DOT___GEN_4646 
            = vlSelf->top__DOT__u_dcache__DOT__meta__DOT__meta_23_2_coh;
        vlSelf->top__DOT__u_dcache__DOT__meta__DOT___GEN_4902 
            = vlSelf->top__DOT__u_dcache__DOT__meta__DOT__meta_23_3_coh;
    } else if ((0x16U == (0xffU & (IData)((vlSelf->pipe1_load_vaddr 
                                           >> 6U))))) {
        vlSelf->top__DOT__u_dcache__DOT__meta__DOT___GEN_4134 
            = vlSelf->top__DOT__u_dcache__DOT__meta__DOT__meta_22_0_coh;
        vlSelf->top__DOT__u_dcache__DOT__meta__DOT___GEN_4390 
            = vlSelf->top__DOT__u_dcache__DOT__meta__DOT__meta_22_1_coh;
        vlSelf->top__DOT__u_dcache__DOT__meta__DOT___GEN_4646 
            = vlSelf->top__DOT__u_dcache__DOT__meta__DOT__meta_22_2_coh;
        vlSelf->top__DOT__u_dcache__DOT__meta__DOT___GEN_4902 
            = vlSelf->top__DOT__u_dcache__DOT__meta__DOT__meta_22_3_coh;
    } else if ((0x15U == (0xffU & (IData)((vlSelf->pipe1_load_vaddr 
                                           >> 6U))))) {
        vlSelf->top__DOT__u_dcache__DOT__meta__DOT___GEN_4134 
            = vlSelf->top__DOT__u_dcache__DOT__meta__DOT__meta_21_0_coh;
        vlSelf->top__DOT__u_dcache__DOT__meta__DOT___GEN_4390 
            = vlSelf->top__DOT__u_dcache__DOT__meta__DOT__meta_21_1_coh;
        vlSelf->top__DOT__u_dcache__DOT__meta__DOT___GEN_4646 
            = vlSelf->top__DOT__u_dcache__DOT__meta__DOT__meta_21_2_coh;
        vlSelf->top__DOT__u_dcache__DOT__meta__DOT___GEN_4902 
            = vlSelf->top__DOT__u_dcache__DOT__meta__DOT__meta_21_3_coh;
    } else if ((0x14U == (0xffU & (IData)((vlSelf->pipe1_load_vaddr 
                                           >> 6U))))) {
        vlSelf->top__DOT__u_dcache__DOT__meta__DOT___GEN_4134 
            = vlSelf->top__DOT__u_dcache__DOT__meta__DOT__meta_20_0_coh;
        vlSelf->top__DOT__u_dcache__DOT__meta__DOT___GEN_4390 
            = vlSelf->top__DOT__u_dcache__DOT__meta__DOT__meta_20_1_coh;
        vlSelf->top__DOT__u_dcache__DOT__meta__DOT___GEN_4646 
            = vlSelf->top__DOT__u_dcache__DOT__meta__DOT__meta_20_2_coh;
        vlSelf->top__DOT__u_dcache__DOT__meta__DOT___GEN_4902 
            = vlSelf->top__DOT__u_dcache__DOT__meta__DOT__meta_20_3_coh;
    } else if ((0x13U == (0xffU & (IData)((vlSelf->pipe1_load_vaddr 
                                           >> 6U))))) {
        vlSelf->top__DOT__u_dcache__DOT__meta__DOT___GEN_4134 
            = vlSelf->top__DOT__u_dcache__DOT__meta__DOT__meta_19_0_coh;
        vlSelf->top__DOT__u_dcache__DOT__meta__DOT___GEN_4390 
            = vlSelf->top__DOT__u_dcache__DOT__meta__DOT__meta_19_1_coh;
        vlSelf->top__DOT__u_dcache__DOT__meta__DOT___GEN_4646 
            = vlSelf->top__DOT__u_dcache__DOT__meta__DOT__meta_19_2_coh;
        vlSelf->top__DOT__u_dcache__DOT__meta__DOT___GEN_4902 
            = vlSelf->top__DOT__u_dcache__DOT__meta__DOT__meta_19_3_coh;
    } else if ((0x12U == (0xffU & (IData)((vlSelf->pipe1_load_vaddr 
                                           >> 6U))))) {
        vlSelf->top__DOT__u_dcache__DOT__meta__DOT___GEN_4134 
            = vlSelf->top__DOT__u_dcache__DOT__meta__DOT__meta_18_0_coh;
        vlSelf->top__DOT__u_dcache__DOT__meta__DOT___GEN_4390 
            = vlSelf->top__DOT__u_dcache__DOT__meta__DOT__meta_18_1_coh;
        vlSelf->top__DOT__u_dcache__DOT__meta__DOT___GEN_4646 
            = vlSelf->top__DOT__u_dcache__DOT__meta__DOT__meta_18_2_coh;
        vlSelf->top__DOT__u_dcache__DOT__meta__DOT___GEN_4902 
            = vlSelf->top__DOT__u_dcache__DOT__meta__DOT__meta_18_3_coh;
    } else if ((0x11U == (0xffU & (IData)((vlSelf->pipe1_load_vaddr 
                                           >> 6U))))) {
        vlSelf->top__DOT__u_dcache__DOT__meta__DOT___GEN_4134 
            = vlSelf->top__DOT__u_dcache__DOT__meta__DOT__meta_17_0_coh;
        vlSelf->top__DOT__u_dcache__DOT__meta__DOT___GEN_4390 
            = vlSelf->top__DOT__u_dcache__DOT__meta__DOT__meta_17_1_coh;
        vlSelf->top__DOT__u_dcache__DOT__meta__DOT___GEN_4646 
            = vlSelf->top__DOT__u_dcache__DOT__meta__DOT__meta_17_2_coh;
        vlSelf->top__DOT__u_dcache__DOT__meta__DOT___GEN_4902 
            = vlSelf->top__DOT__u_dcache__DOT__meta__DOT__meta_17_3_coh;
    } else if ((0x10U == (0xffU & (IData)((vlSelf->pipe1_load_vaddr 
                                           >> 6U))))) {
        vlSelf->top__DOT__u_dcache__DOT__meta__DOT___GEN_4134 
            = vlSelf->top__DOT__u_dcache__DOT__meta__DOT__meta_16_0_coh;
        vlSelf->top__DOT__u_dcache__DOT__meta__DOT___GEN_4390 
            = vlSelf->top__DOT__u_dcache__DOT__meta__DOT__meta_16_1_coh;
        vlSelf->top__DOT__u_dcache__DOT__meta__DOT___GEN_4646 
            = vlSelf->top__DOT__u_dcache__DOT__meta__DOT__meta_16_2_coh;
        vlSelf->top__DOT__u_dcache__DOT__meta__DOT___GEN_4902 
            = vlSelf->top__DOT__u_dcache__DOT__meta__DOT__meta_16_3_coh;
    } else if ((0xfU == (0xffU & (IData)((vlSelf->pipe1_load_vaddr 
                                          >> 6U))))) {
        vlSelf->top__DOT__u_dcache__DOT__meta__DOT___GEN_4134 
            = vlSelf->top__DOT__u_dcache__DOT__meta__DOT__meta_15_0_coh;
        vlSelf->top__DOT__u_dcache__DOT__meta__DOT___GEN_4390 
            = vlSelf->top__DOT__u_dcache__DOT__meta__DOT__meta_15_1_coh;
        vlSelf->top__DOT__u_dcache__DOT__meta__DOT___GEN_4646 
            = vlSelf->top__DOT__u_dcache__DOT__meta__DOT__meta_15_2_coh;
        vlSelf->top__DOT__u_dcache__DOT__meta__DOT___GEN_4902 
            = vlSelf->top__DOT__u_dcache__DOT__meta__DOT__meta_15_3_coh;
    } else if ((0xeU == (0xffU & (IData)((vlSelf->pipe1_load_vaddr 
                                          >> 6U))))) {
        vlSelf->top__DOT__u_dcache__DOT__meta__DOT___GEN_4134 
            = vlSelf->top__DOT__u_dcache__DOT__meta__DOT__meta_14_0_coh;
        vlSelf->top__DOT__u_dcache__DOT__meta__DOT___GEN_4390 
            = vlSelf->top__DOT__u_dcache__DOT__meta__DOT__meta_14_1_coh;
        vlSelf->top__DOT__u_dcache__DOT__meta__DOT___GEN_4646 
            = vlSelf->top__DOT__u_dcache__DOT__meta__DOT__meta_14_2_coh;
        vlSelf->top__DOT__u_dcache__DOT__meta__DOT___GEN_4902 
            = vlSelf->top__DOT__u_dcache__DOT__meta__DOT__meta_14_3_coh;
    } else {
        vlSelf->top__DOT__u_dcache__DOT__meta__DOT___GEN_4134 
            = top__DOT__u_dcache__DOT__meta__DOT___GEN_4121;
        vlSelf->top__DOT__u_dcache__DOT__meta__DOT___GEN_4390 
            = top__DOT__u_dcache__DOT__meta__DOT___GEN_4377;
        vlSelf->top__DOT__u_dcache__DOT__meta__DOT___GEN_4646 
            = top__DOT__u_dcache__DOT__meta__DOT___GEN_4633;
        vlSelf->top__DOT__u_dcache__DOT__meta__DOT___GEN_4902 
            = top__DOT__u_dcache__DOT__meta__DOT___GEN_4889;
    }
    vlSelf->top__DOT__u_dcache__DOT__miss__DOT__mergedBeat_hi_lo_12 
        = (((QData)((IData)((0xffU & ((0x800000U & vlSelf->top__DOT__u_dcache__DOT__miss__DOT__maskHalf_12)
                                       ? ((vlSelf->top__DOT__u_dcache__DOT__miss__DOT__storeHalf_12[5U] 
                                           << 8U) | 
                                          (vlSelf->top__DOT__u_dcache__DOT__miss__DOT__storeHalf_12[5U] 
                                           >> 0x18U))
                                       : ((vlSelf->top__DOT__u_l2__DOT__dat_payload[5U] 
                                           << 8U) | 
                                          (vlSelf->top__DOT__u_l2__DOT__dat_payload[5U] 
                                           >> 0x18U)))))) 
            << 0x38U) | (((QData)((IData)((0xffU & 
                                           ((0x400000U 
                                             & vlSelf->top__DOT__u_dcache__DOT__miss__DOT__maskHalf_12)
                                             ? ((vlSelf->top__DOT__u_dcache__DOT__miss__DOT__storeHalf_12[5U] 
                                                 << 0x10U) 
                                                | (vlSelf->top__DOT__u_dcache__DOT__miss__DOT__storeHalf_12[5U] 
                                                   >> 0x10U))
                                             : ((vlSelf->top__DOT__u_l2__DOT__dat_payload[5U] 
                                                 << 0x10U) 
                                                | (vlSelf->top__DOT__u_l2__DOT__dat_payload[5U] 
                                                   >> 0x10U)))))) 
                          << 0x30U) | (((QData)((IData)(
                                                        (0xffU 
                                                         & ((0x200000U 
                                                             & vlSelf->top__DOT__u_dcache__DOT__miss__DOT__maskHalf_12)
                                                             ? 
                                                            ((vlSelf->top__DOT__u_dcache__DOT__miss__DOT__storeHalf_12[5U] 
                                                              << 0x18U) 
                                                             | (vlSelf->top__DOT__u_dcache__DOT__miss__DOT__storeHalf_12[5U] 
                                                                >> 8U))
                                                             : 
                                                            ((vlSelf->top__DOT__u_l2__DOT__dat_payload[5U] 
                                                              << 0x18U) 
                                                             | (vlSelf->top__DOT__u_l2__DOT__dat_payload[5U] 
                                                                >> 8U)))))) 
                                        << 0x28U) | 
                                       (((QData)((IData)(
                                                         (0xffU 
                                                          & ((0x100000U 
                                                              & vlSelf->top__DOT__u_dcache__DOT__miss__DOT__maskHalf_12)
                                                              ? 
                                                             vlSelf->top__DOT__u_dcache__DOT__miss__DOT__storeHalf_12[5U]
                                                              : 
                                                             vlSelf->top__DOT__u_l2__DOT__dat_payload[5U])))) 
                                         << 0x20U) 
                                        | (QData)((IData)(
                                                          ((((0x80000U 
                                                              & vlSelf->top__DOT__u_dcache__DOT__miss__DOT__maskHalf_12)
                                                              ? 
                                                             ((vlSelf->top__DOT__u_dcache__DOT__miss__DOT__storeHalf_12[4U] 
                                                               << 8U) 
                                                              | (vlSelf->top__DOT__u_dcache__DOT__miss__DOT__storeHalf_12[4U] 
                                                                 >> 0x18U))
                                                              : 
                                                             ((vlSelf->top__DOT__u_l2__DOT__dat_payload[4U] 
                                                               << 8U) 
                                                              | (vlSelf->top__DOT__u_l2__DOT__dat_payload[4U] 
                                                                 >> 0x18U))) 
                                                            << 0x18U) 
                                                           | ((0xff0000U 
                                                               & (((0x40000U 
                                                                    & vlSelf->top__DOT__u_dcache__DOT__miss__DOT__maskHalf_12)
                                                                    ? 
                                                                   ((vlSelf->top__DOT__u_dcache__DOT__miss__DOT__storeHalf_12[4U] 
                                                                     << 0x10U) 
                                                                    | (vlSelf->top__DOT__u_dcache__DOT__miss__DOT__storeHalf_12[4U] 
                                                                       >> 0x10U))
                                                                    : 
                                                                   ((vlSelf->top__DOT__u_l2__DOT__dat_payload[4U] 
                                                                     << 0x10U) 
                                                                    | (vlSelf->top__DOT__u_l2__DOT__dat_payload[4U] 
                                                                       >> 0x10U))) 
                                                                  << 0x10U)) 
                                                              | ((0xff00U 
                                                                  & (((0x20000U 
                                                                       & vlSelf->top__DOT__u_dcache__DOT__miss__DOT__maskHalf_12)
                                                                       ? 
                                                                      ((vlSelf->top__DOT__u_dcache__DOT__miss__DOT__storeHalf_12[4U] 
                                                                        << 0x18U) 
                                                                       | (vlSelf->top__DOT__u_dcache__DOT__miss__DOT__storeHalf_12[4U] 
                                                                          >> 8U))
                                                                       : 
                                                                      ((vlSelf->top__DOT__u_l2__DOT__dat_payload[4U] 
                                                                        << 0x18U) 
                                                                       | (vlSelf->top__DOT__u_l2__DOT__dat_payload[4U] 
                                                                          >> 8U))) 
                                                                     << 8U)) 
                                                                 | (0xffU 
                                                                    & ((0x10000U 
                                                                        & vlSelf->top__DOT__u_dcache__DOT__miss__DOT__maskHalf_12)
                                                                        ? 
                                                                       vlSelf->top__DOT__u_dcache__DOT__miss__DOT__storeHalf_12[4U]
                                                                        : 
                                                                       vlSelf->top__DOT__u_l2__DOT__dat_payload[4U])))))))))));
    vlSelf->top__DOT__u_dcache__DOT__miss__DOT__mergedBeat_lo_lo_12 
        = (((QData)((IData)((0xffU & ((0x80U & vlSelf->top__DOT__u_dcache__DOT__miss__DOT__maskHalf_12)
                                       ? ((vlSelf->top__DOT__u_dcache__DOT__miss__DOT__storeHalf_12[1U] 
                                           << 8U) | 
                                          (vlSelf->top__DOT__u_dcache__DOT__miss__DOT__storeHalf_12[1U] 
                                           >> 0x18U))
                                       : ((vlSelf->top__DOT__u_l2__DOT__dat_payload[1U] 
                                           << 8U) | 
                                          (vlSelf->top__DOT__u_l2__DOT__dat_payload[1U] 
                                           >> 0x18U)))))) 
            << 0x38U) | (((QData)((IData)((0xffU & 
                                           ((0x40U 
                                             & vlSelf->top__DOT__u_dcache__DOT__miss__DOT__maskHalf_12)
                                             ? ((vlSelf->top__DOT__u_dcache__DOT__miss__DOT__storeHalf_12[1U] 
                                                 << 0x10U) 
                                                | (vlSelf->top__DOT__u_dcache__DOT__miss__DOT__storeHalf_12[1U] 
                                                   >> 0x10U))
                                             : ((vlSelf->top__DOT__u_l2__DOT__dat_payload[1U] 
                                                 << 0x10U) 
                                                | (vlSelf->top__DOT__u_l2__DOT__dat_payload[1U] 
                                                   >> 0x10U)))))) 
                          << 0x30U) | (((QData)((IData)(
                                                        (0xffU 
                                                         & ((0x20U 
                                                             & vlSelf->top__DOT__u_dcache__DOT__miss__DOT__maskHalf_12)
                                                             ? 
                                                            ((vlSelf->top__DOT__u_dcache__DOT__miss__DOT__storeHalf_12[1U] 
                                                              << 0x18U) 
                                                             | (vlSelf->top__DOT__u_dcache__DOT__miss__DOT__storeHalf_12[1U] 
                                                                >> 8U))
                                                             : 
                                                            ((vlSelf->top__DOT__u_l2__DOT__dat_payload[1U] 
                                                              << 0x18U) 
                                                             | (vlSelf->top__DOT__u_l2__DOT__dat_payload[1U] 
                                                                >> 8U)))))) 
                                        << 0x28U) | 
                                       (((QData)((IData)(
                                                         (0xffU 
                                                          & ((0x10U 
                                                              & vlSelf->top__DOT__u_dcache__DOT__miss__DOT__maskHalf_12)
                                                              ? 
                                                             vlSelf->top__DOT__u_dcache__DOT__miss__DOT__storeHalf_12[1U]
                                                              : 
                                                             vlSelf->top__DOT__u_l2__DOT__dat_payload[1U])))) 
                                         << 0x20U) 
                                        | (QData)((IData)(
                                                          ((((8U 
                                                              & vlSelf->top__DOT__u_dcache__DOT__miss__DOT__maskHalf_12)
                                                              ? 
                                                             ((vlSelf->top__DOT__u_dcache__DOT__miss__DOT__storeHalf_12[0U] 
                                                               << 8U) 
                                                              | (vlSelf->top__DOT__u_dcache__DOT__miss__DOT__storeHalf_12[0U] 
                                                                 >> 0x18U))
                                                              : 
                                                             ((vlSelf->top__DOT__u_l2__DOT__dat_payload[0U] 
                                                               << 8U) 
                                                              | (vlSelf->top__DOT__u_l2__DOT__dat_payload[0U] 
                                                                 >> 0x18U))) 
                                                            << 0x18U) 
                                                           | ((0xff0000U 
                                                               & (((4U 
                                                                    & vlSelf->top__DOT__u_dcache__DOT__miss__DOT__maskHalf_12)
                                                                    ? 
                                                                   ((vlSelf->top__DOT__u_dcache__DOT__miss__DOT__storeHalf_12[0U] 
                                                                     << 0x10U) 
                                                                    | (vlSelf->top__DOT__u_dcache__DOT__miss__DOT__storeHalf_12[0U] 
                                                                       >> 0x10U))
                                                                    : 
                                                                   ((vlSelf->top__DOT__u_l2__DOT__dat_payload[0U] 
                                                                     << 0x10U) 
                                                                    | (vlSelf->top__DOT__u_l2__DOT__dat_payload[0U] 
                                                                       >> 0x10U))) 
                                                                  << 0x10U)) 
                                                              | ((0xff00U 
                                                                  & (((2U 
                                                                       & vlSelf->top__DOT__u_dcache__DOT__miss__DOT__maskHalf_12)
                                                                       ? 
                                                                      ((vlSelf->top__DOT__u_dcache__DOT__miss__DOT__storeHalf_12[0U] 
                                                                        << 0x18U) 
                                                                       | (vlSelf->top__DOT__u_dcache__DOT__miss__DOT__storeHalf_12[0U] 
                                                                          >> 8U))
                                                                       : 
                                                                      ((vlSelf->top__DOT__u_l2__DOT__dat_payload[0U] 
                                                                        << 0x18U) 
                                                                       | (vlSelf->top__DOT__u_l2__DOT__dat_payload[0U] 
                                                                          >> 8U))) 
                                                                     << 8U)) 
                                                                 | (0xffU 
                                                                    & ((1U 
                                                                        & vlSelf->top__DOT__u_dcache__DOT__miss__DOT__maskHalf_12)
                                                                        ? 
                                                                       vlSelf->top__DOT__u_dcache__DOT__miss__DOT__storeHalf_12[0U]
                                                                        : 
                                                                       vlSelf->top__DOT__u_l2__DOT__dat_payload[0U])))))))))));
    vlSelf->top__DOT__u_dcache__DOT__miss__DOT__mergedBeat_hi_lo_13 
        = (((QData)((IData)((0xffU & ((0x800000U & vlSelf->top__DOT__u_dcache__DOT__miss__DOT__maskHalf_13)
                                       ? ((vlSelf->top__DOT__u_dcache__DOT__miss__DOT__storeHalf_13[5U] 
                                           << 8U) | 
                                          (vlSelf->top__DOT__u_dcache__DOT__miss__DOT__storeHalf_13[5U] 
                                           >> 0x18U))
                                       : ((vlSelf->top__DOT__u_l2__DOT__dat_payload[5U] 
                                           << 8U) | 
                                          (vlSelf->top__DOT__u_l2__DOT__dat_payload[5U] 
                                           >> 0x18U)))))) 
            << 0x38U) | (((QData)((IData)((0xffU & 
                                           ((0x400000U 
                                             & vlSelf->top__DOT__u_dcache__DOT__miss__DOT__maskHalf_13)
                                             ? ((vlSelf->top__DOT__u_dcache__DOT__miss__DOT__storeHalf_13[5U] 
                                                 << 0x10U) 
                                                | (vlSelf->top__DOT__u_dcache__DOT__miss__DOT__storeHalf_13[5U] 
                                                   >> 0x10U))
                                             : ((vlSelf->top__DOT__u_l2__DOT__dat_payload[5U] 
                                                 << 0x10U) 
                                                | (vlSelf->top__DOT__u_l2__DOT__dat_payload[5U] 
                                                   >> 0x10U)))))) 
                          << 0x30U) | (((QData)((IData)(
                                                        (0xffU 
                                                         & ((0x200000U 
                                                             & vlSelf->top__DOT__u_dcache__DOT__miss__DOT__maskHalf_13)
                                                             ? 
                                                            ((vlSelf->top__DOT__u_dcache__DOT__miss__DOT__storeHalf_13[5U] 
                                                              << 0x18U) 
                                                             | (vlSelf->top__DOT__u_dcache__DOT__miss__DOT__storeHalf_13[5U] 
                                                                >> 8U))
                                                             : 
                                                            ((vlSelf->top__DOT__u_l2__DOT__dat_payload[5U] 
                                                              << 0x18U) 
                                                             | (vlSelf->top__DOT__u_l2__DOT__dat_payload[5U] 
                                                                >> 8U)))))) 
                                        << 0x28U) | 
                                       (((QData)((IData)(
                                                         (0xffU 
                                                          & ((0x100000U 
                                                              & vlSelf->top__DOT__u_dcache__DOT__miss__DOT__maskHalf_13)
                                                              ? 
                                                             vlSelf->top__DOT__u_dcache__DOT__miss__DOT__storeHalf_13[5U]
                                                              : 
                                                             vlSelf->top__DOT__u_l2__DOT__dat_payload[5U])))) 
                                         << 0x20U) 
                                        | (QData)((IData)(
                                                          ((((0x80000U 
                                                              & vlSelf->top__DOT__u_dcache__DOT__miss__DOT__maskHalf_13)
                                                              ? 
                                                             ((vlSelf->top__DOT__u_dcache__DOT__miss__DOT__storeHalf_13[4U] 
                                                               << 8U) 
                                                              | (vlSelf->top__DOT__u_dcache__DOT__miss__DOT__storeHalf_13[4U] 
                                                                 >> 0x18U))
                                                              : 
                                                             ((vlSelf->top__DOT__u_l2__DOT__dat_payload[4U] 
                                                               << 8U) 
                                                              | (vlSelf->top__DOT__u_l2__DOT__dat_payload[4U] 
                                                                 >> 0x18U))) 
                                                            << 0x18U) 
                                                           | ((0xff0000U 
                                                               & (((0x40000U 
                                                                    & vlSelf->top__DOT__u_dcache__DOT__miss__DOT__maskHalf_13)
                                                                    ? 
                                                                   ((vlSelf->top__DOT__u_dcache__DOT__miss__DOT__storeHalf_13[4U] 
                                                                     << 0x10U) 
                                                                    | (vlSelf->top__DOT__u_dcache__DOT__miss__DOT__storeHalf_13[4U] 
                                                                       >> 0x10U))
                                                                    : 
                                                                   ((vlSelf->top__DOT__u_l2__DOT__dat_payload[4U] 
                                                                     << 0x10U) 
                                                                    | (vlSelf->top__DOT__u_l2__DOT__dat_payload[4U] 
                                                                       >> 0x10U))) 
                                                                  << 0x10U)) 
                                                              | ((0xff00U 
                                                                  & (((0x20000U 
                                                                       & vlSelf->top__DOT__u_dcache__DOT__miss__DOT__maskHalf_13)
                                                                       ? 
                                                                      ((vlSelf->top__DOT__u_dcache__DOT__miss__DOT__storeHalf_13[4U] 
                                                                        << 0x18U) 
                                                                       | (vlSelf->top__DOT__u_dcache__DOT__miss__DOT__storeHalf_13[4U] 
                                                                          >> 8U))
                                                                       : 
                                                                      ((vlSelf->top__DOT__u_l2__DOT__dat_payload[4U] 
                                                                        << 0x18U) 
                                                                       | (vlSelf->top__DOT__u_l2__DOT__dat_payload[4U] 
                                                                          >> 8U))) 
                                                                     << 8U)) 
                                                                 | (0xffU 
                                                                    & ((0x10000U 
                                                                        & vlSelf->top__DOT__u_dcache__DOT__miss__DOT__maskHalf_13)
                                                                        ? 
                                                                       vlSelf->top__DOT__u_dcache__DOT__miss__DOT__storeHalf_13[4U]
                                                                        : 
                                                                       vlSelf->top__DOT__u_l2__DOT__dat_payload[4U])))))))))));
    vlSelf->top__DOT__u_dcache__DOT__miss__DOT__mergedBeat_lo_lo_13 
        = (((QData)((IData)((0xffU & ((0x80U & vlSelf->top__DOT__u_dcache__DOT__miss__DOT__maskHalf_13)
                                       ? ((vlSelf->top__DOT__u_dcache__DOT__miss__DOT__storeHalf_13[1U] 
                                           << 8U) | 
                                          (vlSelf->top__DOT__u_dcache__DOT__miss__DOT__storeHalf_13[1U] 
                                           >> 0x18U))
                                       : ((vlSelf->top__DOT__u_l2__DOT__dat_payload[1U] 
                                           << 8U) | 
                                          (vlSelf->top__DOT__u_l2__DOT__dat_payload[1U] 
                                           >> 0x18U)))))) 
            << 0x38U) | (((QData)((IData)((0xffU & 
                                           ((0x40U 
                                             & vlSelf->top__DOT__u_dcache__DOT__miss__DOT__maskHalf_13)
                                             ? ((vlSelf->top__DOT__u_dcache__DOT__miss__DOT__storeHalf_13[1U] 
                                                 << 0x10U) 
                                                | (vlSelf->top__DOT__u_dcache__DOT__miss__DOT__storeHalf_13[1U] 
                                                   >> 0x10U))
                                             : ((vlSelf->top__DOT__u_l2__DOT__dat_payload[1U] 
                                                 << 0x10U) 
                                                | (vlSelf->top__DOT__u_l2__DOT__dat_payload[1U] 
                                                   >> 0x10U)))))) 
                          << 0x30U) | (((QData)((IData)(
                                                        (0xffU 
                                                         & ((0x20U 
                                                             & vlSelf->top__DOT__u_dcache__DOT__miss__DOT__maskHalf_13)
                                                             ? 
                                                            ((vlSelf->top__DOT__u_dcache__DOT__miss__DOT__storeHalf_13[1U] 
                                                              << 0x18U) 
                                                             | (vlSelf->top__DOT__u_dcache__DOT__miss__DOT__storeHalf_13[1U] 
                                                                >> 8U))
                                                             : 
                                                            ((vlSelf->top__DOT__u_l2__DOT__dat_payload[1U] 
                                                              << 0x18U) 
                                                             | (vlSelf->top__DOT__u_l2__DOT__dat_payload[1U] 
                                                                >> 8U)))))) 
                                        << 0x28U) | 
                                       (((QData)((IData)(
                                                         (0xffU 
                                                          & ((0x10U 
                                                              & vlSelf->top__DOT__u_dcache__DOT__miss__DOT__maskHalf_13)
                                                              ? 
                                                             vlSelf->top__DOT__u_dcache__DOT__miss__DOT__storeHalf_13[1U]
                                                              : 
                                                             vlSelf->top__DOT__u_l2__DOT__dat_payload[1U])))) 
                                         << 0x20U) 
                                        | (QData)((IData)(
                                                          ((((8U 
                                                              & vlSelf->top__DOT__u_dcache__DOT__miss__DOT__maskHalf_13)
                                                              ? 
                                                             ((vlSelf->top__DOT__u_dcache__DOT__miss__DOT__storeHalf_13[0U] 
                                                               << 8U) 
                                                              | (vlSelf->top__DOT__u_dcache__DOT__miss__DOT__storeHalf_13[0U] 
                                                                 >> 0x18U))
                                                              : 
                                                             ((vlSelf->top__DOT__u_l2__DOT__dat_payload[0U] 
                                                               << 8U) 
                                                              | (vlSelf->top__DOT__u_l2__DOT__dat_payload[0U] 
                                                                 >> 0x18U))) 
                                                            << 0x18U) 
                                                           | ((0xff0000U 
                                                               & (((4U 
                                                                    & vlSelf->top__DOT__u_dcache__DOT__miss__DOT__maskHalf_13)
                                                                    ? 
                                                                   ((vlSelf->top__DOT__u_dcache__DOT__miss__DOT__storeHalf_13[0U] 
                                                                     << 0x10U) 
                                                                    | (vlSelf->top__DOT__u_dcache__DOT__miss__DOT__storeHalf_13[0U] 
                                                                       >> 0x10U))
                                                                    : 
                                                                   ((vlSelf->top__DOT__u_l2__DOT__dat_payload[0U] 
                                                                     << 0x10U) 
                                                                    | (vlSelf->top__DOT__u_l2__DOT__dat_payload[0U] 
                                                                       >> 0x10U))) 
                                                                  << 0x10U)) 
                                                              | ((0xff00U 
                                                                  & (((2U 
                                                                       & vlSelf->top__DOT__u_dcache__DOT__miss__DOT__maskHalf_13)
                                                                       ? 
                                                                      ((vlSelf->top__DOT__u_dcache__DOT__miss__DOT__storeHalf_13[0U] 
                                                                        << 0x18U) 
                                                                       | (vlSelf->top__DOT__u_dcache__DOT__miss__DOT__storeHalf_13[0U] 
                                                                          >> 8U))
                                                                       : 
                                                                      ((vlSelf->top__DOT__u_l2__DOT__dat_payload[0U] 
                                                                        << 0x18U) 
                                                                       | (vlSelf->top__DOT__u_l2__DOT__dat_payload[0U] 
                                                                          >> 8U))) 
                                                                     << 8U)) 
                                                                 | (0xffU 
                                                                    & ((1U 
                                                                        & vlSelf->top__DOT__u_dcache__DOT__miss__DOT__maskHalf_13)
                                                                        ? 
                                                                       vlSelf->top__DOT__u_dcache__DOT__miss__DOT__storeHalf_13[0U]
                                                                        : 
                                                                       vlSelf->top__DOT__u_l2__DOT__dat_payload[0U])))))))))));
    vlSelf->top__DOT__u_dcache__DOT__miss__DOT__mergedBeat_hi_lo_14 
        = (((QData)((IData)((0xffU & ((0x800000U & vlSelf->top__DOT__u_dcache__DOT__miss__DOT__maskHalf_14)
                                       ? ((vlSelf->top__DOT__u_dcache__DOT__miss__DOT__storeHalf_14[5U] 
                                           << 8U) | 
                                          (vlSelf->top__DOT__u_dcache__DOT__miss__DOT__storeHalf_14[5U] 
                                           >> 0x18U))
                                       : ((vlSelf->top__DOT__u_l2__DOT__dat_payload[5U] 
                                           << 8U) | 
                                          (vlSelf->top__DOT__u_l2__DOT__dat_payload[5U] 
                                           >> 0x18U)))))) 
            << 0x38U) | (((QData)((IData)((0xffU & 
                                           ((0x400000U 
                                             & vlSelf->top__DOT__u_dcache__DOT__miss__DOT__maskHalf_14)
                                             ? ((vlSelf->top__DOT__u_dcache__DOT__miss__DOT__storeHalf_14[5U] 
                                                 << 0x10U) 
                                                | (vlSelf->top__DOT__u_dcache__DOT__miss__DOT__storeHalf_14[5U] 
                                                   >> 0x10U))
                                             : ((vlSelf->top__DOT__u_l2__DOT__dat_payload[5U] 
                                                 << 0x10U) 
                                                | (vlSelf->top__DOT__u_l2__DOT__dat_payload[5U] 
                                                   >> 0x10U)))))) 
                          << 0x30U) | (((QData)((IData)(
                                                        (0xffU 
                                                         & ((0x200000U 
                                                             & vlSelf->top__DOT__u_dcache__DOT__miss__DOT__maskHalf_14)
                                                             ? 
                                                            ((vlSelf->top__DOT__u_dcache__DOT__miss__DOT__storeHalf_14[5U] 
                                                              << 0x18U) 
                                                             | (vlSelf->top__DOT__u_dcache__DOT__miss__DOT__storeHalf_14[5U] 
                                                                >> 8U))
                                                             : 
                                                            ((vlSelf->top__DOT__u_l2__DOT__dat_payload[5U] 
                                                              << 0x18U) 
                                                             | (vlSelf->top__DOT__u_l2__DOT__dat_payload[5U] 
                                                                >> 8U)))))) 
                                        << 0x28U) | 
                                       (((QData)((IData)(
                                                         (0xffU 
                                                          & ((0x100000U 
                                                              & vlSelf->top__DOT__u_dcache__DOT__miss__DOT__maskHalf_14)
                                                              ? 
                                                             vlSelf->top__DOT__u_dcache__DOT__miss__DOT__storeHalf_14[5U]
                                                              : 
                                                             vlSelf->top__DOT__u_l2__DOT__dat_payload[5U])))) 
                                         << 0x20U) 
                                        | (QData)((IData)(
                                                          ((((0x80000U 
                                                              & vlSelf->top__DOT__u_dcache__DOT__miss__DOT__maskHalf_14)
                                                              ? 
                                                             ((vlSelf->top__DOT__u_dcache__DOT__miss__DOT__storeHalf_14[4U] 
                                                               << 8U) 
                                                              | (vlSelf->top__DOT__u_dcache__DOT__miss__DOT__storeHalf_14[4U] 
                                                                 >> 0x18U))
                                                              : 
                                                             ((vlSelf->top__DOT__u_l2__DOT__dat_payload[4U] 
                                                               << 8U) 
                                                              | (vlSelf->top__DOT__u_l2__DOT__dat_payload[4U] 
                                                                 >> 0x18U))) 
                                                            << 0x18U) 
                                                           | ((0xff0000U 
                                                               & (((0x40000U 
                                                                    & vlSelf->top__DOT__u_dcache__DOT__miss__DOT__maskHalf_14)
                                                                    ? 
                                                                   ((vlSelf->top__DOT__u_dcache__DOT__miss__DOT__storeHalf_14[4U] 
                                                                     << 0x10U) 
                                                                    | (vlSelf->top__DOT__u_dcache__DOT__miss__DOT__storeHalf_14[4U] 
                                                                       >> 0x10U))
                                                                    : 
                                                                   ((vlSelf->top__DOT__u_l2__DOT__dat_payload[4U] 
                                                                     << 0x10U) 
                                                                    | (vlSelf->top__DOT__u_l2__DOT__dat_payload[4U] 
                                                                       >> 0x10U))) 
                                                                  << 0x10U)) 
                                                              | ((0xff00U 
                                                                  & (((0x20000U 
                                                                       & vlSelf->top__DOT__u_dcache__DOT__miss__DOT__maskHalf_14)
                                                                       ? 
                                                                      ((vlSelf->top__DOT__u_dcache__DOT__miss__DOT__storeHalf_14[4U] 
                                                                        << 0x18U) 
                                                                       | (vlSelf->top__DOT__u_dcache__DOT__miss__DOT__storeHalf_14[4U] 
                                                                          >> 8U))
                                                                       : 
                                                                      ((vlSelf->top__DOT__u_l2__DOT__dat_payload[4U] 
                                                                        << 0x18U) 
                                                                       | (vlSelf->top__DOT__u_l2__DOT__dat_payload[4U] 
                                                                          >> 8U))) 
                                                                     << 8U)) 
                                                                 | (0xffU 
                                                                    & ((0x10000U 
                                                                        & vlSelf->top__DOT__u_dcache__DOT__miss__DOT__maskHalf_14)
                                                                        ? 
                                                                       vlSelf->top__DOT__u_dcache__DOT__miss__DOT__storeHalf_14[4U]
                                                                        : 
                                                                       vlSelf->top__DOT__u_l2__DOT__dat_payload[4U])))))))))));
    vlSelf->top__DOT__u_dcache__DOT__miss__DOT__mergedBeat_lo_lo_14 
        = (((QData)((IData)((0xffU & ((0x80U & vlSelf->top__DOT__u_dcache__DOT__miss__DOT__maskHalf_14)
                                       ? ((vlSelf->top__DOT__u_dcache__DOT__miss__DOT__storeHalf_14[1U] 
                                           << 8U) | 
                                          (vlSelf->top__DOT__u_dcache__DOT__miss__DOT__storeHalf_14[1U] 
                                           >> 0x18U))
                                       : ((vlSelf->top__DOT__u_l2__DOT__dat_payload[1U] 
                                           << 8U) | 
                                          (vlSelf->top__DOT__u_l2__DOT__dat_payload[1U] 
                                           >> 0x18U)))))) 
            << 0x38U) | (((QData)((IData)((0xffU & 
                                           ((0x40U 
                                             & vlSelf->top__DOT__u_dcache__DOT__miss__DOT__maskHalf_14)
                                             ? ((vlSelf->top__DOT__u_dcache__DOT__miss__DOT__storeHalf_14[1U] 
                                                 << 0x10U) 
                                                | (vlSelf->top__DOT__u_dcache__DOT__miss__DOT__storeHalf_14[1U] 
                                                   >> 0x10U))
                                             : ((vlSelf->top__DOT__u_l2__DOT__dat_payload[1U] 
                                                 << 0x10U) 
                                                | (vlSelf->top__DOT__u_l2__DOT__dat_payload[1U] 
                                                   >> 0x10U)))))) 
                          << 0x30U) | (((QData)((IData)(
                                                        (0xffU 
                                                         & ((0x20U 
                                                             & vlSelf->top__DOT__u_dcache__DOT__miss__DOT__maskHalf_14)
                                                             ? 
                                                            ((vlSelf->top__DOT__u_dcache__DOT__miss__DOT__storeHalf_14[1U] 
                                                              << 0x18U) 
                                                             | (vlSelf->top__DOT__u_dcache__DOT__miss__DOT__storeHalf_14[1U] 
                                                                >> 8U))
                                                             : 
                                                            ((vlSelf->top__DOT__u_l2__DOT__dat_payload[1U] 
                                                              << 0x18U) 
                                                             | (vlSelf->top__DOT__u_l2__DOT__dat_payload[1U] 
                                                                >> 8U)))))) 
                                        << 0x28U) | 
                                       (((QData)((IData)(
                                                         (0xffU 
                                                          & ((0x10U 
                                                              & vlSelf->top__DOT__u_dcache__DOT__miss__DOT__maskHalf_14)
                                                              ? 
                                                             vlSelf->top__DOT__u_dcache__DOT__miss__DOT__storeHalf_14[1U]
                                                              : 
                                                             vlSelf->top__DOT__u_l2__DOT__dat_payload[1U])))) 
                                         << 0x20U) 
                                        | (QData)((IData)(
                                                          ((((8U 
                                                              & vlSelf->top__DOT__u_dcache__DOT__miss__DOT__maskHalf_14)
                                                              ? 
                                                             ((vlSelf->top__DOT__u_dcache__DOT__miss__DOT__storeHalf_14[0U] 
                                                               << 8U) 
                                                              | (vlSelf->top__DOT__u_dcache__DOT__miss__DOT__storeHalf_14[0U] 
                                                                 >> 0x18U))
                                                              : 
                                                             ((vlSelf->top__DOT__u_l2__DOT__dat_payload[0U] 
                                                               << 8U) 
                                                              | (vlSelf->top__DOT__u_l2__DOT__dat_payload[0U] 
                                                                 >> 0x18U))) 
                                                            << 0x18U) 
                                                           | ((0xff0000U 
                                                               & (((4U 
                                                                    & vlSelf->top__DOT__u_dcache__DOT__miss__DOT__maskHalf_14)
                                                                    ? 
                                                                   ((vlSelf->top__DOT__u_dcache__DOT__miss__DOT__storeHalf_14[0U] 
                                                                     << 0x10U) 
                                                                    | (vlSelf->top__DOT__u_dcache__DOT__miss__DOT__storeHalf_14[0U] 
                                                                       >> 0x10U))
                                                                    : 
                                                                   ((vlSelf->top__DOT__u_l2__DOT__dat_payload[0U] 
                                                                     << 0x10U) 
                                                                    | (vlSelf->top__DOT__u_l2__DOT__dat_payload[0U] 
                                                                       >> 0x10U))) 
                                                                  << 0x10U)) 
                                                              | ((0xff00U 
                                                                  & (((2U 
                                                                       & vlSelf->top__DOT__u_dcache__DOT__miss__DOT__maskHalf_14)
                                                                       ? 
                                                                      ((vlSelf->top__DOT__u_dcache__DOT__miss__DOT__storeHalf_14[0U] 
                                                                        << 0x18U) 
                                                                       | (vlSelf->top__DOT__u_dcache__DOT__miss__DOT__storeHalf_14[0U] 
                                                                          >> 8U))
                                                                       : 
                                                                      ((vlSelf->top__DOT__u_l2__DOT__dat_payload[0U] 
                                                                        << 0x18U) 
                                                                       | (vlSelf->top__DOT__u_l2__DOT__dat_payload[0U] 
                                                                          >> 8U))) 
                                                                     << 8U)) 
                                                                 | (0xffU 
                                                                    & ((1U 
                                                                        & vlSelf->top__DOT__u_dcache__DOT__miss__DOT__maskHalf_14)
                                                                        ? 
                                                                       vlSelf->top__DOT__u_dcache__DOT__miss__DOT__storeHalf_14[0U]
                                                                        : 
                                                                       vlSelf->top__DOT__u_l2__DOT__dat_payload[0U])))))))))));
    vlSelf->top__DOT__u_dcache__DOT__miss__DOT__mergedBeat_hi_lo_15 
        = (((QData)((IData)((0xffU & ((0x800000U & vlSelf->top__DOT__u_dcache__DOT__miss__DOT__maskHalf_15)
                                       ? ((vlSelf->top__DOT__u_dcache__DOT__miss__DOT__storeHalf_15[5U] 
                                           << 8U) | 
                                          (vlSelf->top__DOT__u_dcache__DOT__miss__DOT__storeHalf_15[5U] 
                                           >> 0x18U))
                                       : ((vlSelf->top__DOT__u_l2__DOT__dat_payload[5U] 
                                           << 8U) | 
                                          (vlSelf->top__DOT__u_l2__DOT__dat_payload[5U] 
                                           >> 0x18U)))))) 
            << 0x38U) | (((QData)((IData)((0xffU & 
                                           ((0x400000U 
                                             & vlSelf->top__DOT__u_dcache__DOT__miss__DOT__maskHalf_15)
                                             ? ((vlSelf->top__DOT__u_dcache__DOT__miss__DOT__storeHalf_15[5U] 
                                                 << 0x10U) 
                                                | (vlSelf->top__DOT__u_dcache__DOT__miss__DOT__storeHalf_15[5U] 
                                                   >> 0x10U))
                                             : ((vlSelf->top__DOT__u_l2__DOT__dat_payload[5U] 
                                                 << 0x10U) 
                                                | (vlSelf->top__DOT__u_l2__DOT__dat_payload[5U] 
                                                   >> 0x10U)))))) 
                          << 0x30U) | (((QData)((IData)(
                                                        (0xffU 
                                                         & ((0x200000U 
                                                             & vlSelf->top__DOT__u_dcache__DOT__miss__DOT__maskHalf_15)
                                                             ? 
                                                            ((vlSelf->top__DOT__u_dcache__DOT__miss__DOT__storeHalf_15[5U] 
                                                              << 0x18U) 
                                                             | (vlSelf->top__DOT__u_dcache__DOT__miss__DOT__storeHalf_15[5U] 
                                                                >> 8U))
                                                             : 
                                                            ((vlSelf->top__DOT__u_l2__DOT__dat_payload[5U] 
                                                              << 0x18U) 
                                                             | (vlSelf->top__DOT__u_l2__DOT__dat_payload[5U] 
                                                                >> 8U)))))) 
                                        << 0x28U) | 
                                       (((QData)((IData)(
                                                         (0xffU 
                                                          & ((0x100000U 
                                                              & vlSelf->top__DOT__u_dcache__DOT__miss__DOT__maskHalf_15)
                                                              ? 
                                                             vlSelf->top__DOT__u_dcache__DOT__miss__DOT__storeHalf_15[5U]
                                                              : 
                                                             vlSelf->top__DOT__u_l2__DOT__dat_payload[5U])))) 
                                         << 0x20U) 
                                        | (QData)((IData)(
                                                          ((((0x80000U 
                                                              & vlSelf->top__DOT__u_dcache__DOT__miss__DOT__maskHalf_15)
                                                              ? 
                                                             ((vlSelf->top__DOT__u_dcache__DOT__miss__DOT__storeHalf_15[4U] 
                                                               << 8U) 
                                                              | (vlSelf->top__DOT__u_dcache__DOT__miss__DOT__storeHalf_15[4U] 
                                                                 >> 0x18U))
                                                              : 
                                                             ((vlSelf->top__DOT__u_l2__DOT__dat_payload[4U] 
                                                               << 8U) 
                                                              | (vlSelf->top__DOT__u_l2__DOT__dat_payload[4U] 
                                                                 >> 0x18U))) 
                                                            << 0x18U) 
                                                           | ((0xff0000U 
                                                               & (((0x40000U 
                                                                    & vlSelf->top__DOT__u_dcache__DOT__miss__DOT__maskHalf_15)
                                                                    ? 
                                                                   ((vlSelf->top__DOT__u_dcache__DOT__miss__DOT__storeHalf_15[4U] 
                                                                     << 0x10U) 
                                                                    | (vlSelf->top__DOT__u_dcache__DOT__miss__DOT__storeHalf_15[4U] 
                                                                       >> 0x10U))
                                                                    : 
                                                                   ((vlSelf->top__DOT__u_l2__DOT__dat_payload[4U] 
                                                                     << 0x10U) 
                                                                    | (vlSelf->top__DOT__u_l2__DOT__dat_payload[4U] 
                                                                       >> 0x10U))) 
                                                                  << 0x10U)) 
                                                              | ((0xff00U 
                                                                  & (((0x20000U 
                                                                       & vlSelf->top__DOT__u_dcache__DOT__miss__DOT__maskHalf_15)
                                                                       ? 
                                                                      ((vlSelf->top__DOT__u_dcache__DOT__miss__DOT__storeHalf_15[4U] 
                                                                        << 0x18U) 
                                                                       | (vlSelf->top__DOT__u_dcache__DOT__miss__DOT__storeHalf_15[4U] 
                                                                          >> 8U))
                                                                       : 
                                                                      ((vlSelf->top__DOT__u_l2__DOT__dat_payload[4U] 
                                                                        << 0x18U) 
                                                                       | (vlSelf->top__DOT__u_l2__DOT__dat_payload[4U] 
                                                                          >> 8U))) 
                                                                     << 8U)) 
                                                                 | (0xffU 
                                                                    & ((0x10000U 
                                                                        & vlSelf->top__DOT__u_dcache__DOT__miss__DOT__maskHalf_15)
                                                                        ? 
                                                                       vlSelf->top__DOT__u_dcache__DOT__miss__DOT__storeHalf_15[4U]
                                                                        : 
                                                                       vlSelf->top__DOT__u_l2__DOT__dat_payload[4U])))))))))));
    vlSelf->top__DOT__u_dcache__DOT__miss__DOT__mergedBeat_lo_lo_15 
        = (((QData)((IData)((0xffU & ((0x80U & vlSelf->top__DOT__u_dcache__DOT__miss__DOT__maskHalf_15)
                                       ? ((vlSelf->top__DOT__u_dcache__DOT__miss__DOT__storeHalf_15[1U] 
                                           << 8U) | 
                                          (vlSelf->top__DOT__u_dcache__DOT__miss__DOT__storeHalf_15[1U] 
                                           >> 0x18U))
                                       : ((vlSelf->top__DOT__u_l2__DOT__dat_payload[1U] 
                                           << 8U) | 
                                          (vlSelf->top__DOT__u_l2__DOT__dat_payload[1U] 
                                           >> 0x18U)))))) 
            << 0x38U) | (((QData)((IData)((0xffU & 
                                           ((0x40U 
                                             & vlSelf->top__DOT__u_dcache__DOT__miss__DOT__maskHalf_15)
                                             ? ((vlSelf->top__DOT__u_dcache__DOT__miss__DOT__storeHalf_15[1U] 
                                                 << 0x10U) 
                                                | (vlSelf->top__DOT__u_dcache__DOT__miss__DOT__storeHalf_15[1U] 
                                                   >> 0x10U))
                                             : ((vlSelf->top__DOT__u_l2__DOT__dat_payload[1U] 
                                                 << 0x10U) 
                                                | (vlSelf->top__DOT__u_l2__DOT__dat_payload[1U] 
                                                   >> 0x10U)))))) 
                          << 0x30U) | (((QData)((IData)(
                                                        (0xffU 
                                                         & ((0x20U 
                                                             & vlSelf->top__DOT__u_dcache__DOT__miss__DOT__maskHalf_15)
                                                             ? 
                                                            ((vlSelf->top__DOT__u_dcache__DOT__miss__DOT__storeHalf_15[1U] 
                                                              << 0x18U) 
                                                             | (vlSelf->top__DOT__u_dcache__DOT__miss__DOT__storeHalf_15[1U] 
                                                                >> 8U))
                                                             : 
                                                            ((vlSelf->top__DOT__u_l2__DOT__dat_payload[1U] 
                                                              << 0x18U) 
                                                             | (vlSelf->top__DOT__u_l2__DOT__dat_payload[1U] 
                                                                >> 8U)))))) 
                                        << 0x28U) | 
                                       (((QData)((IData)(
                                                         (0xffU 
                                                          & ((0x10U 
                                                              & vlSelf->top__DOT__u_dcache__DOT__miss__DOT__maskHalf_15)
                                                              ? 
                                                             vlSelf->top__DOT__u_dcache__DOT__miss__DOT__storeHalf_15[1U]
                                                              : 
                                                             vlSelf->top__DOT__u_l2__DOT__dat_payload[1U])))) 
                                         << 0x20U) 
                                        | (QData)((IData)(
                                                          ((((8U 
                                                              & vlSelf->top__DOT__u_dcache__DOT__miss__DOT__maskHalf_15)
                                                              ? 
                                                             ((vlSelf->top__DOT__u_dcache__DOT__miss__DOT__storeHalf_15[0U] 
                                                               << 8U) 
                                                              | (vlSelf->top__DOT__u_dcache__DOT__miss__DOT__storeHalf_15[0U] 
                                                                 >> 0x18U))
                                                              : 
                                                             ((vlSelf->top__DOT__u_l2__DOT__dat_payload[0U] 
                                                               << 8U) 
                                                              | (vlSelf->top__DOT__u_l2__DOT__dat_payload[0U] 
                                                                 >> 0x18U))) 
                                                            << 0x18U) 
                                                           | ((0xff0000U 
                                                               & (((4U 
                                                                    & vlSelf->top__DOT__u_dcache__DOT__miss__DOT__maskHalf_15)
                                                                    ? 
                                                                   ((vlSelf->top__DOT__u_dcache__DOT__miss__DOT__storeHalf_15[0U] 
                                                                     << 0x10U) 
                                                                    | (vlSelf->top__DOT__u_dcache__DOT__miss__DOT__storeHalf_15[0U] 
                                                                       >> 0x10U))
                                                                    : 
                                                                   ((vlSelf->top__DOT__u_l2__DOT__dat_payload[0U] 
                                                                     << 0x10U) 
                                                                    | (vlSelf->top__DOT__u_l2__DOT__dat_payload[0U] 
                                                                       >> 0x10U))) 
                                                                  << 0x10U)) 
                                                              | ((0xff00U 
                                                                  & (((2U 
                                                                       & vlSelf->top__DOT__u_dcache__DOT__miss__DOT__maskHalf_15)
                                                                       ? 
                                                                      ((vlSelf->top__DOT__u_dcache__DOT__miss__DOT__storeHalf_15[0U] 
                                                                        << 0x18U) 
                                                                       | (vlSelf->top__DOT__u_dcache__DOT__miss__DOT__storeHalf_15[0U] 
                                                                          >> 8U))
                                                                       : 
                                                                      ((vlSelf->top__DOT__u_l2__DOT__dat_payload[0U] 
                                                                        << 0x18U) 
                                                                       | (vlSelf->top__DOT__u_l2__DOT__dat_payload[0U] 
                                                                          >> 8U))) 
                                                                     << 8U)) 
                                                                 | (0xffU 
                                                                    & ((1U 
                                                                        & vlSelf->top__DOT__u_dcache__DOT__miss__DOT__maskHalf_15)
                                                                        ? 
                                                                       vlSelf->top__DOT__u_dcache__DOT__miss__DOT__storeHalf_15[0U]
                                                                        : 
                                                                       vlSelf->top__DOT__u_l2__DOT__dat_payload[0U])))))))))));
    vlSelf->top__DOT__u_dcache__DOT__miss__DOT__mergedBeat_hi_lo_6 
        = (((QData)((IData)((0xffU & ((0x800000U & vlSelf->top__DOT__u_dcache__DOT__miss__DOT__maskHalf_6)
                                       ? ((vlSelf->top__DOT__u_dcache__DOT__miss__DOT__storeHalf_6[5U] 
                                           << 8U) | 
                                          (vlSelf->top__DOT__u_dcache__DOT__miss__DOT__storeHalf_6[5U] 
                                           >> 0x18U))
                                       : ((vlSelf->top__DOT__u_l2__DOT__dat_payload[5U] 
                                           << 8U) | 
                                          (vlSelf->top__DOT__u_l2__DOT__dat_payload[5U] 
                                           >> 0x18U)))))) 
            << 0x38U) | (((QData)((IData)((0xffU & 
                                           ((0x400000U 
                                             & vlSelf->top__DOT__u_dcache__DOT__miss__DOT__maskHalf_6)
                                             ? ((vlSelf->top__DOT__u_dcache__DOT__miss__DOT__storeHalf_6[5U] 
                                                 << 0x10U) 
                                                | (vlSelf->top__DOT__u_dcache__DOT__miss__DOT__storeHalf_6[5U] 
                                                   >> 0x10U))
                                             : ((vlSelf->top__DOT__u_l2__DOT__dat_payload[5U] 
                                                 << 0x10U) 
                                                | (vlSelf->top__DOT__u_l2__DOT__dat_payload[5U] 
                                                   >> 0x10U)))))) 
                          << 0x30U) | (((QData)((IData)(
                                                        (0xffU 
                                                         & ((0x200000U 
                                                             & vlSelf->top__DOT__u_dcache__DOT__miss__DOT__maskHalf_6)
                                                             ? 
                                                            ((vlSelf->top__DOT__u_dcache__DOT__miss__DOT__storeHalf_6[5U] 
                                                              << 0x18U) 
                                                             | (vlSelf->top__DOT__u_dcache__DOT__miss__DOT__storeHalf_6[5U] 
                                                                >> 8U))
                                                             : 
                                                            ((vlSelf->top__DOT__u_l2__DOT__dat_payload[5U] 
                                                              << 0x18U) 
                                                             | (vlSelf->top__DOT__u_l2__DOT__dat_payload[5U] 
                                                                >> 8U)))))) 
                                        << 0x28U) | 
                                       (((QData)((IData)(
                                                         (0xffU 
                                                          & ((0x100000U 
                                                              & vlSelf->top__DOT__u_dcache__DOT__miss__DOT__maskHalf_6)
                                                              ? 
                                                             vlSelf->top__DOT__u_dcache__DOT__miss__DOT__storeHalf_6[5U]
                                                              : 
                                                             vlSelf->top__DOT__u_l2__DOT__dat_payload[5U])))) 
                                         << 0x20U) 
                                        | (QData)((IData)(
                                                          ((((0x80000U 
                                                              & vlSelf->top__DOT__u_dcache__DOT__miss__DOT__maskHalf_6)
                                                              ? 
                                                             ((vlSelf->top__DOT__u_dcache__DOT__miss__DOT__storeHalf_6[4U] 
                                                               << 8U) 
                                                              | (vlSelf->top__DOT__u_dcache__DOT__miss__DOT__storeHalf_6[4U] 
                                                                 >> 0x18U))
                                                              : 
                                                             ((vlSelf->top__DOT__u_l2__DOT__dat_payload[4U] 
                                                               << 8U) 
                                                              | (vlSelf->top__DOT__u_l2__DOT__dat_payload[4U] 
                                                                 >> 0x18U))) 
                                                            << 0x18U) 
                                                           | ((0xff0000U 
                                                               & (((0x40000U 
                                                                    & vlSelf->top__DOT__u_dcache__DOT__miss__DOT__maskHalf_6)
                                                                    ? 
                                                                   ((vlSelf->top__DOT__u_dcache__DOT__miss__DOT__storeHalf_6[4U] 
                                                                     << 0x10U) 
                                                                    | (vlSelf->top__DOT__u_dcache__DOT__miss__DOT__storeHalf_6[4U] 
                                                                       >> 0x10U))
                                                                    : 
                                                                   ((vlSelf->top__DOT__u_l2__DOT__dat_payload[4U] 
                                                                     << 0x10U) 
                                                                    | (vlSelf->top__DOT__u_l2__DOT__dat_payload[4U] 
                                                                       >> 0x10U))) 
                                                                  << 0x10U)) 
                                                              | ((0xff00U 
                                                                  & (((0x20000U 
                                                                       & vlSelf->top__DOT__u_dcache__DOT__miss__DOT__maskHalf_6)
                                                                       ? 
                                                                      ((vlSelf->top__DOT__u_dcache__DOT__miss__DOT__storeHalf_6[4U] 
                                                                        << 0x18U) 
                                                                       | (vlSelf->top__DOT__u_dcache__DOT__miss__DOT__storeHalf_6[4U] 
                                                                          >> 8U))
                                                                       : 
                                                                      ((vlSelf->top__DOT__u_l2__DOT__dat_payload[4U] 
                                                                        << 0x18U) 
                                                                       | (vlSelf->top__DOT__u_l2__DOT__dat_payload[4U] 
                                                                          >> 8U))) 
                                                                     << 8U)) 
                                                                 | (0xffU 
                                                                    & ((0x10000U 
                                                                        & vlSelf->top__DOT__u_dcache__DOT__miss__DOT__maskHalf_6)
                                                                        ? 
                                                                       vlSelf->top__DOT__u_dcache__DOT__miss__DOT__storeHalf_6[4U]
                                                                        : 
                                                                       vlSelf->top__DOT__u_l2__DOT__dat_payload[4U])))))))))));
    vlSelf->top__DOT__u_dcache__DOT__miss__DOT__mergedBeat_lo_lo_6 
        = (((QData)((IData)((0xffU & ((0x80U & vlSelf->top__DOT__u_dcache__DOT__miss__DOT__maskHalf_6)
                                       ? ((vlSelf->top__DOT__u_dcache__DOT__miss__DOT__storeHalf_6[1U] 
                                           << 8U) | 
                                          (vlSelf->top__DOT__u_dcache__DOT__miss__DOT__storeHalf_6[1U] 
                                           >> 0x18U))
                                       : ((vlSelf->top__DOT__u_l2__DOT__dat_payload[1U] 
                                           << 8U) | 
                                          (vlSelf->top__DOT__u_l2__DOT__dat_payload[1U] 
                                           >> 0x18U)))))) 
            << 0x38U) | (((QData)((IData)((0xffU & 
                                           ((0x40U 
                                             & vlSelf->top__DOT__u_dcache__DOT__miss__DOT__maskHalf_6)
                                             ? ((vlSelf->top__DOT__u_dcache__DOT__miss__DOT__storeHalf_6[1U] 
                                                 << 0x10U) 
                                                | (vlSelf->top__DOT__u_dcache__DOT__miss__DOT__storeHalf_6[1U] 
                                                   >> 0x10U))
                                             : ((vlSelf->top__DOT__u_l2__DOT__dat_payload[1U] 
                                                 << 0x10U) 
                                                | (vlSelf->top__DOT__u_l2__DOT__dat_payload[1U] 
                                                   >> 0x10U)))))) 
                          << 0x30U) | (((QData)((IData)(
                                                        (0xffU 
                                                         & ((0x20U 
                                                             & vlSelf->top__DOT__u_dcache__DOT__miss__DOT__maskHalf_6)
                                                             ? 
                                                            ((vlSelf->top__DOT__u_dcache__DOT__miss__DOT__storeHalf_6[1U] 
                                                              << 0x18U) 
                                                             | (vlSelf->top__DOT__u_dcache__DOT__miss__DOT__storeHalf_6[1U] 
                                                                >> 8U))
                                                             : 
                                                            ((vlSelf->top__DOT__u_l2__DOT__dat_payload[1U] 
                                                              << 0x18U) 
                                                             | (vlSelf->top__DOT__u_l2__DOT__dat_payload[1U] 
                                                                >> 8U)))))) 
                                        << 0x28U) | 
                                       (((QData)((IData)(
                                                         (0xffU 
                                                          & ((0x10U 
                                                              & vlSelf->top__DOT__u_dcache__DOT__miss__DOT__maskHalf_6)
                                                              ? 
                                                             vlSelf->top__DOT__u_dcache__DOT__miss__DOT__storeHalf_6[1U]
                                                              : 
                                                             vlSelf->top__DOT__u_l2__DOT__dat_payload[1U])))) 
                                         << 0x20U) 
                                        | (QData)((IData)(
                                                          ((((8U 
                                                              & vlSelf->top__DOT__u_dcache__DOT__miss__DOT__maskHalf_6)
                                                              ? 
                                                             ((vlSelf->top__DOT__u_dcache__DOT__miss__DOT__storeHalf_6[0U] 
                                                               << 8U) 
                                                              | (vlSelf->top__DOT__u_dcache__DOT__miss__DOT__storeHalf_6[0U] 
                                                                 >> 0x18U))
                                                              : 
                                                             ((vlSelf->top__DOT__u_l2__DOT__dat_payload[0U] 
                                                               << 8U) 
                                                              | (vlSelf->top__DOT__u_l2__DOT__dat_payload[0U] 
                                                                 >> 0x18U))) 
                                                            << 0x18U) 
                                                           | ((0xff0000U 
                                                               & (((4U 
                                                                    & vlSelf->top__DOT__u_dcache__DOT__miss__DOT__maskHalf_6)
                                                                    ? 
                                                                   ((vlSelf->top__DOT__u_dcache__DOT__miss__DOT__storeHalf_6[0U] 
                                                                     << 0x10U) 
                                                                    | (vlSelf->top__DOT__u_dcache__DOT__miss__DOT__storeHalf_6[0U] 
                                                                       >> 0x10U))
                                                                    : 
                                                                   ((vlSelf->top__DOT__u_l2__DOT__dat_payload[0U] 
                                                                     << 0x10U) 
                                                                    | (vlSelf->top__DOT__u_l2__DOT__dat_payload[0U] 
                                                                       >> 0x10U))) 
                                                                  << 0x10U)) 
                                                              | ((0xff00U 
                                                                  & (((2U 
                                                                       & vlSelf->top__DOT__u_dcache__DOT__miss__DOT__maskHalf_6)
                                                                       ? 
                                                                      ((vlSelf->top__DOT__u_dcache__DOT__miss__DOT__storeHalf_6[0U] 
                                                                        << 0x18U) 
                                                                       | (vlSelf->top__DOT__u_dcache__DOT__miss__DOT__storeHalf_6[0U] 
                                                                          >> 8U))
                                                                       : 
                                                                      ((vlSelf->top__DOT__u_l2__DOT__dat_payload[0U] 
                                                                        << 0x18U) 
                                                                       | (vlSelf->top__DOT__u_l2__DOT__dat_payload[0U] 
                                                                          >> 8U))) 
                                                                     << 8U)) 
                                                                 | (0xffU 
                                                                    & ((1U 
                                                                        & vlSelf->top__DOT__u_dcache__DOT__miss__DOT__maskHalf_6)
                                                                        ? 
                                                                       vlSelf->top__DOT__u_dcache__DOT__miss__DOT__storeHalf_6[0U]
                                                                        : 
                                                                       vlSelf->top__DOT__u_l2__DOT__dat_payload[0U])))))))))));
    vlSelf->top__DOT__u_dcache__DOT__miss__DOT__mergedBeat_hi_lo_7 
        = (((QData)((IData)((0xffU & ((0x800000U & vlSelf->top__DOT__u_dcache__DOT__miss__DOT__maskHalf_7)
                                       ? ((vlSelf->top__DOT__u_dcache__DOT__miss__DOT__storeHalf_7[5U] 
                                           << 8U) | 
                                          (vlSelf->top__DOT__u_dcache__DOT__miss__DOT__storeHalf_7[5U] 
                                           >> 0x18U))
                                       : ((vlSelf->top__DOT__u_l2__DOT__dat_payload[5U] 
                                           << 8U) | 
                                          (vlSelf->top__DOT__u_l2__DOT__dat_payload[5U] 
                                           >> 0x18U)))))) 
            << 0x38U) | (((QData)((IData)((0xffU & 
                                           ((0x400000U 
                                             & vlSelf->top__DOT__u_dcache__DOT__miss__DOT__maskHalf_7)
                                             ? ((vlSelf->top__DOT__u_dcache__DOT__miss__DOT__storeHalf_7[5U] 
                                                 << 0x10U) 
                                                | (vlSelf->top__DOT__u_dcache__DOT__miss__DOT__storeHalf_7[5U] 
                                                   >> 0x10U))
                                             : ((vlSelf->top__DOT__u_l2__DOT__dat_payload[5U] 
                                                 << 0x10U) 
                                                | (vlSelf->top__DOT__u_l2__DOT__dat_payload[5U] 
                                                   >> 0x10U)))))) 
                          << 0x30U) | (((QData)((IData)(
                                                        (0xffU 
                                                         & ((0x200000U 
                                                             & vlSelf->top__DOT__u_dcache__DOT__miss__DOT__maskHalf_7)
                                                             ? 
                                                            ((vlSelf->top__DOT__u_dcache__DOT__miss__DOT__storeHalf_7[5U] 
                                                              << 0x18U) 
                                                             | (vlSelf->top__DOT__u_dcache__DOT__miss__DOT__storeHalf_7[5U] 
                                                                >> 8U))
                                                             : 
                                                            ((vlSelf->top__DOT__u_l2__DOT__dat_payload[5U] 
                                                              << 0x18U) 
                                                             | (vlSelf->top__DOT__u_l2__DOT__dat_payload[5U] 
                                                                >> 8U)))))) 
                                        << 0x28U) | 
                                       (((QData)((IData)(
                                                         (0xffU 
                                                          & ((0x100000U 
                                                              & vlSelf->top__DOT__u_dcache__DOT__miss__DOT__maskHalf_7)
                                                              ? 
                                                             vlSelf->top__DOT__u_dcache__DOT__miss__DOT__storeHalf_7[5U]
                                                              : 
                                                             vlSelf->top__DOT__u_l2__DOT__dat_payload[5U])))) 
                                         << 0x20U) 
                                        | (QData)((IData)(
                                                          ((((0x80000U 
                                                              & vlSelf->top__DOT__u_dcache__DOT__miss__DOT__maskHalf_7)
                                                              ? 
                                                             ((vlSelf->top__DOT__u_dcache__DOT__miss__DOT__storeHalf_7[4U] 
                                                               << 8U) 
                                                              | (vlSelf->top__DOT__u_dcache__DOT__miss__DOT__storeHalf_7[4U] 
                                                                 >> 0x18U))
                                                              : 
                                                             ((vlSelf->top__DOT__u_l2__DOT__dat_payload[4U] 
                                                               << 8U) 
                                                              | (vlSelf->top__DOT__u_l2__DOT__dat_payload[4U] 
                                                                 >> 0x18U))) 
                                                            << 0x18U) 
                                                           | ((0xff0000U 
                                                               & (((0x40000U 
                                                                    & vlSelf->top__DOT__u_dcache__DOT__miss__DOT__maskHalf_7)
                                                                    ? 
                                                                   ((vlSelf->top__DOT__u_dcache__DOT__miss__DOT__storeHalf_7[4U] 
                                                                     << 0x10U) 
                                                                    | (vlSelf->top__DOT__u_dcache__DOT__miss__DOT__storeHalf_7[4U] 
                                                                       >> 0x10U))
                                                                    : 
                                                                   ((vlSelf->top__DOT__u_l2__DOT__dat_payload[4U] 
                                                                     << 0x10U) 
                                                                    | (vlSelf->top__DOT__u_l2__DOT__dat_payload[4U] 
                                                                       >> 0x10U))) 
                                                                  << 0x10U)) 
                                                              | ((0xff00U 
                                                                  & (((0x20000U 
                                                                       & vlSelf->top__DOT__u_dcache__DOT__miss__DOT__maskHalf_7)
                                                                       ? 
                                                                      ((vlSelf->top__DOT__u_dcache__DOT__miss__DOT__storeHalf_7[4U] 
                                                                        << 0x18U) 
                                                                       | (vlSelf->top__DOT__u_dcache__DOT__miss__DOT__storeHalf_7[4U] 
                                                                          >> 8U))
                                                                       : 
                                                                      ((vlSelf->top__DOT__u_l2__DOT__dat_payload[4U] 
                                                                        << 0x18U) 
                                                                       | (vlSelf->top__DOT__u_l2__DOT__dat_payload[4U] 
                                                                          >> 8U))) 
                                                                     << 8U)) 
                                                                 | (0xffU 
                                                                    & ((0x10000U 
                                                                        & vlSelf->top__DOT__u_dcache__DOT__miss__DOT__maskHalf_7)
                                                                        ? 
                                                                       vlSelf->top__DOT__u_dcache__DOT__miss__DOT__storeHalf_7[4U]
                                                                        : 
                                                                       vlSelf->top__DOT__u_l2__DOT__dat_payload[4U])))))))))));
    vlSelf->top__DOT__u_dcache__DOT__miss__DOT__mergedBeat_lo_lo_7 
        = (((QData)((IData)((0xffU & ((0x80U & vlSelf->top__DOT__u_dcache__DOT__miss__DOT__maskHalf_7)
                                       ? ((vlSelf->top__DOT__u_dcache__DOT__miss__DOT__storeHalf_7[1U] 
                                           << 8U) | 
                                          (vlSelf->top__DOT__u_dcache__DOT__miss__DOT__storeHalf_7[1U] 
                                           >> 0x18U))
                                       : ((vlSelf->top__DOT__u_l2__DOT__dat_payload[1U] 
                                           << 8U) | 
                                          (vlSelf->top__DOT__u_l2__DOT__dat_payload[1U] 
                                           >> 0x18U)))))) 
            << 0x38U) | (((QData)((IData)((0xffU & 
                                           ((0x40U 
                                             & vlSelf->top__DOT__u_dcache__DOT__miss__DOT__maskHalf_7)
                                             ? ((vlSelf->top__DOT__u_dcache__DOT__miss__DOT__storeHalf_7[1U] 
                                                 << 0x10U) 
                                                | (vlSelf->top__DOT__u_dcache__DOT__miss__DOT__storeHalf_7[1U] 
                                                   >> 0x10U))
                                             : ((vlSelf->top__DOT__u_l2__DOT__dat_payload[1U] 
                                                 << 0x10U) 
                                                | (vlSelf->top__DOT__u_l2__DOT__dat_payload[1U] 
                                                   >> 0x10U)))))) 
                          << 0x30U) | (((QData)((IData)(
                                                        (0xffU 
                                                         & ((0x20U 
                                                             & vlSelf->top__DOT__u_dcache__DOT__miss__DOT__maskHalf_7)
                                                             ? 
                                                            ((vlSelf->top__DOT__u_dcache__DOT__miss__DOT__storeHalf_7[1U] 
                                                              << 0x18U) 
                                                             | (vlSelf->top__DOT__u_dcache__DOT__miss__DOT__storeHalf_7[1U] 
                                                                >> 8U))
                                                             : 
                                                            ((vlSelf->top__DOT__u_l2__DOT__dat_payload[1U] 
                                                              << 0x18U) 
                                                             | (vlSelf->top__DOT__u_l2__DOT__dat_payload[1U] 
                                                                >> 8U)))))) 
                                        << 0x28U) | 
                                       (((QData)((IData)(
                                                         (0xffU 
                                                          & ((0x10U 
                                                              & vlSelf->top__DOT__u_dcache__DOT__miss__DOT__maskHalf_7)
                                                              ? 
                                                             vlSelf->top__DOT__u_dcache__DOT__miss__DOT__storeHalf_7[1U]
                                                              : 
                                                             vlSelf->top__DOT__u_l2__DOT__dat_payload[1U])))) 
                                         << 0x20U) 
                                        | (QData)((IData)(
                                                          ((((8U 
                                                              & vlSelf->top__DOT__u_dcache__DOT__miss__DOT__maskHalf_7)
                                                              ? 
                                                             ((vlSelf->top__DOT__u_dcache__DOT__miss__DOT__storeHalf_7[0U] 
                                                               << 8U) 
                                                              | (vlSelf->top__DOT__u_dcache__DOT__miss__DOT__storeHalf_7[0U] 
                                                                 >> 0x18U))
                                                              : 
                                                             ((vlSelf->top__DOT__u_l2__DOT__dat_payload[0U] 
                                                               << 8U) 
                                                              | (vlSelf->top__DOT__u_l2__DOT__dat_payload[0U] 
                                                                 >> 0x18U))) 
                                                            << 0x18U) 
                                                           | ((0xff0000U 
                                                               & (((4U 
                                                                    & vlSelf->top__DOT__u_dcache__DOT__miss__DOT__maskHalf_7)
                                                                    ? 
                                                                   ((vlSelf->top__DOT__u_dcache__DOT__miss__DOT__storeHalf_7[0U] 
                                                                     << 0x10U) 
                                                                    | (vlSelf->top__DOT__u_dcache__DOT__miss__DOT__storeHalf_7[0U] 
                                                                       >> 0x10U))
                                                                    : 
                                                                   ((vlSelf->top__DOT__u_l2__DOT__dat_payload[0U] 
                                                                     << 0x10U) 
                                                                    | (vlSelf->top__DOT__u_l2__DOT__dat_payload[0U] 
                                                                       >> 0x10U))) 
                                                                  << 0x10U)) 
                                                              | ((0xff00U 
                                                                  & (((2U 
                                                                       & vlSelf->top__DOT__u_dcache__DOT__miss__DOT__maskHalf_7)
                                                                       ? 
                                                                      ((vlSelf->top__DOT__u_dcache__DOT__miss__DOT__storeHalf_7[0U] 
                                                                        << 0x18U) 
                                                                       | (vlSelf->top__DOT__u_dcache__DOT__miss__DOT__storeHalf_7[0U] 
                                                                          >> 8U))
                                                                       : 
                                                                      ((vlSelf->top__DOT__u_l2__DOT__dat_payload[0U] 
                                                                        << 0x18U) 
                                                                       | (vlSelf->top__DOT__u_l2__DOT__dat_payload[0U] 
                                                                          >> 8U))) 
                                                                     << 8U)) 
                                                                 | (0xffU 
                                                                    & ((1U 
                                                                        & vlSelf->top__DOT__u_dcache__DOT__miss__DOT__maskHalf_7)
                                                                        ? 
                                                                       vlSelf->top__DOT__u_dcache__DOT__miss__DOT__storeHalf_7[0U]
                                                                        : 
                                                                       vlSelf->top__DOT__u_l2__DOT__dat_payload[0U])))))))))));
    vlSelf->top__DOT__u_dcache__DOT__miss__DOT__mergedBeat_hi_lo_8 
        = (((QData)((IData)((0xffU & ((0x800000U & vlSelf->top__DOT__u_dcache__DOT__miss__DOT__maskHalf_8)
                                       ? ((vlSelf->top__DOT__u_dcache__DOT__miss__DOT__storeHalf_8[5U] 
                                           << 8U) | 
                                          (vlSelf->top__DOT__u_dcache__DOT__miss__DOT__storeHalf_8[5U] 
                                           >> 0x18U))
                                       : ((vlSelf->top__DOT__u_l2__DOT__dat_payload[5U] 
                                           << 8U) | 
                                          (vlSelf->top__DOT__u_l2__DOT__dat_payload[5U] 
                                           >> 0x18U)))))) 
            << 0x38U) | (((QData)((IData)((0xffU & 
                                           ((0x400000U 
                                             & vlSelf->top__DOT__u_dcache__DOT__miss__DOT__maskHalf_8)
                                             ? ((vlSelf->top__DOT__u_dcache__DOT__miss__DOT__storeHalf_8[5U] 
                                                 << 0x10U) 
                                                | (vlSelf->top__DOT__u_dcache__DOT__miss__DOT__storeHalf_8[5U] 
                                                   >> 0x10U))
                                             : ((vlSelf->top__DOT__u_l2__DOT__dat_payload[5U] 
                                                 << 0x10U) 
                                                | (vlSelf->top__DOT__u_l2__DOT__dat_payload[5U] 
                                                   >> 0x10U)))))) 
                          << 0x30U) | (((QData)((IData)(
                                                        (0xffU 
                                                         & ((0x200000U 
                                                             & vlSelf->top__DOT__u_dcache__DOT__miss__DOT__maskHalf_8)
                                                             ? 
                                                            ((vlSelf->top__DOT__u_dcache__DOT__miss__DOT__storeHalf_8[5U] 
                                                              << 0x18U) 
                                                             | (vlSelf->top__DOT__u_dcache__DOT__miss__DOT__storeHalf_8[5U] 
                                                                >> 8U))
                                                             : 
                                                            ((vlSelf->top__DOT__u_l2__DOT__dat_payload[5U] 
                                                              << 0x18U) 
                                                             | (vlSelf->top__DOT__u_l2__DOT__dat_payload[5U] 
                                                                >> 8U)))))) 
                                        << 0x28U) | 
                                       (((QData)((IData)(
                                                         (0xffU 
                                                          & ((0x100000U 
                                                              & vlSelf->top__DOT__u_dcache__DOT__miss__DOT__maskHalf_8)
                                                              ? 
                                                             vlSelf->top__DOT__u_dcache__DOT__miss__DOT__storeHalf_8[5U]
                                                              : 
                                                             vlSelf->top__DOT__u_l2__DOT__dat_payload[5U])))) 
                                         << 0x20U) 
                                        | (QData)((IData)(
                                                          ((((0x80000U 
                                                              & vlSelf->top__DOT__u_dcache__DOT__miss__DOT__maskHalf_8)
                                                              ? 
                                                             ((vlSelf->top__DOT__u_dcache__DOT__miss__DOT__storeHalf_8[4U] 
                                                               << 8U) 
                                                              | (vlSelf->top__DOT__u_dcache__DOT__miss__DOT__storeHalf_8[4U] 
                                                                 >> 0x18U))
                                                              : 
                                                             ((vlSelf->top__DOT__u_l2__DOT__dat_payload[4U] 
                                                               << 8U) 
                                                              | (vlSelf->top__DOT__u_l2__DOT__dat_payload[4U] 
                                                                 >> 0x18U))) 
                                                            << 0x18U) 
                                                           | ((0xff0000U 
                                                               & (((0x40000U 
                                                                    & vlSelf->top__DOT__u_dcache__DOT__miss__DOT__maskHalf_8)
                                                                    ? 
                                                                   ((vlSelf->top__DOT__u_dcache__DOT__miss__DOT__storeHalf_8[4U] 
                                                                     << 0x10U) 
                                                                    | (vlSelf->top__DOT__u_dcache__DOT__miss__DOT__storeHalf_8[4U] 
                                                                       >> 0x10U))
                                                                    : 
                                                                   ((vlSelf->top__DOT__u_l2__DOT__dat_payload[4U] 
                                                                     << 0x10U) 
                                                                    | (vlSelf->top__DOT__u_l2__DOT__dat_payload[4U] 
                                                                       >> 0x10U))) 
                                                                  << 0x10U)) 
                                                              | ((0xff00U 
                                                                  & (((0x20000U 
                                                                       & vlSelf->top__DOT__u_dcache__DOT__miss__DOT__maskHalf_8)
                                                                       ? 
                                                                      ((vlSelf->top__DOT__u_dcache__DOT__miss__DOT__storeHalf_8[4U] 
                                                                        << 0x18U) 
                                                                       | (vlSelf->top__DOT__u_dcache__DOT__miss__DOT__storeHalf_8[4U] 
                                                                          >> 8U))
                                                                       : 
                                                                      ((vlSelf->top__DOT__u_l2__DOT__dat_payload[4U] 
                                                                        << 0x18U) 
                                                                       | (vlSelf->top__DOT__u_l2__DOT__dat_payload[4U] 
                                                                          >> 8U))) 
                                                                     << 8U)) 
                                                                 | (0xffU 
                                                                    & ((0x10000U 
                                                                        & vlSelf->top__DOT__u_dcache__DOT__miss__DOT__maskHalf_8)
                                                                        ? 
                                                                       vlSelf->top__DOT__u_dcache__DOT__miss__DOT__storeHalf_8[4U]
                                                                        : 
                                                                       vlSelf->top__DOT__u_l2__DOT__dat_payload[4U])))))))))));
    vlSelf->top__DOT__u_dcache__DOT__miss__DOT__mergedBeat_lo_lo_8 
        = (((QData)((IData)((0xffU & ((0x80U & vlSelf->top__DOT__u_dcache__DOT__miss__DOT__maskHalf_8)
                                       ? ((vlSelf->top__DOT__u_dcache__DOT__miss__DOT__storeHalf_8[1U] 
                                           << 8U) | 
                                          (vlSelf->top__DOT__u_dcache__DOT__miss__DOT__storeHalf_8[1U] 
                                           >> 0x18U))
                                       : ((vlSelf->top__DOT__u_l2__DOT__dat_payload[1U] 
                                           << 8U) | 
                                          (vlSelf->top__DOT__u_l2__DOT__dat_payload[1U] 
                                           >> 0x18U)))))) 
            << 0x38U) | (((QData)((IData)((0xffU & 
                                           ((0x40U 
                                             & vlSelf->top__DOT__u_dcache__DOT__miss__DOT__maskHalf_8)
                                             ? ((vlSelf->top__DOT__u_dcache__DOT__miss__DOT__storeHalf_8[1U] 
                                                 << 0x10U) 
                                                | (vlSelf->top__DOT__u_dcache__DOT__miss__DOT__storeHalf_8[1U] 
                                                   >> 0x10U))
                                             : ((vlSelf->top__DOT__u_l2__DOT__dat_payload[1U] 
                                                 << 0x10U) 
                                                | (vlSelf->top__DOT__u_l2__DOT__dat_payload[1U] 
                                                   >> 0x10U)))))) 
                          << 0x30U) | (((QData)((IData)(
                                                        (0xffU 
                                                         & ((0x20U 
                                                             & vlSelf->top__DOT__u_dcache__DOT__miss__DOT__maskHalf_8)
                                                             ? 
                                                            ((vlSelf->top__DOT__u_dcache__DOT__miss__DOT__storeHalf_8[1U] 
                                                              << 0x18U) 
                                                             | (vlSelf->top__DOT__u_dcache__DOT__miss__DOT__storeHalf_8[1U] 
                                                                >> 8U))
                                                             : 
                                                            ((vlSelf->top__DOT__u_l2__DOT__dat_payload[1U] 
                                                              << 0x18U) 
                                                             | (vlSelf->top__DOT__u_l2__DOT__dat_payload[1U] 
                                                                >> 8U)))))) 
                                        << 0x28U) | 
                                       (((QData)((IData)(
                                                         (0xffU 
                                                          & ((0x10U 
                                                              & vlSelf->top__DOT__u_dcache__DOT__miss__DOT__maskHalf_8)
                                                              ? 
                                                             vlSelf->top__DOT__u_dcache__DOT__miss__DOT__storeHalf_8[1U]
                                                              : 
                                                             vlSelf->top__DOT__u_l2__DOT__dat_payload[1U])))) 
                                         << 0x20U) 
                                        | (QData)((IData)(
                                                          ((((8U 
                                                              & vlSelf->top__DOT__u_dcache__DOT__miss__DOT__maskHalf_8)
                                                              ? 
                                                             ((vlSelf->top__DOT__u_dcache__DOT__miss__DOT__storeHalf_8[0U] 
                                                               << 8U) 
                                                              | (vlSelf->top__DOT__u_dcache__DOT__miss__DOT__storeHalf_8[0U] 
                                                                 >> 0x18U))
                                                              : 
                                                             ((vlSelf->top__DOT__u_l2__DOT__dat_payload[0U] 
                                                               << 8U) 
                                                              | (vlSelf->top__DOT__u_l2__DOT__dat_payload[0U] 
                                                                 >> 0x18U))) 
                                                            << 0x18U) 
                                                           | ((0xff0000U 
                                                               & (((4U 
                                                                    & vlSelf->top__DOT__u_dcache__DOT__miss__DOT__maskHalf_8)
                                                                    ? 
                                                                   ((vlSelf->top__DOT__u_dcache__DOT__miss__DOT__storeHalf_8[0U] 
                                                                     << 0x10U) 
                                                                    | (vlSelf->top__DOT__u_dcache__DOT__miss__DOT__storeHalf_8[0U] 
                                                                       >> 0x10U))
                                                                    : 
                                                                   ((vlSelf->top__DOT__u_l2__DOT__dat_payload[0U] 
                                                                     << 0x10U) 
                                                                    | (vlSelf->top__DOT__u_l2__DOT__dat_payload[0U] 
                                                                       >> 0x10U))) 
                                                                  << 0x10U)) 
                                                              | ((0xff00U 
                                                                  & (((2U 
                                                                       & vlSelf->top__DOT__u_dcache__DOT__miss__DOT__maskHalf_8)
                                                                       ? 
                                                                      ((vlSelf->top__DOT__u_dcache__DOT__miss__DOT__storeHalf_8[0U] 
                                                                        << 0x18U) 
                                                                       | (vlSelf->top__DOT__u_dcache__DOT__miss__DOT__storeHalf_8[0U] 
                                                                          >> 8U))
                                                                       : 
                                                                      ((vlSelf->top__DOT__u_l2__DOT__dat_payload[0U] 
                                                                        << 0x18U) 
                                                                       | (vlSelf->top__DOT__u_l2__DOT__dat_payload[0U] 
                                                                          >> 8U))) 
                                                                     << 8U)) 
                                                                 | (0xffU 
                                                                    & ((1U 
                                                                        & vlSelf->top__DOT__u_dcache__DOT__miss__DOT__maskHalf_8)
                                                                        ? 
                                                                       vlSelf->top__DOT__u_dcache__DOT__miss__DOT__storeHalf_8[0U]
                                                                        : 
                                                                       vlSelf->top__DOT__u_l2__DOT__dat_payload[0U])))))))))));
    vlSelf->top__DOT__u_dcache__DOT__miss__DOT__mergedBeat_hi_lo_9 
        = (((QData)((IData)((0xffU & ((0x800000U & vlSelf->top__DOT__u_dcache__DOT__miss__DOT__maskHalf_9)
                                       ? ((vlSelf->top__DOT__u_dcache__DOT__miss__DOT__storeHalf_9[5U] 
                                           << 8U) | 
                                          (vlSelf->top__DOT__u_dcache__DOT__miss__DOT__storeHalf_9[5U] 
                                           >> 0x18U))
                                       : ((vlSelf->top__DOT__u_l2__DOT__dat_payload[5U] 
                                           << 8U) | 
                                          (vlSelf->top__DOT__u_l2__DOT__dat_payload[5U] 
                                           >> 0x18U)))))) 
            << 0x38U) | (((QData)((IData)((0xffU & 
                                           ((0x400000U 
                                             & vlSelf->top__DOT__u_dcache__DOT__miss__DOT__maskHalf_9)
                                             ? ((vlSelf->top__DOT__u_dcache__DOT__miss__DOT__storeHalf_9[5U] 
                                                 << 0x10U) 
                                                | (vlSelf->top__DOT__u_dcache__DOT__miss__DOT__storeHalf_9[5U] 
                                                   >> 0x10U))
                                             : ((vlSelf->top__DOT__u_l2__DOT__dat_payload[5U] 
                                                 << 0x10U) 
                                                | (vlSelf->top__DOT__u_l2__DOT__dat_payload[5U] 
                                                   >> 0x10U)))))) 
                          << 0x30U) | (((QData)((IData)(
                                                        (0xffU 
                                                         & ((0x200000U 
                                                             & vlSelf->top__DOT__u_dcache__DOT__miss__DOT__maskHalf_9)
                                                             ? 
                                                            ((vlSelf->top__DOT__u_dcache__DOT__miss__DOT__storeHalf_9[5U] 
                                                              << 0x18U) 
                                                             | (vlSelf->top__DOT__u_dcache__DOT__miss__DOT__storeHalf_9[5U] 
                                                                >> 8U))
                                                             : 
                                                            ((vlSelf->top__DOT__u_l2__DOT__dat_payload[5U] 
                                                              << 0x18U) 
                                                             | (vlSelf->top__DOT__u_l2__DOT__dat_payload[5U] 
                                                                >> 8U)))))) 
                                        << 0x28U) | 
                                       (((QData)((IData)(
                                                         (0xffU 
                                                          & ((0x100000U 
                                                              & vlSelf->top__DOT__u_dcache__DOT__miss__DOT__maskHalf_9)
                                                              ? 
                                                             vlSelf->top__DOT__u_dcache__DOT__miss__DOT__storeHalf_9[5U]
                                                              : 
                                                             vlSelf->top__DOT__u_l2__DOT__dat_payload[5U])))) 
                                         << 0x20U) 
                                        | (QData)((IData)(
                                                          ((((0x80000U 
                                                              & vlSelf->top__DOT__u_dcache__DOT__miss__DOT__maskHalf_9)
                                                              ? 
                                                             ((vlSelf->top__DOT__u_dcache__DOT__miss__DOT__storeHalf_9[4U] 
                                                               << 8U) 
                                                              | (vlSelf->top__DOT__u_dcache__DOT__miss__DOT__storeHalf_9[4U] 
                                                                 >> 0x18U))
                                                              : 
                                                             ((vlSelf->top__DOT__u_l2__DOT__dat_payload[4U] 
                                                               << 8U) 
                                                              | (vlSelf->top__DOT__u_l2__DOT__dat_payload[4U] 
                                                                 >> 0x18U))) 
                                                            << 0x18U) 
                                                           | ((0xff0000U 
                                                               & (((0x40000U 
                                                                    & vlSelf->top__DOT__u_dcache__DOT__miss__DOT__maskHalf_9)
                                                                    ? 
                                                                   ((vlSelf->top__DOT__u_dcache__DOT__miss__DOT__storeHalf_9[4U] 
                                                                     << 0x10U) 
                                                                    | (vlSelf->top__DOT__u_dcache__DOT__miss__DOT__storeHalf_9[4U] 
                                                                       >> 0x10U))
                                                                    : 
                                                                   ((vlSelf->top__DOT__u_l2__DOT__dat_payload[4U] 
                                                                     << 0x10U) 
                                                                    | (vlSelf->top__DOT__u_l2__DOT__dat_payload[4U] 
                                                                       >> 0x10U))) 
                                                                  << 0x10U)) 
                                                              | ((0xff00U 
                                                                  & (((0x20000U 
                                                                       & vlSelf->top__DOT__u_dcache__DOT__miss__DOT__maskHalf_9)
                                                                       ? 
                                                                      ((vlSelf->top__DOT__u_dcache__DOT__miss__DOT__storeHalf_9[4U] 
                                                                        << 0x18U) 
                                                                       | (vlSelf->top__DOT__u_dcache__DOT__miss__DOT__storeHalf_9[4U] 
                                                                          >> 8U))
                                                                       : 
                                                                      ((vlSelf->top__DOT__u_l2__DOT__dat_payload[4U] 
                                                                        << 0x18U) 
                                                                       | (vlSelf->top__DOT__u_l2__DOT__dat_payload[4U] 
                                                                          >> 8U))) 
                                                                     << 8U)) 
                                                                 | (0xffU 
                                                                    & ((0x10000U 
                                                                        & vlSelf->top__DOT__u_dcache__DOT__miss__DOT__maskHalf_9)
                                                                        ? 
                                                                       vlSelf->top__DOT__u_dcache__DOT__miss__DOT__storeHalf_9[4U]
                                                                        : 
                                                                       vlSelf->top__DOT__u_l2__DOT__dat_payload[4U])))))))))));
    vlSelf->top__DOT__u_dcache__DOT__miss__DOT__mergedBeat_lo_lo_9 
        = (((QData)((IData)((0xffU & ((0x80U & vlSelf->top__DOT__u_dcache__DOT__miss__DOT__maskHalf_9)
                                       ? ((vlSelf->top__DOT__u_dcache__DOT__miss__DOT__storeHalf_9[1U] 
                                           << 8U) | 
                                          (vlSelf->top__DOT__u_dcache__DOT__miss__DOT__storeHalf_9[1U] 
                                           >> 0x18U))
                                       : ((vlSelf->top__DOT__u_l2__DOT__dat_payload[1U] 
                                           << 8U) | 
                                          (vlSelf->top__DOT__u_l2__DOT__dat_payload[1U] 
                                           >> 0x18U)))))) 
            << 0x38U) | (((QData)((IData)((0xffU & 
                                           ((0x40U 
                                             & vlSelf->top__DOT__u_dcache__DOT__miss__DOT__maskHalf_9)
                                             ? ((vlSelf->top__DOT__u_dcache__DOT__miss__DOT__storeHalf_9[1U] 
                                                 << 0x10U) 
                                                | (vlSelf->top__DOT__u_dcache__DOT__miss__DOT__storeHalf_9[1U] 
                                                   >> 0x10U))
                                             : ((vlSelf->top__DOT__u_l2__DOT__dat_payload[1U] 
                                                 << 0x10U) 
                                                | (vlSelf->top__DOT__u_l2__DOT__dat_payload[1U] 
                                                   >> 0x10U)))))) 
                          << 0x30U) | (((QData)((IData)(
                                                        (0xffU 
                                                         & ((0x20U 
                                                             & vlSelf->top__DOT__u_dcache__DOT__miss__DOT__maskHalf_9)
                                                             ? 
                                                            ((vlSelf->top__DOT__u_dcache__DOT__miss__DOT__storeHalf_9[1U] 
                                                              << 0x18U) 
                                                             | (vlSelf->top__DOT__u_dcache__DOT__miss__DOT__storeHalf_9[1U] 
                                                                >> 8U))
                                                             : 
                                                            ((vlSelf->top__DOT__u_l2__DOT__dat_payload[1U] 
                                                              << 0x18U) 
                                                             | (vlSelf->top__DOT__u_l2__DOT__dat_payload[1U] 
                                                                >> 8U)))))) 
                                        << 0x28U) | 
                                       (((QData)((IData)(
                                                         (0xffU 
                                                          & ((0x10U 
                                                              & vlSelf->top__DOT__u_dcache__DOT__miss__DOT__maskHalf_9)
                                                              ? 
                                                             vlSelf->top__DOT__u_dcache__DOT__miss__DOT__storeHalf_9[1U]
                                                              : 
                                                             vlSelf->top__DOT__u_l2__DOT__dat_payload[1U])))) 
                                         << 0x20U) 
                                        | (QData)((IData)(
                                                          ((((8U 
                                                              & vlSelf->top__DOT__u_dcache__DOT__miss__DOT__maskHalf_9)
                                                              ? 
                                                             ((vlSelf->top__DOT__u_dcache__DOT__miss__DOT__storeHalf_9[0U] 
                                                               << 8U) 
                                                              | (vlSelf->top__DOT__u_dcache__DOT__miss__DOT__storeHalf_9[0U] 
                                                                 >> 0x18U))
                                                              : 
                                                             ((vlSelf->top__DOT__u_l2__DOT__dat_payload[0U] 
                                                               << 8U) 
                                                              | (vlSelf->top__DOT__u_l2__DOT__dat_payload[0U] 
                                                                 >> 0x18U))) 
                                                            << 0x18U) 
                                                           | ((0xff0000U 
                                                               & (((4U 
                                                                    & vlSelf->top__DOT__u_dcache__DOT__miss__DOT__maskHalf_9)
                                                                    ? 
                                                                   ((vlSelf->top__DOT__u_dcache__DOT__miss__DOT__storeHalf_9[0U] 
                                                                     << 0x10U) 
                                                                    | (vlSelf->top__DOT__u_dcache__DOT__miss__DOT__storeHalf_9[0U] 
                                                                       >> 0x10U))
                                                                    : 
                                                                   ((vlSelf->top__DOT__u_l2__DOT__dat_payload[0U] 
                                                                     << 0x10U) 
                                                                    | (vlSelf->top__DOT__u_l2__DOT__dat_payload[0U] 
                                                                       >> 0x10U))) 
                                                                  << 0x10U)) 
                                                              | ((0xff00U 
                                                                  & (((2U 
                                                                       & vlSelf->top__DOT__u_dcache__DOT__miss__DOT__maskHalf_9)
                                                                       ? 
                                                                      ((vlSelf->top__DOT__u_dcache__DOT__miss__DOT__storeHalf_9[0U] 
                                                                        << 0x18U) 
                                                                       | (vlSelf->top__DOT__u_dcache__DOT__miss__DOT__storeHalf_9[0U] 
                                                                          >> 8U))
                                                                       : 
                                                                      ((vlSelf->top__DOT__u_l2__DOT__dat_payload[0U] 
                                                                        << 0x18U) 
                                                                       | (vlSelf->top__DOT__u_l2__DOT__dat_payload[0U] 
                                                                          >> 8U))) 
                                                                     << 8U)) 
                                                                 | (0xffU 
                                                                    & ((1U 
                                                                        & vlSelf->top__DOT__u_dcache__DOT__miss__DOT__maskHalf_9)
                                                                        ? 
                                                                       vlSelf->top__DOT__u_dcache__DOT__miss__DOT__storeHalf_9[0U]
                                                                        : 
                                                                       vlSelf->top__DOT__u_l2__DOT__dat_payload[0U])))))))))));
    vlSelf->top__DOT__u_dcache__DOT__miss__DOT__mergedBeat_hi_lo_10 
        = (((QData)((IData)((0xffU & ((0x800000U & vlSelf->top__DOT__u_dcache__DOT__miss__DOT__maskHalf_10)
                                       ? ((vlSelf->top__DOT__u_dcache__DOT__miss__DOT__storeHalf_10[5U] 
                                           << 8U) | 
                                          (vlSelf->top__DOT__u_dcache__DOT__miss__DOT__storeHalf_10[5U] 
                                           >> 0x18U))
                                       : ((vlSelf->top__DOT__u_l2__DOT__dat_payload[5U] 
                                           << 8U) | 
                                          (vlSelf->top__DOT__u_l2__DOT__dat_payload[5U] 
                                           >> 0x18U)))))) 
            << 0x38U) | (((QData)((IData)((0xffU & 
                                           ((0x400000U 
                                             & vlSelf->top__DOT__u_dcache__DOT__miss__DOT__maskHalf_10)
                                             ? ((vlSelf->top__DOT__u_dcache__DOT__miss__DOT__storeHalf_10[5U] 
                                                 << 0x10U) 
                                                | (vlSelf->top__DOT__u_dcache__DOT__miss__DOT__storeHalf_10[5U] 
                                                   >> 0x10U))
                                             : ((vlSelf->top__DOT__u_l2__DOT__dat_payload[5U] 
                                                 << 0x10U) 
                                                | (vlSelf->top__DOT__u_l2__DOT__dat_payload[5U] 
                                                   >> 0x10U)))))) 
                          << 0x30U) | (((QData)((IData)(
                                                        (0xffU 
                                                         & ((0x200000U 
                                                             & vlSelf->top__DOT__u_dcache__DOT__miss__DOT__maskHalf_10)
                                                             ? 
                                                            ((vlSelf->top__DOT__u_dcache__DOT__miss__DOT__storeHalf_10[5U] 
                                                              << 0x18U) 
                                                             | (vlSelf->top__DOT__u_dcache__DOT__miss__DOT__storeHalf_10[5U] 
                                                                >> 8U))
                                                             : 
                                                            ((vlSelf->top__DOT__u_l2__DOT__dat_payload[5U] 
                                                              << 0x18U) 
                                                             | (vlSelf->top__DOT__u_l2__DOT__dat_payload[5U] 
                                                                >> 8U)))))) 
                                        << 0x28U) | 
                                       (((QData)((IData)(
                                                         (0xffU 
                                                          & ((0x100000U 
                                                              & vlSelf->top__DOT__u_dcache__DOT__miss__DOT__maskHalf_10)
                                                              ? 
                                                             vlSelf->top__DOT__u_dcache__DOT__miss__DOT__storeHalf_10[5U]
                                                              : 
                                                             vlSelf->top__DOT__u_l2__DOT__dat_payload[5U])))) 
                                         << 0x20U) 
                                        | (QData)((IData)(
                                                          ((((0x80000U 
                                                              & vlSelf->top__DOT__u_dcache__DOT__miss__DOT__maskHalf_10)
                                                              ? 
                                                             ((vlSelf->top__DOT__u_dcache__DOT__miss__DOT__storeHalf_10[4U] 
                                                               << 8U) 
                                                              | (vlSelf->top__DOT__u_dcache__DOT__miss__DOT__storeHalf_10[4U] 
                                                                 >> 0x18U))
                                                              : 
                                                             ((vlSelf->top__DOT__u_l2__DOT__dat_payload[4U] 
                                                               << 8U) 
                                                              | (vlSelf->top__DOT__u_l2__DOT__dat_payload[4U] 
                                                                 >> 0x18U))) 
                                                            << 0x18U) 
                                                           | ((0xff0000U 
                                                               & (((0x40000U 
                                                                    & vlSelf->top__DOT__u_dcache__DOT__miss__DOT__maskHalf_10)
                                                                    ? 
                                                                   ((vlSelf->top__DOT__u_dcache__DOT__miss__DOT__storeHalf_10[4U] 
                                                                     << 0x10U) 
                                                                    | (vlSelf->top__DOT__u_dcache__DOT__miss__DOT__storeHalf_10[4U] 
                                                                       >> 0x10U))
                                                                    : 
                                                                   ((vlSelf->top__DOT__u_l2__DOT__dat_payload[4U] 
                                                                     << 0x10U) 
                                                                    | (vlSelf->top__DOT__u_l2__DOT__dat_payload[4U] 
                                                                       >> 0x10U))) 
                                                                  << 0x10U)) 
                                                              | ((0xff00U 
                                                                  & (((0x20000U 
                                                                       & vlSelf->top__DOT__u_dcache__DOT__miss__DOT__maskHalf_10)
                                                                       ? 
                                                                      ((vlSelf->top__DOT__u_dcache__DOT__miss__DOT__storeHalf_10[4U] 
                                                                        << 0x18U) 
                                                                       | (vlSelf->top__DOT__u_dcache__DOT__miss__DOT__storeHalf_10[4U] 
                                                                          >> 8U))
                                                                       : 
                                                                      ((vlSelf->top__DOT__u_l2__DOT__dat_payload[4U] 
                                                                        << 0x18U) 
                                                                       | (vlSelf->top__DOT__u_l2__DOT__dat_payload[4U] 
                                                                          >> 8U))) 
                                                                     << 8U)) 
                                                                 | (0xffU 
                                                                    & ((0x10000U 
                                                                        & vlSelf->top__DOT__u_dcache__DOT__miss__DOT__maskHalf_10)
                                                                        ? 
                                                                       vlSelf->top__DOT__u_dcache__DOT__miss__DOT__storeHalf_10[4U]
                                                                        : 
                                                                       vlSelf->top__DOT__u_l2__DOT__dat_payload[4U])))))))))));
    vlSelf->top__DOT__u_dcache__DOT__miss__DOT__mergedBeat_lo_lo_10 
        = (((QData)((IData)((0xffU & ((0x80U & vlSelf->top__DOT__u_dcache__DOT__miss__DOT__maskHalf_10)
                                       ? ((vlSelf->top__DOT__u_dcache__DOT__miss__DOT__storeHalf_10[1U] 
                                           << 8U) | 
                                          (vlSelf->top__DOT__u_dcache__DOT__miss__DOT__storeHalf_10[1U] 
                                           >> 0x18U))
                                       : ((vlSelf->top__DOT__u_l2__DOT__dat_payload[1U] 
                                           << 8U) | 
                                          (vlSelf->top__DOT__u_l2__DOT__dat_payload[1U] 
                                           >> 0x18U)))))) 
            << 0x38U) | (((QData)((IData)((0xffU & 
                                           ((0x40U 
                                             & vlSelf->top__DOT__u_dcache__DOT__miss__DOT__maskHalf_10)
                                             ? ((vlSelf->top__DOT__u_dcache__DOT__miss__DOT__storeHalf_10[1U] 
                                                 << 0x10U) 
                                                | (vlSelf->top__DOT__u_dcache__DOT__miss__DOT__storeHalf_10[1U] 
                                                   >> 0x10U))
                                             : ((vlSelf->top__DOT__u_l2__DOT__dat_payload[1U] 
                                                 << 0x10U) 
                                                | (vlSelf->top__DOT__u_l2__DOT__dat_payload[1U] 
                                                   >> 0x10U)))))) 
                          << 0x30U) | (((QData)((IData)(
                                                        (0xffU 
                                                         & ((0x20U 
                                                             & vlSelf->top__DOT__u_dcache__DOT__miss__DOT__maskHalf_10)
                                                             ? 
                                                            ((vlSelf->top__DOT__u_dcache__DOT__miss__DOT__storeHalf_10[1U] 
                                                              << 0x18U) 
                                                             | (vlSelf->top__DOT__u_dcache__DOT__miss__DOT__storeHalf_10[1U] 
                                                                >> 8U))
                                                             : 
                                                            ((vlSelf->top__DOT__u_l2__DOT__dat_payload[1U] 
                                                              << 0x18U) 
                                                             | (vlSelf->top__DOT__u_l2__DOT__dat_payload[1U] 
                                                                >> 8U)))))) 
                                        << 0x28U) | 
                                       (((QData)((IData)(
                                                         (0xffU 
                                                          & ((0x10U 
                                                              & vlSelf->top__DOT__u_dcache__DOT__miss__DOT__maskHalf_10)
                                                              ? 
                                                             vlSelf->top__DOT__u_dcache__DOT__miss__DOT__storeHalf_10[1U]
                                                              : 
                                                             vlSelf->top__DOT__u_l2__DOT__dat_payload[1U])))) 
                                         << 0x20U) 
                                        | (QData)((IData)(
                                                          ((((8U 
                                                              & vlSelf->top__DOT__u_dcache__DOT__miss__DOT__maskHalf_10)
                                                              ? 
                                                             ((vlSelf->top__DOT__u_dcache__DOT__miss__DOT__storeHalf_10[0U] 
                                                               << 8U) 
                                                              | (vlSelf->top__DOT__u_dcache__DOT__miss__DOT__storeHalf_10[0U] 
                                                                 >> 0x18U))
                                                              : 
                                                             ((vlSelf->top__DOT__u_l2__DOT__dat_payload[0U] 
                                                               << 8U) 
                                                              | (vlSelf->top__DOT__u_l2__DOT__dat_payload[0U] 
                                                                 >> 0x18U))) 
                                                            << 0x18U) 
                                                           | ((0xff0000U 
                                                               & (((4U 
                                                                    & vlSelf->top__DOT__u_dcache__DOT__miss__DOT__maskHalf_10)
                                                                    ? 
                                                                   ((vlSelf->top__DOT__u_dcache__DOT__miss__DOT__storeHalf_10[0U] 
                                                                     << 0x10U) 
                                                                    | (vlSelf->top__DOT__u_dcache__DOT__miss__DOT__storeHalf_10[0U] 
                                                                       >> 0x10U))
                                                                    : 
                                                                   ((vlSelf->top__DOT__u_l2__DOT__dat_payload[0U] 
                                                                     << 0x10U) 
                                                                    | (vlSelf->top__DOT__u_l2__DOT__dat_payload[0U] 
                                                                       >> 0x10U))) 
                                                                  << 0x10U)) 
                                                              | ((0xff00U 
                                                                  & (((2U 
                                                                       & vlSelf->top__DOT__u_dcache__DOT__miss__DOT__maskHalf_10)
                                                                       ? 
                                                                      ((vlSelf->top__DOT__u_dcache__DOT__miss__DOT__storeHalf_10[0U] 
                                                                        << 0x18U) 
                                                                       | (vlSelf->top__DOT__u_dcache__DOT__miss__DOT__storeHalf_10[0U] 
                                                                          >> 8U))
                                                                       : 
                                                                      ((vlSelf->top__DOT__u_l2__DOT__dat_payload[0U] 
                                                                        << 0x18U) 
                                                                       | (vlSelf->top__DOT__u_l2__DOT__dat_payload[0U] 
                                                                          >> 8U))) 
                                                                     << 8U)) 
                                                                 | (0xffU 
                                                                    & ((1U 
                                                                        & vlSelf->top__DOT__u_dcache__DOT__miss__DOT__maskHalf_10)
                                                                        ? 
                                                                       vlSelf->top__DOT__u_dcache__DOT__miss__DOT__storeHalf_10[0U]
                                                                        : 
                                                                       vlSelf->top__DOT__u_l2__DOT__dat_payload[0U])))))))))));
    vlSelf->top__DOT__u_dcache__DOT__miss__DOT__mergedBeat_hi_lo_11 
        = (((QData)((IData)((0xffU & ((0x800000U & vlSelf->top__DOT__u_dcache__DOT__miss__DOT__maskHalf_11)
                                       ? ((vlSelf->top__DOT__u_dcache__DOT__miss__DOT__storeHalf_11[5U] 
                                           << 8U) | 
                                          (vlSelf->top__DOT__u_dcache__DOT__miss__DOT__storeHalf_11[5U] 
                                           >> 0x18U))
                                       : ((vlSelf->top__DOT__u_l2__DOT__dat_payload[5U] 
                                           << 8U) | 
                                          (vlSelf->top__DOT__u_l2__DOT__dat_payload[5U] 
                                           >> 0x18U)))))) 
            << 0x38U) | (((QData)((IData)((0xffU & 
                                           ((0x400000U 
                                             & vlSelf->top__DOT__u_dcache__DOT__miss__DOT__maskHalf_11)
                                             ? ((vlSelf->top__DOT__u_dcache__DOT__miss__DOT__storeHalf_11[5U] 
                                                 << 0x10U) 
                                                | (vlSelf->top__DOT__u_dcache__DOT__miss__DOT__storeHalf_11[5U] 
                                                   >> 0x10U))
                                             : ((vlSelf->top__DOT__u_l2__DOT__dat_payload[5U] 
                                                 << 0x10U) 
                                                | (vlSelf->top__DOT__u_l2__DOT__dat_payload[5U] 
                                                   >> 0x10U)))))) 
                          << 0x30U) | (((QData)((IData)(
                                                        (0xffU 
                                                         & ((0x200000U 
                                                             & vlSelf->top__DOT__u_dcache__DOT__miss__DOT__maskHalf_11)
                                                             ? 
                                                            ((vlSelf->top__DOT__u_dcache__DOT__miss__DOT__storeHalf_11[5U] 
                                                              << 0x18U) 
                                                             | (vlSelf->top__DOT__u_dcache__DOT__miss__DOT__storeHalf_11[5U] 
                                                                >> 8U))
                                                             : 
                                                            ((vlSelf->top__DOT__u_l2__DOT__dat_payload[5U] 
                                                              << 0x18U) 
                                                             | (vlSelf->top__DOT__u_l2__DOT__dat_payload[5U] 
                                                                >> 8U)))))) 
                                        << 0x28U) | 
                                       (((QData)((IData)(
                                                         (0xffU 
                                                          & ((0x100000U 
                                                              & vlSelf->top__DOT__u_dcache__DOT__miss__DOT__maskHalf_11)
                                                              ? 
                                                             vlSelf->top__DOT__u_dcache__DOT__miss__DOT__storeHalf_11[5U]
                                                              : 
                                                             vlSelf->top__DOT__u_l2__DOT__dat_payload[5U])))) 
                                         << 0x20U) 
                                        | (QData)((IData)(
                                                          ((((0x80000U 
                                                              & vlSelf->top__DOT__u_dcache__DOT__miss__DOT__maskHalf_11)
                                                              ? 
                                                             ((vlSelf->top__DOT__u_dcache__DOT__miss__DOT__storeHalf_11[4U] 
                                                               << 8U) 
                                                              | (vlSelf->top__DOT__u_dcache__DOT__miss__DOT__storeHalf_11[4U] 
                                                                 >> 0x18U))
                                                              : 
                                                             ((vlSelf->top__DOT__u_l2__DOT__dat_payload[4U] 
                                                               << 8U) 
                                                              | (vlSelf->top__DOT__u_l2__DOT__dat_payload[4U] 
                                                                 >> 0x18U))) 
                                                            << 0x18U) 
                                                           | ((0xff0000U 
                                                               & (((0x40000U 
                                                                    & vlSelf->top__DOT__u_dcache__DOT__miss__DOT__maskHalf_11)
                                                                    ? 
                                                                   ((vlSelf->top__DOT__u_dcache__DOT__miss__DOT__storeHalf_11[4U] 
                                                                     << 0x10U) 
                                                                    | (vlSelf->top__DOT__u_dcache__DOT__miss__DOT__storeHalf_11[4U] 
                                                                       >> 0x10U))
                                                                    : 
                                                                   ((vlSelf->top__DOT__u_l2__DOT__dat_payload[4U] 
                                                                     << 0x10U) 
                                                                    | (vlSelf->top__DOT__u_l2__DOT__dat_payload[4U] 
                                                                       >> 0x10U))) 
                                                                  << 0x10U)) 
                                                              | ((0xff00U 
                                                                  & (((0x20000U 
                                                                       & vlSelf->top__DOT__u_dcache__DOT__miss__DOT__maskHalf_11)
                                                                       ? 
                                                                      ((vlSelf->top__DOT__u_dcache__DOT__miss__DOT__storeHalf_11[4U] 
                                                                        << 0x18U) 
                                                                       | (vlSelf->top__DOT__u_dcache__DOT__miss__DOT__storeHalf_11[4U] 
                                                                          >> 8U))
                                                                       : 
                                                                      ((vlSelf->top__DOT__u_l2__DOT__dat_payload[4U] 
                                                                        << 0x18U) 
                                                                       | (vlSelf->top__DOT__u_l2__DOT__dat_payload[4U] 
                                                                          >> 8U))) 
                                                                     << 8U)) 
                                                                 | (0xffU 
                                                                    & ((0x10000U 
                                                                        & vlSelf->top__DOT__u_dcache__DOT__miss__DOT__maskHalf_11)
                                                                        ? 
                                                                       vlSelf->top__DOT__u_dcache__DOT__miss__DOT__storeHalf_11[4U]
                                                                        : 
                                                                       vlSelf->top__DOT__u_l2__DOT__dat_payload[4U])))))))))));
    vlSelf->top__DOT__u_dcache__DOT__miss__DOT__mergedBeat_lo_lo_11 
        = (((QData)((IData)((0xffU & ((0x80U & vlSelf->top__DOT__u_dcache__DOT__miss__DOT__maskHalf_11)
                                       ? ((vlSelf->top__DOT__u_dcache__DOT__miss__DOT__storeHalf_11[1U] 
                                           << 8U) | 
                                          (vlSelf->top__DOT__u_dcache__DOT__miss__DOT__storeHalf_11[1U] 
                                           >> 0x18U))
                                       : ((vlSelf->top__DOT__u_l2__DOT__dat_payload[1U] 
                                           << 8U) | 
                                          (vlSelf->top__DOT__u_l2__DOT__dat_payload[1U] 
                                           >> 0x18U)))))) 
            << 0x38U) | (((QData)((IData)((0xffU & 
                                           ((0x40U 
                                             & vlSelf->top__DOT__u_dcache__DOT__miss__DOT__maskHalf_11)
                                             ? ((vlSelf->top__DOT__u_dcache__DOT__miss__DOT__storeHalf_11[1U] 
                                                 << 0x10U) 
                                                | (vlSelf->top__DOT__u_dcache__DOT__miss__DOT__storeHalf_11[1U] 
                                                   >> 0x10U))
                                             : ((vlSelf->top__DOT__u_l2__DOT__dat_payload[1U] 
                                                 << 0x10U) 
                                                | (vlSelf->top__DOT__u_l2__DOT__dat_payload[1U] 
                                                   >> 0x10U)))))) 
                          << 0x30U) | (((QData)((IData)(
                                                        (0xffU 
                                                         & ((0x20U 
                                                             & vlSelf->top__DOT__u_dcache__DOT__miss__DOT__maskHalf_11)
                                                             ? 
                                                            ((vlSelf->top__DOT__u_dcache__DOT__miss__DOT__storeHalf_11[1U] 
                                                              << 0x18U) 
                                                             | (vlSelf->top__DOT__u_dcache__DOT__miss__DOT__storeHalf_11[1U] 
                                                                >> 8U))
                                                             : 
                                                            ((vlSelf->top__DOT__u_l2__DOT__dat_payload[1U] 
                                                              << 0x18U) 
                                                             | (vlSelf->top__DOT__u_l2__DOT__dat_payload[1U] 
                                                                >> 8U)))))) 
                                        << 0x28U) | 
                                       (((QData)((IData)(
                                                         (0xffU 
                                                          & ((0x10U 
                                                              & vlSelf->top__DOT__u_dcache__DOT__miss__DOT__maskHalf_11)
                                                              ? 
                                                             vlSelf->top__DOT__u_dcache__DOT__miss__DOT__storeHalf_11[1U]
                                                              : 
                                                             vlSelf->top__DOT__u_l2__DOT__dat_payload[1U])))) 
                                         << 0x20U) 
                                        | (QData)((IData)(
                                                          ((((8U 
                                                              & vlSelf->top__DOT__u_dcache__DOT__miss__DOT__maskHalf_11)
                                                              ? 
                                                             ((vlSelf->top__DOT__u_dcache__DOT__miss__DOT__storeHalf_11[0U] 
                                                               << 8U) 
                                                              | (vlSelf->top__DOT__u_dcache__DOT__miss__DOT__storeHalf_11[0U] 
                                                                 >> 0x18U))
                                                              : 
                                                             ((vlSelf->top__DOT__u_l2__DOT__dat_payload[0U] 
                                                               << 8U) 
                                                              | (vlSelf->top__DOT__u_l2__DOT__dat_payload[0U] 
                                                                 >> 0x18U))) 
                                                            << 0x18U) 
                                                           | ((0xff0000U 
                                                               & (((4U 
                                                                    & vlSelf->top__DOT__u_dcache__DOT__miss__DOT__maskHalf_11)
                                                                    ? 
                                                                   ((vlSelf->top__DOT__u_dcache__DOT__miss__DOT__storeHalf_11[0U] 
                                                                     << 0x10U) 
                                                                    | (vlSelf->top__DOT__u_dcache__DOT__miss__DOT__storeHalf_11[0U] 
                                                                       >> 0x10U))
                                                                    : 
                                                                   ((vlSelf->top__DOT__u_l2__DOT__dat_payload[0U] 
                                                                     << 0x10U) 
                                                                    | (vlSelf->top__DOT__u_l2__DOT__dat_payload[0U] 
                                                                       >> 0x10U))) 
                                                                  << 0x10U)) 
                                                              | ((0xff00U 
                                                                  & (((2U 
                                                                       & vlSelf->top__DOT__u_dcache__DOT__miss__DOT__maskHalf_11)
                                                                       ? 
                                                                      ((vlSelf->top__DOT__u_dcache__DOT__miss__DOT__storeHalf_11[0U] 
                                                                        << 0x18U) 
                                                                       | (vlSelf->top__DOT__u_dcache__DOT__miss__DOT__storeHalf_11[0U] 
                                                                          >> 8U))
                                                                       : 
                                                                      ((vlSelf->top__DOT__u_l2__DOT__dat_payload[0U] 
                                                                        << 0x18U) 
                                                                       | (vlSelf->top__DOT__u_l2__DOT__dat_payload[0U] 
                                                                          >> 8U))) 
                                                                     << 8U)) 
                                                                 | (0xffU 
                                                                    & ((1U 
                                                                        & vlSelf->top__DOT__u_dcache__DOT__miss__DOT__maskHalf_11)
                                                                        ? 
                                                                       vlSelf->top__DOT__u_dcache__DOT__miss__DOT__storeHalf_11[0U]
                                                                        : 
                                                                       vlSelf->top__DOT__u_l2__DOT__dat_payload[0U])))))))))));
    vlSelf->top__DOT__u_dcache__DOT__miss__DOT__mergedBeat_hi_lo 
        = (((QData)((IData)((0xffU & ((0x800000U & vlSelf->top__DOT__u_dcache__DOT__miss__DOT__maskHalf)
                                       ? ((vlSelf->top__DOT__u_dcache__DOT__miss__DOT__storeHalf[5U] 
                                           << 8U) | 
                                          (vlSelf->top__DOT__u_dcache__DOT__miss__DOT__storeHalf[5U] 
                                           >> 0x18U))
                                       : ((vlSelf->top__DOT__u_l2__DOT__dat_payload[5U] 
                                           << 8U) | 
                                          (vlSelf->top__DOT__u_l2__DOT__dat_payload[5U] 
                                           >> 0x18U)))))) 
            << 0x38U) | (((QData)((IData)((0xffU & 
                                           ((0x400000U 
                                             & vlSelf->top__DOT__u_dcache__DOT__miss__DOT__maskHalf)
                                             ? ((vlSelf->top__DOT__u_dcache__DOT__miss__DOT__storeHalf[5U] 
                                                 << 0x10U) 
                                                | (vlSelf->top__DOT__u_dcache__DOT__miss__DOT__storeHalf[5U] 
                                                   >> 0x10U))
                                             : ((vlSelf->top__DOT__u_l2__DOT__dat_payload[5U] 
                                                 << 0x10U) 
                                                | (vlSelf->top__DOT__u_l2__DOT__dat_payload[5U] 
                                                   >> 0x10U)))))) 
                          << 0x30U) | (((QData)((IData)(
                                                        (0xffU 
                                                         & ((0x200000U 
                                                             & vlSelf->top__DOT__u_dcache__DOT__miss__DOT__maskHalf)
                                                             ? 
                                                            ((vlSelf->top__DOT__u_dcache__DOT__miss__DOT__storeHalf[5U] 
                                                              << 0x18U) 
                                                             | (vlSelf->top__DOT__u_dcache__DOT__miss__DOT__storeHalf[5U] 
                                                                >> 8U))
                                                             : 
                                                            ((vlSelf->top__DOT__u_l2__DOT__dat_payload[5U] 
                                                              << 0x18U) 
                                                             | (vlSelf->top__DOT__u_l2__DOT__dat_payload[5U] 
                                                                >> 8U)))))) 
                                        << 0x28U) | 
                                       (((QData)((IData)(
                                                         (0xffU 
                                                          & ((0x100000U 
                                                              & vlSelf->top__DOT__u_dcache__DOT__miss__DOT__maskHalf)
                                                              ? 
                                                             vlSelf->top__DOT__u_dcache__DOT__miss__DOT__storeHalf[5U]
                                                              : 
                                                             vlSelf->top__DOT__u_l2__DOT__dat_payload[5U])))) 
                                         << 0x20U) 
                                        | (QData)((IData)(
                                                          ((((0x80000U 
                                                              & vlSelf->top__DOT__u_dcache__DOT__miss__DOT__maskHalf)
                                                              ? 
                                                             ((vlSelf->top__DOT__u_dcache__DOT__miss__DOT__storeHalf[4U] 
                                                               << 8U) 
                                                              | (vlSelf->top__DOT__u_dcache__DOT__miss__DOT__storeHalf[4U] 
                                                                 >> 0x18U))
                                                              : 
                                                             ((vlSelf->top__DOT__u_l2__DOT__dat_payload[4U] 
                                                               << 8U) 
                                                              | (vlSelf->top__DOT__u_l2__DOT__dat_payload[4U] 
                                                                 >> 0x18U))) 
                                                            << 0x18U) 
                                                           | ((0xff0000U 
                                                               & (((0x40000U 
                                                                    & vlSelf->top__DOT__u_dcache__DOT__miss__DOT__maskHalf)
                                                                    ? 
                                                                   ((vlSelf->top__DOT__u_dcache__DOT__miss__DOT__storeHalf[4U] 
                                                                     << 0x10U) 
                                                                    | (vlSelf->top__DOT__u_dcache__DOT__miss__DOT__storeHalf[4U] 
                                                                       >> 0x10U))
                                                                    : 
                                                                   ((vlSelf->top__DOT__u_l2__DOT__dat_payload[4U] 
                                                                     << 0x10U) 
                                                                    | (vlSelf->top__DOT__u_l2__DOT__dat_payload[4U] 
                                                                       >> 0x10U))) 
                                                                  << 0x10U)) 
                                                              | ((0xff00U 
                                                                  & (((0x20000U 
                                                                       & vlSelf->top__DOT__u_dcache__DOT__miss__DOT__maskHalf)
                                                                       ? 
                                                                      ((vlSelf->top__DOT__u_dcache__DOT__miss__DOT__storeHalf[4U] 
                                                                        << 0x18U) 
                                                                       | (vlSelf->top__DOT__u_dcache__DOT__miss__DOT__storeHalf[4U] 
                                                                          >> 8U))
                                                                       : 
                                                                      ((vlSelf->top__DOT__u_l2__DOT__dat_payload[4U] 
                                                                        << 0x18U) 
                                                                       | (vlSelf->top__DOT__u_l2__DOT__dat_payload[4U] 
                                                                          >> 8U))) 
                                                                     << 8U)) 
                                                                 | (0xffU 
                                                                    & ((0x10000U 
                                                                        & vlSelf->top__DOT__u_dcache__DOT__miss__DOT__maskHalf)
                                                                        ? 
                                                                       vlSelf->top__DOT__u_dcache__DOT__miss__DOT__storeHalf[4U]
                                                                        : 
                                                                       vlSelf->top__DOT__u_l2__DOT__dat_payload[4U])))))))))));
    vlSelf->top__DOT__u_dcache__DOT__miss__DOT__mergedBeat_lo_lo 
        = (((QData)((IData)((0xffU & ((0x80U & vlSelf->top__DOT__u_dcache__DOT__miss__DOT__maskHalf)
                                       ? ((vlSelf->top__DOT__u_dcache__DOT__miss__DOT__storeHalf[1U] 
                                           << 8U) | 
                                          (vlSelf->top__DOT__u_dcache__DOT__miss__DOT__storeHalf[1U] 
                                           >> 0x18U))
                                       : ((vlSelf->top__DOT__u_l2__DOT__dat_payload[1U] 
                                           << 8U) | 
                                          (vlSelf->top__DOT__u_l2__DOT__dat_payload[1U] 
                                           >> 0x18U)))))) 
            << 0x38U) | (((QData)((IData)((0xffU & 
                                           ((0x40U 
                                             & vlSelf->top__DOT__u_dcache__DOT__miss__DOT__maskHalf)
                                             ? ((vlSelf->top__DOT__u_dcache__DOT__miss__DOT__storeHalf[1U] 
                                                 << 0x10U) 
                                                | (vlSelf->top__DOT__u_dcache__DOT__miss__DOT__storeHalf[1U] 
                                                   >> 0x10U))
                                             : ((vlSelf->top__DOT__u_l2__DOT__dat_payload[1U] 
                                                 << 0x10U) 
                                                | (vlSelf->top__DOT__u_l2__DOT__dat_payload[1U] 
                                                   >> 0x10U)))))) 
                          << 0x30U) | (((QData)((IData)(
                                                        (0xffU 
                                                         & ((0x20U 
                                                             & vlSelf->top__DOT__u_dcache__DOT__miss__DOT__maskHalf)
                                                             ? 
                                                            ((vlSelf->top__DOT__u_dcache__DOT__miss__DOT__storeHalf[1U] 
                                                              << 0x18U) 
                                                             | (vlSelf->top__DOT__u_dcache__DOT__miss__DOT__storeHalf[1U] 
                                                                >> 8U))
                                                             : 
                                                            ((vlSelf->top__DOT__u_l2__DOT__dat_payload[1U] 
                                                              << 0x18U) 
                                                             | (vlSelf->top__DOT__u_l2__DOT__dat_payload[1U] 
                                                                >> 8U)))))) 
                                        << 0x28U) | 
                                       (((QData)((IData)(
                                                         (0xffU 
                                                          & ((0x10U 
                                                              & vlSelf->top__DOT__u_dcache__DOT__miss__DOT__maskHalf)
                                                              ? 
                                                             vlSelf->top__DOT__u_dcache__DOT__miss__DOT__storeHalf[1U]
                                                              : 
                                                             vlSelf->top__DOT__u_l2__DOT__dat_payload[1U])))) 
                                         << 0x20U) 
                                        | (QData)((IData)(
                                                          ((((8U 
                                                              & vlSelf->top__DOT__u_dcache__DOT__miss__DOT__maskHalf)
                                                              ? 
                                                             ((vlSelf->top__DOT__u_dcache__DOT__miss__DOT__storeHalf[0U] 
                                                               << 8U) 
                                                              | (vlSelf->top__DOT__u_dcache__DOT__miss__DOT__storeHalf[0U] 
                                                                 >> 0x18U))
                                                              : 
                                                             ((vlSelf->top__DOT__u_l2__DOT__dat_payload[0U] 
                                                               << 8U) 
                                                              | (vlSelf->top__DOT__u_l2__DOT__dat_payload[0U] 
                                                                 >> 0x18U))) 
                                                            << 0x18U) 
                                                           | ((0xff0000U 
                                                               & (((4U 
                                                                    & vlSelf->top__DOT__u_dcache__DOT__miss__DOT__maskHalf)
                                                                    ? 
                                                                   ((vlSelf->top__DOT__u_dcache__DOT__miss__DOT__storeHalf[0U] 
                                                                     << 0x10U) 
                                                                    | (vlSelf->top__DOT__u_dcache__DOT__miss__DOT__storeHalf[0U] 
                                                                       >> 0x10U))
                                                                    : 
                                                                   ((vlSelf->top__DOT__u_l2__DOT__dat_payload[0U] 
                                                                     << 0x10U) 
                                                                    | (vlSelf->top__DOT__u_l2__DOT__dat_payload[0U] 
                                                                       >> 0x10U))) 
                                                                  << 0x10U)) 
                                                              | ((0xff00U 
                                                                  & (((2U 
                                                                       & vlSelf->top__DOT__u_dcache__DOT__miss__DOT__maskHalf)
                                                                       ? 
                                                                      ((vlSelf->top__DOT__u_dcache__DOT__miss__DOT__storeHalf[0U] 
                                                                        << 0x18U) 
                                                                       | (vlSelf->top__DOT__u_dcache__DOT__miss__DOT__storeHalf[0U] 
                                                                          >> 8U))
                                                                       : 
                                                                      ((vlSelf->top__DOT__u_l2__DOT__dat_payload[0U] 
                                                                        << 0x18U) 
                                                                       | (vlSelf->top__DOT__u_l2__DOT__dat_payload[0U] 
                                                                          >> 8U))) 
                                                                     << 8U)) 
                                                                 | (0xffU 
                                                                    & ((1U 
                                                                        & vlSelf->top__DOT__u_dcache__DOT__miss__DOT__maskHalf)
                                                                        ? 
                                                                       vlSelf->top__DOT__u_dcache__DOT__miss__DOT__storeHalf[0U]
                                                                        : 
                                                                       vlSelf->top__DOT__u_l2__DOT__dat_payload[0U])))))))))));
    vlSelf->top__DOT__u_dcache__DOT__miss__DOT__mergedBeat_hi_lo_1 
        = (((QData)((IData)((0xffU & ((0x800000U & vlSelf->top__DOT__u_dcache__DOT__miss__DOT__maskHalf_1)
                                       ? ((vlSelf->top__DOT__u_dcache__DOT__miss__DOT__storeHalf_1[5U] 
                                           << 8U) | 
                                          (vlSelf->top__DOT__u_dcache__DOT__miss__DOT__storeHalf_1[5U] 
                                           >> 0x18U))
                                       : ((vlSelf->top__DOT__u_l2__DOT__dat_payload[5U] 
                                           << 8U) | 
                                          (vlSelf->top__DOT__u_l2__DOT__dat_payload[5U] 
                                           >> 0x18U)))))) 
            << 0x38U) | (((QData)((IData)((0xffU & 
                                           ((0x400000U 
                                             & vlSelf->top__DOT__u_dcache__DOT__miss__DOT__maskHalf_1)
                                             ? ((vlSelf->top__DOT__u_dcache__DOT__miss__DOT__storeHalf_1[5U] 
                                                 << 0x10U) 
                                                | (vlSelf->top__DOT__u_dcache__DOT__miss__DOT__storeHalf_1[5U] 
                                                   >> 0x10U))
                                             : ((vlSelf->top__DOT__u_l2__DOT__dat_payload[5U] 
                                                 << 0x10U) 
                                                | (vlSelf->top__DOT__u_l2__DOT__dat_payload[5U] 
                                                   >> 0x10U)))))) 
                          << 0x30U) | (((QData)((IData)(
                                                        (0xffU 
                                                         & ((0x200000U 
                                                             & vlSelf->top__DOT__u_dcache__DOT__miss__DOT__maskHalf_1)
                                                             ? 
                                                            ((vlSelf->top__DOT__u_dcache__DOT__miss__DOT__storeHalf_1[5U] 
                                                              << 0x18U) 
                                                             | (vlSelf->top__DOT__u_dcache__DOT__miss__DOT__storeHalf_1[5U] 
                                                                >> 8U))
                                                             : 
                                                            ((vlSelf->top__DOT__u_l2__DOT__dat_payload[5U] 
                                                              << 0x18U) 
                                                             | (vlSelf->top__DOT__u_l2__DOT__dat_payload[5U] 
                                                                >> 8U)))))) 
                                        << 0x28U) | 
                                       (((QData)((IData)(
                                                         (0xffU 
                                                          & ((0x100000U 
                                                              & vlSelf->top__DOT__u_dcache__DOT__miss__DOT__maskHalf_1)
                                                              ? 
                                                             vlSelf->top__DOT__u_dcache__DOT__miss__DOT__storeHalf_1[5U]
                                                              : 
                                                             vlSelf->top__DOT__u_l2__DOT__dat_payload[5U])))) 
                                         << 0x20U) 
                                        | (QData)((IData)(
                                                          ((((0x80000U 
                                                              & vlSelf->top__DOT__u_dcache__DOT__miss__DOT__maskHalf_1)
                                                              ? 
                                                             ((vlSelf->top__DOT__u_dcache__DOT__miss__DOT__storeHalf_1[4U] 
                                                               << 8U) 
                                                              | (vlSelf->top__DOT__u_dcache__DOT__miss__DOT__storeHalf_1[4U] 
                                                                 >> 0x18U))
                                                              : 
                                                             ((vlSelf->top__DOT__u_l2__DOT__dat_payload[4U] 
                                                               << 8U) 
                                                              | (vlSelf->top__DOT__u_l2__DOT__dat_payload[4U] 
                                                                 >> 0x18U))) 
                                                            << 0x18U) 
                                                           | ((0xff0000U 
                                                               & (((0x40000U 
                                                                    & vlSelf->top__DOT__u_dcache__DOT__miss__DOT__maskHalf_1)
                                                                    ? 
                                                                   ((vlSelf->top__DOT__u_dcache__DOT__miss__DOT__storeHalf_1[4U] 
                                                                     << 0x10U) 
                                                                    | (vlSelf->top__DOT__u_dcache__DOT__miss__DOT__storeHalf_1[4U] 
                                                                       >> 0x10U))
                                                                    : 
                                                                   ((vlSelf->top__DOT__u_l2__DOT__dat_payload[4U] 
                                                                     << 0x10U) 
                                                                    | (vlSelf->top__DOT__u_l2__DOT__dat_payload[4U] 
                                                                       >> 0x10U))) 
                                                                  << 0x10U)) 
                                                              | ((0xff00U 
                                                                  & (((0x20000U 
                                                                       & vlSelf->top__DOT__u_dcache__DOT__miss__DOT__maskHalf_1)
                                                                       ? 
                                                                      ((vlSelf->top__DOT__u_dcache__DOT__miss__DOT__storeHalf_1[4U] 
                                                                        << 0x18U) 
                                                                       | (vlSelf->top__DOT__u_dcache__DOT__miss__DOT__storeHalf_1[4U] 
                                                                          >> 8U))
                                                                       : 
                                                                      ((vlSelf->top__DOT__u_l2__DOT__dat_payload[4U] 
                                                                        << 0x18U) 
                                                                       | (vlSelf->top__DOT__u_l2__DOT__dat_payload[4U] 
                                                                          >> 8U))) 
                                                                     << 8U)) 
                                                                 | (0xffU 
                                                                    & ((0x10000U 
                                                                        & vlSelf->top__DOT__u_dcache__DOT__miss__DOT__maskHalf_1)
                                                                        ? 
                                                                       vlSelf->top__DOT__u_dcache__DOT__miss__DOT__storeHalf_1[4U]
                                                                        : 
                                                                       vlSelf->top__DOT__u_l2__DOT__dat_payload[4U])))))))))));
    vlSelf->top__DOT__u_dcache__DOT__miss__DOT__mergedBeat_lo_lo_1 
        = (((QData)((IData)((0xffU & ((0x80U & vlSelf->top__DOT__u_dcache__DOT__miss__DOT__maskHalf_1)
                                       ? ((vlSelf->top__DOT__u_dcache__DOT__miss__DOT__storeHalf_1[1U] 
                                           << 8U) | 
                                          (vlSelf->top__DOT__u_dcache__DOT__miss__DOT__storeHalf_1[1U] 
                                           >> 0x18U))
                                       : ((vlSelf->top__DOT__u_l2__DOT__dat_payload[1U] 
                                           << 8U) | 
                                          (vlSelf->top__DOT__u_l2__DOT__dat_payload[1U] 
                                           >> 0x18U)))))) 
            << 0x38U) | (((QData)((IData)((0xffU & 
                                           ((0x40U 
                                             & vlSelf->top__DOT__u_dcache__DOT__miss__DOT__maskHalf_1)
                                             ? ((vlSelf->top__DOT__u_dcache__DOT__miss__DOT__storeHalf_1[1U] 
                                                 << 0x10U) 
                                                | (vlSelf->top__DOT__u_dcache__DOT__miss__DOT__storeHalf_1[1U] 
                                                   >> 0x10U))
                                             : ((vlSelf->top__DOT__u_l2__DOT__dat_payload[1U] 
                                                 << 0x10U) 
                                                | (vlSelf->top__DOT__u_l2__DOT__dat_payload[1U] 
                                                   >> 0x10U)))))) 
                          << 0x30U) | (((QData)((IData)(
                                                        (0xffU 
                                                         & ((0x20U 
                                                             & vlSelf->top__DOT__u_dcache__DOT__miss__DOT__maskHalf_1)
                                                             ? 
                                                            ((vlSelf->top__DOT__u_dcache__DOT__miss__DOT__storeHalf_1[1U] 
                                                              << 0x18U) 
                                                             | (vlSelf->top__DOT__u_dcache__DOT__miss__DOT__storeHalf_1[1U] 
                                                                >> 8U))
                                                             : 
                                                            ((vlSelf->top__DOT__u_l2__DOT__dat_payload[1U] 
                                                              << 0x18U) 
                                                             | (vlSelf->top__DOT__u_l2__DOT__dat_payload[1U] 
                                                                >> 8U)))))) 
                                        << 0x28U) | 
                                       (((QData)((IData)(
                                                         (0xffU 
                                                          & ((0x10U 
                                                              & vlSelf->top__DOT__u_dcache__DOT__miss__DOT__maskHalf_1)
                                                              ? 
                                                             vlSelf->top__DOT__u_dcache__DOT__miss__DOT__storeHalf_1[1U]
                                                              : 
                                                             vlSelf->top__DOT__u_l2__DOT__dat_payload[1U])))) 
                                         << 0x20U) 
                                        | (QData)((IData)(
                                                          ((((8U 
                                                              & vlSelf->top__DOT__u_dcache__DOT__miss__DOT__maskHalf_1)
                                                              ? 
                                                             ((vlSelf->top__DOT__u_dcache__DOT__miss__DOT__storeHalf_1[0U] 
                                                               << 8U) 
                                                              | (vlSelf->top__DOT__u_dcache__DOT__miss__DOT__storeHalf_1[0U] 
                                                                 >> 0x18U))
                                                              : 
                                                             ((vlSelf->top__DOT__u_l2__DOT__dat_payload[0U] 
                                                               << 8U) 
                                                              | (vlSelf->top__DOT__u_l2__DOT__dat_payload[0U] 
                                                                 >> 0x18U))) 
                                                            << 0x18U) 
                                                           | ((0xff0000U 
                                                               & (((4U 
                                                                    & vlSelf->top__DOT__u_dcache__DOT__miss__DOT__maskHalf_1)
                                                                    ? 
                                                                   ((vlSelf->top__DOT__u_dcache__DOT__miss__DOT__storeHalf_1[0U] 
                                                                     << 0x10U) 
                                                                    | (vlSelf->top__DOT__u_dcache__DOT__miss__DOT__storeHalf_1[0U] 
                                                                       >> 0x10U))
                                                                    : 
                                                                   ((vlSelf->top__DOT__u_l2__DOT__dat_payload[0U] 
                                                                     << 0x10U) 
                                                                    | (vlSelf->top__DOT__u_l2__DOT__dat_payload[0U] 
                                                                       >> 0x10U))) 
                                                                  << 0x10U)) 
                                                              | ((0xff00U 
                                                                  & (((2U 
                                                                       & vlSelf->top__DOT__u_dcache__DOT__miss__DOT__maskHalf_1)
                                                                       ? 
                                                                      ((vlSelf->top__DOT__u_dcache__DOT__miss__DOT__storeHalf_1[0U] 
                                                                        << 0x18U) 
                                                                       | (vlSelf->top__DOT__u_dcache__DOT__miss__DOT__storeHalf_1[0U] 
                                                                          >> 8U))
                                                                       : 
                                                                      ((vlSelf->top__DOT__u_l2__DOT__dat_payload[0U] 
                                                                        << 0x18U) 
                                                                       | (vlSelf->top__DOT__u_l2__DOT__dat_payload[0U] 
                                                                          >> 8U))) 
                                                                     << 8U)) 
                                                                 | (0xffU 
                                                                    & ((1U 
                                                                        & vlSelf->top__DOT__u_dcache__DOT__miss__DOT__maskHalf_1)
                                                                        ? 
                                                                       vlSelf->top__DOT__u_dcache__DOT__miss__DOT__storeHalf_1[0U]
                                                                        : 
                                                                       vlSelf->top__DOT__u_l2__DOT__dat_payload[0U])))))))))));
    vlSelf->top__DOT__u_dcache__DOT__miss__DOT__mergedBeat_hi_lo_2 
        = (((QData)((IData)((0xffU & ((0x800000U & vlSelf->top__DOT__u_dcache__DOT__miss__DOT__maskHalf_2)
                                       ? ((vlSelf->top__DOT__u_dcache__DOT__miss__DOT__storeHalf_2[5U] 
                                           << 8U) | 
                                          (vlSelf->top__DOT__u_dcache__DOT__miss__DOT__storeHalf_2[5U] 
                                           >> 0x18U))
                                       : ((vlSelf->top__DOT__u_l2__DOT__dat_payload[5U] 
                                           << 8U) | 
                                          (vlSelf->top__DOT__u_l2__DOT__dat_payload[5U] 
                                           >> 0x18U)))))) 
            << 0x38U) | (((QData)((IData)((0xffU & 
                                           ((0x400000U 
                                             & vlSelf->top__DOT__u_dcache__DOT__miss__DOT__maskHalf_2)
                                             ? ((vlSelf->top__DOT__u_dcache__DOT__miss__DOT__storeHalf_2[5U] 
                                                 << 0x10U) 
                                                | (vlSelf->top__DOT__u_dcache__DOT__miss__DOT__storeHalf_2[5U] 
                                                   >> 0x10U))
                                             : ((vlSelf->top__DOT__u_l2__DOT__dat_payload[5U] 
                                                 << 0x10U) 
                                                | (vlSelf->top__DOT__u_l2__DOT__dat_payload[5U] 
                                                   >> 0x10U)))))) 
                          << 0x30U) | (((QData)((IData)(
                                                        (0xffU 
                                                         & ((0x200000U 
                                                             & vlSelf->top__DOT__u_dcache__DOT__miss__DOT__maskHalf_2)
                                                             ? 
                                                            ((vlSelf->top__DOT__u_dcache__DOT__miss__DOT__storeHalf_2[5U] 
                                                              << 0x18U) 
                                                             | (vlSelf->top__DOT__u_dcache__DOT__miss__DOT__storeHalf_2[5U] 
                                                                >> 8U))
                                                             : 
                                                            ((vlSelf->top__DOT__u_l2__DOT__dat_payload[5U] 
                                                              << 0x18U) 
                                                             | (vlSelf->top__DOT__u_l2__DOT__dat_payload[5U] 
                                                                >> 8U)))))) 
                                        << 0x28U) | 
                                       (((QData)((IData)(
                                                         (0xffU 
                                                          & ((0x100000U 
                                                              & vlSelf->top__DOT__u_dcache__DOT__miss__DOT__maskHalf_2)
                                                              ? 
                                                             vlSelf->top__DOT__u_dcache__DOT__miss__DOT__storeHalf_2[5U]
                                                              : 
                                                             vlSelf->top__DOT__u_l2__DOT__dat_payload[5U])))) 
                                         << 0x20U) 
                                        | (QData)((IData)(
                                                          ((((0x80000U 
                                                              & vlSelf->top__DOT__u_dcache__DOT__miss__DOT__maskHalf_2)
                                                              ? 
                                                             ((vlSelf->top__DOT__u_dcache__DOT__miss__DOT__storeHalf_2[4U] 
                                                               << 8U) 
                                                              | (vlSelf->top__DOT__u_dcache__DOT__miss__DOT__storeHalf_2[4U] 
                                                                 >> 0x18U))
                                                              : 
                                                             ((vlSelf->top__DOT__u_l2__DOT__dat_payload[4U] 
                                                               << 8U) 
                                                              | (vlSelf->top__DOT__u_l2__DOT__dat_payload[4U] 
                                                                 >> 0x18U))) 
                                                            << 0x18U) 
                                                           | ((0xff0000U 
                                                               & (((0x40000U 
                                                                    & vlSelf->top__DOT__u_dcache__DOT__miss__DOT__maskHalf_2)
                                                                    ? 
                                                                   ((vlSelf->top__DOT__u_dcache__DOT__miss__DOT__storeHalf_2[4U] 
                                                                     << 0x10U) 
                                                                    | (vlSelf->top__DOT__u_dcache__DOT__miss__DOT__storeHalf_2[4U] 
                                                                       >> 0x10U))
                                                                    : 
                                                                   ((vlSelf->top__DOT__u_l2__DOT__dat_payload[4U] 
                                                                     << 0x10U) 
                                                                    | (vlSelf->top__DOT__u_l2__DOT__dat_payload[4U] 
                                                                       >> 0x10U))) 
                                                                  << 0x10U)) 
                                                              | ((0xff00U 
                                                                  & (((0x20000U 
                                                                       & vlSelf->top__DOT__u_dcache__DOT__miss__DOT__maskHalf_2)
                                                                       ? 
                                                                      ((vlSelf->top__DOT__u_dcache__DOT__miss__DOT__storeHalf_2[4U] 
                                                                        << 0x18U) 
                                                                       | (vlSelf->top__DOT__u_dcache__DOT__miss__DOT__storeHalf_2[4U] 
                                                                          >> 8U))
                                                                       : 
                                                                      ((vlSelf->top__DOT__u_l2__DOT__dat_payload[4U] 
                                                                        << 0x18U) 
                                                                       | (vlSelf->top__DOT__u_l2__DOT__dat_payload[4U] 
                                                                          >> 8U))) 
                                                                     << 8U)) 
                                                                 | (0xffU 
                                                                    & ((0x10000U 
                                                                        & vlSelf->top__DOT__u_dcache__DOT__miss__DOT__maskHalf_2)
                                                                        ? 
                                                                       vlSelf->top__DOT__u_dcache__DOT__miss__DOT__storeHalf_2[4U]
                                                                        : 
                                                                       vlSelf->top__DOT__u_l2__DOT__dat_payload[4U])))))))))));
    vlSelf->top__DOT__u_dcache__DOT__miss__DOT__mergedBeat_lo_lo_2 
        = (((QData)((IData)((0xffU & ((0x80U & vlSelf->top__DOT__u_dcache__DOT__miss__DOT__maskHalf_2)
                                       ? ((vlSelf->top__DOT__u_dcache__DOT__miss__DOT__storeHalf_2[1U] 
                                           << 8U) | 
                                          (vlSelf->top__DOT__u_dcache__DOT__miss__DOT__storeHalf_2[1U] 
                                           >> 0x18U))
                                       : ((vlSelf->top__DOT__u_l2__DOT__dat_payload[1U] 
                                           << 8U) | 
                                          (vlSelf->top__DOT__u_l2__DOT__dat_payload[1U] 
                                           >> 0x18U)))))) 
            << 0x38U) | (((QData)((IData)((0xffU & 
                                           ((0x40U 
                                             & vlSelf->top__DOT__u_dcache__DOT__miss__DOT__maskHalf_2)
                                             ? ((vlSelf->top__DOT__u_dcache__DOT__miss__DOT__storeHalf_2[1U] 
                                                 << 0x10U) 
                                                | (vlSelf->top__DOT__u_dcache__DOT__miss__DOT__storeHalf_2[1U] 
                                                   >> 0x10U))
                                             : ((vlSelf->top__DOT__u_l2__DOT__dat_payload[1U] 
                                                 << 0x10U) 
                                                | (vlSelf->top__DOT__u_l2__DOT__dat_payload[1U] 
                                                   >> 0x10U)))))) 
                          << 0x30U) | (((QData)((IData)(
                                                        (0xffU 
                                                         & ((0x20U 
                                                             & vlSelf->top__DOT__u_dcache__DOT__miss__DOT__maskHalf_2)
                                                             ? 
                                                            ((vlSelf->top__DOT__u_dcache__DOT__miss__DOT__storeHalf_2[1U] 
                                                              << 0x18U) 
                                                             | (vlSelf->top__DOT__u_dcache__DOT__miss__DOT__storeHalf_2[1U] 
                                                                >> 8U))
                                                             : 
                                                            ((vlSelf->top__DOT__u_l2__DOT__dat_payload[1U] 
                                                              << 0x18U) 
                                                             | (vlSelf->top__DOT__u_l2__DOT__dat_payload[1U] 
                                                                >> 8U)))))) 
                                        << 0x28U) | 
                                       (((QData)((IData)(
                                                         (0xffU 
                                                          & ((0x10U 
                                                              & vlSelf->top__DOT__u_dcache__DOT__miss__DOT__maskHalf_2)
                                                              ? 
                                                             vlSelf->top__DOT__u_dcache__DOT__miss__DOT__storeHalf_2[1U]
                                                              : 
                                                             vlSelf->top__DOT__u_l2__DOT__dat_payload[1U])))) 
                                         << 0x20U) 
                                        | (QData)((IData)(
                                                          ((((8U 
                                                              & vlSelf->top__DOT__u_dcache__DOT__miss__DOT__maskHalf_2)
                                                              ? 
                                                             ((vlSelf->top__DOT__u_dcache__DOT__miss__DOT__storeHalf_2[0U] 
                                                               << 8U) 
                                                              | (vlSelf->top__DOT__u_dcache__DOT__miss__DOT__storeHalf_2[0U] 
                                                                 >> 0x18U))
                                                              : 
                                                             ((vlSelf->top__DOT__u_l2__DOT__dat_payload[0U] 
                                                               << 8U) 
                                                              | (vlSelf->top__DOT__u_l2__DOT__dat_payload[0U] 
                                                                 >> 0x18U))) 
                                                            << 0x18U) 
                                                           | ((0xff0000U 
                                                               & (((4U 
                                                                    & vlSelf->top__DOT__u_dcache__DOT__miss__DOT__maskHalf_2)
                                                                    ? 
                                                                   ((vlSelf->top__DOT__u_dcache__DOT__miss__DOT__storeHalf_2[0U] 
                                                                     << 0x10U) 
                                                                    | (vlSelf->top__DOT__u_dcache__DOT__miss__DOT__storeHalf_2[0U] 
                                                                       >> 0x10U))
                                                                    : 
                                                                   ((vlSelf->top__DOT__u_l2__DOT__dat_payload[0U] 
                                                                     << 0x10U) 
                                                                    | (vlSelf->top__DOT__u_l2__DOT__dat_payload[0U] 
                                                                       >> 0x10U))) 
                                                                  << 0x10U)) 
                                                              | ((0xff00U 
                                                                  & (((2U 
                                                                       & vlSelf->top__DOT__u_dcache__DOT__miss__DOT__maskHalf_2)
                                                                       ? 
                                                                      ((vlSelf->top__DOT__u_dcache__DOT__miss__DOT__storeHalf_2[0U] 
                                                                        << 0x18U) 
                                                                       | (vlSelf->top__DOT__u_dcache__DOT__miss__DOT__storeHalf_2[0U] 
                                                                          >> 8U))
                                                                       : 
                                                                      ((vlSelf->top__DOT__u_l2__DOT__dat_payload[0U] 
                                                                        << 0x18U) 
                                                                       | (vlSelf->top__DOT__u_l2__DOT__dat_payload[0U] 
                                                                          >> 8U))) 
                                                                     << 8U)) 
                                                                 | (0xffU 
                                                                    & ((1U 
                                                                        & vlSelf->top__DOT__u_dcache__DOT__miss__DOT__maskHalf_2)
                                                                        ? 
                                                                       vlSelf->top__DOT__u_dcache__DOT__miss__DOT__storeHalf_2[0U]
                                                                        : 
                                                                       vlSelf->top__DOT__u_l2__DOT__dat_payload[0U])))))))))));
    vlSelf->top__DOT__u_dcache__DOT__miss__DOT__mergedBeat_hi_lo_3 
        = (((QData)((IData)((0xffU & ((0x800000U & vlSelf->top__DOT__u_dcache__DOT__miss__DOT__maskHalf_3)
                                       ? ((vlSelf->top__DOT__u_dcache__DOT__miss__DOT__storeHalf_3[5U] 
                                           << 8U) | 
                                          (vlSelf->top__DOT__u_dcache__DOT__miss__DOT__storeHalf_3[5U] 
                                           >> 0x18U))
                                       : ((vlSelf->top__DOT__u_l2__DOT__dat_payload[5U] 
                                           << 8U) | 
                                          (vlSelf->top__DOT__u_l2__DOT__dat_payload[5U] 
                                           >> 0x18U)))))) 
            << 0x38U) | (((QData)((IData)((0xffU & 
                                           ((0x400000U 
                                             & vlSelf->top__DOT__u_dcache__DOT__miss__DOT__maskHalf_3)
                                             ? ((vlSelf->top__DOT__u_dcache__DOT__miss__DOT__storeHalf_3[5U] 
                                                 << 0x10U) 
                                                | (vlSelf->top__DOT__u_dcache__DOT__miss__DOT__storeHalf_3[5U] 
                                                   >> 0x10U))
                                             : ((vlSelf->top__DOT__u_l2__DOT__dat_payload[5U] 
                                                 << 0x10U) 
                                                | (vlSelf->top__DOT__u_l2__DOT__dat_payload[5U] 
                                                   >> 0x10U)))))) 
                          << 0x30U) | (((QData)((IData)(
                                                        (0xffU 
                                                         & ((0x200000U 
                                                             & vlSelf->top__DOT__u_dcache__DOT__miss__DOT__maskHalf_3)
                                                             ? 
                                                            ((vlSelf->top__DOT__u_dcache__DOT__miss__DOT__storeHalf_3[5U] 
                                                              << 0x18U) 
                                                             | (vlSelf->top__DOT__u_dcache__DOT__miss__DOT__storeHalf_3[5U] 
                                                                >> 8U))
                                                             : 
                                                            ((vlSelf->top__DOT__u_l2__DOT__dat_payload[5U] 
                                                              << 0x18U) 
                                                             | (vlSelf->top__DOT__u_l2__DOT__dat_payload[5U] 
                                                                >> 8U)))))) 
                                        << 0x28U) | 
                                       (((QData)((IData)(
                                                         (0xffU 
                                                          & ((0x100000U 
                                                              & vlSelf->top__DOT__u_dcache__DOT__miss__DOT__maskHalf_3)
                                                              ? 
                                                             vlSelf->top__DOT__u_dcache__DOT__miss__DOT__storeHalf_3[5U]
                                                              : 
                                                             vlSelf->top__DOT__u_l2__DOT__dat_payload[5U])))) 
                                         << 0x20U) 
                                        | (QData)((IData)(
                                                          ((((0x80000U 
                                                              & vlSelf->top__DOT__u_dcache__DOT__miss__DOT__maskHalf_3)
                                                              ? 
                                                             ((vlSelf->top__DOT__u_dcache__DOT__miss__DOT__storeHalf_3[4U] 
                                                               << 8U) 
                                                              | (vlSelf->top__DOT__u_dcache__DOT__miss__DOT__storeHalf_3[4U] 
                                                                 >> 0x18U))
                                                              : 
                                                             ((vlSelf->top__DOT__u_l2__DOT__dat_payload[4U] 
                                                               << 8U) 
                                                              | (vlSelf->top__DOT__u_l2__DOT__dat_payload[4U] 
                                                                 >> 0x18U))) 
                                                            << 0x18U) 
                                                           | ((0xff0000U 
                                                               & (((0x40000U 
                                                                    & vlSelf->top__DOT__u_dcache__DOT__miss__DOT__maskHalf_3)
                                                                    ? 
                                                                   ((vlSelf->top__DOT__u_dcache__DOT__miss__DOT__storeHalf_3[4U] 
                                                                     << 0x10U) 
                                                                    | (vlSelf->top__DOT__u_dcache__DOT__miss__DOT__storeHalf_3[4U] 
                                                                       >> 0x10U))
                                                                    : 
                                                                   ((vlSelf->top__DOT__u_l2__DOT__dat_payload[4U] 
                                                                     << 0x10U) 
                                                                    | (vlSelf->top__DOT__u_l2__DOT__dat_payload[4U] 
                                                                       >> 0x10U))) 
                                                                  << 0x10U)) 
                                                              | ((0xff00U 
                                                                  & (((0x20000U 
                                                                       & vlSelf->top__DOT__u_dcache__DOT__miss__DOT__maskHalf_3)
                                                                       ? 
                                                                      ((vlSelf->top__DOT__u_dcache__DOT__miss__DOT__storeHalf_3[4U] 
                                                                        << 0x18U) 
                                                                       | (vlSelf->top__DOT__u_dcache__DOT__miss__DOT__storeHalf_3[4U] 
                                                                          >> 8U))
                                                                       : 
                                                                      ((vlSelf->top__DOT__u_l2__DOT__dat_payload[4U] 
                                                                        << 0x18U) 
                                                                       | (vlSelf->top__DOT__u_l2__DOT__dat_payload[4U] 
                                                                          >> 8U))) 
                                                                     << 8U)) 
                                                                 | (0xffU 
                                                                    & ((0x10000U 
                                                                        & vlSelf->top__DOT__u_dcache__DOT__miss__DOT__maskHalf_3)
                                                                        ? 
                                                                       vlSelf->top__DOT__u_dcache__DOT__miss__DOT__storeHalf_3[4U]
                                                                        : 
                                                                       vlSelf->top__DOT__u_l2__DOT__dat_payload[4U])))))))))));
    vlSelf->top__DOT__u_dcache__DOT__miss__DOT__mergedBeat_lo_lo_3 
        = (((QData)((IData)((0xffU & ((0x80U & vlSelf->top__DOT__u_dcache__DOT__miss__DOT__maskHalf_3)
                                       ? ((vlSelf->top__DOT__u_dcache__DOT__miss__DOT__storeHalf_3[1U] 
                                           << 8U) | 
                                          (vlSelf->top__DOT__u_dcache__DOT__miss__DOT__storeHalf_3[1U] 
                                           >> 0x18U))
                                       : ((vlSelf->top__DOT__u_l2__DOT__dat_payload[1U] 
                                           << 8U) | 
                                          (vlSelf->top__DOT__u_l2__DOT__dat_payload[1U] 
                                           >> 0x18U)))))) 
            << 0x38U) | (((QData)((IData)((0xffU & 
                                           ((0x40U 
                                             & vlSelf->top__DOT__u_dcache__DOT__miss__DOT__maskHalf_3)
                                             ? ((vlSelf->top__DOT__u_dcache__DOT__miss__DOT__storeHalf_3[1U] 
                                                 << 0x10U) 
                                                | (vlSelf->top__DOT__u_dcache__DOT__miss__DOT__storeHalf_3[1U] 
                                                   >> 0x10U))
                                             : ((vlSelf->top__DOT__u_l2__DOT__dat_payload[1U] 
                                                 << 0x10U) 
                                                | (vlSelf->top__DOT__u_l2__DOT__dat_payload[1U] 
                                                   >> 0x10U)))))) 
                          << 0x30U) | (((QData)((IData)(
                                                        (0xffU 
                                                         & ((0x20U 
                                                             & vlSelf->top__DOT__u_dcache__DOT__miss__DOT__maskHalf_3)
                                                             ? 
                                                            ((vlSelf->top__DOT__u_dcache__DOT__miss__DOT__storeHalf_3[1U] 
                                                              << 0x18U) 
                                                             | (vlSelf->top__DOT__u_dcache__DOT__miss__DOT__storeHalf_3[1U] 
                                                                >> 8U))
                                                             : 
                                                            ((vlSelf->top__DOT__u_l2__DOT__dat_payload[1U] 
                                                              << 0x18U) 
                                                             | (vlSelf->top__DOT__u_l2__DOT__dat_payload[1U] 
                                                                >> 8U)))))) 
                                        << 0x28U) | 
                                       (((QData)((IData)(
                                                         (0xffU 
                                                          & ((0x10U 
                                                              & vlSelf->top__DOT__u_dcache__DOT__miss__DOT__maskHalf_3)
                                                              ? 
                                                             vlSelf->top__DOT__u_dcache__DOT__miss__DOT__storeHalf_3[1U]
                                                              : 
                                                             vlSelf->top__DOT__u_l2__DOT__dat_payload[1U])))) 
                                         << 0x20U) 
                                        | (QData)((IData)(
                                                          ((((8U 
                                                              & vlSelf->top__DOT__u_dcache__DOT__miss__DOT__maskHalf_3)
                                                              ? 
                                                             ((vlSelf->top__DOT__u_dcache__DOT__miss__DOT__storeHalf_3[0U] 
                                                               << 8U) 
                                                              | (vlSelf->top__DOT__u_dcache__DOT__miss__DOT__storeHalf_3[0U] 
                                                                 >> 0x18U))
                                                              : 
                                                             ((vlSelf->top__DOT__u_l2__DOT__dat_payload[0U] 
                                                               << 8U) 
                                                              | (vlSelf->top__DOT__u_l2__DOT__dat_payload[0U] 
                                                                 >> 0x18U))) 
                                                            << 0x18U) 
                                                           | ((0xff0000U 
                                                               & (((4U 
                                                                    & vlSelf->top__DOT__u_dcache__DOT__miss__DOT__maskHalf_3)
                                                                    ? 
                                                                   ((vlSelf->top__DOT__u_dcache__DOT__miss__DOT__storeHalf_3[0U] 
                                                                     << 0x10U) 
                                                                    | (vlSelf->top__DOT__u_dcache__DOT__miss__DOT__storeHalf_3[0U] 
                                                                       >> 0x10U))
                                                                    : 
                                                                   ((vlSelf->top__DOT__u_l2__DOT__dat_payload[0U] 
                                                                     << 0x10U) 
                                                                    | (vlSelf->top__DOT__u_l2__DOT__dat_payload[0U] 
                                                                       >> 0x10U))) 
                                                                  << 0x10U)) 
                                                              | ((0xff00U 
                                                                  & (((2U 
                                                                       & vlSelf->top__DOT__u_dcache__DOT__miss__DOT__maskHalf_3)
                                                                       ? 
                                                                      ((vlSelf->top__DOT__u_dcache__DOT__miss__DOT__storeHalf_3[0U] 
                                                                        << 0x18U) 
                                                                       | (vlSelf->top__DOT__u_dcache__DOT__miss__DOT__storeHalf_3[0U] 
                                                                          >> 8U))
                                                                       : 
                                                                      ((vlSelf->top__DOT__u_l2__DOT__dat_payload[0U] 
                                                                        << 0x18U) 
                                                                       | (vlSelf->top__DOT__u_l2__DOT__dat_payload[0U] 
                                                                          >> 8U))) 
                                                                     << 8U)) 
                                                                 | (0xffU 
                                                                    & ((1U 
                                                                        & vlSelf->top__DOT__u_dcache__DOT__miss__DOT__maskHalf_3)
                                                                        ? 
                                                                       vlSelf->top__DOT__u_dcache__DOT__miss__DOT__storeHalf_3[0U]
                                                                        : 
                                                                       vlSelf->top__DOT__u_l2__DOT__dat_payload[0U])))))))))));
    vlSelf->top__DOT__u_dcache__DOT__miss__DOT__mergedBeat_hi_lo_4 
        = (((QData)((IData)((0xffU & ((0x800000U & vlSelf->top__DOT__u_dcache__DOT__miss__DOT__maskHalf_4)
                                       ? ((vlSelf->top__DOT__u_dcache__DOT__miss__DOT__storeHalf_4[5U] 
                                           << 8U) | 
                                          (vlSelf->top__DOT__u_dcache__DOT__miss__DOT__storeHalf_4[5U] 
                                           >> 0x18U))
                                       : ((vlSelf->top__DOT__u_l2__DOT__dat_payload[5U] 
                                           << 8U) | 
                                          (vlSelf->top__DOT__u_l2__DOT__dat_payload[5U] 
                                           >> 0x18U)))))) 
            << 0x38U) | (((QData)((IData)((0xffU & 
                                           ((0x400000U 
                                             & vlSelf->top__DOT__u_dcache__DOT__miss__DOT__maskHalf_4)
                                             ? ((vlSelf->top__DOT__u_dcache__DOT__miss__DOT__storeHalf_4[5U] 
                                                 << 0x10U) 
                                                | (vlSelf->top__DOT__u_dcache__DOT__miss__DOT__storeHalf_4[5U] 
                                                   >> 0x10U))
                                             : ((vlSelf->top__DOT__u_l2__DOT__dat_payload[5U] 
                                                 << 0x10U) 
                                                | (vlSelf->top__DOT__u_l2__DOT__dat_payload[5U] 
                                                   >> 0x10U)))))) 
                          << 0x30U) | (((QData)((IData)(
                                                        (0xffU 
                                                         & ((0x200000U 
                                                             & vlSelf->top__DOT__u_dcache__DOT__miss__DOT__maskHalf_4)
                                                             ? 
                                                            ((vlSelf->top__DOT__u_dcache__DOT__miss__DOT__storeHalf_4[5U] 
                                                              << 0x18U) 
                                                             | (vlSelf->top__DOT__u_dcache__DOT__miss__DOT__storeHalf_4[5U] 
                                                                >> 8U))
                                                             : 
                                                            ((vlSelf->top__DOT__u_l2__DOT__dat_payload[5U] 
                                                              << 0x18U) 
                                                             | (vlSelf->top__DOT__u_l2__DOT__dat_payload[5U] 
                                                                >> 8U)))))) 
                                        << 0x28U) | 
                                       (((QData)((IData)(
                                                         (0xffU 
                                                          & ((0x100000U 
                                                              & vlSelf->top__DOT__u_dcache__DOT__miss__DOT__maskHalf_4)
                                                              ? 
                                                             vlSelf->top__DOT__u_dcache__DOT__miss__DOT__storeHalf_4[5U]
                                                              : 
                                                             vlSelf->top__DOT__u_l2__DOT__dat_payload[5U])))) 
                                         << 0x20U) 
                                        | (QData)((IData)(
                                                          ((((0x80000U 
                                                              & vlSelf->top__DOT__u_dcache__DOT__miss__DOT__maskHalf_4)
                                                              ? 
                                                             ((vlSelf->top__DOT__u_dcache__DOT__miss__DOT__storeHalf_4[4U] 
                                                               << 8U) 
                                                              | (vlSelf->top__DOT__u_dcache__DOT__miss__DOT__storeHalf_4[4U] 
                                                                 >> 0x18U))
                                                              : 
                                                             ((vlSelf->top__DOT__u_l2__DOT__dat_payload[4U] 
                                                               << 8U) 
                                                              | (vlSelf->top__DOT__u_l2__DOT__dat_payload[4U] 
                                                                 >> 0x18U))) 
                                                            << 0x18U) 
                                                           | ((0xff0000U 
                                                               & (((0x40000U 
                                                                    & vlSelf->top__DOT__u_dcache__DOT__miss__DOT__maskHalf_4)
                                                                    ? 
                                                                   ((vlSelf->top__DOT__u_dcache__DOT__miss__DOT__storeHalf_4[4U] 
                                                                     << 0x10U) 
                                                                    | (vlSelf->top__DOT__u_dcache__DOT__miss__DOT__storeHalf_4[4U] 
                                                                       >> 0x10U))
                                                                    : 
                                                                   ((vlSelf->top__DOT__u_l2__DOT__dat_payload[4U] 
                                                                     << 0x10U) 
                                                                    | (vlSelf->top__DOT__u_l2__DOT__dat_payload[4U] 
                                                                       >> 0x10U))) 
                                                                  << 0x10U)) 
                                                              | ((0xff00U 
                                                                  & (((0x20000U 
                                                                       & vlSelf->top__DOT__u_dcache__DOT__miss__DOT__maskHalf_4)
                                                                       ? 
                                                                      ((vlSelf->top__DOT__u_dcache__DOT__miss__DOT__storeHalf_4[4U] 
                                                                        << 0x18U) 
                                                                       | (vlSelf->top__DOT__u_dcache__DOT__miss__DOT__storeHalf_4[4U] 
                                                                          >> 8U))
                                                                       : 
                                                                      ((vlSelf->top__DOT__u_l2__DOT__dat_payload[4U] 
                                                                        << 0x18U) 
                                                                       | (vlSelf->top__DOT__u_l2__DOT__dat_payload[4U] 
                                                                          >> 8U))) 
                                                                     << 8U)) 
                                                                 | (0xffU 
                                                                    & ((0x10000U 
                                                                        & vlSelf->top__DOT__u_dcache__DOT__miss__DOT__maskHalf_4)
                                                                        ? 
                                                                       vlSelf->top__DOT__u_dcache__DOT__miss__DOT__storeHalf_4[4U]
                                                                        : 
                                                                       vlSelf->top__DOT__u_l2__DOT__dat_payload[4U])))))))))));
    vlSelf->top__DOT__u_dcache__DOT__miss__DOT__mergedBeat_lo_lo_4 
        = (((QData)((IData)((0xffU & ((0x80U & vlSelf->top__DOT__u_dcache__DOT__miss__DOT__maskHalf_4)
                                       ? ((vlSelf->top__DOT__u_dcache__DOT__miss__DOT__storeHalf_4[1U] 
                                           << 8U) | 
                                          (vlSelf->top__DOT__u_dcache__DOT__miss__DOT__storeHalf_4[1U] 
                                           >> 0x18U))
                                       : ((vlSelf->top__DOT__u_l2__DOT__dat_payload[1U] 
                                           << 8U) | 
                                          (vlSelf->top__DOT__u_l2__DOT__dat_payload[1U] 
                                           >> 0x18U)))))) 
            << 0x38U) | (((QData)((IData)((0xffU & 
                                           ((0x40U 
                                             & vlSelf->top__DOT__u_dcache__DOT__miss__DOT__maskHalf_4)
                                             ? ((vlSelf->top__DOT__u_dcache__DOT__miss__DOT__storeHalf_4[1U] 
                                                 << 0x10U) 
                                                | (vlSelf->top__DOT__u_dcache__DOT__miss__DOT__storeHalf_4[1U] 
                                                   >> 0x10U))
                                             : ((vlSelf->top__DOT__u_l2__DOT__dat_payload[1U] 
                                                 << 0x10U) 
                                                | (vlSelf->top__DOT__u_l2__DOT__dat_payload[1U] 
                                                   >> 0x10U)))))) 
                          << 0x30U) | (((QData)((IData)(
                                                        (0xffU 
                                                         & ((0x20U 
                                                             & vlSelf->top__DOT__u_dcache__DOT__miss__DOT__maskHalf_4)
                                                             ? 
                                                            ((vlSelf->top__DOT__u_dcache__DOT__miss__DOT__storeHalf_4[1U] 
                                                              << 0x18U) 
                                                             | (vlSelf->top__DOT__u_dcache__DOT__miss__DOT__storeHalf_4[1U] 
                                                                >> 8U))
                                                             : 
                                                            ((vlSelf->top__DOT__u_l2__DOT__dat_payload[1U] 
                                                              << 0x18U) 
                                                             | (vlSelf->top__DOT__u_l2__DOT__dat_payload[1U] 
                                                                >> 8U)))))) 
                                        << 0x28U) | 
                                       (((QData)((IData)(
                                                         (0xffU 
                                                          & ((0x10U 
                                                              & vlSelf->top__DOT__u_dcache__DOT__miss__DOT__maskHalf_4)
                                                              ? 
                                                             vlSelf->top__DOT__u_dcache__DOT__miss__DOT__storeHalf_4[1U]
                                                              : 
                                                             vlSelf->top__DOT__u_l2__DOT__dat_payload[1U])))) 
                                         << 0x20U) 
                                        | (QData)((IData)(
                                                          ((((8U 
                                                              & vlSelf->top__DOT__u_dcache__DOT__miss__DOT__maskHalf_4)
                                                              ? 
                                                             ((vlSelf->top__DOT__u_dcache__DOT__miss__DOT__storeHalf_4[0U] 
                                                               << 8U) 
                                                              | (vlSelf->top__DOT__u_dcache__DOT__miss__DOT__storeHalf_4[0U] 
                                                                 >> 0x18U))
                                                              : 
                                                             ((vlSelf->top__DOT__u_l2__DOT__dat_payload[0U] 
                                                               << 8U) 
                                                              | (vlSelf->top__DOT__u_l2__DOT__dat_payload[0U] 
                                                                 >> 0x18U))) 
                                                            << 0x18U) 
                                                           | ((0xff0000U 
                                                               & (((4U 
                                                                    & vlSelf->top__DOT__u_dcache__DOT__miss__DOT__maskHalf_4)
                                                                    ? 
                                                                   ((vlSelf->top__DOT__u_dcache__DOT__miss__DOT__storeHalf_4[0U] 
                                                                     << 0x10U) 
                                                                    | (vlSelf->top__DOT__u_dcache__DOT__miss__DOT__storeHalf_4[0U] 
                                                                       >> 0x10U))
                                                                    : 
                                                                   ((vlSelf->top__DOT__u_l2__DOT__dat_payload[0U] 
                                                                     << 0x10U) 
                                                                    | (vlSelf->top__DOT__u_l2__DOT__dat_payload[0U] 
                                                                       >> 0x10U))) 
                                                                  << 0x10U)) 
                                                              | ((0xff00U 
                                                                  & (((2U 
                                                                       & vlSelf->top__DOT__u_dcache__DOT__miss__DOT__maskHalf_4)
                                                                       ? 
                                                                      ((vlSelf->top__DOT__u_dcache__DOT__miss__DOT__storeHalf_4[0U] 
                                                                        << 0x18U) 
                                                                       | (vlSelf->top__DOT__u_dcache__DOT__miss__DOT__storeHalf_4[0U] 
                                                                          >> 8U))
                                                                       : 
                                                                      ((vlSelf->top__DOT__u_l2__DOT__dat_payload[0U] 
                                                                        << 0x18U) 
                                                                       | (vlSelf->top__DOT__u_l2__DOT__dat_payload[0U] 
                                                                          >> 8U))) 
                                                                     << 8U)) 
                                                                 | (0xffU 
                                                                    & ((1U 
                                                                        & vlSelf->top__DOT__u_dcache__DOT__miss__DOT__maskHalf_4)
                                                                        ? 
                                                                       vlSelf->top__DOT__u_dcache__DOT__miss__DOT__storeHalf_4[0U]
                                                                        : 
                                                                       vlSelf->top__DOT__u_l2__DOT__dat_payload[0U])))))))))));
    vlSelf->top__DOT__u_dcache__DOT__miss__DOT__mergedBeat_hi_lo_5 
        = (((QData)((IData)((0xffU & ((0x800000U & vlSelf->top__DOT__u_dcache__DOT__miss__DOT__maskHalf_5)
                                       ? ((vlSelf->top__DOT__u_dcache__DOT__miss__DOT__storeHalf_5[5U] 
                                           << 8U) | 
                                          (vlSelf->top__DOT__u_dcache__DOT__miss__DOT__storeHalf_5[5U] 
                                           >> 0x18U))
                                       : ((vlSelf->top__DOT__u_l2__DOT__dat_payload[5U] 
                                           << 8U) | 
                                          (vlSelf->top__DOT__u_l2__DOT__dat_payload[5U] 
                                           >> 0x18U)))))) 
            << 0x38U) | (((QData)((IData)((0xffU & 
                                           ((0x400000U 
                                             & vlSelf->top__DOT__u_dcache__DOT__miss__DOT__maskHalf_5)
                                             ? ((vlSelf->top__DOT__u_dcache__DOT__miss__DOT__storeHalf_5[5U] 
                                                 << 0x10U) 
                                                | (vlSelf->top__DOT__u_dcache__DOT__miss__DOT__storeHalf_5[5U] 
                                                   >> 0x10U))
                                             : ((vlSelf->top__DOT__u_l2__DOT__dat_payload[5U] 
                                                 << 0x10U) 
                                                | (vlSelf->top__DOT__u_l2__DOT__dat_payload[5U] 
                                                   >> 0x10U)))))) 
                          << 0x30U) | (((QData)((IData)(
                                                        (0xffU 
                                                         & ((0x200000U 
                                                             & vlSelf->top__DOT__u_dcache__DOT__miss__DOT__maskHalf_5)
                                                             ? 
                                                            ((vlSelf->top__DOT__u_dcache__DOT__miss__DOT__storeHalf_5[5U] 
                                                              << 0x18U) 
                                                             | (vlSelf->top__DOT__u_dcache__DOT__miss__DOT__storeHalf_5[5U] 
                                                                >> 8U))
                                                             : 
                                                            ((vlSelf->top__DOT__u_l2__DOT__dat_payload[5U] 
                                                              << 0x18U) 
                                                             | (vlSelf->top__DOT__u_l2__DOT__dat_payload[5U] 
                                                                >> 8U)))))) 
                                        << 0x28U) | 
                                       (((QData)((IData)(
                                                         (0xffU 
                                                          & ((0x100000U 
                                                              & vlSelf->top__DOT__u_dcache__DOT__miss__DOT__maskHalf_5)
                                                              ? 
                                                             vlSelf->top__DOT__u_dcache__DOT__miss__DOT__storeHalf_5[5U]
                                                              : 
                                                             vlSelf->top__DOT__u_l2__DOT__dat_payload[5U])))) 
                                         << 0x20U) 
                                        | (QData)((IData)(
                                                          ((((0x80000U 
                                                              & vlSelf->top__DOT__u_dcache__DOT__miss__DOT__maskHalf_5)
                                                              ? 
                                                             ((vlSelf->top__DOT__u_dcache__DOT__miss__DOT__storeHalf_5[4U] 
                                                               << 8U) 
                                                              | (vlSelf->top__DOT__u_dcache__DOT__miss__DOT__storeHalf_5[4U] 
                                                                 >> 0x18U))
                                                              : 
                                                             ((vlSelf->top__DOT__u_l2__DOT__dat_payload[4U] 
                                                               << 8U) 
                                                              | (vlSelf->top__DOT__u_l2__DOT__dat_payload[4U] 
                                                                 >> 0x18U))) 
                                                            << 0x18U) 
                                                           | ((0xff0000U 
                                                               & (((0x40000U 
                                                                    & vlSelf->top__DOT__u_dcache__DOT__miss__DOT__maskHalf_5)
                                                                    ? 
                                                                   ((vlSelf->top__DOT__u_dcache__DOT__miss__DOT__storeHalf_5[4U] 
                                                                     << 0x10U) 
                                                                    | (vlSelf->top__DOT__u_dcache__DOT__miss__DOT__storeHalf_5[4U] 
                                                                       >> 0x10U))
                                                                    : 
                                                                   ((vlSelf->top__DOT__u_l2__DOT__dat_payload[4U] 
                                                                     << 0x10U) 
                                                                    | (vlSelf->top__DOT__u_l2__DOT__dat_payload[4U] 
                                                                       >> 0x10U))) 
                                                                  << 0x10U)) 
                                                              | ((0xff00U 
                                                                  & (((0x20000U 
                                                                       & vlSelf->top__DOT__u_dcache__DOT__miss__DOT__maskHalf_5)
                                                                       ? 
                                                                      ((vlSelf->top__DOT__u_dcache__DOT__miss__DOT__storeHalf_5[4U] 
                                                                        << 0x18U) 
                                                                       | (vlSelf->top__DOT__u_dcache__DOT__miss__DOT__storeHalf_5[4U] 
                                                                          >> 8U))
                                                                       : 
                                                                      ((vlSelf->top__DOT__u_l2__DOT__dat_payload[4U] 
                                                                        << 0x18U) 
                                                                       | (vlSelf->top__DOT__u_l2__DOT__dat_payload[4U] 
                                                                          >> 8U))) 
                                                                     << 8U)) 
                                                                 | (0xffU 
                                                                    & ((0x10000U 
                                                                        & vlSelf->top__DOT__u_dcache__DOT__miss__DOT__maskHalf_5)
                                                                        ? 
                                                                       vlSelf->top__DOT__u_dcache__DOT__miss__DOT__storeHalf_5[4U]
                                                                        : 
                                                                       vlSelf->top__DOT__u_l2__DOT__dat_payload[4U])))))))))));
}
