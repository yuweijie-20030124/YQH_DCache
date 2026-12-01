// Verilated -*- C++ -*-
// DESCRIPTION: Verilator output: Design implementation internals
// See Vtop.h for the primary calling header

#include "verilated.h"
#include "verilated_dpi.h"

#include "Vtop__Syms.h"
#include "Vtop___024root.h"

extern const VlWide<16>/*511:0*/ Vtop__ConstPool__CONST_h93e1b771_0;

VL_INLINE_OPT void Vtop___024root___nba_sequent__TOP__7(Vtop___024root* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    Vtop__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtop___024root___nba_sequent__TOP__7\n"); );
    // Init
    CData/*1:0*/ top__DOT__u_dcache__DOT__meta__DOT___GEN_3306;
    top__DOT__u_dcache__DOT__meta__DOT___GEN_3306 = 0;
    CData/*1:0*/ top__DOT__u_dcache__DOT__meta__DOT___GEN_3319;
    top__DOT__u_dcache__DOT__meta__DOT___GEN_3319 = 0;
    CData/*1:0*/ top__DOT__u_dcache__DOT__meta__DOT___GEN_3562;
    top__DOT__u_dcache__DOT__meta__DOT___GEN_3562 = 0;
    CData/*1:0*/ top__DOT__u_dcache__DOT__meta__DOT___GEN_3575;
    top__DOT__u_dcache__DOT__meta__DOT___GEN_3575 = 0;
    CData/*1:0*/ top__DOT__u_dcache__DOT__meta__DOT___GEN_3818;
    top__DOT__u_dcache__DOT__meta__DOT___GEN_3818 = 0;
    CData/*1:0*/ top__DOT__u_dcache__DOT__meta__DOT___GEN_3831;
    top__DOT__u_dcache__DOT__meta__DOT___GEN_3831 = 0;
    CData/*1:0*/ top__DOT__u_dcache__DOT__meta__DOT___GEN_4074;
    top__DOT__u_dcache__DOT__meta__DOT___GEN_4074 = 0;
    CData/*1:0*/ top__DOT__u_dcache__DOT__meta__DOT___GEN_4087;
    top__DOT__u_dcache__DOT__meta__DOT___GEN_4087 = 0;
    CData/*1:0*/ top__DOT__u_dcache__DOT__meta__DOT___GEN_4342;
    top__DOT__u_dcache__DOT__meta__DOT___GEN_4342 = 0;
    CData/*1:0*/ top__DOT__u_dcache__DOT__meta__DOT___GEN_4355;
    top__DOT__u_dcache__DOT__meta__DOT___GEN_4355 = 0;
    CData/*1:0*/ top__DOT__u_dcache__DOT__meta__DOT___GEN_4598;
    top__DOT__u_dcache__DOT__meta__DOT___GEN_4598 = 0;
    CData/*1:0*/ top__DOT__u_dcache__DOT__meta__DOT___GEN_4611;
    top__DOT__u_dcache__DOT__meta__DOT___GEN_4611 = 0;
    CData/*1:0*/ top__DOT__u_dcache__DOT__meta__DOT___GEN_4854;
    top__DOT__u_dcache__DOT__meta__DOT___GEN_4854 = 0;
    CData/*1:0*/ top__DOT__u_dcache__DOT__meta__DOT___GEN_4867;
    top__DOT__u_dcache__DOT__meta__DOT___GEN_4867 = 0;
    CData/*1:0*/ top__DOT__u_dcache__DOT__meta__DOT___GEN_5110;
    top__DOT__u_dcache__DOT__meta__DOT___GEN_5110 = 0;
    CData/*1:0*/ top__DOT__u_dcache__DOT__meta__DOT___GEN_5123;
    top__DOT__u_dcache__DOT__meta__DOT___GEN_5123 = 0;
    CData/*2:0*/ top__DOT__u_dcache__DOT__pipe__DOT__plru__DOT___GEN_168;
    top__DOT__u_dcache__DOT__pipe__DOT__plru__DOT___GEN_168 = 0;
    CData/*2:0*/ top__DOT__u_dcache__DOT__pipe__DOT__plru__DOT___GEN_189;
    top__DOT__u_dcache__DOT__pipe__DOT__plru__DOT___GEN_189 = 0;
    CData/*2:0*/ top__DOT__u_dcache__DOT__pipe__DOT__plru__DOT___GEN_210;
    top__DOT__u_dcache__DOT__pipe__DOT__plru__DOT___GEN_210 = 0;
    CData/*2:0*/ top__DOT__u_dcache__DOT__pipe__DOT__plru__DOT___GEN_231;
    top__DOT__u_dcache__DOT__pipe__DOT__plru__DOT___GEN_231 = 0;
    CData/*2:0*/ top__DOT__u_dcache__DOT__pipe__DOT__plru__DOT___GEN_252;
    top__DOT__u_dcache__DOT__pipe__DOT__plru__DOT___GEN_252 = 0;
    CData/*2:0*/ top__DOT__u_dcache__DOT__pipe__DOT__plru__DOT___GEN_490;
    top__DOT__u_dcache__DOT__pipe__DOT__plru__DOT___GEN_490 = 0;
    CData/*2:0*/ top__DOT__u_dcache__DOT__pipe__DOT__plru__DOT___GEN_503;
    top__DOT__u_dcache__DOT__pipe__DOT__plru__DOT___GEN_503 = 0;
    CData/*2:0*/ top__DOT__u_dcache__DOT__pipe__DOT__plru__DOT___cur_1_T;
    top__DOT__u_dcache__DOT__pipe__DOT__plru__DOT___cur_1_T = 0;
    CData/*3:0*/ top__DOT__u_dcache__DOT__miss__DOT___wayMask_T_10;
    top__DOT__u_dcache__DOT__miss__DOT___wayMask_T_10 = 0;
    CData/*3:0*/ top__DOT__u_dcache__DOT__miss__DOT___wayMask_T_24;
    top__DOT__u_dcache__DOT__miss__DOT___wayMask_T_24 = 0;
    CData/*0:0*/ top__DOT__u_dcache__DOT__miss__DOT___refillSetClash_T_1109;
    top__DOT__u_dcache__DOT__miss__DOT___refillSetClash_T_1109 = 0;
    CData/*0:0*/ top__DOT__u_dcache__DOT__miss__DOT___refillSetClash_T_1139;
    top__DOT__u_dcache__DOT__miss__DOT___refillSetClash_T_1139 = 0;
    CData/*0:0*/ top__DOT__u_dcache__DOT__wb__DOT___GEN_379;
    top__DOT__u_dcache__DOT__wb__DOT___GEN_379 = 0;
    CData/*0:0*/ top__DOT__u_dcache__DOT__wb__DOT___GEN_386;
    top__DOT__u_dcache__DOT__wb__DOT___GEN_386 = 0;
    CData/*0:0*/ top__DOT__u_dcache__DOT__wb__DOT___io_block_0_T_88;
    top__DOT__u_dcache__DOT__wb__DOT___io_block_0_T_88 = 0;
    CData/*0:0*/ top__DOT__u_dcache__DOT__wb__DOT___io_block_1_T_88;
    top__DOT__u_dcache__DOT__wb__DOT___io_block_1_T_88 = 0;
    CData/*0:0*/ top__DOT__u_dcache__DOT__wb__DOT___io_block_3_T_81;
    top__DOT__u_dcache__DOT__wb__DOT___io_block_3_T_81 = 0;
    CData/*4:0*/ top__DOT__u_dcache__DOT__wb__DOT____VdfgTmp_h801eac4d__0;
    top__DOT__u_dcache__DOT__wb__DOT____VdfgTmp_h801eac4d__0 = 0;
    VlWide<7>/*223:0*/ __Vtemp_5;
    VlWide<8>/*255:0*/ __Vtemp_9;
    VlWide<7>/*223:0*/ __Vtemp_14;
    VlWide<8>/*255:0*/ __Vtemp_18;
    VlWide<7>/*223:0*/ __Vtemp_23;
    VlWide<8>/*255:0*/ __Vtemp_27;
    VlWide<7>/*223:0*/ __Vtemp_32;
    VlWide<8>/*255:0*/ __Vtemp_36;
    VlWide<7>/*223:0*/ __Vtemp_41;
    VlWide<8>/*255:0*/ __Vtemp_45;
    VlWide<7>/*223:0*/ __Vtemp_50;
    VlWide<8>/*255:0*/ __Vtemp_54;
    VlWide<7>/*223:0*/ __Vtemp_59;
    VlWide<8>/*255:0*/ __Vtemp_63;
    VlWide<7>/*223:0*/ __Vtemp_68;
    VlWide<8>/*255:0*/ __Vtemp_72;
    VlWide<7>/*223:0*/ __Vtemp_77;
    VlWide<8>/*255:0*/ __Vtemp_81;
    VlWide<7>/*223:0*/ __Vtemp_86;
    VlWide<8>/*255:0*/ __Vtemp_90;
    VlWide<7>/*223:0*/ __Vtemp_95;
    VlWide<8>/*255:0*/ __Vtemp_99;
    VlWide<7>/*223:0*/ __Vtemp_104;
    VlWide<8>/*255:0*/ __Vtemp_108;
    VlWide<7>/*223:0*/ __Vtemp_113;
    VlWide<8>/*255:0*/ __Vtemp_117;
    VlWide<7>/*223:0*/ __Vtemp_122;
    VlWide<8>/*255:0*/ __Vtemp_126;
    VlWide<7>/*223:0*/ __Vtemp_131;
    VlWide<8>/*255:0*/ __Vtemp_135;
    VlWide<7>/*223:0*/ __Vtemp_140;
    VlWide<8>/*255:0*/ __Vtemp_144;
    // Body
    vlSelf->cmo_resp_bits_error = vlSelf->top__DOT__u_dcache__DOT__miss__DOT__cmoErr;
    vlSelf->cmo_resp_bits_address = vlSelf->top__DOT__u_dcache__DOT__miss__DOT__cmoLine;
    vlSelf->cmo_req_ready = (0U == (IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT__cmoState));
    vlSelf->cmo_resp_valid = (3U == (IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT__cmoState));
    vlSelf->top__DOT__u_dcache__DOT__miss_io_rxRsp_ready 
        = ((0x10U > (IData)(vlSelf->top__DOT__u_l2__DOT__rsp_id)) 
           | ((0x10U == (IData)(vlSelf->top__DOT__u_l2__DOT__rsp_id)) 
              & (2U == (IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT__cmoState))));
    vlSelf->top__DOT__io_l2_req_bits_opcode = ((0U 
                                                != (IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT___txValid_T))
                                                ? (IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT__missFlit_opcode)
                                                : (IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT__cmoOp));
    vlSelf->top__DOT__u_dcache__DOT__wb__DOT__rspWant_17 
        = ((IData)(vlSelf->top__DOT__u_dcache__DOT__wb__DOT___evtWant_T_155) 
           & (3U == (IData)(vlSelf->top__DOT__u_dcache__DOT__wb__DOT__entries_17_opcode)));
    vlSelf->top__DOT__u_dcache__DOT__wb__DOT___evtWant_T_159 
        = ((2U == (IData)(vlSelf->top__DOT__u_dcache__DOT__wb__DOT__entries_17_opcode)) 
           | (5U == (IData)(vlSelf->top__DOT__u_dcache__DOT__wb__DOT__entries_17_opcode)));
    vlSelf->top__DOT__u_dcache__DOT__wb__DOT__rspWant_16 
        = ((IData)(vlSelf->top__DOT__u_dcache__DOT__wb__DOT___evtWant_T_146) 
           & (3U == (IData)(vlSelf->top__DOT__u_dcache__DOT__wb__DOT__entries_16_opcode)));
    vlSelf->top__DOT__u_dcache__DOT__wb__DOT___evtWant_T_150 
        = ((2U == (IData)(vlSelf->top__DOT__u_dcache__DOT__wb__DOT__entries_16_opcode)) 
           | (5U == (IData)(vlSelf->top__DOT__u_dcache__DOT__wb__DOT__entries_16_opcode)));
    vlSelf->top__DOT__u_dcache__DOT__wb__DOT__rspWant_15 
        = ((IData)(vlSelf->top__DOT__u_dcache__DOT__wb__DOT___evtWant_T_137) 
           & (3U == (IData)(vlSelf->top__DOT__u_dcache__DOT__wb__DOT__entries_15_opcode)));
    vlSelf->top__DOT__u_dcache__DOT__wb__DOT___evtWant_T_141 
        = ((2U == (IData)(vlSelf->top__DOT__u_dcache__DOT__wb__DOT__entries_15_opcode)) 
           | (5U == (IData)(vlSelf->top__DOT__u_dcache__DOT__wb__DOT__entries_15_opcode)));
    vlSelf->top__DOT__u_dcache__DOT__wb__DOT__rspWant_14 
        = ((IData)(vlSelf->top__DOT__u_dcache__DOT__wb__DOT___evtWant_T_128) 
           & (3U == (IData)(vlSelf->top__DOT__u_dcache__DOT__wb__DOT__entries_14_opcode)));
    vlSelf->top__DOT__u_dcache__DOT__wb__DOT___evtWant_T_132 
        = ((2U == (IData)(vlSelf->top__DOT__u_dcache__DOT__wb__DOT__entries_14_opcode)) 
           | (5U == (IData)(vlSelf->top__DOT__u_dcache__DOT__wb__DOT__entries_14_opcode)));
    vlSelf->top__DOT__u_dcache__DOT__wb__DOT__rspWant_13 
        = ((IData)(vlSelf->top__DOT__u_dcache__DOT__wb__DOT___evtWant_T_119) 
           & (3U == (IData)(vlSelf->top__DOT__u_dcache__DOT__wb__DOT__entries_13_opcode)));
    vlSelf->top__DOT__u_dcache__DOT__wb__DOT___evtWant_T_123 
        = ((2U == (IData)(vlSelf->top__DOT__u_dcache__DOT__wb__DOT__entries_13_opcode)) 
           | (5U == (IData)(vlSelf->top__DOT__u_dcache__DOT__wb__DOT__entries_13_opcode)));
    vlSelf->top__DOT__u_dcache__DOT__wb__DOT__rspWant_12 
        = ((IData)(vlSelf->top__DOT__u_dcache__DOT__wb__DOT___evtWant_T_110) 
           & (3U == (IData)(vlSelf->top__DOT__u_dcache__DOT__wb__DOT__entries_12_opcode)));
    vlSelf->top__DOT__u_dcache__DOT__wb__DOT___evtWant_T_114 
        = ((2U == (IData)(vlSelf->top__DOT__u_dcache__DOT__wb__DOT__entries_12_opcode)) 
           | (5U == (IData)(vlSelf->top__DOT__u_dcache__DOT__wb__DOT__entries_12_opcode)));
    vlSelf->top__DOT__u_dcache__DOT__wb__DOT__rspWant_11 
        = ((IData)(vlSelf->top__DOT__u_dcache__DOT__wb__DOT___evtWant_T_101) 
           & (3U == (IData)(vlSelf->top__DOT__u_dcache__DOT__wb__DOT__entries_11_opcode)));
    vlSelf->top__DOT__u_dcache__DOT__wb__DOT___evtWant_T_105 
        = ((2U == (IData)(vlSelf->top__DOT__u_dcache__DOT__wb__DOT__entries_11_opcode)) 
           | (5U == (IData)(vlSelf->top__DOT__u_dcache__DOT__wb__DOT__entries_11_opcode)));
    vlSelf->top__DOT__u_dcache__DOT__wb__DOT__rspWant_10 
        = ((IData)(vlSelf->top__DOT__u_dcache__DOT__wb__DOT___evtWant_T_92) 
           & (3U == (IData)(vlSelf->top__DOT__u_dcache__DOT__wb__DOT__entries_10_opcode)));
    vlSelf->top__DOT__u_dcache__DOT__wb__DOT___evtWant_T_96 
        = ((2U == (IData)(vlSelf->top__DOT__u_dcache__DOT__wb__DOT__entries_10_opcode)) 
           | (5U == (IData)(vlSelf->top__DOT__u_dcache__DOT__wb__DOT__entries_10_opcode)));
    vlSelf->top__DOT__u_dcache__DOT__wb__DOT__rspWant_9 
        = ((IData)(vlSelf->top__DOT__u_dcache__DOT__wb__DOT___evtWant_T_83) 
           & (3U == (IData)(vlSelf->top__DOT__u_dcache__DOT__wb__DOT__entries_9_opcode)));
    vlSelf->top__DOT__u_dcache__DOT__wb__DOT___evtWant_T_87 
        = ((2U == (IData)(vlSelf->top__DOT__u_dcache__DOT__wb__DOT__entries_9_opcode)) 
           | (5U == (IData)(vlSelf->top__DOT__u_dcache__DOT__wb__DOT__entries_9_opcode)));
    vlSelf->top__DOT__u_dcache__DOT__wb__DOT__rspWant_8 
        = ((IData)(vlSelf->top__DOT__u_dcache__DOT__wb__DOT___evtWant_T_74) 
           & (3U == (IData)(vlSelf->top__DOT__u_dcache__DOT__wb__DOT__entries_8_opcode)));
    vlSelf->top__DOT__u_dcache__DOT__wb__DOT___evtWant_T_78 
        = ((2U == (IData)(vlSelf->top__DOT__u_dcache__DOT__wb__DOT__entries_8_opcode)) 
           | (5U == (IData)(vlSelf->top__DOT__u_dcache__DOT__wb__DOT__entries_8_opcode)));
    vlSelf->top__DOT__u_dcache__DOT__wb__DOT__rspWant_7 
        = ((IData)(vlSelf->top__DOT__u_dcache__DOT__wb__DOT___evtWant_T_65) 
           & (3U == (IData)(vlSelf->top__DOT__u_dcache__DOT__wb__DOT__entries_7_opcode)));
    vlSelf->top__DOT__u_dcache__DOT__wb__DOT___evtWant_T_69 
        = ((2U == (IData)(vlSelf->top__DOT__u_dcache__DOT__wb__DOT__entries_7_opcode)) 
           | (5U == (IData)(vlSelf->top__DOT__u_dcache__DOT__wb__DOT__entries_7_opcode)));
    vlSelf->top__DOT__u_dcache__DOT__wb__DOT__rspWant_6 
        = ((IData)(vlSelf->top__DOT__u_dcache__DOT__wb__DOT___evtWant_T_56) 
           & (3U == (IData)(vlSelf->top__DOT__u_dcache__DOT__wb__DOT__entries_6_opcode)));
    vlSelf->top__DOT__u_dcache__DOT__wb__DOT___evtWant_T_60 
        = ((2U == (IData)(vlSelf->top__DOT__u_dcache__DOT__wb__DOT__entries_6_opcode)) 
           | (5U == (IData)(vlSelf->top__DOT__u_dcache__DOT__wb__DOT__entries_6_opcode)));
    vlSelf->top__DOT__u_dcache__DOT__wb__DOT__rspWant_5 
        = ((IData)(vlSelf->top__DOT__u_dcache__DOT__wb__DOT___evtWant_T_47) 
           & (3U == (IData)(vlSelf->top__DOT__u_dcache__DOT__wb__DOT__entries_5_opcode)));
    vlSelf->top__DOT__u_dcache__DOT__wb__DOT___evtWant_T_51 
        = ((2U == (IData)(vlSelf->top__DOT__u_dcache__DOT__wb__DOT__entries_5_opcode)) 
           | (5U == (IData)(vlSelf->top__DOT__u_dcache__DOT__wb__DOT__entries_5_opcode)));
    vlSelf->top__DOT__u_dcache__DOT__wb__DOT__rspWant_4 
        = ((IData)(vlSelf->top__DOT__u_dcache__DOT__wb__DOT___evtWant_T_38) 
           & (3U == (IData)(vlSelf->top__DOT__u_dcache__DOT__wb__DOT__entries_4_opcode)));
    vlSelf->top__DOT__u_dcache__DOT__wb__DOT___evtWant_T_42 
        = ((2U == (IData)(vlSelf->top__DOT__u_dcache__DOT__wb__DOT__entries_4_opcode)) 
           | (5U == (IData)(vlSelf->top__DOT__u_dcache__DOT__wb__DOT__entries_4_opcode)));
    vlSelf->top__DOT__u_dcache__DOT__wb__DOT__rspWant_3 
        = ((IData)(vlSelf->top__DOT__u_dcache__DOT__wb__DOT___evtWant_T_29) 
           & (3U == (IData)(vlSelf->top__DOT__u_dcache__DOT__wb__DOT__entries_3_opcode)));
    vlSelf->top__DOT__u_dcache__DOT__wb__DOT___evtWant_T_33 
        = ((2U == (IData)(vlSelf->top__DOT__u_dcache__DOT__wb__DOT__entries_3_opcode)) 
           | (5U == (IData)(vlSelf->top__DOT__u_dcache__DOT__wb__DOT__entries_3_opcode)));
    vlSelf->top__DOT__u_dcache__DOT__wb__DOT__rspWant_2 
        = ((IData)(vlSelf->top__DOT__u_dcache__DOT__wb__DOT___evtWant_T_20) 
           & (3U == (IData)(vlSelf->top__DOT__u_dcache__DOT__wb__DOT__entries_2_opcode)));
    vlSelf->top__DOT__u_dcache__DOT__wb__DOT___evtWant_T_24 
        = ((2U == (IData)(vlSelf->top__DOT__u_dcache__DOT__wb__DOT__entries_2_opcode)) 
           | (5U == (IData)(vlSelf->top__DOT__u_dcache__DOT__wb__DOT__entries_2_opcode)));
    vlSelf->top__DOT__u_dcache__DOT__wb__DOT__rspWant_1 
        = ((IData)(vlSelf->top__DOT__u_dcache__DOT__wb__DOT___evtWant_T_11) 
           & (3U == (IData)(vlSelf->top__DOT__u_dcache__DOT__wb__DOT__entries_1_opcode)));
    vlSelf->top__DOT__u_dcache__DOT__wb__DOT___evtWant_T_15 
        = ((2U == (IData)(vlSelf->top__DOT__u_dcache__DOT__wb__DOT__entries_1_opcode)) 
           | (5U == (IData)(vlSelf->top__DOT__u_dcache__DOT__wb__DOT__entries_1_opcode)));
    vlSelf->top__DOT__u_dcache__DOT__wb__DOT___GEN_233 
        = ((0x11U == (IData)(vlSelf->top__DOT__u_dcache__DOT__wb__DOT__datIdx))
            ? (IData)(vlSelf->top__DOT__u_dcache__DOT__wb__DOT__entries_17_opcode)
            : ((0x10U == (IData)(vlSelf->top__DOT__u_dcache__DOT__wb__DOT__datIdx))
                ? (IData)(vlSelf->top__DOT__u_dcache__DOT__wb__DOT__entries_16_opcode)
                : ((0xfU == (IData)(vlSelf->top__DOT__u_dcache__DOT__wb__DOT__datIdx))
                    ? (IData)(vlSelf->top__DOT__u_dcache__DOT__wb__DOT__entries_15_opcode)
                    : ((0xeU == (IData)(vlSelf->top__DOT__u_dcache__DOT__wb__DOT__datIdx))
                        ? (IData)(vlSelf->top__DOT__u_dcache__DOT__wb__DOT__entries_14_opcode)
                        : ((0xdU == (IData)(vlSelf->top__DOT__u_dcache__DOT__wb__DOT__datIdx))
                            ? (IData)(vlSelf->top__DOT__u_dcache__DOT__wb__DOT__entries_13_opcode)
                            : ((0xcU == (IData)(vlSelf->top__DOT__u_dcache__DOT__wb__DOT__datIdx))
                                ? (IData)(vlSelf->top__DOT__u_dcache__DOT__wb__DOT__entries_12_opcode)
                                : ((0xbU == (IData)(vlSelf->top__DOT__u_dcache__DOT__wb__DOT__datIdx))
                                    ? (IData)(vlSelf->top__DOT__u_dcache__DOT__wb__DOT__entries_11_opcode)
                                    : ((0xaU == (IData)(vlSelf->top__DOT__u_dcache__DOT__wb__DOT__datIdx))
                                        ? (IData)(vlSelf->top__DOT__u_dcache__DOT__wb__DOT__entries_10_opcode)
                                        : ((9U == (IData)(vlSelf->top__DOT__u_dcache__DOT__wb__DOT__datIdx))
                                            ? (IData)(vlSelf->top__DOT__u_dcache__DOT__wb__DOT__entries_9_opcode)
                                            : ((8U 
                                                == (IData)(vlSelf->top__DOT__u_dcache__DOT__wb__DOT__datIdx))
                                                ? (IData)(vlSelf->top__DOT__u_dcache__DOT__wb__DOT__entries_8_opcode)
                                                : (
                                                   (7U 
                                                    == (IData)(vlSelf->top__DOT__u_dcache__DOT__wb__DOT__datIdx))
                                                    ? (IData)(vlSelf->top__DOT__u_dcache__DOT__wb__DOT__entries_7_opcode)
                                                    : 
                                                   ((6U 
                                                     == (IData)(vlSelf->top__DOT__u_dcache__DOT__wb__DOT__datIdx))
                                                     ? (IData)(vlSelf->top__DOT__u_dcache__DOT__wb__DOT__entries_6_opcode)
                                                     : 
                                                    ((5U 
                                                      == (IData)(vlSelf->top__DOT__u_dcache__DOT__wb__DOT__datIdx))
                                                      ? (IData)(vlSelf->top__DOT__u_dcache__DOT__wb__DOT__entries_5_opcode)
                                                      : 
                                                     ((4U 
                                                       == (IData)(vlSelf->top__DOT__u_dcache__DOT__wb__DOT__datIdx))
                                                       ? (IData)(vlSelf->top__DOT__u_dcache__DOT__wb__DOT__entries_4_opcode)
                                                       : 
                                                      ((3U 
                                                        == (IData)(vlSelf->top__DOT__u_dcache__DOT__wb__DOT__datIdx))
                                                        ? (IData)(vlSelf->top__DOT__u_dcache__DOT__wb__DOT__entries_3_opcode)
                                                        : 
                                                       ((2U 
                                                         == (IData)(vlSelf->top__DOT__u_dcache__DOT__wb__DOT__datIdx))
                                                         ? (IData)(vlSelf->top__DOT__u_dcache__DOT__wb__DOT__entries_2_opcode)
                                                         : 
                                                        ((1U 
                                                          == (IData)(vlSelf->top__DOT__u_dcache__DOT__wb__DOT__datIdx))
                                                          ? (IData)(vlSelf->top__DOT__u_dcache__DOT__wb__DOT__entries_1_opcode)
                                                          : (IData)(vlSelf->top__DOT__u_dcache__DOT__wb__DOT__entries_0_opcode))))))))))))))))));
    vlSelf->top__DOT__u_dcache__DOT__wb__DOT__rspWant_0 
        = ((IData)(vlSelf->top__DOT__u_dcache__DOT__wb__DOT___evtWant_T_2) 
           & (3U == (IData)(vlSelf->top__DOT__u_dcache__DOT__wb__DOT__entries_0_opcode)));
    vlSelf->top__DOT__u_dcache__DOT__wb__DOT___evtWant_T_6 
        = ((2U == (IData)(vlSelf->top__DOT__u_dcache__DOT__wb__DOT__entries_0_opcode)) 
           | (5U == (IData)(vlSelf->top__DOT__u_dcache__DOT__wb__DOT__entries_0_opcode)));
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
    vlSelf->top__DOT__u_dcache__DOT__miss__DOT___dropHit_T_3022 
        = ((0xffffffffffc0ULL & vlSelf->top__DOT__u_dcache__DOT__miss__DOT__entries_15_addr) 
           == (0xffffffffffc0ULL & vlSelf->top__DOT__u_dcache__DOT__probe__DOT__entries_15_addr));
    vlSelf->top__DOT__u_dcache__DOT__miss__DOT___dropHit_T_2857 
        = ((0xffffffffffc0ULL & vlSelf->top__DOT__u_dcache__DOT__miss__DOT__entries_15_addr) 
           == (0xffffffffffc0ULL & vlSelf->top__DOT__u_dcache__DOT__probe__DOT__entries_0_addr));
    vlSelf->top__DOT__u_dcache__DOT__miss__DOT___dropHit_T_2868 
        = ((0xffffffffffc0ULL & vlSelf->top__DOT__u_dcache__DOT__miss__DOT__entries_15_addr) 
           == (0xffffffffffc0ULL & vlSelf->top__DOT__u_dcache__DOT__probe__DOT__entries_1_addr));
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
    vlSelf->top__DOT__u_dcache__DOT__miss__DOT___hit_T_110 
        = (((IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT__entries_15_alias) 
            << 6U) | (0x3fU & (IData)((vlSelf->top__DOT__u_dcache__DOT__miss__DOT__entries_15_addr 
                                       >> 6U))));
    vlSelf->top__DOT__u_dcache__DOT__miss__DOT___dropHit_T_2832 
        = ((0xffffffffffc0ULL & vlSelf->top__DOT__u_dcache__DOT__miss__DOT__entries_14_addr) 
           == (0xffffffffffc0ULL & vlSelf->top__DOT__u_dcache__DOT__probe__DOT__entries_15_addr));
    vlSelf->top__DOT__u_dcache__DOT__miss__DOT___dropHit_T_2667 
        = ((0xffffffffffc0ULL & vlSelf->top__DOT__u_dcache__DOT__miss__DOT__entries_14_addr) 
           == (0xffffffffffc0ULL & vlSelf->top__DOT__u_dcache__DOT__probe__DOT__entries_0_addr));
    vlSelf->top__DOT__u_dcache__DOT__miss__DOT___dropHit_T_2678 
        = ((0xffffffffffc0ULL & vlSelf->top__DOT__u_dcache__DOT__miss__DOT__entries_14_addr) 
           == (0xffffffffffc0ULL & vlSelf->top__DOT__u_dcache__DOT__probe__DOT__entries_1_addr));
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
    vlSelf->top__DOT__u_dcache__DOT__miss__DOT___hit_T_103 
        = (((IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT__entries_14_alias) 
            << 6U) | (0x3fU & (IData)((vlSelf->top__DOT__u_dcache__DOT__miss__DOT__entries_14_addr 
                                       >> 6U))));
    vlSelf->top__DOT__u_dcache__DOT__miss__DOT___dropHit_T_2642 
        = ((0xffffffffffc0ULL & vlSelf->top__DOT__u_dcache__DOT__miss__DOT__entries_13_addr) 
           == (0xffffffffffc0ULL & vlSelf->top__DOT__u_dcache__DOT__probe__DOT__entries_15_addr));
    vlSelf->top__DOT__u_dcache__DOT__miss__DOT___dropHit_T_2477 
        = ((0xffffffffffc0ULL & vlSelf->top__DOT__u_dcache__DOT__miss__DOT__entries_13_addr) 
           == (0xffffffffffc0ULL & vlSelf->top__DOT__u_dcache__DOT__probe__DOT__entries_0_addr));
    vlSelf->top__DOT__u_dcache__DOT__miss__DOT___dropHit_T_2488 
        = ((0xffffffffffc0ULL & vlSelf->top__DOT__u_dcache__DOT__miss__DOT__entries_13_addr) 
           == (0xffffffffffc0ULL & vlSelf->top__DOT__u_dcache__DOT__probe__DOT__entries_1_addr));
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
    vlSelf->top__DOT__u_dcache__DOT__miss__DOT___hit_T_96 
        = (((IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT__entries_13_alias) 
            << 6U) | (0x3fU & (IData)((vlSelf->top__DOT__u_dcache__DOT__miss__DOT__entries_13_addr 
                                       >> 6U))));
    vlSelf->top__DOT__u_dcache__DOT__miss__DOT___dropHit_T_2452 
        = ((0xffffffffffc0ULL & vlSelf->top__DOT__u_dcache__DOT__miss__DOT__entries_12_addr) 
           == (0xffffffffffc0ULL & vlSelf->top__DOT__u_dcache__DOT__probe__DOT__entries_15_addr));
    vlSelf->top__DOT__u_dcache__DOT__miss__DOT___dropHit_T_2287 
        = ((0xffffffffffc0ULL & vlSelf->top__DOT__u_dcache__DOT__miss__DOT__entries_12_addr) 
           == (0xffffffffffc0ULL & vlSelf->top__DOT__u_dcache__DOT__probe__DOT__entries_0_addr));
    vlSelf->top__DOT__u_dcache__DOT__miss__DOT___dropHit_T_2298 
        = ((0xffffffffffc0ULL & vlSelf->top__DOT__u_dcache__DOT__miss__DOT__entries_12_addr) 
           == (0xffffffffffc0ULL & vlSelf->top__DOT__u_dcache__DOT__probe__DOT__entries_1_addr));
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
    vlSelf->top__DOT__u_dcache__DOT__miss__DOT___hit_T_89 
        = (((IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT__entries_12_alias) 
            << 6U) | (0x3fU & (IData)((vlSelf->top__DOT__u_dcache__DOT__miss__DOT__entries_12_addr 
                                       >> 6U))));
    vlSelf->top__DOT__u_dcache__DOT__miss__DOT___dropHit_T_362 
        = ((0xffffffffffc0ULL & vlSelf->top__DOT__u_dcache__DOT__miss__DOT__entries_1_addr) 
           == (0xffffffffffc0ULL & vlSelf->top__DOT__u_dcache__DOT__probe__DOT__entries_15_addr));
    vlSelf->top__DOT__u_dcache__DOT__miss__DOT___dropHit_T_197 
        = ((0xffffffffffc0ULL & vlSelf->top__DOT__u_dcache__DOT__miss__DOT__entries_1_addr) 
           == (0xffffffffffc0ULL & vlSelf->top__DOT__u_dcache__DOT__probe__DOT__entries_0_addr));
    vlSelf->top__DOT__u_dcache__DOT__miss__DOT___dropHit_T_208 
        = ((0xffffffffffc0ULL & vlSelf->top__DOT__u_dcache__DOT__miss__DOT__entries_1_addr) 
           == (0xffffffffffc0ULL & vlSelf->top__DOT__u_dcache__DOT__probe__DOT__entries_1_addr));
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
    vlSelf->top__DOT__u_dcache__DOT__miss__DOT___hit_T_12 
        = (((IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT__entries_1_alias) 
            << 6U) | (0x3fU & (IData)((vlSelf->top__DOT__u_dcache__DOT__miss__DOT__entries_1_addr 
                                       >> 6U))));
    vlSelf->top__DOT__u_dcache__DOT__miss__DOT___dropHit_T_172 
        = ((0xffffffffffc0ULL & vlSelf->top__DOT__u_dcache__DOT__miss__DOT__entries_0_addr) 
           == (0xffffffffffc0ULL & vlSelf->top__DOT__u_dcache__DOT__probe__DOT__entries_15_addr));
    vlSelf->top__DOT__u_dcache__DOT__miss__DOT___dropHit_T_7 
        = ((0xffffffffffc0ULL & vlSelf->top__DOT__u_dcache__DOT__miss__DOT__entries_0_addr) 
           == (0xffffffffffc0ULL & vlSelf->top__DOT__u_dcache__DOT__probe__DOT__entries_0_addr));
    vlSelf->top__DOT__u_dcache__DOT__miss__DOT___dropHit_T_18 
        = ((0xffffffffffc0ULL & vlSelf->top__DOT__u_dcache__DOT__miss__DOT__entries_0_addr) 
           == (0xffffffffffc0ULL & vlSelf->top__DOT__u_dcache__DOT__probe__DOT__entries_1_addr));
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
    vlSelf->top__DOT__u_dcache__DOT__miss__DOT___hit_T_5 
        = (((IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT__entries_0_alias) 
            << 6U) | (0x3fU & (IData)((vlSelf->top__DOT__u_dcache__DOT__miss__DOT__entries_0_addr 
                                       >> 6U))));
    vlSelf->top__DOT__u_dcache__DOT__miss__DOT___dropHit_T_742 
        = ((0xffffffffffc0ULL & vlSelf->top__DOT__u_dcache__DOT__miss__DOT__entries_3_addr) 
           == (0xffffffffffc0ULL & vlSelf->top__DOT__u_dcache__DOT__probe__DOT__entries_15_addr));
    vlSelf->top__DOT__u_dcache__DOT__miss__DOT___dropHit_T_577 
        = ((0xffffffffffc0ULL & vlSelf->top__DOT__u_dcache__DOT__miss__DOT__entries_3_addr) 
           == (0xffffffffffc0ULL & vlSelf->top__DOT__u_dcache__DOT__probe__DOT__entries_0_addr));
    vlSelf->top__DOT__u_dcache__DOT__miss__DOT___dropHit_T_588 
        = ((0xffffffffffc0ULL & vlSelf->top__DOT__u_dcache__DOT__miss__DOT__entries_3_addr) 
           == (0xffffffffffc0ULL & vlSelf->top__DOT__u_dcache__DOT__probe__DOT__entries_1_addr));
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
    vlSelf->top__DOT__u_dcache__DOT__miss__DOT___hit_T_26 
        = (((IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT__entries_3_alias) 
            << 6U) | (0x3fU & (IData)((vlSelf->top__DOT__u_dcache__DOT__miss__DOT__entries_3_addr 
                                       >> 6U))));
    vlSelf->top__DOT__u_dcache__DOT__miss__DOT___dropHit_T_552 
        = ((0xffffffffffc0ULL & vlSelf->top__DOT__u_dcache__DOT__miss__DOT__entries_2_addr) 
           == (0xffffffffffc0ULL & vlSelf->top__DOT__u_dcache__DOT__probe__DOT__entries_15_addr));
    vlSelf->top__DOT__u_dcache__DOT__miss__DOT___dropHit_T_387 
        = ((0xffffffffffc0ULL & vlSelf->top__DOT__u_dcache__DOT__miss__DOT__entries_2_addr) 
           == (0xffffffffffc0ULL & vlSelf->top__DOT__u_dcache__DOT__probe__DOT__entries_0_addr));
    vlSelf->top__DOT__u_dcache__DOT__miss__DOT___dropHit_T_398 
        = ((0xffffffffffc0ULL & vlSelf->top__DOT__u_dcache__DOT__miss__DOT__entries_2_addr) 
           == (0xffffffffffc0ULL & vlSelf->top__DOT__u_dcache__DOT__probe__DOT__entries_1_addr));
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
    vlSelf->top__DOT__u_dcache__DOT__miss__DOT___hit_T_19 
        = (((IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT__entries_2_alias) 
            << 6U) | (0x3fU & (IData)((vlSelf->top__DOT__u_dcache__DOT__miss__DOT__entries_2_addr 
                                       >> 6U))));
    vlSelf->top__DOT__u_dcache__DOT__miss__DOT___dropHit_T_2262 
        = ((0xffffffffffc0ULL & vlSelf->top__DOT__u_dcache__DOT__miss__DOT__entries_11_addr) 
           == (0xffffffffffc0ULL & vlSelf->top__DOT__u_dcache__DOT__probe__DOT__entries_15_addr));
    vlSelf->top__DOT__u_dcache__DOT__miss__DOT___dropHit_T_2097 
        = ((0xffffffffffc0ULL & vlSelf->top__DOT__u_dcache__DOT__miss__DOT__entries_11_addr) 
           == (0xffffffffffc0ULL & vlSelf->top__DOT__u_dcache__DOT__probe__DOT__entries_0_addr));
    vlSelf->top__DOT__u_dcache__DOT__miss__DOT___dropHit_T_2108 
        = ((0xffffffffffc0ULL & vlSelf->top__DOT__u_dcache__DOT__miss__DOT__entries_11_addr) 
           == (0xffffffffffc0ULL & vlSelf->top__DOT__u_dcache__DOT__probe__DOT__entries_1_addr));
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
    vlSelf->top__DOT__u_dcache__DOT__miss__DOT___hit_T_82 
        = (((IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT__entries_11_alias) 
            << 6U) | (0x3fU & (IData)((vlSelf->top__DOT__u_dcache__DOT__miss__DOT__entries_11_addr 
                                       >> 6U))));
    vlSelf->top__DOT__u_dcache__DOT__miss__DOT___dropHit_T_2072 
        = ((0xffffffffffc0ULL & vlSelf->top__DOT__u_dcache__DOT__miss__DOT__entries_10_addr) 
           == (0xffffffffffc0ULL & vlSelf->top__DOT__u_dcache__DOT__probe__DOT__entries_15_addr));
    vlSelf->top__DOT__u_dcache__DOT__miss__DOT___dropHit_T_1907 
        = ((0xffffffffffc0ULL & vlSelf->top__DOT__u_dcache__DOT__miss__DOT__entries_10_addr) 
           == (0xffffffffffc0ULL & vlSelf->top__DOT__u_dcache__DOT__probe__DOT__entries_0_addr));
    vlSelf->top__DOT__u_dcache__DOT__miss__DOT___dropHit_T_1918 
        = ((0xffffffffffc0ULL & vlSelf->top__DOT__u_dcache__DOT__miss__DOT__entries_10_addr) 
           == (0xffffffffffc0ULL & vlSelf->top__DOT__u_dcache__DOT__probe__DOT__entries_1_addr));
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
    vlSelf->top__DOT__u_dcache__DOT__miss__DOT___hit_T_75 
        = (((IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT__entries_10_alias) 
            << 6U) | (0x3fU & (IData)((vlSelf->top__DOT__u_dcache__DOT__miss__DOT__entries_10_addr 
                                       >> 6U))));
    vlSelf->top__DOT__u_dcache__DOT__miss__DOT___dropHit_T_1882 
        = ((0xffffffffffc0ULL & vlSelf->top__DOT__u_dcache__DOT__miss__DOT__entries_9_addr) 
           == (0xffffffffffc0ULL & vlSelf->top__DOT__u_dcache__DOT__probe__DOT__entries_15_addr));
    vlSelf->top__DOT__u_dcache__DOT__miss__DOT___dropHit_T_1717 
        = ((0xffffffffffc0ULL & vlSelf->top__DOT__u_dcache__DOT__miss__DOT__entries_9_addr) 
           == (0xffffffffffc0ULL & vlSelf->top__DOT__u_dcache__DOT__probe__DOT__entries_0_addr));
    vlSelf->top__DOT__u_dcache__DOT__miss__DOT___dropHit_T_1728 
        = ((0xffffffffffc0ULL & vlSelf->top__DOT__u_dcache__DOT__miss__DOT__entries_9_addr) 
           == (0xffffffffffc0ULL & vlSelf->top__DOT__u_dcache__DOT__probe__DOT__entries_1_addr));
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
    vlSelf->top__DOT__u_dcache__DOT__miss__DOT___hit_T_68 
        = (((IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT__entries_9_alias) 
            << 6U) | (0x3fU & (IData)((vlSelf->top__DOT__u_dcache__DOT__miss__DOT__entries_9_addr 
                                       >> 6U))));
    vlSelf->top__DOT__u_dcache__DOT__miss__DOT___dropHit_T_1692 
        = ((0xffffffffffc0ULL & vlSelf->top__DOT__u_dcache__DOT__miss__DOT__entries_8_addr) 
           == (0xffffffffffc0ULL & vlSelf->top__DOT__u_dcache__DOT__probe__DOT__entries_15_addr));
    vlSelf->top__DOT__u_dcache__DOT__miss__DOT___dropHit_T_1527 
        = ((0xffffffffffc0ULL & vlSelf->top__DOT__u_dcache__DOT__miss__DOT__entries_8_addr) 
           == (0xffffffffffc0ULL & vlSelf->top__DOT__u_dcache__DOT__probe__DOT__entries_0_addr));
    vlSelf->top__DOT__u_dcache__DOT__miss__DOT___dropHit_T_1538 
        = ((0xffffffffffc0ULL & vlSelf->top__DOT__u_dcache__DOT__miss__DOT__entries_8_addr) 
           == (0xffffffffffc0ULL & vlSelf->top__DOT__u_dcache__DOT__probe__DOT__entries_1_addr));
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
    vlSelf->top__DOT__u_dcache__DOT__miss__DOT___hit_T_61 
        = (((IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT__entries_8_alias) 
            << 6U) | (0x3fU & (IData)((vlSelf->top__DOT__u_dcache__DOT__miss__DOT__entries_8_addr 
                                       >> 6U))));
    vlSelf->top__DOT__u_dcache__DOT__miss__DOT___dropHit_T_1502 
        = ((0xffffffffffc0ULL & vlSelf->top__DOT__u_dcache__DOT__miss__DOT__entries_7_addr) 
           == (0xffffffffffc0ULL & vlSelf->top__DOT__u_dcache__DOT__probe__DOT__entries_15_addr));
    vlSelf->top__DOT__u_dcache__DOT__miss__DOT___dropHit_T_1337 
        = ((0xffffffffffc0ULL & vlSelf->top__DOT__u_dcache__DOT__miss__DOT__entries_7_addr) 
           == (0xffffffffffc0ULL & vlSelf->top__DOT__u_dcache__DOT__probe__DOT__entries_0_addr));
    vlSelf->top__DOT__u_dcache__DOT__miss__DOT___dropHit_T_1348 
        = ((0xffffffffffc0ULL & vlSelf->top__DOT__u_dcache__DOT__miss__DOT__entries_7_addr) 
           == (0xffffffffffc0ULL & vlSelf->top__DOT__u_dcache__DOT__probe__DOT__entries_1_addr));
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
    vlSelf->top__DOT__u_dcache__DOT__miss__DOT___hit_T_54 
        = (((IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT__entries_7_alias) 
            << 6U) | (0x3fU & (IData)((vlSelf->top__DOT__u_dcache__DOT__miss__DOT__entries_7_addr 
                                       >> 6U))));
    vlSelf->top__DOT__u_dcache__DOT__miss__DOT___dropHit_T_1312 
        = ((0xffffffffffc0ULL & vlSelf->top__DOT__u_dcache__DOT__miss__DOT__entries_6_addr) 
           == (0xffffffffffc0ULL & vlSelf->top__DOT__u_dcache__DOT__probe__DOT__entries_15_addr));
    vlSelf->top__DOT__u_dcache__DOT__miss__DOT___dropHit_T_1147 
        = ((0xffffffffffc0ULL & vlSelf->top__DOT__u_dcache__DOT__miss__DOT__entries_6_addr) 
           == (0xffffffffffc0ULL & vlSelf->top__DOT__u_dcache__DOT__probe__DOT__entries_0_addr));
    vlSelf->top__DOT__u_dcache__DOT__miss__DOT___dropHit_T_1158 
        = ((0xffffffffffc0ULL & vlSelf->top__DOT__u_dcache__DOT__miss__DOT__entries_6_addr) 
           == (0xffffffffffc0ULL & vlSelf->top__DOT__u_dcache__DOT__probe__DOT__entries_1_addr));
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
    vlSelf->top__DOT__u_dcache__DOT__miss__DOT___hit_T_47 
        = (((IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT__entries_6_alias) 
            << 6U) | (0x3fU & (IData)((vlSelf->top__DOT__u_dcache__DOT__miss__DOT__entries_6_addr 
                                       >> 6U))));
    vlSelf->top__DOT__u_dcache__DOT__miss__DOT___dropHit_T_1122 
        = ((0xffffffffffc0ULL & vlSelf->top__DOT__u_dcache__DOT__miss__DOT__entries_5_addr) 
           == (0xffffffffffc0ULL & vlSelf->top__DOT__u_dcache__DOT__probe__DOT__entries_15_addr));
    vlSelf->top__DOT__u_dcache__DOT__miss__DOT___dropHit_T_957 
        = ((0xffffffffffc0ULL & vlSelf->top__DOT__u_dcache__DOT__miss__DOT__entries_5_addr) 
           == (0xffffffffffc0ULL & vlSelf->top__DOT__u_dcache__DOT__probe__DOT__entries_0_addr));
    vlSelf->top__DOT__u_dcache__DOT__miss__DOT___dropHit_T_968 
        = ((0xffffffffffc0ULL & vlSelf->top__DOT__u_dcache__DOT__miss__DOT__entries_5_addr) 
           == (0xffffffffffc0ULL & vlSelf->top__DOT__u_dcache__DOT__probe__DOT__entries_1_addr));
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
    vlSelf->top__DOT__u_dcache__DOT__miss__DOT___hit_T_40 
        = (((IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT__entries_5_alias) 
            << 6U) | (0x3fU & (IData)((vlSelf->top__DOT__u_dcache__DOT__miss__DOT__entries_5_addr 
                                       >> 6U))));
    vlSelf->top__DOT__u_dcache__DOT__miss__DOT___dropHit_T_932 
        = ((0xffffffffffc0ULL & vlSelf->top__DOT__u_dcache__DOT__miss__DOT__entries_4_addr) 
           == (0xffffffffffc0ULL & vlSelf->top__DOT__u_dcache__DOT__probe__DOT__entries_15_addr));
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
    vlSelf->top__DOT__u_dcache__DOT__miss__DOT___dropHit_T_767 
        = ((0xffffffffffc0ULL & vlSelf->top__DOT__u_dcache__DOT__miss__DOT__entries_4_addr) 
           == (0xffffffffffc0ULL & vlSelf->top__DOT__u_dcache__DOT__probe__DOT__entries_0_addr));
    vlSelf->top__DOT__u_dcache__DOT__miss__DOT___dropHit_T_778 
        = ((0xffffffffffc0ULL & vlSelf->top__DOT__u_dcache__DOT__miss__DOT__entries_4_addr) 
           == (0xffffffffffc0ULL & vlSelf->top__DOT__u_dcache__DOT__probe__DOT__entries_1_addr));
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
    vlSelf->top__DOT__u_dcache__DOT__probe__DOT___missNow_T_16 
        = ((0U != (IData)(vlSelf->top__DOT__u_dcache__DOT__probe__DOT__outBits_probeOp)) 
           & (((IData)(vlSelf->top__DOT__u_dcache__DOT__miss_io_snoopHold_0_valid) 
               & (((0xffffffffffc0ULL & vlSelf->top__DOT__u_dcache__DOT__miss__DOT__entries_0_addr) 
                   == (0xffffffffffc0ULL & vlSelf->top__DOT__u_dcache__DOT__probe__DOT__outBits_addr)) 
                  & ((IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT__entries_0_alias) 
                     == (IData)(vlSelf->top__DOT__u_dcache__DOT__probe__DOT__outBits_tagAlias)))) 
              | (((IData)(vlSelf->top__DOT__u_dcache__DOT__miss_io_snoopHold_1_valid) 
                  & (((0xffffffffffc0ULL & vlSelf->top__DOT__u_dcache__DOT__miss__DOT__entries_1_addr) 
                      == (0xffffffffffc0ULL & vlSelf->top__DOT__u_dcache__DOT__probe__DOT__outBits_addr)) 
                     & ((IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT__entries_1_alias) 
                        == (IData)(vlSelf->top__DOT__u_dcache__DOT__probe__DOT__outBits_tagAlias)))) 
                 | (((IData)(vlSelf->top__DOT__u_dcache__DOT__miss_io_snoopHold_2_valid) 
                     & (((0xffffffffffc0ULL & vlSelf->top__DOT__u_dcache__DOT__miss__DOT__entries_2_addr) 
                         == (0xffffffffffc0ULL & vlSelf->top__DOT__u_dcache__DOT__probe__DOT__outBits_addr)) 
                        & ((IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT__entries_2_alias) 
                           == (IData)(vlSelf->top__DOT__u_dcache__DOT__probe__DOT__outBits_tagAlias)))) 
                    | (((IData)(vlSelf->top__DOT__u_dcache__DOT__miss_io_snoopHold_3_valid) 
                        & (((0xffffffffffc0ULL & vlSelf->top__DOT__u_dcache__DOT__miss__DOT__entries_3_addr) 
                            == (0xffffffffffc0ULL & vlSelf->top__DOT__u_dcache__DOT__probe__DOT__outBits_addr)) 
                           & ((IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT__entries_3_alias) 
                              == (IData)(vlSelf->top__DOT__u_dcache__DOT__probe__DOT__outBits_tagAlias)))) 
                       | (((IData)(vlSelf->top__DOT__u_dcache__DOT__miss_io_snoopHold_4_valid) 
                           & (((0xffffffffffc0ULL & vlSelf->top__DOT__u_dcache__DOT__miss__DOT__entries_4_addr) 
                               == (0xffffffffffc0ULL 
                                   & vlSelf->top__DOT__u_dcache__DOT__probe__DOT__outBits_addr)) 
                              & ((IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT__entries_4_alias) 
                                 == (IData)(vlSelf->top__DOT__u_dcache__DOT__probe__DOT__outBits_tagAlias)))) 
                          | (((IData)(vlSelf->top__DOT__u_dcache__DOT__miss_io_snoopHold_5_valid) 
                              & (((0xffffffffffc0ULL 
                                   & vlSelf->top__DOT__u_dcache__DOT__miss__DOT__entries_5_addr) 
                                  == (0xffffffffffc0ULL 
                                      & vlSelf->top__DOT__u_dcache__DOT__probe__DOT__outBits_addr)) 
                                 & ((IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT__entries_5_alias) 
                                    == (IData)(vlSelf->top__DOT__u_dcache__DOT__probe__DOT__outBits_tagAlias)))) 
                             | (((IData)(vlSelf->top__DOT__u_dcache__DOT__miss_io_snoopHold_6_valid) 
                                 & (((0xffffffffffc0ULL 
                                      & vlSelf->top__DOT__u_dcache__DOT__miss__DOT__entries_6_addr) 
                                     == (0xffffffffffc0ULL 
                                         & vlSelf->top__DOT__u_dcache__DOT__probe__DOT__outBits_addr)) 
                                    & ((IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT__entries_6_alias) 
                                       == (IData)(vlSelf->top__DOT__u_dcache__DOT__probe__DOT__outBits_tagAlias)))) 
                                | (((IData)(vlSelf->top__DOT__u_dcache__DOT__miss_io_snoopHold_7_valid) 
                                    & (((0xffffffffffc0ULL 
                                         & vlSelf->top__DOT__u_dcache__DOT__miss__DOT__entries_7_addr) 
                                        == (0xffffffffffc0ULL 
                                            & vlSelf->top__DOT__u_dcache__DOT__probe__DOT__outBits_addr)) 
                                       & ((IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT__entries_7_alias) 
                                          == (IData)(vlSelf->top__DOT__u_dcache__DOT__probe__DOT__outBits_tagAlias)))) 
                                   | (((IData)(vlSelf->top__DOT__u_dcache__DOT__miss_io_snoopHold_8_valid) 
                                       & (((0xffffffffffc0ULL 
                                            & vlSelf->top__DOT__u_dcache__DOT__miss__DOT__entries_8_addr) 
                                           == (0xffffffffffc0ULL 
                                               & vlSelf->top__DOT__u_dcache__DOT__probe__DOT__outBits_addr)) 
                                          & ((IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT__entries_8_alias) 
                                             == (IData)(vlSelf->top__DOT__u_dcache__DOT__probe__DOT__outBits_tagAlias)))) 
                                      | (((IData)(vlSelf->top__DOT__u_dcache__DOT__miss_io_snoopHold_9_valid) 
                                          & (((0xffffffffffc0ULL 
                                               & vlSelf->top__DOT__u_dcache__DOT__miss__DOT__entries_9_addr) 
                                              == (0xffffffffffc0ULL 
                                                  & vlSelf->top__DOT__u_dcache__DOT__probe__DOT__outBits_addr)) 
                                             & ((IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT__entries_9_alias) 
                                                == (IData)(vlSelf->top__DOT__u_dcache__DOT__probe__DOT__outBits_tagAlias)))) 
                                         | (((IData)(vlSelf->top__DOT__u_dcache__DOT__miss_io_snoopHold_10_valid) 
                                             & (((0xffffffffffc0ULL 
                                                  & vlSelf->top__DOT__u_dcache__DOT__miss__DOT__entries_10_addr) 
                                                 == 
                                                 (0xffffffffffc0ULL 
                                                  & vlSelf->top__DOT__u_dcache__DOT__probe__DOT__outBits_addr)) 
                                                & ((IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT__entries_10_alias) 
                                                   == (IData)(vlSelf->top__DOT__u_dcache__DOT__probe__DOT__outBits_tagAlias)))) 
                                            | (((IData)(vlSelf->top__DOT__u_dcache__DOT__miss_io_snoopHold_11_valid) 
                                                & (((0xffffffffffc0ULL 
                                                     & vlSelf->top__DOT__u_dcache__DOT__miss__DOT__entries_11_addr) 
                                                    == 
                                                    (0xffffffffffc0ULL 
                                                     & vlSelf->top__DOT__u_dcache__DOT__probe__DOT__outBits_addr)) 
                                                   & ((IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT__entries_11_alias) 
                                                      == (IData)(vlSelf->top__DOT__u_dcache__DOT__probe__DOT__outBits_tagAlias)))) 
                                               | (((IData)(vlSelf->top__DOT__u_dcache__DOT__miss_io_snoopHold_12_valid) 
                                                   & (((0xffffffffffc0ULL 
                                                        & vlSelf->top__DOT__u_dcache__DOT__miss__DOT__entries_12_addr) 
                                                       == 
                                                       (0xffffffffffc0ULL 
                                                        & vlSelf->top__DOT__u_dcache__DOT__probe__DOT__outBits_addr)) 
                                                      & ((IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT__entries_12_alias) 
                                                         == (IData)(vlSelf->top__DOT__u_dcache__DOT__probe__DOT__outBits_tagAlias)))) 
                                                  | (((IData)(vlSelf->top__DOT__u_dcache__DOT__miss_io_snoopHold_13_valid) 
                                                      & (((0xffffffffffc0ULL 
                                                           & vlSelf->top__DOT__u_dcache__DOT__miss__DOT__entries_13_addr) 
                                                          == 
                                                          (0xffffffffffc0ULL 
                                                           & vlSelf->top__DOT__u_dcache__DOT__probe__DOT__outBits_addr)) 
                                                         & ((IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT__entries_13_alias) 
                                                            == (IData)(vlSelf->top__DOT__u_dcache__DOT__probe__DOT__outBits_tagAlias)))) 
                                                     | (((IData)(vlSelf->top__DOT__u_dcache__DOT__miss_io_snoopHold_14_valid) 
                                                         & (((0xffffffffffc0ULL 
                                                              & vlSelf->top__DOT__u_dcache__DOT__miss__DOT__entries_14_addr) 
                                                             == 
                                                             (0xffffffffffc0ULL 
                                                              & vlSelf->top__DOT__u_dcache__DOT__probe__DOT__outBits_addr)) 
                                                            & ((IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT__entries_14_alias) 
                                                               == (IData)(vlSelf->top__DOT__u_dcache__DOT__probe__DOT__outBits_tagAlias)))) 
                                                        | ((IData)(vlSelf->top__DOT__u_dcache__DOT__miss_io_snoopHold_15_valid) 
                                                           & (((0xffffffffffc0ULL 
                                                                & vlSelf->top__DOT__u_dcache__DOT__miss__DOT__entries_15_addr) 
                                                               == 
                                                               (0xffffffffffc0ULL 
                                                                & vlSelf->top__DOT__u_dcache__DOT__probe__DOT__outBits_addr)) 
                                                              & ((IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT__entries_15_alias) 
                                                                 == (IData)(vlSelf->top__DOT__u_dcache__DOT__probe__DOT__outBits_tagAlias))))))))))))))))))));
    vlSelf->top__DOT__u_dcache__DOT__miss__DOT___GEN_4096 
        = ((0xfU == (IData)(vlSelf->top__DOT__u_dcache__DOT__pipe__DOT__s3_hold_missId))
            ? vlSelf->top__DOT__u_dcache__DOT__miss__DOT__entries_15_addr
            : ((0xeU == (IData)(vlSelf->top__DOT__u_dcache__DOT__pipe__DOT__s3_hold_missId))
                ? vlSelf->top__DOT__u_dcache__DOT__miss__DOT__entries_14_addr
                : ((0xdU == (IData)(vlSelf->top__DOT__u_dcache__DOT__pipe__DOT__s3_hold_missId))
                    ? vlSelf->top__DOT__u_dcache__DOT__miss__DOT__entries_13_addr
                    : ((0xcU == (IData)(vlSelf->top__DOT__u_dcache__DOT__pipe__DOT__s3_hold_missId))
                        ? vlSelf->top__DOT__u_dcache__DOT__miss__DOT__entries_12_addr
                        : ((0xbU == (IData)(vlSelf->top__DOT__u_dcache__DOT__pipe__DOT__s3_hold_missId))
                            ? vlSelf->top__DOT__u_dcache__DOT__miss__DOT__entries_11_addr
                            : ((0xaU == (IData)(vlSelf->top__DOT__u_dcache__DOT__pipe__DOT__s3_hold_missId))
                                ? vlSelf->top__DOT__u_dcache__DOT__miss__DOT__entries_10_addr
                                : ((9U == (IData)(vlSelf->top__DOT__u_dcache__DOT__pipe__DOT__s3_hold_missId))
                                    ? vlSelf->top__DOT__u_dcache__DOT__miss__DOT__entries_9_addr
                                    : ((8U == (IData)(vlSelf->top__DOT__u_dcache__DOT__pipe__DOT__s3_hold_missId))
                                        ? vlSelf->top__DOT__u_dcache__DOT__miss__DOT__entries_8_addr
                                        : ((7U == (IData)(vlSelf->top__DOT__u_dcache__DOT__pipe__DOT__s3_hold_missId))
                                            ? vlSelf->top__DOT__u_dcache__DOT__miss__DOT__entries_7_addr
                                            : ((6U 
                                                == (IData)(vlSelf->top__DOT__u_dcache__DOT__pipe__DOT__s3_hold_missId))
                                                ? vlSelf->top__DOT__u_dcache__DOT__miss__DOT__entries_6_addr
                                                : (
                                                   (5U 
                                                    == (IData)(vlSelf->top__DOT__u_dcache__DOT__pipe__DOT__s3_hold_missId))
                                                    ? vlSelf->top__DOT__u_dcache__DOT__miss__DOT__entries_5_addr
                                                    : 
                                                   ((4U 
                                                     == (IData)(vlSelf->top__DOT__u_dcache__DOT__pipe__DOT__s3_hold_missId))
                                                     ? vlSelf->top__DOT__u_dcache__DOT__miss__DOT__entries_4_addr
                                                     : 
                                                    ((3U 
                                                      == (IData)(vlSelf->top__DOT__u_dcache__DOT__pipe__DOT__s3_hold_missId))
                                                      ? vlSelf->top__DOT__u_dcache__DOT__miss__DOT__entries_3_addr
                                                      : 
                                                     ((2U 
                                                       == (IData)(vlSelf->top__DOT__u_dcache__DOT__pipe__DOT__s3_hold_missId))
                                                       ? vlSelf->top__DOT__u_dcache__DOT__miss__DOT__entries_2_addr
                                                       : 
                                                      ((1U 
                                                        == (IData)(vlSelf->top__DOT__u_dcache__DOT__pipe__DOT__s3_hold_missId))
                                                        ? vlSelf->top__DOT__u_dcache__DOT__miss__DOT__entries_1_addr
                                                        : vlSelf->top__DOT__u_dcache__DOT__miss__DOT__entries_0_addr)))))))))))))));
    vlSelf->top__DOT__u_dcache__DOT__miss__DOT___hit_T_33 
        = (((IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT__entries_4_alias) 
            << 6U) | (0x3fU & (IData)((vlSelf->top__DOT__u_dcache__DOT__miss__DOT__entries_4_addr 
                                       >> 6U))));
    top__DOT__u_dcache__DOT__pipe__DOT__plru__DOT___GEN_490 
        = ((0xeaU == (0xffU & (IData)((vlSelf->top__DOT__u_dcache__DOT__loads_0__DOT__s2_req_vaddr 
                                       >> 6U)))) ? (IData)(vlSelf->top__DOT__u_dcache__DOT__pipe__DOT__plru__DOT__state_234)
            : ((0xe9U == (0xffU & (IData)((vlSelf->top__DOT__u_dcache__DOT__loads_0__DOT__s2_req_vaddr 
                                           >> 6U))))
                ? (IData)(vlSelf->top__DOT__u_dcache__DOT__pipe__DOT__plru__DOT__state_233)
                : ((0xe8U == (0xffU & (IData)((vlSelf->top__DOT__u_dcache__DOT__loads_0__DOT__s2_req_vaddr 
                                               >> 6U))))
                    ? (IData)(vlSelf->top__DOT__u_dcache__DOT__pipe__DOT__plru__DOT__state_232)
                    : ((0xe7U == (0xffU & (IData)((vlSelf->top__DOT__u_dcache__DOT__loads_0__DOT__s2_req_vaddr 
                                                   >> 6U))))
                        ? (IData)(vlSelf->top__DOT__u_dcache__DOT__pipe__DOT__plru__DOT__state_231)
                        : ((0xe6U == (0xffU & (IData)(
                                                      (vlSelf->top__DOT__u_dcache__DOT__loads_0__DOT__s2_req_vaddr 
                                                       >> 6U))))
                            ? (IData)(vlSelf->top__DOT__u_dcache__DOT__pipe__DOT__plru__DOT__state_230)
                            : ((0xe5U == (0xffU & (IData)(
                                                          (vlSelf->top__DOT__u_dcache__DOT__loads_0__DOT__s2_req_vaddr 
                                                           >> 6U))))
                                ? (IData)(vlSelf->top__DOT__u_dcache__DOT__pipe__DOT__plru__DOT__state_229)
                                : ((0xe4U == (0xffU 
                                              & (IData)(
                                                        (vlSelf->top__DOT__u_dcache__DOT__loads_0__DOT__s2_req_vaddr 
                                                         >> 6U))))
                                    ? (IData)(vlSelf->top__DOT__u_dcache__DOT__pipe__DOT__plru__DOT__state_228)
                                    : ((0xe3U == (0xffU 
                                                  & (IData)(
                                                            (vlSelf->top__DOT__u_dcache__DOT__loads_0__DOT__s2_req_vaddr 
                                                             >> 6U))))
                                        ? (IData)(vlSelf->top__DOT__u_dcache__DOT__pipe__DOT__plru__DOT__state_227)
                                        : ((0xe2U == 
                                            (0xffU 
                                             & (IData)(
                                                       (vlSelf->top__DOT__u_dcache__DOT__loads_0__DOT__s2_req_vaddr 
                                                        >> 6U))))
                                            ? (IData)(vlSelf->top__DOT__u_dcache__DOT__pipe__DOT__plru__DOT__state_226)
                                            : ((0xe1U 
                                                == 
                                                (0xffU 
                                                 & (IData)(
                                                           (vlSelf->top__DOT__u_dcache__DOT__loads_0__DOT__s2_req_vaddr 
                                                            >> 6U))))
                                                ? (IData)(vlSelf->top__DOT__u_dcache__DOT__pipe__DOT__plru__DOT__state_225)
                                                : (
                                                   (0xe0U 
                                                    == 
                                                    (0xffU 
                                                     & (IData)(
                                                               (vlSelf->top__DOT__u_dcache__DOT__loads_0__DOT__s2_req_vaddr 
                                                                >> 6U))))
                                                    ? (IData)(vlSelf->top__DOT__u_dcache__DOT__pipe__DOT__plru__DOT__state_224)
                                                    : 
                                                   ((0xdfU 
                                                     == 
                                                     (0xffU 
                                                      & (IData)(
                                                                (vlSelf->top__DOT__u_dcache__DOT__loads_0__DOT__s2_req_vaddr 
                                                                 >> 6U))))
                                                     ? (IData)(vlSelf->top__DOT__u_dcache__DOT__pipe__DOT__plru__DOT__state_223)
                                                     : 
                                                    ((0xdeU 
                                                      == 
                                                      (0xffU 
                                                       & (IData)(
                                                                 (vlSelf->top__DOT__u_dcache__DOT__loads_0__DOT__s2_req_vaddr 
                                                                  >> 6U))))
                                                      ? (IData)(vlSelf->top__DOT__u_dcache__DOT__pipe__DOT__plru__DOT__state_222)
                                                      : (IData)(vlSelf->top__DOT__u_dcache__DOT__pipe__DOT__plru__DOT___GEN_477))))))))))))));
    if ((0xeaU == (0xffU & (IData)((vlSelf->pipe0_load_vaddr 
                                    >> 6U))))) {
        top__DOT__u_dcache__DOT__meta__DOT___GEN_3306 
            = vlSelf->top__DOT__u_dcache__DOT__meta__DOT__meta_234_0_coh;
        top__DOT__u_dcache__DOT__meta__DOT___GEN_3562 
            = vlSelf->top__DOT__u_dcache__DOT__meta__DOT__meta_234_1_coh;
        top__DOT__u_dcache__DOT__meta__DOT___GEN_3818 
            = vlSelf->top__DOT__u_dcache__DOT__meta__DOT__meta_234_2_coh;
        top__DOT__u_dcache__DOT__meta__DOT___GEN_4074 
            = vlSelf->top__DOT__u_dcache__DOT__meta__DOT__meta_234_3_coh;
    } else if ((0xe9U == (0xffU & (IData)((vlSelf->pipe0_load_vaddr 
                                           >> 6U))))) {
        top__DOT__u_dcache__DOT__meta__DOT___GEN_3306 
            = vlSelf->top__DOT__u_dcache__DOT__meta__DOT__meta_233_0_coh;
        top__DOT__u_dcache__DOT__meta__DOT___GEN_3562 
            = vlSelf->top__DOT__u_dcache__DOT__meta__DOT__meta_233_1_coh;
        top__DOT__u_dcache__DOT__meta__DOT___GEN_3818 
            = vlSelf->top__DOT__u_dcache__DOT__meta__DOT__meta_233_2_coh;
        top__DOT__u_dcache__DOT__meta__DOT___GEN_4074 
            = vlSelf->top__DOT__u_dcache__DOT__meta__DOT__meta_233_3_coh;
    } else if ((0xe8U == (0xffU & (IData)((vlSelf->pipe0_load_vaddr 
                                           >> 6U))))) {
        top__DOT__u_dcache__DOT__meta__DOT___GEN_3306 
            = vlSelf->top__DOT__u_dcache__DOT__meta__DOT__meta_232_0_coh;
        top__DOT__u_dcache__DOT__meta__DOT___GEN_3562 
            = vlSelf->top__DOT__u_dcache__DOT__meta__DOT__meta_232_1_coh;
        top__DOT__u_dcache__DOT__meta__DOT___GEN_3818 
            = vlSelf->top__DOT__u_dcache__DOT__meta__DOT__meta_232_2_coh;
        top__DOT__u_dcache__DOT__meta__DOT___GEN_4074 
            = vlSelf->top__DOT__u_dcache__DOT__meta__DOT__meta_232_3_coh;
    } else if ((0xe7U == (0xffU & (IData)((vlSelf->pipe0_load_vaddr 
                                           >> 6U))))) {
        top__DOT__u_dcache__DOT__meta__DOT___GEN_3306 
            = vlSelf->top__DOT__u_dcache__DOT__meta__DOT__meta_231_0_coh;
        top__DOT__u_dcache__DOT__meta__DOT___GEN_3562 
            = vlSelf->top__DOT__u_dcache__DOT__meta__DOT__meta_231_1_coh;
        top__DOT__u_dcache__DOT__meta__DOT___GEN_3818 
            = vlSelf->top__DOT__u_dcache__DOT__meta__DOT__meta_231_2_coh;
        top__DOT__u_dcache__DOT__meta__DOT___GEN_4074 
            = vlSelf->top__DOT__u_dcache__DOT__meta__DOT__meta_231_3_coh;
    } else if ((0xe6U == (0xffU & (IData)((vlSelf->pipe0_load_vaddr 
                                           >> 6U))))) {
        top__DOT__u_dcache__DOT__meta__DOT___GEN_3306 
            = vlSelf->top__DOT__u_dcache__DOT__meta__DOT__meta_230_0_coh;
        top__DOT__u_dcache__DOT__meta__DOT___GEN_3562 
            = vlSelf->top__DOT__u_dcache__DOT__meta__DOT__meta_230_1_coh;
        top__DOT__u_dcache__DOT__meta__DOT___GEN_3818 
            = vlSelf->top__DOT__u_dcache__DOT__meta__DOT__meta_230_2_coh;
        top__DOT__u_dcache__DOT__meta__DOT___GEN_4074 
            = vlSelf->top__DOT__u_dcache__DOT__meta__DOT__meta_230_3_coh;
    } else if ((0xe5U == (0xffU & (IData)((vlSelf->pipe0_load_vaddr 
                                           >> 6U))))) {
        top__DOT__u_dcache__DOT__meta__DOT___GEN_3306 
            = vlSelf->top__DOT__u_dcache__DOT__meta__DOT__meta_229_0_coh;
        top__DOT__u_dcache__DOT__meta__DOT___GEN_3562 
            = vlSelf->top__DOT__u_dcache__DOT__meta__DOT__meta_229_1_coh;
        top__DOT__u_dcache__DOT__meta__DOT___GEN_3818 
            = vlSelf->top__DOT__u_dcache__DOT__meta__DOT__meta_229_2_coh;
        top__DOT__u_dcache__DOT__meta__DOT___GEN_4074 
            = vlSelf->top__DOT__u_dcache__DOT__meta__DOT__meta_229_3_coh;
    } else if ((0xe4U == (0xffU & (IData)((vlSelf->pipe0_load_vaddr 
                                           >> 6U))))) {
        top__DOT__u_dcache__DOT__meta__DOT___GEN_3306 
            = vlSelf->top__DOT__u_dcache__DOT__meta__DOT__meta_228_0_coh;
        top__DOT__u_dcache__DOT__meta__DOT___GEN_3562 
            = vlSelf->top__DOT__u_dcache__DOT__meta__DOT__meta_228_1_coh;
        top__DOT__u_dcache__DOT__meta__DOT___GEN_3818 
            = vlSelf->top__DOT__u_dcache__DOT__meta__DOT__meta_228_2_coh;
        top__DOT__u_dcache__DOT__meta__DOT___GEN_4074 
            = vlSelf->top__DOT__u_dcache__DOT__meta__DOT__meta_228_3_coh;
    } else if ((0xe3U == (0xffU & (IData)((vlSelf->pipe0_load_vaddr 
                                           >> 6U))))) {
        top__DOT__u_dcache__DOT__meta__DOT___GEN_3306 
            = vlSelf->top__DOT__u_dcache__DOT__meta__DOT__meta_227_0_coh;
        top__DOT__u_dcache__DOT__meta__DOT___GEN_3562 
            = vlSelf->top__DOT__u_dcache__DOT__meta__DOT__meta_227_1_coh;
        top__DOT__u_dcache__DOT__meta__DOT___GEN_3818 
            = vlSelf->top__DOT__u_dcache__DOT__meta__DOT__meta_227_2_coh;
        top__DOT__u_dcache__DOT__meta__DOT___GEN_4074 
            = vlSelf->top__DOT__u_dcache__DOT__meta__DOT__meta_227_3_coh;
    } else if ((0xe2U == (0xffU & (IData)((vlSelf->pipe0_load_vaddr 
                                           >> 6U))))) {
        top__DOT__u_dcache__DOT__meta__DOT___GEN_3306 
            = vlSelf->top__DOT__u_dcache__DOT__meta__DOT__meta_226_0_coh;
        top__DOT__u_dcache__DOT__meta__DOT___GEN_3562 
            = vlSelf->top__DOT__u_dcache__DOT__meta__DOT__meta_226_1_coh;
        top__DOT__u_dcache__DOT__meta__DOT___GEN_3818 
            = vlSelf->top__DOT__u_dcache__DOT__meta__DOT__meta_226_2_coh;
        top__DOT__u_dcache__DOT__meta__DOT___GEN_4074 
            = vlSelf->top__DOT__u_dcache__DOT__meta__DOT__meta_226_3_coh;
    } else if ((0xe1U == (0xffU & (IData)((vlSelf->pipe0_load_vaddr 
                                           >> 6U))))) {
        top__DOT__u_dcache__DOT__meta__DOT___GEN_3306 
            = vlSelf->top__DOT__u_dcache__DOT__meta__DOT__meta_225_0_coh;
        top__DOT__u_dcache__DOT__meta__DOT___GEN_3562 
            = vlSelf->top__DOT__u_dcache__DOT__meta__DOT__meta_225_1_coh;
        top__DOT__u_dcache__DOT__meta__DOT___GEN_3818 
            = vlSelf->top__DOT__u_dcache__DOT__meta__DOT__meta_225_2_coh;
        top__DOT__u_dcache__DOT__meta__DOT___GEN_4074 
            = vlSelf->top__DOT__u_dcache__DOT__meta__DOT__meta_225_3_coh;
    } else if ((0xe0U == (0xffU & (IData)((vlSelf->pipe0_load_vaddr 
                                           >> 6U))))) {
        top__DOT__u_dcache__DOT__meta__DOT___GEN_3306 
            = vlSelf->top__DOT__u_dcache__DOT__meta__DOT__meta_224_0_coh;
        top__DOT__u_dcache__DOT__meta__DOT___GEN_3562 
            = vlSelf->top__DOT__u_dcache__DOT__meta__DOT__meta_224_1_coh;
        top__DOT__u_dcache__DOT__meta__DOT___GEN_3818 
            = vlSelf->top__DOT__u_dcache__DOT__meta__DOT__meta_224_2_coh;
        top__DOT__u_dcache__DOT__meta__DOT___GEN_4074 
            = vlSelf->top__DOT__u_dcache__DOT__meta__DOT__meta_224_3_coh;
    } else if ((0xdfU == (0xffU & (IData)((vlSelf->pipe0_load_vaddr 
                                           >> 6U))))) {
        top__DOT__u_dcache__DOT__meta__DOT___GEN_3306 
            = vlSelf->top__DOT__u_dcache__DOT__meta__DOT__meta_223_0_coh;
        top__DOT__u_dcache__DOT__meta__DOT___GEN_3562 
            = vlSelf->top__DOT__u_dcache__DOT__meta__DOT__meta_223_1_coh;
        top__DOT__u_dcache__DOT__meta__DOT___GEN_3818 
            = vlSelf->top__DOT__u_dcache__DOT__meta__DOT__meta_223_2_coh;
        top__DOT__u_dcache__DOT__meta__DOT___GEN_4074 
            = vlSelf->top__DOT__u_dcache__DOT__meta__DOT__meta_223_3_coh;
    } else if ((0xdeU == (0xffU & (IData)((vlSelf->pipe0_load_vaddr 
                                           >> 6U))))) {
        top__DOT__u_dcache__DOT__meta__DOT___GEN_3306 
            = vlSelf->top__DOT__u_dcache__DOT__meta__DOT__meta_222_0_coh;
        top__DOT__u_dcache__DOT__meta__DOT___GEN_3562 
            = vlSelf->top__DOT__u_dcache__DOT__meta__DOT__meta_222_1_coh;
        top__DOT__u_dcache__DOT__meta__DOT___GEN_3818 
            = vlSelf->top__DOT__u_dcache__DOT__meta__DOT__meta_222_2_coh;
        top__DOT__u_dcache__DOT__meta__DOT___GEN_4074 
            = vlSelf->top__DOT__u_dcache__DOT__meta__DOT__meta_222_3_coh;
    } else {
        top__DOT__u_dcache__DOT__meta__DOT___GEN_3306 
            = vlSelf->top__DOT__u_dcache__DOT__meta__DOT___GEN_3293;
        top__DOT__u_dcache__DOT__meta__DOT___GEN_3562 
            = vlSelf->top__DOT__u_dcache__DOT__meta__DOT___GEN_3549;
        top__DOT__u_dcache__DOT__meta__DOT___GEN_3818 
            = vlSelf->top__DOT__u_dcache__DOT__meta__DOT___GEN_3805;
        top__DOT__u_dcache__DOT__meta__DOT___GEN_4074 
            = vlSelf->top__DOT__u_dcache__DOT__meta__DOT___GEN_4061;
    }
    if ((0xeaU == (0xffU & (IData)((vlSelf->pipe1_load_vaddr 
                                    >> 6U))))) {
        top__DOT__u_dcache__DOT__meta__DOT___GEN_4342 
            = vlSelf->top__DOT__u_dcache__DOT__meta__DOT__meta_234_0_coh;
        top__DOT__u_dcache__DOT__meta__DOT___GEN_4598 
            = vlSelf->top__DOT__u_dcache__DOT__meta__DOT__meta_234_1_coh;
        top__DOT__u_dcache__DOT__meta__DOT___GEN_4854 
            = vlSelf->top__DOT__u_dcache__DOT__meta__DOT__meta_234_2_coh;
        top__DOT__u_dcache__DOT__meta__DOT___GEN_5110 
            = vlSelf->top__DOT__u_dcache__DOT__meta__DOT__meta_234_3_coh;
    } else if ((0xe9U == (0xffU & (IData)((vlSelf->pipe1_load_vaddr 
                                           >> 6U))))) {
        top__DOT__u_dcache__DOT__meta__DOT___GEN_4342 
            = vlSelf->top__DOT__u_dcache__DOT__meta__DOT__meta_233_0_coh;
        top__DOT__u_dcache__DOT__meta__DOT___GEN_4598 
            = vlSelf->top__DOT__u_dcache__DOT__meta__DOT__meta_233_1_coh;
        top__DOT__u_dcache__DOT__meta__DOT___GEN_4854 
            = vlSelf->top__DOT__u_dcache__DOT__meta__DOT__meta_233_2_coh;
        top__DOT__u_dcache__DOT__meta__DOT___GEN_5110 
            = vlSelf->top__DOT__u_dcache__DOT__meta__DOT__meta_233_3_coh;
    } else if ((0xe8U == (0xffU & (IData)((vlSelf->pipe1_load_vaddr 
                                           >> 6U))))) {
        top__DOT__u_dcache__DOT__meta__DOT___GEN_4342 
            = vlSelf->top__DOT__u_dcache__DOT__meta__DOT__meta_232_0_coh;
        top__DOT__u_dcache__DOT__meta__DOT___GEN_4598 
            = vlSelf->top__DOT__u_dcache__DOT__meta__DOT__meta_232_1_coh;
        top__DOT__u_dcache__DOT__meta__DOT___GEN_4854 
            = vlSelf->top__DOT__u_dcache__DOT__meta__DOT__meta_232_2_coh;
        top__DOT__u_dcache__DOT__meta__DOT___GEN_5110 
            = vlSelf->top__DOT__u_dcache__DOT__meta__DOT__meta_232_3_coh;
    } else if ((0xe7U == (0xffU & (IData)((vlSelf->pipe1_load_vaddr 
                                           >> 6U))))) {
        top__DOT__u_dcache__DOT__meta__DOT___GEN_4342 
            = vlSelf->top__DOT__u_dcache__DOT__meta__DOT__meta_231_0_coh;
        top__DOT__u_dcache__DOT__meta__DOT___GEN_4598 
            = vlSelf->top__DOT__u_dcache__DOT__meta__DOT__meta_231_1_coh;
        top__DOT__u_dcache__DOT__meta__DOT___GEN_4854 
            = vlSelf->top__DOT__u_dcache__DOT__meta__DOT__meta_231_2_coh;
        top__DOT__u_dcache__DOT__meta__DOT___GEN_5110 
            = vlSelf->top__DOT__u_dcache__DOT__meta__DOT__meta_231_3_coh;
    } else if ((0xe6U == (0xffU & (IData)((vlSelf->pipe1_load_vaddr 
                                           >> 6U))))) {
        top__DOT__u_dcache__DOT__meta__DOT___GEN_4342 
            = vlSelf->top__DOT__u_dcache__DOT__meta__DOT__meta_230_0_coh;
        top__DOT__u_dcache__DOT__meta__DOT___GEN_4598 
            = vlSelf->top__DOT__u_dcache__DOT__meta__DOT__meta_230_1_coh;
        top__DOT__u_dcache__DOT__meta__DOT___GEN_4854 
            = vlSelf->top__DOT__u_dcache__DOT__meta__DOT__meta_230_2_coh;
        top__DOT__u_dcache__DOT__meta__DOT___GEN_5110 
            = vlSelf->top__DOT__u_dcache__DOT__meta__DOT__meta_230_3_coh;
    } else if ((0xe5U == (0xffU & (IData)((vlSelf->pipe1_load_vaddr 
                                           >> 6U))))) {
        top__DOT__u_dcache__DOT__meta__DOT___GEN_4342 
            = vlSelf->top__DOT__u_dcache__DOT__meta__DOT__meta_229_0_coh;
        top__DOT__u_dcache__DOT__meta__DOT___GEN_4598 
            = vlSelf->top__DOT__u_dcache__DOT__meta__DOT__meta_229_1_coh;
        top__DOT__u_dcache__DOT__meta__DOT___GEN_4854 
            = vlSelf->top__DOT__u_dcache__DOT__meta__DOT__meta_229_2_coh;
        top__DOT__u_dcache__DOT__meta__DOT___GEN_5110 
            = vlSelf->top__DOT__u_dcache__DOT__meta__DOT__meta_229_3_coh;
    } else if ((0xe4U == (0xffU & (IData)((vlSelf->pipe1_load_vaddr 
                                           >> 6U))))) {
        top__DOT__u_dcache__DOT__meta__DOT___GEN_4342 
            = vlSelf->top__DOT__u_dcache__DOT__meta__DOT__meta_228_0_coh;
        top__DOT__u_dcache__DOT__meta__DOT___GEN_4598 
            = vlSelf->top__DOT__u_dcache__DOT__meta__DOT__meta_228_1_coh;
        top__DOT__u_dcache__DOT__meta__DOT___GEN_4854 
            = vlSelf->top__DOT__u_dcache__DOT__meta__DOT__meta_228_2_coh;
        top__DOT__u_dcache__DOT__meta__DOT___GEN_5110 
            = vlSelf->top__DOT__u_dcache__DOT__meta__DOT__meta_228_3_coh;
    } else if ((0xe3U == (0xffU & (IData)((vlSelf->pipe1_load_vaddr 
                                           >> 6U))))) {
        top__DOT__u_dcache__DOT__meta__DOT___GEN_4342 
            = vlSelf->top__DOT__u_dcache__DOT__meta__DOT__meta_227_0_coh;
        top__DOT__u_dcache__DOT__meta__DOT___GEN_4598 
            = vlSelf->top__DOT__u_dcache__DOT__meta__DOT__meta_227_1_coh;
        top__DOT__u_dcache__DOT__meta__DOT___GEN_4854 
            = vlSelf->top__DOT__u_dcache__DOT__meta__DOT__meta_227_2_coh;
        top__DOT__u_dcache__DOT__meta__DOT___GEN_5110 
            = vlSelf->top__DOT__u_dcache__DOT__meta__DOT__meta_227_3_coh;
    } else if ((0xe2U == (0xffU & (IData)((vlSelf->pipe1_load_vaddr 
                                           >> 6U))))) {
        top__DOT__u_dcache__DOT__meta__DOT___GEN_4342 
            = vlSelf->top__DOT__u_dcache__DOT__meta__DOT__meta_226_0_coh;
        top__DOT__u_dcache__DOT__meta__DOT___GEN_4598 
            = vlSelf->top__DOT__u_dcache__DOT__meta__DOT__meta_226_1_coh;
        top__DOT__u_dcache__DOT__meta__DOT___GEN_4854 
            = vlSelf->top__DOT__u_dcache__DOT__meta__DOT__meta_226_2_coh;
        top__DOT__u_dcache__DOT__meta__DOT___GEN_5110 
            = vlSelf->top__DOT__u_dcache__DOT__meta__DOT__meta_226_3_coh;
    } else if ((0xe1U == (0xffU & (IData)((vlSelf->pipe1_load_vaddr 
                                           >> 6U))))) {
        top__DOT__u_dcache__DOT__meta__DOT___GEN_4342 
            = vlSelf->top__DOT__u_dcache__DOT__meta__DOT__meta_225_0_coh;
        top__DOT__u_dcache__DOT__meta__DOT___GEN_4598 
            = vlSelf->top__DOT__u_dcache__DOT__meta__DOT__meta_225_1_coh;
        top__DOT__u_dcache__DOT__meta__DOT___GEN_4854 
            = vlSelf->top__DOT__u_dcache__DOT__meta__DOT__meta_225_2_coh;
        top__DOT__u_dcache__DOT__meta__DOT___GEN_5110 
            = vlSelf->top__DOT__u_dcache__DOT__meta__DOT__meta_225_3_coh;
    } else if ((0xe0U == (0xffU & (IData)((vlSelf->pipe1_load_vaddr 
                                           >> 6U))))) {
        top__DOT__u_dcache__DOT__meta__DOT___GEN_4342 
            = vlSelf->top__DOT__u_dcache__DOT__meta__DOT__meta_224_0_coh;
        top__DOT__u_dcache__DOT__meta__DOT___GEN_4598 
            = vlSelf->top__DOT__u_dcache__DOT__meta__DOT__meta_224_1_coh;
        top__DOT__u_dcache__DOT__meta__DOT___GEN_4854 
            = vlSelf->top__DOT__u_dcache__DOT__meta__DOT__meta_224_2_coh;
        top__DOT__u_dcache__DOT__meta__DOT___GEN_5110 
            = vlSelf->top__DOT__u_dcache__DOT__meta__DOT__meta_224_3_coh;
    } else if ((0xdfU == (0xffU & (IData)((vlSelf->pipe1_load_vaddr 
                                           >> 6U))))) {
        top__DOT__u_dcache__DOT__meta__DOT___GEN_4342 
            = vlSelf->top__DOT__u_dcache__DOT__meta__DOT__meta_223_0_coh;
        top__DOT__u_dcache__DOT__meta__DOT___GEN_4598 
            = vlSelf->top__DOT__u_dcache__DOT__meta__DOT__meta_223_1_coh;
        top__DOT__u_dcache__DOT__meta__DOT___GEN_4854 
            = vlSelf->top__DOT__u_dcache__DOT__meta__DOT__meta_223_2_coh;
        top__DOT__u_dcache__DOT__meta__DOT___GEN_5110 
            = vlSelf->top__DOT__u_dcache__DOT__meta__DOT__meta_223_3_coh;
    } else if ((0xdeU == (0xffU & (IData)((vlSelf->pipe1_load_vaddr 
                                           >> 6U))))) {
        top__DOT__u_dcache__DOT__meta__DOT___GEN_4342 
            = vlSelf->top__DOT__u_dcache__DOT__meta__DOT__meta_222_0_coh;
        top__DOT__u_dcache__DOT__meta__DOT___GEN_4598 
            = vlSelf->top__DOT__u_dcache__DOT__meta__DOT__meta_222_1_coh;
        top__DOT__u_dcache__DOT__meta__DOT___GEN_4854 
            = vlSelf->top__DOT__u_dcache__DOT__meta__DOT__meta_222_2_coh;
        top__DOT__u_dcache__DOT__meta__DOT___GEN_5110 
            = vlSelf->top__DOT__u_dcache__DOT__meta__DOT__meta_222_3_coh;
    } else {
        top__DOT__u_dcache__DOT__meta__DOT___GEN_4342 
            = vlSelf->top__DOT__u_dcache__DOT__meta__DOT___GEN_4329;
        top__DOT__u_dcache__DOT__meta__DOT___GEN_4598 
            = vlSelf->top__DOT__u_dcache__DOT__meta__DOT___GEN_4585;
        top__DOT__u_dcache__DOT__meta__DOT___GEN_4854 
            = vlSelf->top__DOT__u_dcache__DOT__meta__DOT___GEN_4841;
        top__DOT__u_dcache__DOT__meta__DOT___GEN_5110 
            = vlSelf->top__DOT__u_dcache__DOT__meta__DOT___GEN_5097;
    }
    top__DOT__u_dcache__DOT__pipe__DOT__plru__DOT___GEN_168 
        = ((0xa8U == (IData)(vlSelf->top__DOT__u_dcache__DOT__pipe__DOT__s1_hold_set))
            ? (IData)(vlSelf->top__DOT__u_dcache__DOT__pipe__DOT__plru__DOT__state_168)
            : ((0xa7U == (IData)(vlSelf->top__DOT__u_dcache__DOT__pipe__DOT__s1_hold_set))
                ? (IData)(vlSelf->top__DOT__u_dcache__DOT__pipe__DOT__plru__DOT__state_167)
                : ((0xa6U == (IData)(vlSelf->top__DOT__u_dcache__DOT__pipe__DOT__s1_hold_set))
                    ? (IData)(vlSelf->top__DOT__u_dcache__DOT__pipe__DOT__plru__DOT__state_166)
                    : ((0xa5U == (IData)(vlSelf->top__DOT__u_dcache__DOT__pipe__DOT__s1_hold_set))
                        ? (IData)(vlSelf->top__DOT__u_dcache__DOT__pipe__DOT__plru__DOT__state_165)
                        : ((0xa4U == (IData)(vlSelf->top__DOT__u_dcache__DOT__pipe__DOT__s1_hold_set))
                            ? (IData)(vlSelf->top__DOT__u_dcache__DOT__pipe__DOT__plru__DOT__state_164)
                            : ((0xa3U == (IData)(vlSelf->top__DOT__u_dcache__DOT__pipe__DOT__s1_hold_set))
                                ? (IData)(vlSelf->top__DOT__u_dcache__DOT__pipe__DOT__plru__DOT__state_163)
                                : ((0xa2U == (IData)(vlSelf->top__DOT__u_dcache__DOT__pipe__DOT__s1_hold_set))
                                    ? (IData)(vlSelf->top__DOT__u_dcache__DOT__pipe__DOT__plru__DOT__state_162)
                                    : ((0xa1U == (IData)(vlSelf->top__DOT__u_dcache__DOT__pipe__DOT__s1_hold_set))
                                        ? (IData)(vlSelf->top__DOT__u_dcache__DOT__pipe__DOT__plru__DOT__state_161)
                                        : ((0xa0U == (IData)(vlSelf->top__DOT__u_dcache__DOT__pipe__DOT__s1_hold_set))
                                            ? (IData)(vlSelf->top__DOT__u_dcache__DOT__pipe__DOT__plru__DOT__state_160)
                                            : ((0x9fU 
                                                == (IData)(vlSelf->top__DOT__u_dcache__DOT__pipe__DOT__s1_hold_set))
                                                ? (IData)(vlSelf->top__DOT__u_dcache__DOT__pipe__DOT__plru__DOT__state_159)
                                                : (
                                                   (0x9eU 
                                                    == (IData)(vlSelf->top__DOT__u_dcache__DOT__pipe__DOT__s1_hold_set))
                                                    ? (IData)(vlSelf->top__DOT__u_dcache__DOT__pipe__DOT__plru__DOT__state_158)
                                                    : 
                                                   ((0x9dU 
                                                     == (IData)(vlSelf->top__DOT__u_dcache__DOT__pipe__DOT__s1_hold_set))
                                                     ? (IData)(vlSelf->top__DOT__u_dcache__DOT__pipe__DOT__plru__DOT__state_157)
                                                     : 
                                                    ((0x9cU 
                                                      == (IData)(vlSelf->top__DOT__u_dcache__DOT__pipe__DOT__s1_hold_set))
                                                      ? (IData)(vlSelf->top__DOT__u_dcache__DOT__pipe__DOT__plru__DOT__state_156)
                                                      : 
                                                     ((0x9bU 
                                                       == (IData)(vlSelf->top__DOT__u_dcache__DOT__pipe__DOT__s1_hold_set))
                                                       ? (IData)(vlSelf->top__DOT__u_dcache__DOT__pipe__DOT__plru__DOT__state_155)
                                                       : 
                                                      ((0x9aU 
                                                        == (IData)(vlSelf->top__DOT__u_dcache__DOT__pipe__DOT__s1_hold_set))
                                                        ? (IData)(vlSelf->top__DOT__u_dcache__DOT__pipe__DOT__plru__DOT__state_154)
                                                        : 
                                                       ((0x99U 
                                                         == (IData)(vlSelf->top__DOT__u_dcache__DOT__pipe__DOT__s1_hold_set))
                                                         ? (IData)(vlSelf->top__DOT__u_dcache__DOT__pipe__DOT__plru__DOT__state_153)
                                                         : 
                                                        ((0x98U 
                                                          == (IData)(vlSelf->top__DOT__u_dcache__DOT__pipe__DOT__s1_hold_set))
                                                          ? (IData)(vlSelf->top__DOT__u_dcache__DOT__pipe__DOT__plru__DOT__state_152)
                                                          : 
                                                         ((0x97U 
                                                           == (IData)(vlSelf->top__DOT__u_dcache__DOT__pipe__DOT__s1_hold_set))
                                                           ? (IData)(vlSelf->top__DOT__u_dcache__DOT__pipe__DOT__plru__DOT__state_151)
                                                           : 
                                                          ((0x96U 
                                                            == (IData)(vlSelf->top__DOT__u_dcache__DOT__pipe__DOT__s1_hold_set))
                                                            ? (IData)(vlSelf->top__DOT__u_dcache__DOT__pipe__DOT__plru__DOT__state_150)
                                                            : 
                                                           ((0x95U 
                                                             == (IData)(vlSelf->top__DOT__u_dcache__DOT__pipe__DOT__s1_hold_set))
                                                             ? (IData)(vlSelf->top__DOT__u_dcache__DOT__pipe__DOT__plru__DOT__state_149)
                                                             : 
                                                            ((0x94U 
                                                              == (IData)(vlSelf->top__DOT__u_dcache__DOT__pipe__DOT__s1_hold_set))
                                                              ? (IData)(vlSelf->top__DOT__u_dcache__DOT__pipe__DOT__plru__DOT__state_148)
                                                              : (IData)(vlSelf->top__DOT__u_dcache__DOT__pipe__DOT__plru__DOT___GEN_147))))))))))))))))))))));
    if (vlSelf->top__DOT__u_dcache__DOT__rspToWb) {
        vlSelf->top__DOT__u_dcache__DOT__wb__DOT__rspEnt 
            = (0xffU & ((IData)(vlSelf->top__DOT__u_l2__DOT__rsp_id) 
                        - (IData)(0x11U)));
        top__DOT__u_dcache__DOT__wb__DOT____VdfgTmp_h801eac4d__0 
            = (0x1fU & ((IData)(vlSelf->top__DOT__u_l2__DOT__rsp_id) 
                        - (IData)(0x11U)));
    } else {
        vlSelf->top__DOT__u_dcache__DOT__wb__DOT__rspEnt = 0U;
        top__DOT__u_dcache__DOT__wb__DOT____VdfgTmp_h801eac4d__0 = 0U;
    }
    __Vtemp_5[6U] = ((((0x8000000U & vlSelf->top__DOT__u_dcache__DOT__miss__DOT__maskHalf_12)
                        ? ((vlSelf->top__DOT__u_dcache__DOT__miss__DOT__storeHalf_12[6U] 
                            << 8U) | (vlSelf->top__DOT__u_dcache__DOT__miss__DOT__storeHalf_12[6U] 
                                      >> 0x18U)) : 
                       ((vlSelf->top__DOT__u_l2__DOT__dat_payload[6U] 
                         << 8U) | (vlSelf->top__DOT__u_l2__DOT__dat_payload[6U] 
                                   >> 0x18U))) << 0x18U) 
                     | ((0xff0000U & (((0x4000000U 
                                        & vlSelf->top__DOT__u_dcache__DOT__miss__DOT__maskHalf_12)
                                        ? ((vlSelf->top__DOT__u_dcache__DOT__miss__DOT__storeHalf_12[6U] 
                                            << 0x10U) 
                                           | (vlSelf->top__DOT__u_dcache__DOT__miss__DOT__storeHalf_12[6U] 
                                              >> 0x10U))
                                        : ((vlSelf->top__DOT__u_l2__DOT__dat_payload[6U] 
                                            << 0x10U) 
                                           | (vlSelf->top__DOT__u_l2__DOT__dat_payload[6U] 
                                              >> 0x10U))) 
                                      << 0x10U)) | 
                        ((0xff00U & (((0x2000000U & vlSelf->top__DOT__u_dcache__DOT__miss__DOT__maskHalf_12)
                                       ? ((vlSelf->top__DOT__u_dcache__DOT__miss__DOT__storeHalf_12[6U] 
                                           << 0x18U) 
                                          | (vlSelf->top__DOT__u_dcache__DOT__miss__DOT__storeHalf_12[6U] 
                                             >> 8U))
                                       : ((vlSelf->top__DOT__u_l2__DOT__dat_payload[6U] 
                                           << 0x18U) 
                                          | (vlSelf->top__DOT__u_l2__DOT__dat_payload[6U] 
                                             >> 8U))) 
                                     << 8U)) | (0xffU 
                                                & ((0x1000000U 
                                                    & vlSelf->top__DOT__u_dcache__DOT__miss__DOT__maskHalf_12)
                                                    ? 
                                                   vlSelf->top__DOT__u_dcache__DOT__miss__DOT__storeHalf_12[6U]
                                                    : 
                                                   vlSelf->top__DOT__u_l2__DOT__dat_payload[6U])))));
    __Vtemp_9[7U] = ((((vlSelf->top__DOT__u_dcache__DOT__miss__DOT__maskHalf_12 
                        >> 0x1fU) ? ((vlSelf->top__DOT__u_dcache__DOT__miss__DOT__storeHalf_12[7U] 
                                      << 8U) | (vlSelf->top__DOT__u_dcache__DOT__miss__DOT__storeHalf_12[7U] 
                                                >> 0x18U))
                        : ((vlSelf->top__DOT__u_l2__DOT__dat_payload[7U] 
                            << 8U) | (vlSelf->top__DOT__u_l2__DOT__dat_payload[7U] 
                                      >> 0x18U))) << 0x18U) 
                     | ((0xff0000U & (((0x40000000U 
                                        & vlSelf->top__DOT__u_dcache__DOT__miss__DOT__maskHalf_12)
                                        ? ((vlSelf->top__DOT__u_dcache__DOT__miss__DOT__storeHalf_12[7U] 
                                            << 0x10U) 
                                           | (vlSelf->top__DOT__u_dcache__DOT__miss__DOT__storeHalf_12[7U] 
                                              >> 0x10U))
                                        : ((vlSelf->top__DOT__u_l2__DOT__dat_payload[7U] 
                                            << 0x10U) 
                                           | (vlSelf->top__DOT__u_l2__DOT__dat_payload[7U] 
                                              >> 0x10U))) 
                                      << 0x10U)) | 
                        ((0xff00U & (((0x20000000U 
                                       & vlSelf->top__DOT__u_dcache__DOT__miss__DOT__maskHalf_12)
                                       ? ((vlSelf->top__DOT__u_dcache__DOT__miss__DOT__storeHalf_12[7U] 
                                           << 0x18U) 
                                          | (vlSelf->top__DOT__u_dcache__DOT__miss__DOT__storeHalf_12[7U] 
                                             >> 8U))
                                       : ((vlSelf->top__DOT__u_l2__DOT__dat_payload[7U] 
                                           << 0x18U) 
                                          | (vlSelf->top__DOT__u_l2__DOT__dat_payload[7U] 
                                             >> 8U))) 
                                     << 8U)) | (0xffU 
                                                & ((0x10000000U 
                                                    & vlSelf->top__DOT__u_dcache__DOT__miss__DOT__maskHalf_12)
                                                    ? 
                                                   vlSelf->top__DOT__u_dcache__DOT__miss__DOT__storeHalf_12[7U]
                                                    : 
                                                   vlSelf->top__DOT__u_l2__DOT__dat_payload[7U])))));
    vlSelf->top__DOT__u_dcache__DOT__miss__DOT__mergedBeat_12[0U] 
        = vlSelf->top__DOT__u_dcache__DOT__miss__DOT__mergedBeat_lo_12[0U];
    vlSelf->top__DOT__u_dcache__DOT__miss__DOT__mergedBeat_12[1U] 
        = vlSelf->top__DOT__u_dcache__DOT__miss__DOT__mergedBeat_lo_12[1U];
    vlSelf->top__DOT__u_dcache__DOT__miss__DOT__mergedBeat_12[2U] 
        = vlSelf->top__DOT__u_dcache__DOT__miss__DOT__mergedBeat_lo_12[2U];
    vlSelf->top__DOT__u_dcache__DOT__miss__DOT__mergedBeat_12[3U] 
        = vlSelf->top__DOT__u_dcache__DOT__miss__DOT__mergedBeat_lo_12[3U];
    vlSelf->top__DOT__u_dcache__DOT__miss__DOT__mergedBeat_12[4U] 
        = (IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT__mergedBeat_hi_lo_12);
    vlSelf->top__DOT__u_dcache__DOT__miss__DOT__mergedBeat_12[5U] 
        = (IData)((vlSelf->top__DOT__u_dcache__DOT__miss__DOT__mergedBeat_hi_lo_12 
                   >> 0x20U));
    vlSelf->top__DOT__u_dcache__DOT__miss__DOT__mergedBeat_12[6U] 
        = __Vtemp_5[6U];
    vlSelf->top__DOT__u_dcache__DOT__miss__DOT__mergedBeat_12[7U] 
        = __Vtemp_9[7U];
    __Vtemp_14[6U] = ((((0x8000000U & vlSelf->top__DOT__u_dcache__DOT__miss__DOT__maskHalf_13)
                         ? ((vlSelf->top__DOT__u_dcache__DOT__miss__DOT__storeHalf_13[6U] 
                             << 8U) | (vlSelf->top__DOT__u_dcache__DOT__miss__DOT__storeHalf_13[6U] 
                                       >> 0x18U)) : 
                        ((vlSelf->top__DOT__u_l2__DOT__dat_payload[6U] 
                          << 8U) | (vlSelf->top__DOT__u_l2__DOT__dat_payload[6U] 
                                    >> 0x18U))) << 0x18U) 
                      | ((0xff0000U & (((0x4000000U 
                                         & vlSelf->top__DOT__u_dcache__DOT__miss__DOT__maskHalf_13)
                                         ? ((vlSelf->top__DOT__u_dcache__DOT__miss__DOT__storeHalf_13[6U] 
                                             << 0x10U) 
                                            | (vlSelf->top__DOT__u_dcache__DOT__miss__DOT__storeHalf_13[6U] 
                                               >> 0x10U))
                                         : ((vlSelf->top__DOT__u_l2__DOT__dat_payload[6U] 
                                             << 0x10U) 
                                            | (vlSelf->top__DOT__u_l2__DOT__dat_payload[6U] 
                                               >> 0x10U))) 
                                       << 0x10U)) | 
                         ((0xff00U & (((0x2000000U 
                                        & vlSelf->top__DOT__u_dcache__DOT__miss__DOT__maskHalf_13)
                                        ? ((vlSelf->top__DOT__u_dcache__DOT__miss__DOT__storeHalf_13[6U] 
                                            << 0x18U) 
                                           | (vlSelf->top__DOT__u_dcache__DOT__miss__DOT__storeHalf_13[6U] 
                                              >> 8U))
                                        : ((vlSelf->top__DOT__u_l2__DOT__dat_payload[6U] 
                                            << 0x18U) 
                                           | (vlSelf->top__DOT__u_l2__DOT__dat_payload[6U] 
                                              >> 8U))) 
                                      << 8U)) | (0xffU 
                                                 & ((0x1000000U 
                                                     & vlSelf->top__DOT__u_dcache__DOT__miss__DOT__maskHalf_13)
                                                     ? 
                                                    vlSelf->top__DOT__u_dcache__DOT__miss__DOT__storeHalf_13[6U]
                                                     : 
                                                    vlSelf->top__DOT__u_l2__DOT__dat_payload[6U])))));
    __Vtemp_18[7U] = ((((vlSelf->top__DOT__u_dcache__DOT__miss__DOT__maskHalf_13 
                         >> 0x1fU) ? ((vlSelf->top__DOT__u_dcache__DOT__miss__DOT__storeHalf_13[7U] 
                                       << 8U) | (vlSelf->top__DOT__u_dcache__DOT__miss__DOT__storeHalf_13[7U] 
                                                 >> 0x18U))
                         : ((vlSelf->top__DOT__u_l2__DOT__dat_payload[7U] 
                             << 8U) | (vlSelf->top__DOT__u_l2__DOT__dat_payload[7U] 
                                       >> 0x18U))) 
                       << 0x18U) | ((0xff0000U & ((
                                                   (0x40000000U 
                                                    & vlSelf->top__DOT__u_dcache__DOT__miss__DOT__maskHalf_13)
                                                    ? 
                                                   ((vlSelf->top__DOT__u_dcache__DOT__miss__DOT__storeHalf_13[7U] 
                                                     << 0x10U) 
                                                    | (vlSelf->top__DOT__u_dcache__DOT__miss__DOT__storeHalf_13[7U] 
                                                       >> 0x10U))
                                                    : 
                                                   ((vlSelf->top__DOT__u_l2__DOT__dat_payload[7U] 
                                                     << 0x10U) 
                                                    | (vlSelf->top__DOT__u_l2__DOT__dat_payload[7U] 
                                                       >> 0x10U))) 
                                                  << 0x10U)) 
                                    | ((0xff00U & (
                                                   ((0x20000000U 
                                                     & vlSelf->top__DOT__u_dcache__DOT__miss__DOT__maskHalf_13)
                                                     ? 
                                                    ((vlSelf->top__DOT__u_dcache__DOT__miss__DOT__storeHalf_13[7U] 
                                                      << 0x18U) 
                                                     | (vlSelf->top__DOT__u_dcache__DOT__miss__DOT__storeHalf_13[7U] 
                                                        >> 8U))
                                                     : 
                                                    ((vlSelf->top__DOT__u_l2__DOT__dat_payload[7U] 
                                                      << 0x18U) 
                                                     | (vlSelf->top__DOT__u_l2__DOT__dat_payload[7U] 
                                                        >> 8U))) 
                                                   << 8U)) 
                                       | (0xffU & (
                                                   (0x10000000U 
                                                    & vlSelf->top__DOT__u_dcache__DOT__miss__DOT__maskHalf_13)
                                                    ? 
                                                   vlSelf->top__DOT__u_dcache__DOT__miss__DOT__storeHalf_13[7U]
                                                    : 
                                                   vlSelf->top__DOT__u_l2__DOT__dat_payload[7U])))));
    vlSelf->top__DOT__u_dcache__DOT__miss__DOT__mergedBeat_13[0U] 
        = vlSelf->top__DOT__u_dcache__DOT__miss__DOT__mergedBeat_lo_13[0U];
    vlSelf->top__DOT__u_dcache__DOT__miss__DOT__mergedBeat_13[1U] 
        = vlSelf->top__DOT__u_dcache__DOT__miss__DOT__mergedBeat_lo_13[1U];
    vlSelf->top__DOT__u_dcache__DOT__miss__DOT__mergedBeat_13[2U] 
        = vlSelf->top__DOT__u_dcache__DOT__miss__DOT__mergedBeat_lo_13[2U];
    vlSelf->top__DOT__u_dcache__DOT__miss__DOT__mergedBeat_13[3U] 
        = vlSelf->top__DOT__u_dcache__DOT__miss__DOT__mergedBeat_lo_13[3U];
    vlSelf->top__DOT__u_dcache__DOT__miss__DOT__mergedBeat_13[4U] 
        = (IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT__mergedBeat_hi_lo_13);
    vlSelf->top__DOT__u_dcache__DOT__miss__DOT__mergedBeat_13[5U] 
        = (IData)((vlSelf->top__DOT__u_dcache__DOT__miss__DOT__mergedBeat_hi_lo_13 
                   >> 0x20U));
    vlSelf->top__DOT__u_dcache__DOT__miss__DOT__mergedBeat_13[6U] 
        = __Vtemp_14[6U];
    vlSelf->top__DOT__u_dcache__DOT__miss__DOT__mergedBeat_13[7U] 
        = __Vtemp_18[7U];
    __Vtemp_23[6U] = ((((0x8000000U & vlSelf->top__DOT__u_dcache__DOT__miss__DOT__maskHalf_14)
                         ? ((vlSelf->top__DOT__u_dcache__DOT__miss__DOT__storeHalf_14[6U] 
                             << 8U) | (vlSelf->top__DOT__u_dcache__DOT__miss__DOT__storeHalf_14[6U] 
                                       >> 0x18U)) : 
                        ((vlSelf->top__DOT__u_l2__DOT__dat_payload[6U] 
                          << 8U) | (vlSelf->top__DOT__u_l2__DOT__dat_payload[6U] 
                                    >> 0x18U))) << 0x18U) 
                      | ((0xff0000U & (((0x4000000U 
                                         & vlSelf->top__DOT__u_dcache__DOT__miss__DOT__maskHalf_14)
                                         ? ((vlSelf->top__DOT__u_dcache__DOT__miss__DOT__storeHalf_14[6U] 
                                             << 0x10U) 
                                            | (vlSelf->top__DOT__u_dcache__DOT__miss__DOT__storeHalf_14[6U] 
                                               >> 0x10U))
                                         : ((vlSelf->top__DOT__u_l2__DOT__dat_payload[6U] 
                                             << 0x10U) 
                                            | (vlSelf->top__DOT__u_l2__DOT__dat_payload[6U] 
                                               >> 0x10U))) 
                                       << 0x10U)) | 
                         ((0xff00U & (((0x2000000U 
                                        & vlSelf->top__DOT__u_dcache__DOT__miss__DOT__maskHalf_14)
                                        ? ((vlSelf->top__DOT__u_dcache__DOT__miss__DOT__storeHalf_14[6U] 
                                            << 0x18U) 
                                           | (vlSelf->top__DOT__u_dcache__DOT__miss__DOT__storeHalf_14[6U] 
                                              >> 8U))
                                        : ((vlSelf->top__DOT__u_l2__DOT__dat_payload[6U] 
                                            << 0x18U) 
                                           | (vlSelf->top__DOT__u_l2__DOT__dat_payload[6U] 
                                              >> 8U))) 
                                      << 8U)) | (0xffU 
                                                 & ((0x1000000U 
                                                     & vlSelf->top__DOT__u_dcache__DOT__miss__DOT__maskHalf_14)
                                                     ? 
                                                    vlSelf->top__DOT__u_dcache__DOT__miss__DOT__storeHalf_14[6U]
                                                     : 
                                                    vlSelf->top__DOT__u_l2__DOT__dat_payload[6U])))));
    __Vtemp_27[7U] = ((((vlSelf->top__DOT__u_dcache__DOT__miss__DOT__maskHalf_14 
                         >> 0x1fU) ? ((vlSelf->top__DOT__u_dcache__DOT__miss__DOT__storeHalf_14[7U] 
                                       << 8U) | (vlSelf->top__DOT__u_dcache__DOT__miss__DOT__storeHalf_14[7U] 
                                                 >> 0x18U))
                         : ((vlSelf->top__DOT__u_l2__DOT__dat_payload[7U] 
                             << 8U) | (vlSelf->top__DOT__u_l2__DOT__dat_payload[7U] 
                                       >> 0x18U))) 
                       << 0x18U) | ((0xff0000U & ((
                                                   (0x40000000U 
                                                    & vlSelf->top__DOT__u_dcache__DOT__miss__DOT__maskHalf_14)
                                                    ? 
                                                   ((vlSelf->top__DOT__u_dcache__DOT__miss__DOT__storeHalf_14[7U] 
                                                     << 0x10U) 
                                                    | (vlSelf->top__DOT__u_dcache__DOT__miss__DOT__storeHalf_14[7U] 
                                                       >> 0x10U))
                                                    : 
                                                   ((vlSelf->top__DOT__u_l2__DOT__dat_payload[7U] 
                                                     << 0x10U) 
                                                    | (vlSelf->top__DOT__u_l2__DOT__dat_payload[7U] 
                                                       >> 0x10U))) 
                                                  << 0x10U)) 
                                    | ((0xff00U & (
                                                   ((0x20000000U 
                                                     & vlSelf->top__DOT__u_dcache__DOT__miss__DOT__maskHalf_14)
                                                     ? 
                                                    ((vlSelf->top__DOT__u_dcache__DOT__miss__DOT__storeHalf_14[7U] 
                                                      << 0x18U) 
                                                     | (vlSelf->top__DOT__u_dcache__DOT__miss__DOT__storeHalf_14[7U] 
                                                        >> 8U))
                                                     : 
                                                    ((vlSelf->top__DOT__u_l2__DOT__dat_payload[7U] 
                                                      << 0x18U) 
                                                     | (vlSelf->top__DOT__u_l2__DOT__dat_payload[7U] 
                                                        >> 8U))) 
                                                   << 8U)) 
                                       | (0xffU & (
                                                   (0x10000000U 
                                                    & vlSelf->top__DOT__u_dcache__DOT__miss__DOT__maskHalf_14)
                                                    ? 
                                                   vlSelf->top__DOT__u_dcache__DOT__miss__DOT__storeHalf_14[7U]
                                                    : 
                                                   vlSelf->top__DOT__u_l2__DOT__dat_payload[7U])))));
    vlSelf->top__DOT__u_dcache__DOT__miss__DOT__mergedBeat_14[0U] 
        = vlSelf->top__DOT__u_dcache__DOT__miss__DOT__mergedBeat_lo_14[0U];
    vlSelf->top__DOT__u_dcache__DOT__miss__DOT__mergedBeat_14[1U] 
        = vlSelf->top__DOT__u_dcache__DOT__miss__DOT__mergedBeat_lo_14[1U];
    vlSelf->top__DOT__u_dcache__DOT__miss__DOT__mergedBeat_14[2U] 
        = vlSelf->top__DOT__u_dcache__DOT__miss__DOT__mergedBeat_lo_14[2U];
    vlSelf->top__DOT__u_dcache__DOT__miss__DOT__mergedBeat_14[3U] 
        = vlSelf->top__DOT__u_dcache__DOT__miss__DOT__mergedBeat_lo_14[3U];
    vlSelf->top__DOT__u_dcache__DOT__miss__DOT__mergedBeat_14[4U] 
        = (IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT__mergedBeat_hi_lo_14);
    vlSelf->top__DOT__u_dcache__DOT__miss__DOT__mergedBeat_14[5U] 
        = (IData)((vlSelf->top__DOT__u_dcache__DOT__miss__DOT__mergedBeat_hi_lo_14 
                   >> 0x20U));
    vlSelf->top__DOT__u_dcache__DOT__miss__DOT__mergedBeat_14[6U] 
        = __Vtemp_23[6U];
    vlSelf->top__DOT__u_dcache__DOT__miss__DOT__mergedBeat_14[7U] 
        = __Vtemp_27[7U];
    __Vtemp_32[6U] = ((((0x8000000U & vlSelf->top__DOT__u_dcache__DOT__miss__DOT__maskHalf_15)
                         ? ((vlSelf->top__DOT__u_dcache__DOT__miss__DOT__storeHalf_15[6U] 
                             << 8U) | (vlSelf->top__DOT__u_dcache__DOT__miss__DOT__storeHalf_15[6U] 
                                       >> 0x18U)) : 
                        ((vlSelf->top__DOT__u_l2__DOT__dat_payload[6U] 
                          << 8U) | (vlSelf->top__DOT__u_l2__DOT__dat_payload[6U] 
                                    >> 0x18U))) << 0x18U) 
                      | ((0xff0000U & (((0x4000000U 
                                         & vlSelf->top__DOT__u_dcache__DOT__miss__DOT__maskHalf_15)
                                         ? ((vlSelf->top__DOT__u_dcache__DOT__miss__DOT__storeHalf_15[6U] 
                                             << 0x10U) 
                                            | (vlSelf->top__DOT__u_dcache__DOT__miss__DOT__storeHalf_15[6U] 
                                               >> 0x10U))
                                         : ((vlSelf->top__DOT__u_l2__DOT__dat_payload[6U] 
                                             << 0x10U) 
                                            | (vlSelf->top__DOT__u_l2__DOT__dat_payload[6U] 
                                               >> 0x10U))) 
                                       << 0x10U)) | 
                         ((0xff00U & (((0x2000000U 
                                        & vlSelf->top__DOT__u_dcache__DOT__miss__DOT__maskHalf_15)
                                        ? ((vlSelf->top__DOT__u_dcache__DOT__miss__DOT__storeHalf_15[6U] 
                                            << 0x18U) 
                                           | (vlSelf->top__DOT__u_dcache__DOT__miss__DOT__storeHalf_15[6U] 
                                              >> 8U))
                                        : ((vlSelf->top__DOT__u_l2__DOT__dat_payload[6U] 
                                            << 0x18U) 
                                           | (vlSelf->top__DOT__u_l2__DOT__dat_payload[6U] 
                                              >> 8U))) 
                                      << 8U)) | (0xffU 
                                                 & ((0x1000000U 
                                                     & vlSelf->top__DOT__u_dcache__DOT__miss__DOT__maskHalf_15)
                                                     ? 
                                                    vlSelf->top__DOT__u_dcache__DOT__miss__DOT__storeHalf_15[6U]
                                                     : 
                                                    vlSelf->top__DOT__u_l2__DOT__dat_payload[6U])))));
    __Vtemp_36[7U] = ((((vlSelf->top__DOT__u_dcache__DOT__miss__DOT__maskHalf_15 
                         >> 0x1fU) ? ((vlSelf->top__DOT__u_dcache__DOT__miss__DOT__storeHalf_15[7U] 
                                       << 8U) | (vlSelf->top__DOT__u_dcache__DOT__miss__DOT__storeHalf_15[7U] 
                                                 >> 0x18U))
                         : ((vlSelf->top__DOT__u_l2__DOT__dat_payload[7U] 
                             << 8U) | (vlSelf->top__DOT__u_l2__DOT__dat_payload[7U] 
                                       >> 0x18U))) 
                       << 0x18U) | ((0xff0000U & ((
                                                   (0x40000000U 
                                                    & vlSelf->top__DOT__u_dcache__DOT__miss__DOT__maskHalf_15)
                                                    ? 
                                                   ((vlSelf->top__DOT__u_dcache__DOT__miss__DOT__storeHalf_15[7U] 
                                                     << 0x10U) 
                                                    | (vlSelf->top__DOT__u_dcache__DOT__miss__DOT__storeHalf_15[7U] 
                                                       >> 0x10U))
                                                    : 
                                                   ((vlSelf->top__DOT__u_l2__DOT__dat_payload[7U] 
                                                     << 0x10U) 
                                                    | (vlSelf->top__DOT__u_l2__DOT__dat_payload[7U] 
                                                       >> 0x10U))) 
                                                  << 0x10U)) 
                                    | ((0xff00U & (
                                                   ((0x20000000U 
                                                     & vlSelf->top__DOT__u_dcache__DOT__miss__DOT__maskHalf_15)
                                                     ? 
                                                    ((vlSelf->top__DOT__u_dcache__DOT__miss__DOT__storeHalf_15[7U] 
                                                      << 0x18U) 
                                                     | (vlSelf->top__DOT__u_dcache__DOT__miss__DOT__storeHalf_15[7U] 
                                                        >> 8U))
                                                     : 
                                                    ((vlSelf->top__DOT__u_l2__DOT__dat_payload[7U] 
                                                      << 0x18U) 
                                                     | (vlSelf->top__DOT__u_l2__DOT__dat_payload[7U] 
                                                        >> 8U))) 
                                                   << 8U)) 
                                       | (0xffU & (
                                                   (0x10000000U 
                                                    & vlSelf->top__DOT__u_dcache__DOT__miss__DOT__maskHalf_15)
                                                    ? 
                                                   vlSelf->top__DOT__u_dcache__DOT__miss__DOT__storeHalf_15[7U]
                                                    : 
                                                   vlSelf->top__DOT__u_l2__DOT__dat_payload[7U])))));
    vlSelf->top__DOT__u_dcache__DOT__miss__DOT__mergedBeat_15[0U] 
        = vlSelf->top__DOT__u_dcache__DOT__miss__DOT__mergedBeat_lo_15[0U];
    vlSelf->top__DOT__u_dcache__DOT__miss__DOT__mergedBeat_15[1U] 
        = vlSelf->top__DOT__u_dcache__DOT__miss__DOT__mergedBeat_lo_15[1U];
    vlSelf->top__DOT__u_dcache__DOT__miss__DOT__mergedBeat_15[2U] 
        = vlSelf->top__DOT__u_dcache__DOT__miss__DOT__mergedBeat_lo_15[2U];
    vlSelf->top__DOT__u_dcache__DOT__miss__DOT__mergedBeat_15[3U] 
        = vlSelf->top__DOT__u_dcache__DOT__miss__DOT__mergedBeat_lo_15[3U];
    vlSelf->top__DOT__u_dcache__DOT__miss__DOT__mergedBeat_15[4U] 
        = (IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT__mergedBeat_hi_lo_15);
    vlSelf->top__DOT__u_dcache__DOT__miss__DOT__mergedBeat_15[5U] 
        = (IData)((vlSelf->top__DOT__u_dcache__DOT__miss__DOT__mergedBeat_hi_lo_15 
                   >> 0x20U));
    vlSelf->top__DOT__u_dcache__DOT__miss__DOT__mergedBeat_15[6U] 
        = __Vtemp_32[6U];
    vlSelf->top__DOT__u_dcache__DOT__miss__DOT__mergedBeat_15[7U] 
        = __Vtemp_36[7U];
    __Vtemp_41[6U] = ((((0x8000000U & vlSelf->top__DOT__u_dcache__DOT__miss__DOT__maskHalf_6)
                         ? ((vlSelf->top__DOT__u_dcache__DOT__miss__DOT__storeHalf_6[6U] 
                             << 8U) | (vlSelf->top__DOT__u_dcache__DOT__miss__DOT__storeHalf_6[6U] 
                                       >> 0x18U)) : 
                        ((vlSelf->top__DOT__u_l2__DOT__dat_payload[6U] 
                          << 8U) | (vlSelf->top__DOT__u_l2__DOT__dat_payload[6U] 
                                    >> 0x18U))) << 0x18U) 
                      | ((0xff0000U & (((0x4000000U 
                                         & vlSelf->top__DOT__u_dcache__DOT__miss__DOT__maskHalf_6)
                                         ? ((vlSelf->top__DOT__u_dcache__DOT__miss__DOT__storeHalf_6[6U] 
                                             << 0x10U) 
                                            | (vlSelf->top__DOT__u_dcache__DOT__miss__DOT__storeHalf_6[6U] 
                                               >> 0x10U))
                                         : ((vlSelf->top__DOT__u_l2__DOT__dat_payload[6U] 
                                             << 0x10U) 
                                            | (vlSelf->top__DOT__u_l2__DOT__dat_payload[6U] 
                                               >> 0x10U))) 
                                       << 0x10U)) | 
                         ((0xff00U & (((0x2000000U 
                                        & vlSelf->top__DOT__u_dcache__DOT__miss__DOT__maskHalf_6)
                                        ? ((vlSelf->top__DOT__u_dcache__DOT__miss__DOT__storeHalf_6[6U] 
                                            << 0x18U) 
                                           | (vlSelf->top__DOT__u_dcache__DOT__miss__DOT__storeHalf_6[6U] 
                                              >> 8U))
                                        : ((vlSelf->top__DOT__u_l2__DOT__dat_payload[6U] 
                                            << 0x18U) 
                                           | (vlSelf->top__DOT__u_l2__DOT__dat_payload[6U] 
                                              >> 8U))) 
                                      << 8U)) | (0xffU 
                                                 & ((0x1000000U 
                                                     & vlSelf->top__DOT__u_dcache__DOT__miss__DOT__maskHalf_6)
                                                     ? 
                                                    vlSelf->top__DOT__u_dcache__DOT__miss__DOT__storeHalf_6[6U]
                                                     : 
                                                    vlSelf->top__DOT__u_l2__DOT__dat_payload[6U])))));
    __Vtemp_45[7U] = ((((vlSelf->top__DOT__u_dcache__DOT__miss__DOT__maskHalf_6 
                         >> 0x1fU) ? ((vlSelf->top__DOT__u_dcache__DOT__miss__DOT__storeHalf_6[7U] 
                                       << 8U) | (vlSelf->top__DOT__u_dcache__DOT__miss__DOT__storeHalf_6[7U] 
                                                 >> 0x18U))
                         : ((vlSelf->top__DOT__u_l2__DOT__dat_payload[7U] 
                             << 8U) | (vlSelf->top__DOT__u_l2__DOT__dat_payload[7U] 
                                       >> 0x18U))) 
                       << 0x18U) | ((0xff0000U & ((
                                                   (0x40000000U 
                                                    & vlSelf->top__DOT__u_dcache__DOT__miss__DOT__maskHalf_6)
                                                    ? 
                                                   ((vlSelf->top__DOT__u_dcache__DOT__miss__DOT__storeHalf_6[7U] 
                                                     << 0x10U) 
                                                    | (vlSelf->top__DOT__u_dcache__DOT__miss__DOT__storeHalf_6[7U] 
                                                       >> 0x10U))
                                                    : 
                                                   ((vlSelf->top__DOT__u_l2__DOT__dat_payload[7U] 
                                                     << 0x10U) 
                                                    | (vlSelf->top__DOT__u_l2__DOT__dat_payload[7U] 
                                                       >> 0x10U))) 
                                                  << 0x10U)) 
                                    | ((0xff00U & (
                                                   ((0x20000000U 
                                                     & vlSelf->top__DOT__u_dcache__DOT__miss__DOT__maskHalf_6)
                                                     ? 
                                                    ((vlSelf->top__DOT__u_dcache__DOT__miss__DOT__storeHalf_6[7U] 
                                                      << 0x18U) 
                                                     | (vlSelf->top__DOT__u_dcache__DOT__miss__DOT__storeHalf_6[7U] 
                                                        >> 8U))
                                                     : 
                                                    ((vlSelf->top__DOT__u_l2__DOT__dat_payload[7U] 
                                                      << 0x18U) 
                                                     | (vlSelf->top__DOT__u_l2__DOT__dat_payload[7U] 
                                                        >> 8U))) 
                                                   << 8U)) 
                                       | (0xffU & (
                                                   (0x10000000U 
                                                    & vlSelf->top__DOT__u_dcache__DOT__miss__DOT__maskHalf_6)
                                                    ? 
                                                   vlSelf->top__DOT__u_dcache__DOT__miss__DOT__storeHalf_6[7U]
                                                    : 
                                                   vlSelf->top__DOT__u_l2__DOT__dat_payload[7U])))));
    vlSelf->top__DOT__u_dcache__DOT__miss__DOT__mergedBeat_6[0U] 
        = vlSelf->top__DOT__u_dcache__DOT__miss__DOT__mergedBeat_lo_6[0U];
    vlSelf->top__DOT__u_dcache__DOT__miss__DOT__mergedBeat_6[1U] 
        = vlSelf->top__DOT__u_dcache__DOT__miss__DOT__mergedBeat_lo_6[1U];
    vlSelf->top__DOT__u_dcache__DOT__miss__DOT__mergedBeat_6[2U] 
        = vlSelf->top__DOT__u_dcache__DOT__miss__DOT__mergedBeat_lo_6[2U];
    vlSelf->top__DOT__u_dcache__DOT__miss__DOT__mergedBeat_6[3U] 
        = vlSelf->top__DOT__u_dcache__DOT__miss__DOT__mergedBeat_lo_6[3U];
    vlSelf->top__DOT__u_dcache__DOT__miss__DOT__mergedBeat_6[4U] 
        = (IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT__mergedBeat_hi_lo_6);
    vlSelf->top__DOT__u_dcache__DOT__miss__DOT__mergedBeat_6[5U] 
        = (IData)((vlSelf->top__DOT__u_dcache__DOT__miss__DOT__mergedBeat_hi_lo_6 
                   >> 0x20U));
    vlSelf->top__DOT__u_dcache__DOT__miss__DOT__mergedBeat_6[6U] 
        = __Vtemp_41[6U];
    vlSelf->top__DOT__u_dcache__DOT__miss__DOT__mergedBeat_6[7U] 
        = __Vtemp_45[7U];
    __Vtemp_50[6U] = ((((0x8000000U & vlSelf->top__DOT__u_dcache__DOT__miss__DOT__maskHalf_7)
                         ? ((vlSelf->top__DOT__u_dcache__DOT__miss__DOT__storeHalf_7[6U] 
                             << 8U) | (vlSelf->top__DOT__u_dcache__DOT__miss__DOT__storeHalf_7[6U] 
                                       >> 0x18U)) : 
                        ((vlSelf->top__DOT__u_l2__DOT__dat_payload[6U] 
                          << 8U) | (vlSelf->top__DOT__u_l2__DOT__dat_payload[6U] 
                                    >> 0x18U))) << 0x18U) 
                      | ((0xff0000U & (((0x4000000U 
                                         & vlSelf->top__DOT__u_dcache__DOT__miss__DOT__maskHalf_7)
                                         ? ((vlSelf->top__DOT__u_dcache__DOT__miss__DOT__storeHalf_7[6U] 
                                             << 0x10U) 
                                            | (vlSelf->top__DOT__u_dcache__DOT__miss__DOT__storeHalf_7[6U] 
                                               >> 0x10U))
                                         : ((vlSelf->top__DOT__u_l2__DOT__dat_payload[6U] 
                                             << 0x10U) 
                                            | (vlSelf->top__DOT__u_l2__DOT__dat_payload[6U] 
                                               >> 0x10U))) 
                                       << 0x10U)) | 
                         ((0xff00U & (((0x2000000U 
                                        & vlSelf->top__DOT__u_dcache__DOT__miss__DOT__maskHalf_7)
                                        ? ((vlSelf->top__DOT__u_dcache__DOT__miss__DOT__storeHalf_7[6U] 
                                            << 0x18U) 
                                           | (vlSelf->top__DOT__u_dcache__DOT__miss__DOT__storeHalf_7[6U] 
                                              >> 8U))
                                        : ((vlSelf->top__DOT__u_l2__DOT__dat_payload[6U] 
                                            << 0x18U) 
                                           | (vlSelf->top__DOT__u_l2__DOT__dat_payload[6U] 
                                              >> 8U))) 
                                      << 8U)) | (0xffU 
                                                 & ((0x1000000U 
                                                     & vlSelf->top__DOT__u_dcache__DOT__miss__DOT__maskHalf_7)
                                                     ? 
                                                    vlSelf->top__DOT__u_dcache__DOT__miss__DOT__storeHalf_7[6U]
                                                     : 
                                                    vlSelf->top__DOT__u_l2__DOT__dat_payload[6U])))));
    __Vtemp_54[7U] = ((((vlSelf->top__DOT__u_dcache__DOT__miss__DOT__maskHalf_7 
                         >> 0x1fU) ? ((vlSelf->top__DOT__u_dcache__DOT__miss__DOT__storeHalf_7[7U] 
                                       << 8U) | (vlSelf->top__DOT__u_dcache__DOT__miss__DOT__storeHalf_7[7U] 
                                                 >> 0x18U))
                         : ((vlSelf->top__DOT__u_l2__DOT__dat_payload[7U] 
                             << 8U) | (vlSelf->top__DOT__u_l2__DOT__dat_payload[7U] 
                                       >> 0x18U))) 
                       << 0x18U) | ((0xff0000U & ((
                                                   (0x40000000U 
                                                    & vlSelf->top__DOT__u_dcache__DOT__miss__DOT__maskHalf_7)
                                                    ? 
                                                   ((vlSelf->top__DOT__u_dcache__DOT__miss__DOT__storeHalf_7[7U] 
                                                     << 0x10U) 
                                                    | (vlSelf->top__DOT__u_dcache__DOT__miss__DOT__storeHalf_7[7U] 
                                                       >> 0x10U))
                                                    : 
                                                   ((vlSelf->top__DOT__u_l2__DOT__dat_payload[7U] 
                                                     << 0x10U) 
                                                    | (vlSelf->top__DOT__u_l2__DOT__dat_payload[7U] 
                                                       >> 0x10U))) 
                                                  << 0x10U)) 
                                    | ((0xff00U & (
                                                   ((0x20000000U 
                                                     & vlSelf->top__DOT__u_dcache__DOT__miss__DOT__maskHalf_7)
                                                     ? 
                                                    ((vlSelf->top__DOT__u_dcache__DOT__miss__DOT__storeHalf_7[7U] 
                                                      << 0x18U) 
                                                     | (vlSelf->top__DOT__u_dcache__DOT__miss__DOT__storeHalf_7[7U] 
                                                        >> 8U))
                                                     : 
                                                    ((vlSelf->top__DOT__u_l2__DOT__dat_payload[7U] 
                                                      << 0x18U) 
                                                     | (vlSelf->top__DOT__u_l2__DOT__dat_payload[7U] 
                                                        >> 8U))) 
                                                   << 8U)) 
                                       | (0xffU & (
                                                   (0x10000000U 
                                                    & vlSelf->top__DOT__u_dcache__DOT__miss__DOT__maskHalf_7)
                                                    ? 
                                                   vlSelf->top__DOT__u_dcache__DOT__miss__DOT__storeHalf_7[7U]
                                                    : 
                                                   vlSelf->top__DOT__u_l2__DOT__dat_payload[7U])))));
    vlSelf->top__DOT__u_dcache__DOT__miss__DOT__mergedBeat_7[0U] 
        = vlSelf->top__DOT__u_dcache__DOT__miss__DOT__mergedBeat_lo_7[0U];
    vlSelf->top__DOT__u_dcache__DOT__miss__DOT__mergedBeat_7[1U] 
        = vlSelf->top__DOT__u_dcache__DOT__miss__DOT__mergedBeat_lo_7[1U];
    vlSelf->top__DOT__u_dcache__DOT__miss__DOT__mergedBeat_7[2U] 
        = vlSelf->top__DOT__u_dcache__DOT__miss__DOT__mergedBeat_lo_7[2U];
    vlSelf->top__DOT__u_dcache__DOT__miss__DOT__mergedBeat_7[3U] 
        = vlSelf->top__DOT__u_dcache__DOT__miss__DOT__mergedBeat_lo_7[3U];
    vlSelf->top__DOT__u_dcache__DOT__miss__DOT__mergedBeat_7[4U] 
        = (IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT__mergedBeat_hi_lo_7);
    vlSelf->top__DOT__u_dcache__DOT__miss__DOT__mergedBeat_7[5U] 
        = (IData)((vlSelf->top__DOT__u_dcache__DOT__miss__DOT__mergedBeat_hi_lo_7 
                   >> 0x20U));
    vlSelf->top__DOT__u_dcache__DOT__miss__DOT__mergedBeat_7[6U] 
        = __Vtemp_50[6U];
    vlSelf->top__DOT__u_dcache__DOT__miss__DOT__mergedBeat_7[7U] 
        = __Vtemp_54[7U];
    __Vtemp_59[6U] = ((((0x8000000U & vlSelf->top__DOT__u_dcache__DOT__miss__DOT__maskHalf_8)
                         ? ((vlSelf->top__DOT__u_dcache__DOT__miss__DOT__storeHalf_8[6U] 
                             << 8U) | (vlSelf->top__DOT__u_dcache__DOT__miss__DOT__storeHalf_8[6U] 
                                       >> 0x18U)) : 
                        ((vlSelf->top__DOT__u_l2__DOT__dat_payload[6U] 
                          << 8U) | (vlSelf->top__DOT__u_l2__DOT__dat_payload[6U] 
                                    >> 0x18U))) << 0x18U) 
                      | ((0xff0000U & (((0x4000000U 
                                         & vlSelf->top__DOT__u_dcache__DOT__miss__DOT__maskHalf_8)
                                         ? ((vlSelf->top__DOT__u_dcache__DOT__miss__DOT__storeHalf_8[6U] 
                                             << 0x10U) 
                                            | (vlSelf->top__DOT__u_dcache__DOT__miss__DOT__storeHalf_8[6U] 
                                               >> 0x10U))
                                         : ((vlSelf->top__DOT__u_l2__DOT__dat_payload[6U] 
                                             << 0x10U) 
                                            | (vlSelf->top__DOT__u_l2__DOT__dat_payload[6U] 
                                               >> 0x10U))) 
                                       << 0x10U)) | 
                         ((0xff00U & (((0x2000000U 
                                        & vlSelf->top__DOT__u_dcache__DOT__miss__DOT__maskHalf_8)
                                        ? ((vlSelf->top__DOT__u_dcache__DOT__miss__DOT__storeHalf_8[6U] 
                                            << 0x18U) 
                                           | (vlSelf->top__DOT__u_dcache__DOT__miss__DOT__storeHalf_8[6U] 
                                              >> 8U))
                                        : ((vlSelf->top__DOT__u_l2__DOT__dat_payload[6U] 
                                            << 0x18U) 
                                           | (vlSelf->top__DOT__u_l2__DOT__dat_payload[6U] 
                                              >> 8U))) 
                                      << 8U)) | (0xffU 
                                                 & ((0x1000000U 
                                                     & vlSelf->top__DOT__u_dcache__DOT__miss__DOT__maskHalf_8)
                                                     ? 
                                                    vlSelf->top__DOT__u_dcache__DOT__miss__DOT__storeHalf_8[6U]
                                                     : 
                                                    vlSelf->top__DOT__u_l2__DOT__dat_payload[6U])))));
    __Vtemp_63[7U] = ((((vlSelf->top__DOT__u_dcache__DOT__miss__DOT__maskHalf_8 
                         >> 0x1fU) ? ((vlSelf->top__DOT__u_dcache__DOT__miss__DOT__storeHalf_8[7U] 
                                       << 8U) | (vlSelf->top__DOT__u_dcache__DOT__miss__DOT__storeHalf_8[7U] 
                                                 >> 0x18U))
                         : ((vlSelf->top__DOT__u_l2__DOT__dat_payload[7U] 
                             << 8U) | (vlSelf->top__DOT__u_l2__DOT__dat_payload[7U] 
                                       >> 0x18U))) 
                       << 0x18U) | ((0xff0000U & ((
                                                   (0x40000000U 
                                                    & vlSelf->top__DOT__u_dcache__DOT__miss__DOT__maskHalf_8)
                                                    ? 
                                                   ((vlSelf->top__DOT__u_dcache__DOT__miss__DOT__storeHalf_8[7U] 
                                                     << 0x10U) 
                                                    | (vlSelf->top__DOT__u_dcache__DOT__miss__DOT__storeHalf_8[7U] 
                                                       >> 0x10U))
                                                    : 
                                                   ((vlSelf->top__DOT__u_l2__DOT__dat_payload[7U] 
                                                     << 0x10U) 
                                                    | (vlSelf->top__DOT__u_l2__DOT__dat_payload[7U] 
                                                       >> 0x10U))) 
                                                  << 0x10U)) 
                                    | ((0xff00U & (
                                                   ((0x20000000U 
                                                     & vlSelf->top__DOT__u_dcache__DOT__miss__DOT__maskHalf_8)
                                                     ? 
                                                    ((vlSelf->top__DOT__u_dcache__DOT__miss__DOT__storeHalf_8[7U] 
                                                      << 0x18U) 
                                                     | (vlSelf->top__DOT__u_dcache__DOT__miss__DOT__storeHalf_8[7U] 
                                                        >> 8U))
                                                     : 
                                                    ((vlSelf->top__DOT__u_l2__DOT__dat_payload[7U] 
                                                      << 0x18U) 
                                                     | (vlSelf->top__DOT__u_l2__DOT__dat_payload[7U] 
                                                        >> 8U))) 
                                                   << 8U)) 
                                       | (0xffU & (
                                                   (0x10000000U 
                                                    & vlSelf->top__DOT__u_dcache__DOT__miss__DOT__maskHalf_8)
                                                    ? 
                                                   vlSelf->top__DOT__u_dcache__DOT__miss__DOT__storeHalf_8[7U]
                                                    : 
                                                   vlSelf->top__DOT__u_l2__DOT__dat_payload[7U])))));
    vlSelf->top__DOT__u_dcache__DOT__miss__DOT__mergedBeat_8[0U] 
        = vlSelf->top__DOT__u_dcache__DOT__miss__DOT__mergedBeat_lo_8[0U];
    vlSelf->top__DOT__u_dcache__DOT__miss__DOT__mergedBeat_8[1U] 
        = vlSelf->top__DOT__u_dcache__DOT__miss__DOT__mergedBeat_lo_8[1U];
    vlSelf->top__DOT__u_dcache__DOT__miss__DOT__mergedBeat_8[2U] 
        = vlSelf->top__DOT__u_dcache__DOT__miss__DOT__mergedBeat_lo_8[2U];
    vlSelf->top__DOT__u_dcache__DOT__miss__DOT__mergedBeat_8[3U] 
        = vlSelf->top__DOT__u_dcache__DOT__miss__DOT__mergedBeat_lo_8[3U];
    vlSelf->top__DOT__u_dcache__DOT__miss__DOT__mergedBeat_8[4U] 
        = (IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT__mergedBeat_hi_lo_8);
    vlSelf->top__DOT__u_dcache__DOT__miss__DOT__mergedBeat_8[5U] 
        = (IData)((vlSelf->top__DOT__u_dcache__DOT__miss__DOT__mergedBeat_hi_lo_8 
                   >> 0x20U));
    vlSelf->top__DOT__u_dcache__DOT__miss__DOT__mergedBeat_8[6U] 
        = __Vtemp_59[6U];
    vlSelf->top__DOT__u_dcache__DOT__miss__DOT__mergedBeat_8[7U] 
        = __Vtemp_63[7U];
    __Vtemp_68[6U] = ((((0x8000000U & vlSelf->top__DOT__u_dcache__DOT__miss__DOT__maskHalf_9)
                         ? ((vlSelf->top__DOT__u_dcache__DOT__miss__DOT__storeHalf_9[6U] 
                             << 8U) | (vlSelf->top__DOT__u_dcache__DOT__miss__DOT__storeHalf_9[6U] 
                                       >> 0x18U)) : 
                        ((vlSelf->top__DOT__u_l2__DOT__dat_payload[6U] 
                          << 8U) | (vlSelf->top__DOT__u_l2__DOT__dat_payload[6U] 
                                    >> 0x18U))) << 0x18U) 
                      | ((0xff0000U & (((0x4000000U 
                                         & vlSelf->top__DOT__u_dcache__DOT__miss__DOT__maskHalf_9)
                                         ? ((vlSelf->top__DOT__u_dcache__DOT__miss__DOT__storeHalf_9[6U] 
                                             << 0x10U) 
                                            | (vlSelf->top__DOT__u_dcache__DOT__miss__DOT__storeHalf_9[6U] 
                                               >> 0x10U))
                                         : ((vlSelf->top__DOT__u_l2__DOT__dat_payload[6U] 
                                             << 0x10U) 
                                            | (vlSelf->top__DOT__u_l2__DOT__dat_payload[6U] 
                                               >> 0x10U))) 
                                       << 0x10U)) | 
                         ((0xff00U & (((0x2000000U 
                                        & vlSelf->top__DOT__u_dcache__DOT__miss__DOT__maskHalf_9)
                                        ? ((vlSelf->top__DOT__u_dcache__DOT__miss__DOT__storeHalf_9[6U] 
                                            << 0x18U) 
                                           | (vlSelf->top__DOT__u_dcache__DOT__miss__DOT__storeHalf_9[6U] 
                                              >> 8U))
                                        : ((vlSelf->top__DOT__u_l2__DOT__dat_payload[6U] 
                                            << 0x18U) 
                                           | (vlSelf->top__DOT__u_l2__DOT__dat_payload[6U] 
                                              >> 8U))) 
                                      << 8U)) | (0xffU 
                                                 & ((0x1000000U 
                                                     & vlSelf->top__DOT__u_dcache__DOT__miss__DOT__maskHalf_9)
                                                     ? 
                                                    vlSelf->top__DOT__u_dcache__DOT__miss__DOT__storeHalf_9[6U]
                                                     : 
                                                    vlSelf->top__DOT__u_l2__DOT__dat_payload[6U])))));
    __Vtemp_72[7U] = ((((vlSelf->top__DOT__u_dcache__DOT__miss__DOT__maskHalf_9 
                         >> 0x1fU) ? ((vlSelf->top__DOT__u_dcache__DOT__miss__DOT__storeHalf_9[7U] 
                                       << 8U) | (vlSelf->top__DOT__u_dcache__DOT__miss__DOT__storeHalf_9[7U] 
                                                 >> 0x18U))
                         : ((vlSelf->top__DOT__u_l2__DOT__dat_payload[7U] 
                             << 8U) | (vlSelf->top__DOT__u_l2__DOT__dat_payload[7U] 
                                       >> 0x18U))) 
                       << 0x18U) | ((0xff0000U & ((
                                                   (0x40000000U 
                                                    & vlSelf->top__DOT__u_dcache__DOT__miss__DOT__maskHalf_9)
                                                    ? 
                                                   ((vlSelf->top__DOT__u_dcache__DOT__miss__DOT__storeHalf_9[7U] 
                                                     << 0x10U) 
                                                    | (vlSelf->top__DOT__u_dcache__DOT__miss__DOT__storeHalf_9[7U] 
                                                       >> 0x10U))
                                                    : 
                                                   ((vlSelf->top__DOT__u_l2__DOT__dat_payload[7U] 
                                                     << 0x10U) 
                                                    | (vlSelf->top__DOT__u_l2__DOT__dat_payload[7U] 
                                                       >> 0x10U))) 
                                                  << 0x10U)) 
                                    | ((0xff00U & (
                                                   ((0x20000000U 
                                                     & vlSelf->top__DOT__u_dcache__DOT__miss__DOT__maskHalf_9)
                                                     ? 
                                                    ((vlSelf->top__DOT__u_dcache__DOT__miss__DOT__storeHalf_9[7U] 
                                                      << 0x18U) 
                                                     | (vlSelf->top__DOT__u_dcache__DOT__miss__DOT__storeHalf_9[7U] 
                                                        >> 8U))
                                                     : 
                                                    ((vlSelf->top__DOT__u_l2__DOT__dat_payload[7U] 
                                                      << 0x18U) 
                                                     | (vlSelf->top__DOT__u_l2__DOT__dat_payload[7U] 
                                                        >> 8U))) 
                                                   << 8U)) 
                                       | (0xffU & (
                                                   (0x10000000U 
                                                    & vlSelf->top__DOT__u_dcache__DOT__miss__DOT__maskHalf_9)
                                                    ? 
                                                   vlSelf->top__DOT__u_dcache__DOT__miss__DOT__storeHalf_9[7U]
                                                    : 
                                                   vlSelf->top__DOT__u_l2__DOT__dat_payload[7U])))));
    vlSelf->top__DOT__u_dcache__DOT__miss__DOT__mergedBeat_9[0U] 
        = vlSelf->top__DOT__u_dcache__DOT__miss__DOT__mergedBeat_lo_9[0U];
    vlSelf->top__DOT__u_dcache__DOT__miss__DOT__mergedBeat_9[1U] 
        = vlSelf->top__DOT__u_dcache__DOT__miss__DOT__mergedBeat_lo_9[1U];
    vlSelf->top__DOT__u_dcache__DOT__miss__DOT__mergedBeat_9[2U] 
        = vlSelf->top__DOT__u_dcache__DOT__miss__DOT__mergedBeat_lo_9[2U];
    vlSelf->top__DOT__u_dcache__DOT__miss__DOT__mergedBeat_9[3U] 
        = vlSelf->top__DOT__u_dcache__DOT__miss__DOT__mergedBeat_lo_9[3U];
    vlSelf->top__DOT__u_dcache__DOT__miss__DOT__mergedBeat_9[4U] 
        = (IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT__mergedBeat_hi_lo_9);
    vlSelf->top__DOT__u_dcache__DOT__miss__DOT__mergedBeat_9[5U] 
        = (IData)((vlSelf->top__DOT__u_dcache__DOT__miss__DOT__mergedBeat_hi_lo_9 
                   >> 0x20U));
    vlSelf->top__DOT__u_dcache__DOT__miss__DOT__mergedBeat_9[6U] 
        = __Vtemp_68[6U];
    vlSelf->top__DOT__u_dcache__DOT__miss__DOT__mergedBeat_9[7U] 
        = __Vtemp_72[7U];
    __Vtemp_77[6U] = ((((0x8000000U & vlSelf->top__DOT__u_dcache__DOT__miss__DOT__maskHalf_10)
                         ? ((vlSelf->top__DOT__u_dcache__DOT__miss__DOT__storeHalf_10[6U] 
                             << 8U) | (vlSelf->top__DOT__u_dcache__DOT__miss__DOT__storeHalf_10[6U] 
                                       >> 0x18U)) : 
                        ((vlSelf->top__DOT__u_l2__DOT__dat_payload[6U] 
                          << 8U) | (vlSelf->top__DOT__u_l2__DOT__dat_payload[6U] 
                                    >> 0x18U))) << 0x18U) 
                      | ((0xff0000U & (((0x4000000U 
                                         & vlSelf->top__DOT__u_dcache__DOT__miss__DOT__maskHalf_10)
                                         ? ((vlSelf->top__DOT__u_dcache__DOT__miss__DOT__storeHalf_10[6U] 
                                             << 0x10U) 
                                            | (vlSelf->top__DOT__u_dcache__DOT__miss__DOT__storeHalf_10[6U] 
                                               >> 0x10U))
                                         : ((vlSelf->top__DOT__u_l2__DOT__dat_payload[6U] 
                                             << 0x10U) 
                                            | (vlSelf->top__DOT__u_l2__DOT__dat_payload[6U] 
                                               >> 0x10U))) 
                                       << 0x10U)) | 
                         ((0xff00U & (((0x2000000U 
                                        & vlSelf->top__DOT__u_dcache__DOT__miss__DOT__maskHalf_10)
                                        ? ((vlSelf->top__DOT__u_dcache__DOT__miss__DOT__storeHalf_10[6U] 
                                            << 0x18U) 
                                           | (vlSelf->top__DOT__u_dcache__DOT__miss__DOT__storeHalf_10[6U] 
                                              >> 8U))
                                        : ((vlSelf->top__DOT__u_l2__DOT__dat_payload[6U] 
                                            << 0x18U) 
                                           | (vlSelf->top__DOT__u_l2__DOT__dat_payload[6U] 
                                              >> 8U))) 
                                      << 8U)) | (0xffU 
                                                 & ((0x1000000U 
                                                     & vlSelf->top__DOT__u_dcache__DOT__miss__DOT__maskHalf_10)
                                                     ? 
                                                    vlSelf->top__DOT__u_dcache__DOT__miss__DOT__storeHalf_10[6U]
                                                     : 
                                                    vlSelf->top__DOT__u_l2__DOT__dat_payload[6U])))));
    __Vtemp_81[7U] = ((((vlSelf->top__DOT__u_dcache__DOT__miss__DOT__maskHalf_10 
                         >> 0x1fU) ? ((vlSelf->top__DOT__u_dcache__DOT__miss__DOT__storeHalf_10[7U] 
                                       << 8U) | (vlSelf->top__DOT__u_dcache__DOT__miss__DOT__storeHalf_10[7U] 
                                                 >> 0x18U))
                         : ((vlSelf->top__DOT__u_l2__DOT__dat_payload[7U] 
                             << 8U) | (vlSelf->top__DOT__u_l2__DOT__dat_payload[7U] 
                                       >> 0x18U))) 
                       << 0x18U) | ((0xff0000U & ((
                                                   (0x40000000U 
                                                    & vlSelf->top__DOT__u_dcache__DOT__miss__DOT__maskHalf_10)
                                                    ? 
                                                   ((vlSelf->top__DOT__u_dcache__DOT__miss__DOT__storeHalf_10[7U] 
                                                     << 0x10U) 
                                                    | (vlSelf->top__DOT__u_dcache__DOT__miss__DOT__storeHalf_10[7U] 
                                                       >> 0x10U))
                                                    : 
                                                   ((vlSelf->top__DOT__u_l2__DOT__dat_payload[7U] 
                                                     << 0x10U) 
                                                    | (vlSelf->top__DOT__u_l2__DOT__dat_payload[7U] 
                                                       >> 0x10U))) 
                                                  << 0x10U)) 
                                    | ((0xff00U & (
                                                   ((0x20000000U 
                                                     & vlSelf->top__DOT__u_dcache__DOT__miss__DOT__maskHalf_10)
                                                     ? 
                                                    ((vlSelf->top__DOT__u_dcache__DOT__miss__DOT__storeHalf_10[7U] 
                                                      << 0x18U) 
                                                     | (vlSelf->top__DOT__u_dcache__DOT__miss__DOT__storeHalf_10[7U] 
                                                        >> 8U))
                                                     : 
                                                    ((vlSelf->top__DOT__u_l2__DOT__dat_payload[7U] 
                                                      << 0x18U) 
                                                     | (vlSelf->top__DOT__u_l2__DOT__dat_payload[7U] 
                                                        >> 8U))) 
                                                   << 8U)) 
                                       | (0xffU & (
                                                   (0x10000000U 
                                                    & vlSelf->top__DOT__u_dcache__DOT__miss__DOT__maskHalf_10)
                                                    ? 
                                                   vlSelf->top__DOT__u_dcache__DOT__miss__DOT__storeHalf_10[7U]
                                                    : 
                                                   vlSelf->top__DOT__u_l2__DOT__dat_payload[7U])))));
    vlSelf->top__DOT__u_dcache__DOT__miss__DOT__mergedBeat_10[0U] 
        = vlSelf->top__DOT__u_dcache__DOT__miss__DOT__mergedBeat_lo_10[0U];
    vlSelf->top__DOT__u_dcache__DOT__miss__DOT__mergedBeat_10[1U] 
        = vlSelf->top__DOT__u_dcache__DOT__miss__DOT__mergedBeat_lo_10[1U];
    vlSelf->top__DOT__u_dcache__DOT__miss__DOT__mergedBeat_10[2U] 
        = vlSelf->top__DOT__u_dcache__DOT__miss__DOT__mergedBeat_lo_10[2U];
    vlSelf->top__DOT__u_dcache__DOT__miss__DOT__mergedBeat_10[3U] 
        = vlSelf->top__DOT__u_dcache__DOT__miss__DOT__mergedBeat_lo_10[3U];
    vlSelf->top__DOT__u_dcache__DOT__miss__DOT__mergedBeat_10[4U] 
        = (IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT__mergedBeat_hi_lo_10);
    vlSelf->top__DOT__u_dcache__DOT__miss__DOT__mergedBeat_10[5U] 
        = (IData)((vlSelf->top__DOT__u_dcache__DOT__miss__DOT__mergedBeat_hi_lo_10 
                   >> 0x20U));
    vlSelf->top__DOT__u_dcache__DOT__miss__DOT__mergedBeat_10[6U] 
        = __Vtemp_77[6U];
    vlSelf->top__DOT__u_dcache__DOT__miss__DOT__mergedBeat_10[7U] 
        = __Vtemp_81[7U];
    __Vtemp_86[6U] = ((((0x8000000U & vlSelf->top__DOT__u_dcache__DOT__miss__DOT__maskHalf_11)
                         ? ((vlSelf->top__DOT__u_dcache__DOT__miss__DOT__storeHalf_11[6U] 
                             << 8U) | (vlSelf->top__DOT__u_dcache__DOT__miss__DOT__storeHalf_11[6U] 
                                       >> 0x18U)) : 
                        ((vlSelf->top__DOT__u_l2__DOT__dat_payload[6U] 
                          << 8U) | (vlSelf->top__DOT__u_l2__DOT__dat_payload[6U] 
                                    >> 0x18U))) << 0x18U) 
                      | ((0xff0000U & (((0x4000000U 
                                         & vlSelf->top__DOT__u_dcache__DOT__miss__DOT__maskHalf_11)
                                         ? ((vlSelf->top__DOT__u_dcache__DOT__miss__DOT__storeHalf_11[6U] 
                                             << 0x10U) 
                                            | (vlSelf->top__DOT__u_dcache__DOT__miss__DOT__storeHalf_11[6U] 
                                               >> 0x10U))
                                         : ((vlSelf->top__DOT__u_l2__DOT__dat_payload[6U] 
                                             << 0x10U) 
                                            | (vlSelf->top__DOT__u_l2__DOT__dat_payload[6U] 
                                               >> 0x10U))) 
                                       << 0x10U)) | 
                         ((0xff00U & (((0x2000000U 
                                        & vlSelf->top__DOT__u_dcache__DOT__miss__DOT__maskHalf_11)
                                        ? ((vlSelf->top__DOT__u_dcache__DOT__miss__DOT__storeHalf_11[6U] 
                                            << 0x18U) 
                                           | (vlSelf->top__DOT__u_dcache__DOT__miss__DOT__storeHalf_11[6U] 
                                              >> 8U))
                                        : ((vlSelf->top__DOT__u_l2__DOT__dat_payload[6U] 
                                            << 0x18U) 
                                           | (vlSelf->top__DOT__u_l2__DOT__dat_payload[6U] 
                                              >> 8U))) 
                                      << 8U)) | (0xffU 
                                                 & ((0x1000000U 
                                                     & vlSelf->top__DOT__u_dcache__DOT__miss__DOT__maskHalf_11)
                                                     ? 
                                                    vlSelf->top__DOT__u_dcache__DOT__miss__DOT__storeHalf_11[6U]
                                                     : 
                                                    vlSelf->top__DOT__u_l2__DOT__dat_payload[6U])))));
    __Vtemp_90[7U] = ((((vlSelf->top__DOT__u_dcache__DOT__miss__DOT__maskHalf_11 
                         >> 0x1fU) ? ((vlSelf->top__DOT__u_dcache__DOT__miss__DOT__storeHalf_11[7U] 
                                       << 8U) | (vlSelf->top__DOT__u_dcache__DOT__miss__DOT__storeHalf_11[7U] 
                                                 >> 0x18U))
                         : ((vlSelf->top__DOT__u_l2__DOT__dat_payload[7U] 
                             << 8U) | (vlSelf->top__DOT__u_l2__DOT__dat_payload[7U] 
                                       >> 0x18U))) 
                       << 0x18U) | ((0xff0000U & ((
                                                   (0x40000000U 
                                                    & vlSelf->top__DOT__u_dcache__DOT__miss__DOT__maskHalf_11)
                                                    ? 
                                                   ((vlSelf->top__DOT__u_dcache__DOT__miss__DOT__storeHalf_11[7U] 
                                                     << 0x10U) 
                                                    | (vlSelf->top__DOT__u_dcache__DOT__miss__DOT__storeHalf_11[7U] 
                                                       >> 0x10U))
                                                    : 
                                                   ((vlSelf->top__DOT__u_l2__DOT__dat_payload[7U] 
                                                     << 0x10U) 
                                                    | (vlSelf->top__DOT__u_l2__DOT__dat_payload[7U] 
                                                       >> 0x10U))) 
                                                  << 0x10U)) 
                                    | ((0xff00U & (
                                                   ((0x20000000U 
                                                     & vlSelf->top__DOT__u_dcache__DOT__miss__DOT__maskHalf_11)
                                                     ? 
                                                    ((vlSelf->top__DOT__u_dcache__DOT__miss__DOT__storeHalf_11[7U] 
                                                      << 0x18U) 
                                                     | (vlSelf->top__DOT__u_dcache__DOT__miss__DOT__storeHalf_11[7U] 
                                                        >> 8U))
                                                     : 
                                                    ((vlSelf->top__DOT__u_l2__DOT__dat_payload[7U] 
                                                      << 0x18U) 
                                                     | (vlSelf->top__DOT__u_l2__DOT__dat_payload[7U] 
                                                        >> 8U))) 
                                                   << 8U)) 
                                       | (0xffU & (
                                                   (0x10000000U 
                                                    & vlSelf->top__DOT__u_dcache__DOT__miss__DOT__maskHalf_11)
                                                    ? 
                                                   vlSelf->top__DOT__u_dcache__DOT__miss__DOT__storeHalf_11[7U]
                                                    : 
                                                   vlSelf->top__DOT__u_l2__DOT__dat_payload[7U])))));
    vlSelf->top__DOT__u_dcache__DOT__miss__DOT__mergedBeat_11[0U] 
        = vlSelf->top__DOT__u_dcache__DOT__miss__DOT__mergedBeat_lo_11[0U];
    vlSelf->top__DOT__u_dcache__DOT__miss__DOT__mergedBeat_11[1U] 
        = vlSelf->top__DOT__u_dcache__DOT__miss__DOT__mergedBeat_lo_11[1U];
    vlSelf->top__DOT__u_dcache__DOT__miss__DOT__mergedBeat_11[2U] 
        = vlSelf->top__DOT__u_dcache__DOT__miss__DOT__mergedBeat_lo_11[2U];
    vlSelf->top__DOT__u_dcache__DOT__miss__DOT__mergedBeat_11[3U] 
        = vlSelf->top__DOT__u_dcache__DOT__miss__DOT__mergedBeat_lo_11[3U];
    vlSelf->top__DOT__u_dcache__DOT__miss__DOT__mergedBeat_11[4U] 
        = (IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT__mergedBeat_hi_lo_11);
    vlSelf->top__DOT__u_dcache__DOT__miss__DOT__mergedBeat_11[5U] 
        = (IData)((vlSelf->top__DOT__u_dcache__DOT__miss__DOT__mergedBeat_hi_lo_11 
                   >> 0x20U));
    vlSelf->top__DOT__u_dcache__DOT__miss__DOT__mergedBeat_11[6U] 
        = __Vtemp_86[6U];
    vlSelf->top__DOT__u_dcache__DOT__miss__DOT__mergedBeat_11[7U] 
        = __Vtemp_90[7U];
    __Vtemp_95[6U] = ((((0x8000000U & vlSelf->top__DOT__u_dcache__DOT__miss__DOT__maskHalf)
                         ? ((vlSelf->top__DOT__u_dcache__DOT__miss__DOT__storeHalf[6U] 
                             << 8U) | (vlSelf->top__DOT__u_dcache__DOT__miss__DOT__storeHalf[6U] 
                                       >> 0x18U)) : 
                        ((vlSelf->top__DOT__u_l2__DOT__dat_payload[6U] 
                          << 8U) | (vlSelf->top__DOT__u_l2__DOT__dat_payload[6U] 
                                    >> 0x18U))) << 0x18U) 
                      | ((0xff0000U & (((0x4000000U 
                                         & vlSelf->top__DOT__u_dcache__DOT__miss__DOT__maskHalf)
                                         ? ((vlSelf->top__DOT__u_dcache__DOT__miss__DOT__storeHalf[6U] 
                                             << 0x10U) 
                                            | (vlSelf->top__DOT__u_dcache__DOT__miss__DOT__storeHalf[6U] 
                                               >> 0x10U))
                                         : ((vlSelf->top__DOT__u_l2__DOT__dat_payload[6U] 
                                             << 0x10U) 
                                            | (vlSelf->top__DOT__u_l2__DOT__dat_payload[6U] 
                                               >> 0x10U))) 
                                       << 0x10U)) | 
                         ((0xff00U & (((0x2000000U 
                                        & vlSelf->top__DOT__u_dcache__DOT__miss__DOT__maskHalf)
                                        ? ((vlSelf->top__DOT__u_dcache__DOT__miss__DOT__storeHalf[6U] 
                                            << 0x18U) 
                                           | (vlSelf->top__DOT__u_dcache__DOT__miss__DOT__storeHalf[6U] 
                                              >> 8U))
                                        : ((vlSelf->top__DOT__u_l2__DOT__dat_payload[6U] 
                                            << 0x18U) 
                                           | (vlSelf->top__DOT__u_l2__DOT__dat_payload[6U] 
                                              >> 8U))) 
                                      << 8U)) | (0xffU 
                                                 & ((0x1000000U 
                                                     & vlSelf->top__DOT__u_dcache__DOT__miss__DOT__maskHalf)
                                                     ? 
                                                    vlSelf->top__DOT__u_dcache__DOT__miss__DOT__storeHalf[6U]
                                                     : 
                                                    vlSelf->top__DOT__u_l2__DOT__dat_payload[6U])))));
    __Vtemp_99[7U] = ((((vlSelf->top__DOT__u_dcache__DOT__miss__DOT__maskHalf 
                         >> 0x1fU) ? ((vlSelf->top__DOT__u_dcache__DOT__miss__DOT__storeHalf[7U] 
                                       << 8U) | (vlSelf->top__DOT__u_dcache__DOT__miss__DOT__storeHalf[7U] 
                                                 >> 0x18U))
                         : ((vlSelf->top__DOT__u_l2__DOT__dat_payload[7U] 
                             << 8U) | (vlSelf->top__DOT__u_l2__DOT__dat_payload[7U] 
                                       >> 0x18U))) 
                       << 0x18U) | ((0xff0000U & ((
                                                   (0x40000000U 
                                                    & vlSelf->top__DOT__u_dcache__DOT__miss__DOT__maskHalf)
                                                    ? 
                                                   ((vlSelf->top__DOT__u_dcache__DOT__miss__DOT__storeHalf[7U] 
                                                     << 0x10U) 
                                                    | (vlSelf->top__DOT__u_dcache__DOT__miss__DOT__storeHalf[7U] 
                                                       >> 0x10U))
                                                    : 
                                                   ((vlSelf->top__DOT__u_l2__DOT__dat_payload[7U] 
                                                     << 0x10U) 
                                                    | (vlSelf->top__DOT__u_l2__DOT__dat_payload[7U] 
                                                       >> 0x10U))) 
                                                  << 0x10U)) 
                                    | ((0xff00U & (
                                                   ((0x20000000U 
                                                     & vlSelf->top__DOT__u_dcache__DOT__miss__DOT__maskHalf)
                                                     ? 
                                                    ((vlSelf->top__DOT__u_dcache__DOT__miss__DOT__storeHalf[7U] 
                                                      << 0x18U) 
                                                     | (vlSelf->top__DOT__u_dcache__DOT__miss__DOT__storeHalf[7U] 
                                                        >> 8U))
                                                     : 
                                                    ((vlSelf->top__DOT__u_l2__DOT__dat_payload[7U] 
                                                      << 0x18U) 
                                                     | (vlSelf->top__DOT__u_l2__DOT__dat_payload[7U] 
                                                        >> 8U))) 
                                                   << 8U)) 
                                       | (0xffU & (
                                                   (0x10000000U 
                                                    & vlSelf->top__DOT__u_dcache__DOT__miss__DOT__maskHalf)
                                                    ? 
                                                   vlSelf->top__DOT__u_dcache__DOT__miss__DOT__storeHalf[7U]
                                                    : 
                                                   vlSelf->top__DOT__u_l2__DOT__dat_payload[7U])))));
    vlSelf->top__DOT__u_dcache__DOT__miss__DOT__mergedBeat[0U] 
        = vlSelf->top__DOT__u_dcache__DOT__miss__DOT__mergedBeat_lo[0U];
    vlSelf->top__DOT__u_dcache__DOT__miss__DOT__mergedBeat[1U] 
        = vlSelf->top__DOT__u_dcache__DOT__miss__DOT__mergedBeat_lo[1U];
    vlSelf->top__DOT__u_dcache__DOT__miss__DOT__mergedBeat[2U] 
        = vlSelf->top__DOT__u_dcache__DOT__miss__DOT__mergedBeat_lo[2U];
    vlSelf->top__DOT__u_dcache__DOT__miss__DOT__mergedBeat[3U] 
        = vlSelf->top__DOT__u_dcache__DOT__miss__DOT__mergedBeat_lo[3U];
    vlSelf->top__DOT__u_dcache__DOT__miss__DOT__mergedBeat[4U] 
        = (IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT__mergedBeat_hi_lo);
    vlSelf->top__DOT__u_dcache__DOT__miss__DOT__mergedBeat[5U] 
        = (IData)((vlSelf->top__DOT__u_dcache__DOT__miss__DOT__mergedBeat_hi_lo 
                   >> 0x20U));
    vlSelf->top__DOT__u_dcache__DOT__miss__DOT__mergedBeat[6U] 
        = __Vtemp_95[6U];
    vlSelf->top__DOT__u_dcache__DOT__miss__DOT__mergedBeat[7U] 
        = __Vtemp_99[7U];
    __Vtemp_104[6U] = ((((0x8000000U & vlSelf->top__DOT__u_dcache__DOT__miss__DOT__maskHalf_1)
                          ? ((vlSelf->top__DOT__u_dcache__DOT__miss__DOT__storeHalf_1[6U] 
                              << 8U) | (vlSelf->top__DOT__u_dcache__DOT__miss__DOT__storeHalf_1[6U] 
                                        >> 0x18U)) : 
                         ((vlSelf->top__DOT__u_l2__DOT__dat_payload[6U] 
                           << 8U) | (vlSelf->top__DOT__u_l2__DOT__dat_payload[6U] 
                                     >> 0x18U))) << 0x18U) 
                       | ((0xff0000U & (((0x4000000U 
                                          & vlSelf->top__DOT__u_dcache__DOT__miss__DOT__maskHalf_1)
                                          ? ((vlSelf->top__DOT__u_dcache__DOT__miss__DOT__storeHalf_1[6U] 
                                              << 0x10U) 
                                             | (vlSelf->top__DOT__u_dcache__DOT__miss__DOT__storeHalf_1[6U] 
                                                >> 0x10U))
                                          : ((vlSelf->top__DOT__u_l2__DOT__dat_payload[6U] 
                                              << 0x10U) 
                                             | (vlSelf->top__DOT__u_l2__DOT__dat_payload[6U] 
                                                >> 0x10U))) 
                                        << 0x10U)) 
                          | ((0xff00U & (((0x2000000U 
                                           & vlSelf->top__DOT__u_dcache__DOT__miss__DOT__maskHalf_1)
                                           ? ((vlSelf->top__DOT__u_dcache__DOT__miss__DOT__storeHalf_1[6U] 
                                               << 0x18U) 
                                              | (vlSelf->top__DOT__u_dcache__DOT__miss__DOT__storeHalf_1[6U] 
                                                 >> 8U))
                                           : ((vlSelf->top__DOT__u_l2__DOT__dat_payload[6U] 
                                               << 0x18U) 
                                              | (vlSelf->top__DOT__u_l2__DOT__dat_payload[6U] 
                                                 >> 8U))) 
                                         << 8U)) | 
                             (0xffU & ((0x1000000U 
                                        & vlSelf->top__DOT__u_dcache__DOT__miss__DOT__maskHalf_1)
                                        ? vlSelf->top__DOT__u_dcache__DOT__miss__DOT__storeHalf_1[6U]
                                        : vlSelf->top__DOT__u_l2__DOT__dat_payload[6U])))));
    __Vtemp_108[7U] = ((((vlSelf->top__DOT__u_dcache__DOT__miss__DOT__maskHalf_1 
                          >> 0x1fU) ? ((vlSelf->top__DOT__u_dcache__DOT__miss__DOT__storeHalf_1[7U] 
                                        << 8U) | (vlSelf->top__DOT__u_dcache__DOT__miss__DOT__storeHalf_1[7U] 
                                                  >> 0x18U))
                          : ((vlSelf->top__DOT__u_l2__DOT__dat_payload[7U] 
                              << 8U) | (vlSelf->top__DOT__u_l2__DOT__dat_payload[7U] 
                                        >> 0x18U))) 
                        << 0x18U) | ((0xff0000U & (
                                                   ((0x40000000U 
                                                     & vlSelf->top__DOT__u_dcache__DOT__miss__DOT__maskHalf_1)
                                                     ? 
                                                    ((vlSelf->top__DOT__u_dcache__DOT__miss__DOT__storeHalf_1[7U] 
                                                      << 0x10U) 
                                                     | (vlSelf->top__DOT__u_dcache__DOT__miss__DOT__storeHalf_1[7U] 
                                                        >> 0x10U))
                                                     : 
                                                    ((vlSelf->top__DOT__u_l2__DOT__dat_payload[7U] 
                                                      << 0x10U) 
                                                     | (vlSelf->top__DOT__u_l2__DOT__dat_payload[7U] 
                                                        >> 0x10U))) 
                                                   << 0x10U)) 
                                     | ((0xff00U & 
                                         (((0x20000000U 
                                            & vlSelf->top__DOT__u_dcache__DOT__miss__DOT__maskHalf_1)
                                            ? ((vlSelf->top__DOT__u_dcache__DOT__miss__DOT__storeHalf_1[7U] 
                                                << 0x18U) 
                                               | (vlSelf->top__DOT__u_dcache__DOT__miss__DOT__storeHalf_1[7U] 
                                                  >> 8U))
                                            : ((vlSelf->top__DOT__u_l2__DOT__dat_payload[7U] 
                                                << 0x18U) 
                                               | (vlSelf->top__DOT__u_l2__DOT__dat_payload[7U] 
                                                  >> 8U))) 
                                          << 8U)) | 
                                        (0xffU & ((0x10000000U 
                                                   & vlSelf->top__DOT__u_dcache__DOT__miss__DOT__maskHalf_1)
                                                   ? 
                                                  vlSelf->top__DOT__u_dcache__DOT__miss__DOT__storeHalf_1[7U]
                                                   : 
                                                  vlSelf->top__DOT__u_l2__DOT__dat_payload[7U])))));
    vlSelf->top__DOT__u_dcache__DOT__miss__DOT__mergedBeat_1[0U] 
        = vlSelf->top__DOT__u_dcache__DOT__miss__DOT__mergedBeat_lo_1[0U];
    vlSelf->top__DOT__u_dcache__DOT__miss__DOT__mergedBeat_1[1U] 
        = vlSelf->top__DOT__u_dcache__DOT__miss__DOT__mergedBeat_lo_1[1U];
    vlSelf->top__DOT__u_dcache__DOT__miss__DOT__mergedBeat_1[2U] 
        = vlSelf->top__DOT__u_dcache__DOT__miss__DOT__mergedBeat_lo_1[2U];
    vlSelf->top__DOT__u_dcache__DOT__miss__DOT__mergedBeat_1[3U] 
        = vlSelf->top__DOT__u_dcache__DOT__miss__DOT__mergedBeat_lo_1[3U];
    vlSelf->top__DOT__u_dcache__DOT__miss__DOT__mergedBeat_1[4U] 
        = (IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT__mergedBeat_hi_lo_1);
    vlSelf->top__DOT__u_dcache__DOT__miss__DOT__mergedBeat_1[5U] 
        = (IData)((vlSelf->top__DOT__u_dcache__DOT__miss__DOT__mergedBeat_hi_lo_1 
                   >> 0x20U));
    vlSelf->top__DOT__u_dcache__DOT__miss__DOT__mergedBeat_1[6U] 
        = __Vtemp_104[6U];
    vlSelf->top__DOT__u_dcache__DOT__miss__DOT__mergedBeat_1[7U] 
        = __Vtemp_108[7U];
    __Vtemp_113[6U] = ((((0x8000000U & vlSelf->top__DOT__u_dcache__DOT__miss__DOT__maskHalf_2)
                          ? ((vlSelf->top__DOT__u_dcache__DOT__miss__DOT__storeHalf_2[6U] 
                              << 8U) | (vlSelf->top__DOT__u_dcache__DOT__miss__DOT__storeHalf_2[6U] 
                                        >> 0x18U)) : 
                         ((vlSelf->top__DOT__u_l2__DOT__dat_payload[6U] 
                           << 8U) | (vlSelf->top__DOT__u_l2__DOT__dat_payload[6U] 
                                     >> 0x18U))) << 0x18U) 
                       | ((0xff0000U & (((0x4000000U 
                                          & vlSelf->top__DOT__u_dcache__DOT__miss__DOT__maskHalf_2)
                                          ? ((vlSelf->top__DOT__u_dcache__DOT__miss__DOT__storeHalf_2[6U] 
                                              << 0x10U) 
                                             | (vlSelf->top__DOT__u_dcache__DOT__miss__DOT__storeHalf_2[6U] 
                                                >> 0x10U))
                                          : ((vlSelf->top__DOT__u_l2__DOT__dat_payload[6U] 
                                              << 0x10U) 
                                             | (vlSelf->top__DOT__u_l2__DOT__dat_payload[6U] 
                                                >> 0x10U))) 
                                        << 0x10U)) 
                          | ((0xff00U & (((0x2000000U 
                                           & vlSelf->top__DOT__u_dcache__DOT__miss__DOT__maskHalf_2)
                                           ? ((vlSelf->top__DOT__u_dcache__DOT__miss__DOT__storeHalf_2[6U] 
                                               << 0x18U) 
                                              | (vlSelf->top__DOT__u_dcache__DOT__miss__DOT__storeHalf_2[6U] 
                                                 >> 8U))
                                           : ((vlSelf->top__DOT__u_l2__DOT__dat_payload[6U] 
                                               << 0x18U) 
                                              | (vlSelf->top__DOT__u_l2__DOT__dat_payload[6U] 
                                                 >> 8U))) 
                                         << 8U)) | 
                             (0xffU & ((0x1000000U 
                                        & vlSelf->top__DOT__u_dcache__DOT__miss__DOT__maskHalf_2)
                                        ? vlSelf->top__DOT__u_dcache__DOT__miss__DOT__storeHalf_2[6U]
                                        : vlSelf->top__DOT__u_l2__DOT__dat_payload[6U])))));
    __Vtemp_117[7U] = ((((vlSelf->top__DOT__u_dcache__DOT__miss__DOT__maskHalf_2 
                          >> 0x1fU) ? ((vlSelf->top__DOT__u_dcache__DOT__miss__DOT__storeHalf_2[7U] 
                                        << 8U) | (vlSelf->top__DOT__u_dcache__DOT__miss__DOT__storeHalf_2[7U] 
                                                  >> 0x18U))
                          : ((vlSelf->top__DOT__u_l2__DOT__dat_payload[7U] 
                              << 8U) | (vlSelf->top__DOT__u_l2__DOT__dat_payload[7U] 
                                        >> 0x18U))) 
                        << 0x18U) | ((0xff0000U & (
                                                   ((0x40000000U 
                                                     & vlSelf->top__DOT__u_dcache__DOT__miss__DOT__maskHalf_2)
                                                     ? 
                                                    ((vlSelf->top__DOT__u_dcache__DOT__miss__DOT__storeHalf_2[7U] 
                                                      << 0x10U) 
                                                     | (vlSelf->top__DOT__u_dcache__DOT__miss__DOT__storeHalf_2[7U] 
                                                        >> 0x10U))
                                                     : 
                                                    ((vlSelf->top__DOT__u_l2__DOT__dat_payload[7U] 
                                                      << 0x10U) 
                                                     | (vlSelf->top__DOT__u_l2__DOT__dat_payload[7U] 
                                                        >> 0x10U))) 
                                                   << 0x10U)) 
                                     | ((0xff00U & 
                                         (((0x20000000U 
                                            & vlSelf->top__DOT__u_dcache__DOT__miss__DOT__maskHalf_2)
                                            ? ((vlSelf->top__DOT__u_dcache__DOT__miss__DOT__storeHalf_2[7U] 
                                                << 0x18U) 
                                               | (vlSelf->top__DOT__u_dcache__DOT__miss__DOT__storeHalf_2[7U] 
                                                  >> 8U))
                                            : ((vlSelf->top__DOT__u_l2__DOT__dat_payload[7U] 
                                                << 0x18U) 
                                               | (vlSelf->top__DOT__u_l2__DOT__dat_payload[7U] 
                                                  >> 8U))) 
                                          << 8U)) | 
                                        (0xffU & ((0x10000000U 
                                                   & vlSelf->top__DOT__u_dcache__DOT__miss__DOT__maskHalf_2)
                                                   ? 
                                                  vlSelf->top__DOT__u_dcache__DOT__miss__DOT__storeHalf_2[7U]
                                                   : 
                                                  vlSelf->top__DOT__u_l2__DOT__dat_payload[7U])))));
    vlSelf->top__DOT__u_dcache__DOT__miss__DOT__mergedBeat_2[0U] 
        = vlSelf->top__DOT__u_dcache__DOT__miss__DOT__mergedBeat_lo_2[0U];
    vlSelf->top__DOT__u_dcache__DOT__miss__DOT__mergedBeat_2[1U] 
        = vlSelf->top__DOT__u_dcache__DOT__miss__DOT__mergedBeat_lo_2[1U];
    vlSelf->top__DOT__u_dcache__DOT__miss__DOT__mergedBeat_2[2U] 
        = vlSelf->top__DOT__u_dcache__DOT__miss__DOT__mergedBeat_lo_2[2U];
    vlSelf->top__DOT__u_dcache__DOT__miss__DOT__mergedBeat_2[3U] 
        = vlSelf->top__DOT__u_dcache__DOT__miss__DOT__mergedBeat_lo_2[3U];
    vlSelf->top__DOT__u_dcache__DOT__miss__DOT__mergedBeat_2[4U] 
        = (IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT__mergedBeat_hi_lo_2);
    vlSelf->top__DOT__u_dcache__DOT__miss__DOT__mergedBeat_2[5U] 
        = (IData)((vlSelf->top__DOT__u_dcache__DOT__miss__DOT__mergedBeat_hi_lo_2 
                   >> 0x20U));
    vlSelf->top__DOT__u_dcache__DOT__miss__DOT__mergedBeat_2[6U] 
        = __Vtemp_113[6U];
    vlSelf->top__DOT__u_dcache__DOT__miss__DOT__mergedBeat_2[7U] 
        = __Vtemp_117[7U];
    __Vtemp_122[6U] = ((((0x8000000U & vlSelf->top__DOT__u_dcache__DOT__miss__DOT__maskHalf_3)
                          ? ((vlSelf->top__DOT__u_dcache__DOT__miss__DOT__storeHalf_3[6U] 
                              << 8U) | (vlSelf->top__DOT__u_dcache__DOT__miss__DOT__storeHalf_3[6U] 
                                        >> 0x18U)) : 
                         ((vlSelf->top__DOT__u_l2__DOT__dat_payload[6U] 
                           << 8U) | (vlSelf->top__DOT__u_l2__DOT__dat_payload[6U] 
                                     >> 0x18U))) << 0x18U) 
                       | ((0xff0000U & (((0x4000000U 
                                          & vlSelf->top__DOT__u_dcache__DOT__miss__DOT__maskHalf_3)
                                          ? ((vlSelf->top__DOT__u_dcache__DOT__miss__DOT__storeHalf_3[6U] 
                                              << 0x10U) 
                                             | (vlSelf->top__DOT__u_dcache__DOT__miss__DOT__storeHalf_3[6U] 
                                                >> 0x10U))
                                          : ((vlSelf->top__DOT__u_l2__DOT__dat_payload[6U] 
                                              << 0x10U) 
                                             | (vlSelf->top__DOT__u_l2__DOT__dat_payload[6U] 
                                                >> 0x10U))) 
                                        << 0x10U)) 
                          | ((0xff00U & (((0x2000000U 
                                           & vlSelf->top__DOT__u_dcache__DOT__miss__DOT__maskHalf_3)
                                           ? ((vlSelf->top__DOT__u_dcache__DOT__miss__DOT__storeHalf_3[6U] 
                                               << 0x18U) 
                                              | (vlSelf->top__DOT__u_dcache__DOT__miss__DOT__storeHalf_3[6U] 
                                                 >> 8U))
                                           : ((vlSelf->top__DOT__u_l2__DOT__dat_payload[6U] 
                                               << 0x18U) 
                                              | (vlSelf->top__DOT__u_l2__DOT__dat_payload[6U] 
                                                 >> 8U))) 
                                         << 8U)) | 
                             (0xffU & ((0x1000000U 
                                        & vlSelf->top__DOT__u_dcache__DOT__miss__DOT__maskHalf_3)
                                        ? vlSelf->top__DOT__u_dcache__DOT__miss__DOT__storeHalf_3[6U]
                                        : vlSelf->top__DOT__u_l2__DOT__dat_payload[6U])))));
    __Vtemp_126[7U] = ((((vlSelf->top__DOT__u_dcache__DOT__miss__DOT__maskHalf_3 
                          >> 0x1fU) ? ((vlSelf->top__DOT__u_dcache__DOT__miss__DOT__storeHalf_3[7U] 
                                        << 8U) | (vlSelf->top__DOT__u_dcache__DOT__miss__DOT__storeHalf_3[7U] 
                                                  >> 0x18U))
                          : ((vlSelf->top__DOT__u_l2__DOT__dat_payload[7U] 
                              << 8U) | (vlSelf->top__DOT__u_l2__DOT__dat_payload[7U] 
                                        >> 0x18U))) 
                        << 0x18U) | ((0xff0000U & (
                                                   ((0x40000000U 
                                                     & vlSelf->top__DOT__u_dcache__DOT__miss__DOT__maskHalf_3)
                                                     ? 
                                                    ((vlSelf->top__DOT__u_dcache__DOT__miss__DOT__storeHalf_3[7U] 
                                                      << 0x10U) 
                                                     | (vlSelf->top__DOT__u_dcache__DOT__miss__DOT__storeHalf_3[7U] 
                                                        >> 0x10U))
                                                     : 
                                                    ((vlSelf->top__DOT__u_l2__DOT__dat_payload[7U] 
                                                      << 0x10U) 
                                                     | (vlSelf->top__DOT__u_l2__DOT__dat_payload[7U] 
                                                        >> 0x10U))) 
                                                   << 0x10U)) 
                                     | ((0xff00U & 
                                         (((0x20000000U 
                                            & vlSelf->top__DOT__u_dcache__DOT__miss__DOT__maskHalf_3)
                                            ? ((vlSelf->top__DOT__u_dcache__DOT__miss__DOT__storeHalf_3[7U] 
                                                << 0x18U) 
                                               | (vlSelf->top__DOT__u_dcache__DOT__miss__DOT__storeHalf_3[7U] 
                                                  >> 8U))
                                            : ((vlSelf->top__DOT__u_l2__DOT__dat_payload[7U] 
                                                << 0x18U) 
                                               | (vlSelf->top__DOT__u_l2__DOT__dat_payload[7U] 
                                                  >> 8U))) 
                                          << 8U)) | 
                                        (0xffU & ((0x10000000U 
                                                   & vlSelf->top__DOT__u_dcache__DOT__miss__DOT__maskHalf_3)
                                                   ? 
                                                  vlSelf->top__DOT__u_dcache__DOT__miss__DOT__storeHalf_3[7U]
                                                   : 
                                                  vlSelf->top__DOT__u_l2__DOT__dat_payload[7U])))));
    vlSelf->top__DOT__u_dcache__DOT__miss__DOT__mergedBeat_3[0U] 
        = vlSelf->top__DOT__u_dcache__DOT__miss__DOT__mergedBeat_lo_3[0U];
    vlSelf->top__DOT__u_dcache__DOT__miss__DOT__mergedBeat_3[1U] 
        = vlSelf->top__DOT__u_dcache__DOT__miss__DOT__mergedBeat_lo_3[1U];
    vlSelf->top__DOT__u_dcache__DOT__miss__DOT__mergedBeat_3[2U] 
        = vlSelf->top__DOT__u_dcache__DOT__miss__DOT__mergedBeat_lo_3[2U];
    vlSelf->top__DOT__u_dcache__DOT__miss__DOT__mergedBeat_3[3U] 
        = vlSelf->top__DOT__u_dcache__DOT__miss__DOT__mergedBeat_lo_3[3U];
    vlSelf->top__DOT__u_dcache__DOT__miss__DOT__mergedBeat_3[4U] 
        = (IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT__mergedBeat_hi_lo_3);
    vlSelf->top__DOT__u_dcache__DOT__miss__DOT__mergedBeat_3[5U] 
        = (IData)((vlSelf->top__DOT__u_dcache__DOT__miss__DOT__mergedBeat_hi_lo_3 
                   >> 0x20U));
    vlSelf->top__DOT__u_dcache__DOT__miss__DOT__mergedBeat_3[6U] 
        = __Vtemp_122[6U];
    vlSelf->top__DOT__u_dcache__DOT__miss__DOT__mergedBeat_3[7U] 
        = __Vtemp_126[7U];
    __Vtemp_131[6U] = ((((0x8000000U & vlSelf->top__DOT__u_dcache__DOT__miss__DOT__maskHalf_4)
                          ? ((vlSelf->top__DOT__u_dcache__DOT__miss__DOT__storeHalf_4[6U] 
                              << 8U) | (vlSelf->top__DOT__u_dcache__DOT__miss__DOT__storeHalf_4[6U] 
                                        >> 0x18U)) : 
                         ((vlSelf->top__DOT__u_l2__DOT__dat_payload[6U] 
                           << 8U) | (vlSelf->top__DOT__u_l2__DOT__dat_payload[6U] 
                                     >> 0x18U))) << 0x18U) 
                       | ((0xff0000U & (((0x4000000U 
                                          & vlSelf->top__DOT__u_dcache__DOT__miss__DOT__maskHalf_4)
                                          ? ((vlSelf->top__DOT__u_dcache__DOT__miss__DOT__storeHalf_4[6U] 
                                              << 0x10U) 
                                             | (vlSelf->top__DOT__u_dcache__DOT__miss__DOT__storeHalf_4[6U] 
                                                >> 0x10U))
                                          : ((vlSelf->top__DOT__u_l2__DOT__dat_payload[6U] 
                                              << 0x10U) 
                                             | (vlSelf->top__DOT__u_l2__DOT__dat_payload[6U] 
                                                >> 0x10U))) 
                                        << 0x10U)) 
                          | ((0xff00U & (((0x2000000U 
                                           & vlSelf->top__DOT__u_dcache__DOT__miss__DOT__maskHalf_4)
                                           ? ((vlSelf->top__DOT__u_dcache__DOT__miss__DOT__storeHalf_4[6U] 
                                               << 0x18U) 
                                              | (vlSelf->top__DOT__u_dcache__DOT__miss__DOT__storeHalf_4[6U] 
                                                 >> 8U))
                                           : ((vlSelf->top__DOT__u_l2__DOT__dat_payload[6U] 
                                               << 0x18U) 
                                              | (vlSelf->top__DOT__u_l2__DOT__dat_payload[6U] 
                                                 >> 8U))) 
                                         << 8U)) | 
                             (0xffU & ((0x1000000U 
                                        & vlSelf->top__DOT__u_dcache__DOT__miss__DOT__maskHalf_4)
                                        ? vlSelf->top__DOT__u_dcache__DOT__miss__DOT__storeHalf_4[6U]
                                        : vlSelf->top__DOT__u_l2__DOT__dat_payload[6U])))));
    __Vtemp_135[7U] = ((((vlSelf->top__DOT__u_dcache__DOT__miss__DOT__maskHalf_4 
                          >> 0x1fU) ? ((vlSelf->top__DOT__u_dcache__DOT__miss__DOT__storeHalf_4[7U] 
                                        << 8U) | (vlSelf->top__DOT__u_dcache__DOT__miss__DOT__storeHalf_4[7U] 
                                                  >> 0x18U))
                          : ((vlSelf->top__DOT__u_l2__DOT__dat_payload[7U] 
                              << 8U) | (vlSelf->top__DOT__u_l2__DOT__dat_payload[7U] 
                                        >> 0x18U))) 
                        << 0x18U) | ((0xff0000U & (
                                                   ((0x40000000U 
                                                     & vlSelf->top__DOT__u_dcache__DOT__miss__DOT__maskHalf_4)
                                                     ? 
                                                    ((vlSelf->top__DOT__u_dcache__DOT__miss__DOT__storeHalf_4[7U] 
                                                      << 0x10U) 
                                                     | (vlSelf->top__DOT__u_dcache__DOT__miss__DOT__storeHalf_4[7U] 
                                                        >> 0x10U))
                                                     : 
                                                    ((vlSelf->top__DOT__u_l2__DOT__dat_payload[7U] 
                                                      << 0x10U) 
                                                     | (vlSelf->top__DOT__u_l2__DOT__dat_payload[7U] 
                                                        >> 0x10U))) 
                                                   << 0x10U)) 
                                     | ((0xff00U & 
                                         (((0x20000000U 
                                            & vlSelf->top__DOT__u_dcache__DOT__miss__DOT__maskHalf_4)
                                            ? ((vlSelf->top__DOT__u_dcache__DOT__miss__DOT__storeHalf_4[7U] 
                                                << 0x18U) 
                                               | (vlSelf->top__DOT__u_dcache__DOT__miss__DOT__storeHalf_4[7U] 
                                                  >> 8U))
                                            : ((vlSelf->top__DOT__u_l2__DOT__dat_payload[7U] 
                                                << 0x18U) 
                                               | (vlSelf->top__DOT__u_l2__DOT__dat_payload[7U] 
                                                  >> 8U))) 
                                          << 8U)) | 
                                        (0xffU & ((0x10000000U 
                                                   & vlSelf->top__DOT__u_dcache__DOT__miss__DOT__maskHalf_4)
                                                   ? 
                                                  vlSelf->top__DOT__u_dcache__DOT__miss__DOT__storeHalf_4[7U]
                                                   : 
                                                  vlSelf->top__DOT__u_l2__DOT__dat_payload[7U])))));
    vlSelf->top__DOT__u_dcache__DOT__miss__DOT__mergedBeat_4[0U] 
        = vlSelf->top__DOT__u_dcache__DOT__miss__DOT__mergedBeat_lo_4[0U];
    vlSelf->top__DOT__u_dcache__DOT__miss__DOT__mergedBeat_4[1U] 
        = vlSelf->top__DOT__u_dcache__DOT__miss__DOT__mergedBeat_lo_4[1U];
    vlSelf->top__DOT__u_dcache__DOT__miss__DOT__mergedBeat_4[2U] 
        = vlSelf->top__DOT__u_dcache__DOT__miss__DOT__mergedBeat_lo_4[2U];
    vlSelf->top__DOT__u_dcache__DOT__miss__DOT__mergedBeat_4[3U] 
        = vlSelf->top__DOT__u_dcache__DOT__miss__DOT__mergedBeat_lo_4[3U];
    vlSelf->top__DOT__u_dcache__DOT__miss__DOT__mergedBeat_4[4U] 
        = (IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT__mergedBeat_hi_lo_4);
    vlSelf->top__DOT__u_dcache__DOT__miss__DOT__mergedBeat_4[5U] 
        = (IData)((vlSelf->top__DOT__u_dcache__DOT__miss__DOT__mergedBeat_hi_lo_4 
                   >> 0x20U));
    vlSelf->top__DOT__u_dcache__DOT__miss__DOT__mergedBeat_4[6U] 
        = __Vtemp_131[6U];
    vlSelf->top__DOT__u_dcache__DOT__miss__DOT__mergedBeat_4[7U] 
        = __Vtemp_135[7U];
    __Vtemp_140[6U] = ((((0x8000000U & vlSelf->top__DOT__u_dcache__DOT__miss__DOT__maskHalf_5)
                          ? ((vlSelf->top__DOT__u_dcache__DOT__miss__DOT__storeHalf_5[6U] 
                              << 8U) | (vlSelf->top__DOT__u_dcache__DOT__miss__DOT__storeHalf_5[6U] 
                                        >> 0x18U)) : 
                         ((vlSelf->top__DOT__u_l2__DOT__dat_payload[6U] 
                           << 8U) | (vlSelf->top__DOT__u_l2__DOT__dat_payload[6U] 
                                     >> 0x18U))) << 0x18U) 
                       | ((0xff0000U & (((0x4000000U 
                                          & vlSelf->top__DOT__u_dcache__DOT__miss__DOT__maskHalf_5)
                                          ? ((vlSelf->top__DOT__u_dcache__DOT__miss__DOT__storeHalf_5[6U] 
                                              << 0x10U) 
                                             | (vlSelf->top__DOT__u_dcache__DOT__miss__DOT__storeHalf_5[6U] 
                                                >> 0x10U))
                                          : ((vlSelf->top__DOT__u_l2__DOT__dat_payload[6U] 
                                              << 0x10U) 
                                             | (vlSelf->top__DOT__u_l2__DOT__dat_payload[6U] 
                                                >> 0x10U))) 
                                        << 0x10U)) 
                          | ((0xff00U & (((0x2000000U 
                                           & vlSelf->top__DOT__u_dcache__DOT__miss__DOT__maskHalf_5)
                                           ? ((vlSelf->top__DOT__u_dcache__DOT__miss__DOT__storeHalf_5[6U] 
                                               << 0x18U) 
                                              | (vlSelf->top__DOT__u_dcache__DOT__miss__DOT__storeHalf_5[6U] 
                                                 >> 8U))
                                           : ((vlSelf->top__DOT__u_l2__DOT__dat_payload[6U] 
                                               << 0x18U) 
                                              | (vlSelf->top__DOT__u_l2__DOT__dat_payload[6U] 
                                                 >> 8U))) 
                                         << 8U)) | 
                             (0xffU & ((0x1000000U 
                                        & vlSelf->top__DOT__u_dcache__DOT__miss__DOT__maskHalf_5)
                                        ? vlSelf->top__DOT__u_dcache__DOT__miss__DOT__storeHalf_5[6U]
                                        : vlSelf->top__DOT__u_l2__DOT__dat_payload[6U])))));
    __Vtemp_144[7U] = ((((vlSelf->top__DOT__u_dcache__DOT__miss__DOT__maskHalf_5 
                          >> 0x1fU) ? ((vlSelf->top__DOT__u_dcache__DOT__miss__DOT__storeHalf_5[7U] 
                                        << 8U) | (vlSelf->top__DOT__u_dcache__DOT__miss__DOT__storeHalf_5[7U] 
                                                  >> 0x18U))
                          : ((vlSelf->top__DOT__u_l2__DOT__dat_payload[7U] 
                              << 8U) | (vlSelf->top__DOT__u_l2__DOT__dat_payload[7U] 
                                        >> 0x18U))) 
                        << 0x18U) | ((0xff0000U & (
                                                   ((0x40000000U 
                                                     & vlSelf->top__DOT__u_dcache__DOT__miss__DOT__maskHalf_5)
                                                     ? 
                                                    ((vlSelf->top__DOT__u_dcache__DOT__miss__DOT__storeHalf_5[7U] 
                                                      << 0x10U) 
                                                     | (vlSelf->top__DOT__u_dcache__DOT__miss__DOT__storeHalf_5[7U] 
                                                        >> 0x10U))
                                                     : 
                                                    ((vlSelf->top__DOT__u_l2__DOT__dat_payload[7U] 
                                                      << 0x10U) 
                                                     | (vlSelf->top__DOT__u_l2__DOT__dat_payload[7U] 
                                                        >> 0x10U))) 
                                                   << 0x10U)) 
                                     | ((0xff00U & 
                                         (((0x20000000U 
                                            & vlSelf->top__DOT__u_dcache__DOT__miss__DOT__maskHalf_5)
                                            ? ((vlSelf->top__DOT__u_dcache__DOT__miss__DOT__storeHalf_5[7U] 
                                                << 0x18U) 
                                               | (vlSelf->top__DOT__u_dcache__DOT__miss__DOT__storeHalf_5[7U] 
                                                  >> 8U))
                                            : ((vlSelf->top__DOT__u_l2__DOT__dat_payload[7U] 
                                                << 0x18U) 
                                               | (vlSelf->top__DOT__u_l2__DOT__dat_payload[7U] 
                                                  >> 8U))) 
                                          << 8U)) | 
                                        (0xffU & ((0x10000000U 
                                                   & vlSelf->top__DOT__u_dcache__DOT__miss__DOT__maskHalf_5)
                                                   ? 
                                                  vlSelf->top__DOT__u_dcache__DOT__miss__DOT__storeHalf_5[7U]
                                                   : 
                                                  vlSelf->top__DOT__u_l2__DOT__dat_payload[7U])))));
    vlSelf->top__DOT__u_dcache__DOT__miss__DOT__mergedBeat_5[0U] 
        = vlSelf->top__DOT__u_dcache__DOT__miss__DOT__mergedBeat_lo_5[0U];
    vlSelf->top__DOT__u_dcache__DOT__miss__DOT__mergedBeat_5[1U] 
        = vlSelf->top__DOT__u_dcache__DOT__miss__DOT__mergedBeat_lo_5[1U];
    vlSelf->top__DOT__u_dcache__DOT__miss__DOT__mergedBeat_5[2U] 
        = vlSelf->top__DOT__u_dcache__DOT__miss__DOT__mergedBeat_lo_5[2U];
    vlSelf->top__DOT__u_dcache__DOT__miss__DOT__mergedBeat_5[3U] 
        = vlSelf->top__DOT__u_dcache__DOT__miss__DOT__mergedBeat_lo_5[3U];
    vlSelf->top__DOT__u_dcache__DOT__miss__DOT__mergedBeat_5[4U] 
        = (IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT__mergedBeat_hi_lo_5);
    vlSelf->top__DOT__u_dcache__DOT__miss__DOT__mergedBeat_5[5U] 
        = (IData)((vlSelf->top__DOT__u_dcache__DOT__miss__DOT__mergedBeat_hi_lo_5 
                   >> 0x20U));
    vlSelf->top__DOT__u_dcache__DOT__miss__DOT__mergedBeat_5[6U] 
        = __Vtemp_140[6U];
    vlSelf->top__DOT__u_dcache__DOT__miss__DOT__mergedBeat_5[7U] 
        = __Vtemp_144[7U];
    vlSelf->top__DOT__u_dcache__DOT__miss__DOT___T_1937 
        = ((IData)(vlSelf->cmo_req_ready) & (IData)(vlSelf->cmo_valid));
    vlSelf->top__DOT__u_dcache__DOT__miss__DOT___GEN_3624 
        = ((IData)(vlSelf->cmo_resp_valid) ? ((IData)(vlSelf->cmo_resp_valid)
                                               ? 0U
                                               : (IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT__cmoState))
            : (IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT__cmoState));
    vlSelf->top__DOT__u_dcache__DOT__wb__DOT___entering_T_119 
        = ((IData)(vlSelf->top__DOT__u_dcache__DOT__wb__DOT__entries_17_busy) 
           & (IData)(vlSelf->top__DOT__u_dcache__DOT__wb__DOT___evtWant_T_159));
    vlSelf->top__DOT__u_dcache__DOT__wb__DOT___evtWant_T_160 
        = ((0U == (IData)(vlSelf->top__DOT__u_dcache__DOT__wb__DOT__entries_17_opcode)) 
           | (IData)(vlSelf->top__DOT__u_dcache__DOT__wb__DOT___evtWant_T_159));
    vlSelf->top__DOT__u_dcache__DOT__wb__DOT___entering_T_112 
        = ((IData)(vlSelf->top__DOT__u_dcache__DOT__wb__DOT__entries_16_busy) 
           & (IData)(vlSelf->top__DOT__u_dcache__DOT__wb__DOT___evtWant_T_150));
    vlSelf->top__DOT__u_dcache__DOT__wb__DOT___evtWant_T_151 
        = ((0U == (IData)(vlSelf->top__DOT__u_dcache__DOT__wb__DOT__entries_16_opcode)) 
           | (IData)(vlSelf->top__DOT__u_dcache__DOT__wb__DOT___evtWant_T_150));
    vlSelf->top__DOT__u_dcache__DOT__wb__DOT___entering_T_105 
        = ((IData)(vlSelf->top__DOT__u_dcache__DOT__wb__DOT__entries_15_busy) 
           & (IData)(vlSelf->top__DOT__u_dcache__DOT__wb__DOT___evtWant_T_141));
    vlSelf->top__DOT__u_dcache__DOT__wb__DOT___evtWant_T_142 
        = ((0U == (IData)(vlSelf->top__DOT__u_dcache__DOT__wb__DOT__entries_15_opcode)) 
           | (IData)(vlSelf->top__DOT__u_dcache__DOT__wb__DOT___evtWant_T_141));
    vlSelf->top__DOT__u_dcache__DOT__wb__DOT___entering_T_98 
        = ((IData)(vlSelf->top__DOT__u_dcache__DOT__wb__DOT__entries_14_busy) 
           & (IData)(vlSelf->top__DOT__u_dcache__DOT__wb__DOT___evtWant_T_132));
    vlSelf->top__DOT__u_dcache__DOT__wb__DOT___evtWant_T_133 
        = ((0U == (IData)(vlSelf->top__DOT__u_dcache__DOT__wb__DOT__entries_14_opcode)) 
           | (IData)(vlSelf->top__DOT__u_dcache__DOT__wb__DOT___evtWant_T_132));
    vlSelf->top__DOT__u_dcache__DOT__wb__DOT___entering_T_91 
        = ((IData)(vlSelf->top__DOT__u_dcache__DOT__wb__DOT__entries_13_busy) 
           & (IData)(vlSelf->top__DOT__u_dcache__DOT__wb__DOT___evtWant_T_123));
    vlSelf->top__DOT__u_dcache__DOT__wb__DOT___evtWant_T_124 
        = ((0U == (IData)(vlSelf->top__DOT__u_dcache__DOT__wb__DOT__entries_13_opcode)) 
           | (IData)(vlSelf->top__DOT__u_dcache__DOT__wb__DOT___evtWant_T_123));
    vlSelf->top__DOT__u_dcache__DOT__wb__DOT___entering_T_84 
        = ((IData)(vlSelf->top__DOT__u_dcache__DOT__wb__DOT__entries_12_busy) 
           & (IData)(vlSelf->top__DOT__u_dcache__DOT__wb__DOT___evtWant_T_114));
    vlSelf->top__DOT__u_dcache__DOT__wb__DOT___evtWant_T_115 
        = ((0U == (IData)(vlSelf->top__DOT__u_dcache__DOT__wb__DOT__entries_12_opcode)) 
           | (IData)(vlSelf->top__DOT__u_dcache__DOT__wb__DOT___evtWant_T_114));
    vlSelf->top__DOT__u_dcache__DOT__wb__DOT___entering_T_77 
        = ((IData)(vlSelf->top__DOT__u_dcache__DOT__wb__DOT__entries_11_busy) 
           & (IData)(vlSelf->top__DOT__u_dcache__DOT__wb__DOT___evtWant_T_105));
    vlSelf->top__DOT__u_dcache__DOT__wb__DOT___evtWant_T_106 
        = ((0U == (IData)(vlSelf->top__DOT__u_dcache__DOT__wb__DOT__entries_11_opcode)) 
           | (IData)(vlSelf->top__DOT__u_dcache__DOT__wb__DOT___evtWant_T_105));
    vlSelf->top__DOT__u_dcache__DOT__wb__DOT___entering_T_70 
        = ((IData)(vlSelf->top__DOT__u_dcache__DOT__wb__DOT__entries_10_busy) 
           & (IData)(vlSelf->top__DOT__u_dcache__DOT__wb__DOT___evtWant_T_96));
    vlSelf->top__DOT__u_dcache__DOT__wb__DOT___evtWant_T_97 
        = ((0U == (IData)(vlSelf->top__DOT__u_dcache__DOT__wb__DOT__entries_10_opcode)) 
           | (IData)(vlSelf->top__DOT__u_dcache__DOT__wb__DOT___evtWant_T_96));
    vlSelf->top__DOT__u_dcache__DOT__wb__DOT___entering_T_63 
        = ((IData)(vlSelf->top__DOT__u_dcache__DOT__wb__DOT__entries_9_busy) 
           & (IData)(vlSelf->top__DOT__u_dcache__DOT__wb__DOT___evtWant_T_87));
    vlSelf->top__DOT__u_dcache__DOT__wb__DOT___evtWant_T_88 
        = ((0U == (IData)(vlSelf->top__DOT__u_dcache__DOT__wb__DOT__entries_9_opcode)) 
           | (IData)(vlSelf->top__DOT__u_dcache__DOT__wb__DOT___evtWant_T_87));
    vlSelf->top__DOT__u_dcache__DOT__wb__DOT___entering_T_56 
        = ((IData)(vlSelf->top__DOT__u_dcache__DOT__wb__DOT__entries_8_busy) 
           & (IData)(vlSelf->top__DOT__u_dcache__DOT__wb__DOT___evtWant_T_78));
    vlSelf->top__DOT__u_dcache__DOT__wb__DOT___evtWant_T_79 
        = ((0U == (IData)(vlSelf->top__DOT__u_dcache__DOT__wb__DOT__entries_8_opcode)) 
           | (IData)(vlSelf->top__DOT__u_dcache__DOT__wb__DOT___evtWant_T_78));
    vlSelf->top__DOT__u_dcache__DOT__wb__DOT___entering_T_49 
        = ((IData)(vlSelf->top__DOT__u_dcache__DOT__wb__DOT__entries_7_busy) 
           & (IData)(vlSelf->top__DOT__u_dcache__DOT__wb__DOT___evtWant_T_69));
    vlSelf->top__DOT__u_dcache__DOT__wb__DOT___evtWant_T_70 
        = ((0U == (IData)(vlSelf->top__DOT__u_dcache__DOT__wb__DOT__entries_7_opcode)) 
           | (IData)(vlSelf->top__DOT__u_dcache__DOT__wb__DOT___evtWant_T_69));
    vlSelf->top__DOT__u_dcache__DOT__wb__DOT___entering_T_42 
        = ((IData)(vlSelf->top__DOT__u_dcache__DOT__wb__DOT__entries_6_busy) 
           & (IData)(vlSelf->top__DOT__u_dcache__DOT__wb__DOT___evtWant_T_60));
    vlSelf->top__DOT__u_dcache__DOT__wb__DOT___evtWant_T_61 
        = ((0U == (IData)(vlSelf->top__DOT__u_dcache__DOT__wb__DOT__entries_6_opcode)) 
           | (IData)(vlSelf->top__DOT__u_dcache__DOT__wb__DOT___evtWant_T_60));
    vlSelf->top__DOT__u_dcache__DOT__wb__DOT___entering_T_35 
        = ((IData)(vlSelf->top__DOT__u_dcache__DOT__wb__DOT__entries_5_busy) 
           & (IData)(vlSelf->top__DOT__u_dcache__DOT__wb__DOT___evtWant_T_51));
    vlSelf->top__DOT__u_dcache__DOT__wb__DOT___evtWant_T_52 
        = ((0U == (IData)(vlSelf->top__DOT__u_dcache__DOT__wb__DOT__entries_5_opcode)) 
           | (IData)(vlSelf->top__DOT__u_dcache__DOT__wb__DOT___evtWant_T_51));
    vlSelf->top__DOT__u_dcache__DOT__wb__DOT___entering_T_28 
        = ((IData)(vlSelf->top__DOT__u_dcache__DOT__wb__DOT__entries_4_busy) 
           & (IData)(vlSelf->top__DOT__u_dcache__DOT__wb__DOT___evtWant_T_42));
    vlSelf->top__DOT__u_dcache__DOT__wb__DOT___evtWant_T_43 
        = ((0U == (IData)(vlSelf->top__DOT__u_dcache__DOT__wb__DOT__entries_4_opcode)) 
           | (IData)(vlSelf->top__DOT__u_dcache__DOT__wb__DOT___evtWant_T_42));
    vlSelf->top__DOT__u_dcache__DOT__wb__DOT___entering_T_21 
        = ((IData)(vlSelf->top__DOT__u_dcache__DOT__wb__DOT__entries_3_busy) 
           & (IData)(vlSelf->top__DOT__u_dcache__DOT__wb__DOT___evtWant_T_33));
    vlSelf->top__DOT__u_dcache__DOT__wb__DOT___evtWant_T_34 
        = ((0U == (IData)(vlSelf->top__DOT__u_dcache__DOT__wb__DOT__entries_3_opcode)) 
           | (IData)(vlSelf->top__DOT__u_dcache__DOT__wb__DOT___evtWant_T_33));
    vlSelf->top__DOT__u_dcache__DOT__wb__DOT___entering_T_14 
        = ((IData)(vlSelf->top__DOT__u_dcache__DOT__wb__DOT__entries_2_busy) 
           & (IData)(vlSelf->top__DOT__u_dcache__DOT__wb__DOT___evtWant_T_24));
    vlSelf->top__DOT__u_dcache__DOT__wb__DOT___evtWant_T_25 
        = ((0U == (IData)(vlSelf->top__DOT__u_dcache__DOT__wb__DOT__entries_2_opcode)) 
           | (IData)(vlSelf->top__DOT__u_dcache__DOT__wb__DOT___evtWant_T_24));
    vlSelf->top__DOT__u_dcache__DOT__wb__DOT___entering_T_7 
        = ((IData)(vlSelf->top__DOT__u_dcache__DOT__wb__DOT__entries_1_busy) 
           & (IData)(vlSelf->top__DOT__u_dcache__DOT__wb__DOT___evtWant_T_15));
    vlSelf->top__DOT__u_dcache__DOT__wb__DOT___evtWant_T_16 
        = ((0U == (IData)(vlSelf->top__DOT__u_dcache__DOT__wb__DOT__entries_1_opcode)) 
           | (IData)(vlSelf->top__DOT__u_dcache__DOT__wb__DOT___evtWant_T_15));
    vlSelf->top__DOT__u_dcache__DOT__wb__DOT___rspIdx_T_35 
        = ((IData)(vlSelf->top__DOT__u_dcache__DOT__wb__DOT__rspWant_0)
            ? 0U : ((IData)(vlSelf->top__DOT__u_dcache__DOT__wb__DOT__rspWant_1)
                     ? 1U : ((IData)(vlSelf->top__DOT__u_dcache__DOT__wb__DOT__rspWant_2)
                              ? 2U : ((IData)(vlSelf->top__DOT__u_dcache__DOT__wb__DOT__rspWant_3)
                                       ? 3U : ((IData)(vlSelf->top__DOT__u_dcache__DOT__wb__DOT__rspWant_4)
                                                ? 4U
                                                : ((IData)(vlSelf->top__DOT__u_dcache__DOT__wb__DOT__rspWant_5)
                                                    ? 5U
                                                    : 
                                                   ((IData)(vlSelf->top__DOT__u_dcache__DOT__wb__DOT__rspWant_6)
                                                     ? 6U
                                                     : 
                                                    ((IData)(vlSelf->top__DOT__u_dcache__DOT__wb__DOT__rspWant_7)
                                                      ? 7U
                                                      : 
                                                     ((IData)(vlSelf->top__DOT__u_dcache__DOT__wb__DOT__rspWant_8)
                                                       ? 8U
                                                       : 
                                                      ((IData)(vlSelf->top__DOT__u_dcache__DOT__wb__DOT__rspWant_9)
                                                        ? 9U
                                                        : 
                                                       ((IData)(vlSelf->top__DOT__u_dcache__DOT__wb__DOT__rspWant_10)
                                                         ? 0xaU
                                                         : 
                                                        ((IData)(vlSelf->top__DOT__u_dcache__DOT__wb__DOT__rspWant_11)
                                                          ? 0xbU
                                                          : 
                                                         ((IData)(vlSelf->top__DOT__u_dcache__DOT__wb__DOT__rspWant_12)
                                                           ? 0xcU
                                                           : 
                                                          ((IData)(vlSelf->top__DOT__u_dcache__DOT__wb__DOT__rspWant_13)
                                                            ? 0xdU
                                                            : 
                                                           ((IData)(vlSelf->top__DOT__u_dcache__DOT__wb__DOT__rspWant_14)
                                                             ? 0xeU
                                                             : 
                                                            ((IData)(vlSelf->top__DOT__u_dcache__DOT__wb__DOT__rspWant_15)
                                                              ? 0xfU
                                                              : 
                                                             ((IData)(vlSelf->top__DOT__u_dcache__DOT__wb__DOT__rspWant_16)
                                                               ? 0x10U
                                                               : 0x11U)))))))))))))))));
    vlSelf->top__DOT__io_l2_txRsp_bits_opcode = ((IData)(vlSelf->top__DOT__u_dcache__DOT__wb__DOT__rspHold) 
                                                 | ((IData)(vlSelf->top__DOT__u_dcache__DOT__wb__DOT__rspWant_17) 
                                                    | ((IData)(vlSelf->top__DOT__u_dcache__DOT__wb__DOT__rspWant_16) 
                                                       | ((IData)(vlSelf->top__DOT__u_dcache__DOT__wb__DOT__rspWant_15) 
                                                          | ((IData)(vlSelf->top__DOT__u_dcache__DOT__wb__DOT__rspWant_14) 
                                                             | ((IData)(vlSelf->top__DOT__u_dcache__DOT__wb__DOT__rspWant_13) 
                                                                | ((IData)(vlSelf->top__DOT__u_dcache__DOT__wb__DOT__rspWant_12) 
                                                                   | ((IData)(vlSelf->top__DOT__u_dcache__DOT__wb__DOT__rspWant_11) 
                                                                      | ((IData)(vlSelf->top__DOT__u_dcache__DOT__wb__DOT__rspWant_10) 
                                                                         | ((IData)(vlSelf->top__DOT__u_dcache__DOT__wb__DOT__rspWant_9) 
                                                                            | ((IData)(vlSelf->top__DOT__u_dcache__DOT__wb__DOT__rspWant_8) 
                                                                               | ((IData)(vlSelf->top__DOT__u_dcache__DOT__wb__DOT__rspWant_7) 
                                                                                | ((IData)(vlSelf->top__DOT__u_dcache__DOT__wb__DOT__rspWant_6) 
                                                                                | ((IData)(vlSelf->top__DOT__u_dcache__DOT__wb__DOT__rspWant_5) 
                                                                                | ((IData)(vlSelf->top__DOT__u_dcache__DOT__wb__DOT__rspWant_4) 
                                                                                | ((IData)(vlSelf->top__DOT__u_dcache__DOT__wb__DOT__rspWant_3) 
                                                                                | ((IData)(vlSelf->top__DOT__u_dcache__DOT__wb__DOT__rspWant_2) 
                                                                                | ((IData)(vlSelf->top__DOT__u_dcache__DOT__wb__DOT__rspWant_1) 
                                                                                | (IData)(vlSelf->top__DOT__u_dcache__DOT__wb__DOT__rspWant_0)))))))))))))))))));
    vlSelf->top__DOT__u_dcache__DOT__wb__DOT___entering_T 
        = ((IData)(vlSelf->top__DOT__u_dcache__DOT__wb__DOT__entries_0_busy) 
           & (IData)(vlSelf->top__DOT__u_dcache__DOT__wb__DOT___evtWant_T_6));
    vlSelf->top__DOT__u_dcache__DOT__wb__DOT___evtWant_T_7 
        = ((0U == (IData)(vlSelf->top__DOT__u_dcache__DOT__wb__DOT__entries_0_opcode)) 
           | (IData)(vlSelf->top__DOT__u_dcache__DOT__wb__DOT___evtWant_T_6));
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
    top__DOT__u_dcache__DOT__wb__DOT___io_block_1_T_88 
        = ((IData)(vlSelf->top__DOT__u_dcache__DOT__wb__DOT___io_block_1_T_81) 
           | (((IData)(vlSelf->top__DOT__u_dcache__DOT__wb__DOT__entries_11_busy) 
               & ((0xffffffffffc0ULL & vlSelf->top__DOT__u_dcache__DOT__wb__DOT__entries_11_addr) 
                  == (0xffffffffffc0ULL & vlSelf->top__DOT__u_dcache__DOT__loads_1__DOT__s2_paddr))) 
              | (((IData)(vlSelf->top__DOT__u_dcache__DOT__wb__DOT__entries_12_busy) 
                  & ((0xffffffffffc0ULL & vlSelf->top__DOT__u_dcache__DOT__wb__DOT__entries_12_addr) 
                     == (0xffffffffffc0ULL & vlSelf->top__DOT__u_dcache__DOT__loads_1__DOT__s2_paddr))) 
                 | (((IData)(vlSelf->top__DOT__u_dcache__DOT__wb__DOT__entries_13_busy) 
                     & ((0xffffffffffc0ULL & vlSelf->top__DOT__u_dcache__DOT__wb__DOT__entries_13_addr) 
                        == (0xffffffffffc0ULL & vlSelf->top__DOT__u_dcache__DOT__loads_1__DOT__s2_paddr))) 
                    | (((IData)(vlSelf->top__DOT__u_dcache__DOT__wb__DOT__entries_14_busy) 
                        & ((0xffffffffffc0ULL & vlSelf->top__DOT__u_dcache__DOT__wb__DOT__entries_14_addr) 
                           == (0xffffffffffc0ULL & vlSelf->top__DOT__u_dcache__DOT__loads_1__DOT__s2_paddr))) 
                       | (((IData)(vlSelf->top__DOT__u_dcache__DOT__wb__DOT__entries_15_busy) 
                           & ((0xffffffffffc0ULL & vlSelf->top__DOT__u_dcache__DOT__wb__DOT__entries_15_addr) 
                              == (0xffffffffffc0ULL 
                                  & vlSelf->top__DOT__u_dcache__DOT__loads_1__DOT__s2_paddr))) 
                          | (((IData)(vlSelf->top__DOT__u_dcache__DOT__wb__DOT__entries_16_busy) 
                              & ((0xffffffffffc0ULL 
                                  & vlSelf->top__DOT__u_dcache__DOT__wb__DOT__entries_16_addr) 
                                 == (0xffffffffffc0ULL 
                                     & vlSelf->top__DOT__u_dcache__DOT__loads_1__DOT__s2_paddr))) 
                             | ((IData)(vlSelf->top__DOT__u_dcache__DOT__wb__DOT__entries_17_busy) 
                                & ((0xffffffffffc0ULL 
                                    & vlSelf->top__DOT__u_dcache__DOT__wb__DOT__entries_17_addr) 
                                   == (0xffffffffffc0ULL 
                                       & vlSelf->top__DOT__u_dcache__DOT__loads_1__DOT__s2_paddr))))))))));
    top__DOT__u_dcache__DOT__wb__DOT___io_block_0_T_88 
        = ((IData)(vlSelf->top__DOT__u_dcache__DOT__wb__DOT___io_block_0_T_81) 
           | (((IData)(vlSelf->top__DOT__u_dcache__DOT__wb__DOT__entries_11_busy) 
               & ((0xffffffffffc0ULL & vlSelf->top__DOT__u_dcache__DOT__wb__DOT__entries_11_addr) 
                  == (0xffffffffffc0ULL & vlSelf->top__DOT__u_dcache__DOT__loads_0__DOT__s2_paddr))) 
              | (((IData)(vlSelf->top__DOT__u_dcache__DOT__wb__DOT__entries_12_busy) 
                  & ((0xffffffffffc0ULL & vlSelf->top__DOT__u_dcache__DOT__wb__DOT__entries_12_addr) 
                     == (0xffffffffffc0ULL & vlSelf->top__DOT__u_dcache__DOT__loads_0__DOT__s2_paddr))) 
                 | (((IData)(vlSelf->top__DOT__u_dcache__DOT__wb__DOT__entries_13_busy) 
                     & ((0xffffffffffc0ULL & vlSelf->top__DOT__u_dcache__DOT__wb__DOT__entries_13_addr) 
                        == (0xffffffffffc0ULL & vlSelf->top__DOT__u_dcache__DOT__loads_0__DOT__s2_paddr))) 
                    | (((IData)(vlSelf->top__DOT__u_dcache__DOT__wb__DOT__entries_14_busy) 
                        & ((0xffffffffffc0ULL & vlSelf->top__DOT__u_dcache__DOT__wb__DOT__entries_14_addr) 
                           == (0xffffffffffc0ULL & vlSelf->top__DOT__u_dcache__DOT__loads_0__DOT__s2_paddr))) 
                       | (((IData)(vlSelf->top__DOT__u_dcache__DOT__wb__DOT__entries_15_busy) 
                           & ((0xffffffffffc0ULL & vlSelf->top__DOT__u_dcache__DOT__wb__DOT__entries_15_addr) 
                              == (0xffffffffffc0ULL 
                                  & vlSelf->top__DOT__u_dcache__DOT__loads_0__DOT__s2_paddr))) 
                          | (((IData)(vlSelf->top__DOT__u_dcache__DOT__wb__DOT__entries_16_busy) 
                              & ((0xffffffffffc0ULL 
                                  & vlSelf->top__DOT__u_dcache__DOT__wb__DOT__entries_16_addr) 
                                 == (0xffffffffffc0ULL 
                                     & vlSelf->top__DOT__u_dcache__DOT__loads_0__DOT__s2_paddr))) 
                             | ((IData)(vlSelf->top__DOT__u_dcache__DOT__wb__DOT__entries_17_busy) 
                                & ((0xffffffffffc0ULL 
                                    & vlSelf->top__DOT__u_dcache__DOT__wb__DOT__entries_17_addr) 
                                   == (0xffffffffffc0ULL 
                                       & vlSelf->top__DOT__u_dcache__DOT__loads_0__DOT__s2_paddr))))))))));
    vlSelf->top__DOT__u_dcache__DOT__wb__DOT___io_block_2_T_88 
        = ((IData)(vlSelf->top__DOT__u_dcache__DOT__wb__DOT___io_block_2_T_81) 
           | (((IData)(vlSelf->top__DOT__u_dcache__DOT__wb__DOT__entries_11_busy) 
               & ((0xffffffffffc0ULL & vlSelf->top__DOT__u_dcache__DOT__wb__DOT__entries_11_addr) 
                  == (0xffffffffffc0ULL & vlSelf->top__DOT__u_dcache__DOT__pipe__DOT__s2_hold_addr))) 
              | (((IData)(vlSelf->top__DOT__u_dcache__DOT__wb__DOT__entries_12_busy) 
                  & ((0xffffffffffc0ULL & vlSelf->top__DOT__u_dcache__DOT__wb__DOT__entries_12_addr) 
                     == (0xffffffffffc0ULL & vlSelf->top__DOT__u_dcache__DOT__pipe__DOT__s2_hold_addr))) 
                 | (((IData)(vlSelf->top__DOT__u_dcache__DOT__wb__DOT__entries_13_busy) 
                     & ((0xffffffffffc0ULL & vlSelf->top__DOT__u_dcache__DOT__wb__DOT__entries_13_addr) 
                        == (0xffffffffffc0ULL & vlSelf->top__DOT__u_dcache__DOT__pipe__DOT__s2_hold_addr))) 
                    | (((IData)(vlSelf->top__DOT__u_dcache__DOT__wb__DOT__entries_14_busy) 
                        & ((0xffffffffffc0ULL & vlSelf->top__DOT__u_dcache__DOT__wb__DOT__entries_14_addr) 
                           == (0xffffffffffc0ULL & vlSelf->top__DOT__u_dcache__DOT__pipe__DOT__s2_hold_addr))) 
                       | (((IData)(vlSelf->top__DOT__u_dcache__DOT__wb__DOT__entries_15_busy) 
                           & ((0xffffffffffc0ULL & vlSelf->top__DOT__u_dcache__DOT__wb__DOT__entries_15_addr) 
                              == (0xffffffffffc0ULL 
                                  & vlSelf->top__DOT__u_dcache__DOT__pipe__DOT__s2_hold_addr))) 
                          | (((IData)(vlSelf->top__DOT__u_dcache__DOT__wb__DOT__entries_16_busy) 
                              & ((0xffffffffffc0ULL 
                                  & vlSelf->top__DOT__u_dcache__DOT__wb__DOT__entries_16_addr) 
                                 == (0xffffffffffc0ULL 
                                     & vlSelf->top__DOT__u_dcache__DOT__pipe__DOT__s2_hold_addr))) 
                             | ((IData)(vlSelf->top__DOT__u_dcache__DOT__wb__DOT__entries_17_busy) 
                                & ((0xffffffffffc0ULL 
                                    & vlSelf->top__DOT__u_dcache__DOT__wb__DOT__entries_17_addr) 
                                   == (0xffffffffffc0ULL 
                                       & vlSelf->top__DOT__u_dcache__DOT__pipe__DOT__s2_hold_addr))))))))));
    vlSelf->top__DOT__u_dcache__DOT__pipe__DOT__pendInv 
        = ((IData)(vlSelf->top__DOT__u_dcache__DOT__pipe_io_pendingSnoop_valid) 
           & (((0xfU == (IData)(vlSelf->top__DOT__u_dcache__DOT__pipe__DOT__s3_hold_missId))
                ? (IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT__entries_15_busy)
                : ((0xeU == (IData)(vlSelf->top__DOT__u_dcache__DOT__pipe__DOT__s3_hold_missId))
                    ? (IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT__entries_14_busy)
                    : ((0xdU == (IData)(vlSelf->top__DOT__u_dcache__DOT__pipe__DOT__s3_hold_missId))
                        ? (IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT__entries_13_busy)
                        : ((0xcU == (IData)(vlSelf->top__DOT__u_dcache__DOT__pipe__DOT__s3_hold_missId))
                            ? (IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT__entries_12_busy)
                            : ((0xbU == (IData)(vlSelf->top__DOT__u_dcache__DOT__pipe__DOT__s3_hold_missId))
                                ? (IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT__entries_11_busy)
                                : ((0xaU == (IData)(vlSelf->top__DOT__u_dcache__DOT__pipe__DOT__s3_hold_missId))
                                    ? (IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT__entries_10_busy)
                                    : ((9U == (IData)(vlSelf->top__DOT__u_dcache__DOT__pipe__DOT__s3_hold_missId))
                                        ? (IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT__entries_9_busy)
                                        : ((8U == (IData)(vlSelf->top__DOT__u_dcache__DOT__pipe__DOT__s3_hold_missId))
                                            ? (IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT__entries_8_busy)
                                            : ((7U 
                                                == (IData)(vlSelf->top__DOT__u_dcache__DOT__pipe__DOT__s3_hold_missId))
                                                ? (IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT__entries_7_busy)
                                                : (
                                                   (6U 
                                                    == (IData)(vlSelf->top__DOT__u_dcache__DOT__pipe__DOT__s3_hold_missId))
                                                    ? (IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT__entries_6_busy)
                                                    : 
                                                   ((5U 
                                                     == (IData)(vlSelf->top__DOT__u_dcache__DOT__pipe__DOT__s3_hold_missId))
                                                     ? (IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT__entries_5_busy)
                                                     : 
                                                    ((4U 
                                                      == (IData)(vlSelf->top__DOT__u_dcache__DOT__pipe__DOT__s3_hold_missId))
                                                      ? (IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT__entries_4_busy)
                                                      : 
                                                     ((3U 
                                                       == (IData)(vlSelf->top__DOT__u_dcache__DOT__pipe__DOT__s3_hold_missId))
                                                       ? (IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT__entries_3_busy)
                                                       : 
                                                      ((2U 
                                                        == (IData)(vlSelf->top__DOT__u_dcache__DOT__pipe__DOT__s3_hold_missId))
                                                        ? (IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT__entries_2_busy)
                                                        : 
                                                       ((1U 
                                                         == (IData)(vlSelf->top__DOT__u_dcache__DOT__pipe__DOT__s3_hold_missId))
                                                         ? (IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT__entries_1_busy)
                                                         : (IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT__entries_0_busy)))))))))))))))) 
              & ((((IData)(vlSelf->top__DOT__u_dcache__DOT__miss_io_probeDrop_0_valid) 
                   & (((0xffffffffffc0ULL & vlSelf->top__DOT__u_dcache__DOT__miss__DOT___GEN_4096) 
                       == (0xffffffffffc0ULL & vlSelf->top__DOT__u_dcache__DOT__probe__DOT__entries_0_addr)) 
                      & ((IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT___GEN_4112) 
                         == (IData)(vlSelf->top__DOT__u_dcache__DOT__probe__DOT__entries_0_tagAlias)))) 
                  | (((IData)(vlSelf->top__DOT__u_dcache__DOT__miss_io_probeDrop_1_valid) 
                      & (((0xffffffffffc0ULL & vlSelf->top__DOT__u_dcache__DOT__miss__DOT___GEN_4096) 
                          == (0xffffffffffc0ULL & vlSelf->top__DOT__u_dcache__DOT__probe__DOT__entries_1_addr)) 
                         & ((IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT___GEN_4112) 
                            == (IData)(vlSelf->top__DOT__u_dcache__DOT__probe__DOT__entries_1_tagAlias)))) 
                     | (((IData)(vlSelf->top__DOT__u_dcache__DOT__miss_io_probeDrop_2_valid) 
                         & (((0xffffffffffc0ULL & vlSelf->top__DOT__u_dcache__DOT__miss__DOT___GEN_4096) 
                             == (0xffffffffffc0ULL 
                                 & vlSelf->top__DOT__u_dcache__DOT__probe__DOT__entries_2_addr)) 
                            & ((IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT___GEN_4112) 
                               == (IData)(vlSelf->top__DOT__u_dcache__DOT__probe__DOT__entries_2_tagAlias)))) 
                        | (((IData)(vlSelf->top__DOT__u_dcache__DOT__miss_io_probeDrop_3_valid) 
                            & (((0xffffffffffc0ULL 
                                 & vlSelf->top__DOT__u_dcache__DOT__miss__DOT___GEN_4096) 
                                == (0xffffffffffc0ULL 
                                    & vlSelf->top__DOT__u_dcache__DOT__probe__DOT__entries_3_addr)) 
                               & ((IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT___GEN_4112) 
                                  == (IData)(vlSelf->top__DOT__u_dcache__DOT__probe__DOT__entries_3_tagAlias)))) 
                           | (((IData)(vlSelf->top__DOT__u_dcache__DOT__miss_io_probeDrop_4_valid) 
                               & (((0xffffffffffc0ULL 
                                    & vlSelf->top__DOT__u_dcache__DOT__miss__DOT___GEN_4096) 
                                   == (0xffffffffffc0ULL 
                                       & vlSelf->top__DOT__u_dcache__DOT__probe__DOT__entries_4_addr)) 
                                  & ((IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT___GEN_4112) 
                                     == (IData)(vlSelf->top__DOT__u_dcache__DOT__probe__DOT__entries_4_tagAlias)))) 
                              | (((IData)(vlSelf->top__DOT__u_dcache__DOT__miss_io_probeDrop_5_valid) 
                                  & (((0xffffffffffc0ULL 
                                       & vlSelf->top__DOT__u_dcache__DOT__miss__DOT___GEN_4096) 
                                      == (0xffffffffffc0ULL 
                                          & vlSelf->top__DOT__u_dcache__DOT__probe__DOT__entries_5_addr)) 
                                     & ((IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT___GEN_4112) 
                                        == (IData)(vlSelf->top__DOT__u_dcache__DOT__probe__DOT__entries_5_tagAlias)))) 
                                 | (((IData)(vlSelf->top__DOT__u_dcache__DOT__miss_io_probeDrop_6_valid) 
                                     & (((0xffffffffffc0ULL 
                                          & vlSelf->top__DOT__u_dcache__DOT__miss__DOT___GEN_4096) 
                                         == (0xffffffffffc0ULL 
                                             & vlSelf->top__DOT__u_dcache__DOT__probe__DOT__entries_6_addr)) 
                                        & ((IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT___GEN_4112) 
                                           == (IData)(vlSelf->top__DOT__u_dcache__DOT__probe__DOT__entries_6_tagAlias)))) 
                                    | (((IData)(vlSelf->top__DOT__u_dcache__DOT__miss_io_probeDrop_7_valid) 
                                        & (((0xffffffffffc0ULL 
                                             & vlSelf->top__DOT__u_dcache__DOT__miss__DOT___GEN_4096) 
                                            == (0xffffffffffc0ULL 
                                                & vlSelf->top__DOT__u_dcache__DOT__probe__DOT__entries_7_addr)) 
                                           & ((IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT___GEN_4112) 
                                              == (IData)(vlSelf->top__DOT__u_dcache__DOT__probe__DOT__entries_7_tagAlias)))) 
                                       | (((IData)(vlSelf->top__DOT__u_dcache__DOT__miss_io_probeDrop_8_valid) 
                                           & (((0xffffffffffc0ULL 
                                                & vlSelf->top__DOT__u_dcache__DOT__miss__DOT___GEN_4096) 
                                               == (0xffffffffffc0ULL 
                                                   & vlSelf->top__DOT__u_dcache__DOT__probe__DOT__entries_8_addr)) 
                                              & ((IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT___GEN_4112) 
                                                 == (IData)(vlSelf->top__DOT__u_dcache__DOT__probe__DOT__entries_8_tagAlias)))) 
                                          | (((IData)(vlSelf->top__DOT__u_dcache__DOT__miss_io_probeDrop_9_valid) 
                                              & (((0xffffffffffc0ULL 
                                                   & vlSelf->top__DOT__u_dcache__DOT__miss__DOT___GEN_4096) 
                                                  == 
                                                  (0xffffffffffc0ULL 
                                                   & vlSelf->top__DOT__u_dcache__DOT__probe__DOT__entries_9_addr)) 
                                                 & ((IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT___GEN_4112) 
                                                    == (IData)(vlSelf->top__DOT__u_dcache__DOT__probe__DOT__entries_9_tagAlias)))) 
                                             | (((IData)(vlSelf->top__DOT__u_dcache__DOT__miss_io_probeDrop_10_valid) 
                                                 & (((0xffffffffffc0ULL 
                                                      & vlSelf->top__DOT__u_dcache__DOT__miss__DOT___GEN_4096) 
                                                     == 
                                                     (0xffffffffffc0ULL 
                                                      & vlSelf->top__DOT__u_dcache__DOT__probe__DOT__entries_10_addr)) 
                                                    & ((IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT___GEN_4112) 
                                                       == (IData)(vlSelf->top__DOT__u_dcache__DOT__probe__DOT__entries_10_tagAlias)))) 
                                                | (((IData)(vlSelf->top__DOT__u_dcache__DOT__miss_io_probeDrop_11_valid) 
                                                    & (((0xffffffffffc0ULL 
                                                         & vlSelf->top__DOT__u_dcache__DOT__miss__DOT___GEN_4096) 
                                                        == 
                                                        (0xffffffffffc0ULL 
                                                         & vlSelf->top__DOT__u_dcache__DOT__probe__DOT__entries_11_addr)) 
                                                       & ((IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT___GEN_4112) 
                                                          == (IData)(vlSelf->top__DOT__u_dcache__DOT__probe__DOT__entries_11_tagAlias)))) 
                                                   | (((IData)(vlSelf->top__DOT__u_dcache__DOT__miss_io_probeDrop_12_valid) 
                                                       & (((0xffffffffffc0ULL 
                                                            & vlSelf->top__DOT__u_dcache__DOT__miss__DOT___GEN_4096) 
                                                           == 
                                                           (0xffffffffffc0ULL 
                                                            & vlSelf->top__DOT__u_dcache__DOT__probe__DOT__entries_12_addr)) 
                                                          & ((IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT___GEN_4112) 
                                                             == (IData)(vlSelf->top__DOT__u_dcache__DOT__probe__DOT__entries_12_tagAlias)))) 
                                                      | (((IData)(vlSelf->top__DOT__u_dcache__DOT__miss_io_probeDrop_13_valid) 
                                                          & (((0xffffffffffc0ULL 
                                                               & vlSelf->top__DOT__u_dcache__DOT__miss__DOT___GEN_4096) 
                                                              == 
                                                              (0xffffffffffc0ULL 
                                                               & vlSelf->top__DOT__u_dcache__DOT__probe__DOT__entries_13_addr)) 
                                                             & ((IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT___GEN_4112) 
                                                                == (IData)(vlSelf->top__DOT__u_dcache__DOT__probe__DOT__entries_13_tagAlias)))) 
                                                         | (((IData)(vlSelf->top__DOT__u_dcache__DOT__miss_io_probeDrop_14_valid) 
                                                             & (((0xffffffffffc0ULL 
                                                                  & vlSelf->top__DOT__u_dcache__DOT__miss__DOT___GEN_4096) 
                                                                 == 
                                                                 (0xffffffffffc0ULL 
                                                                  & vlSelf->top__DOT__u_dcache__DOT__probe__DOT__entries_14_addr)) 
                                                                & ((IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT___GEN_4112) 
                                                                   == (IData)(vlSelf->top__DOT__u_dcache__DOT__probe__DOT__entries_14_tagAlias)))) 
                                                            | ((IData)(vlSelf->top__DOT__u_dcache__DOT__miss_io_probeDrop_15_valid) 
                                                               & (((0xffffffffffc0ULL 
                                                                    & vlSelf->top__DOT__u_dcache__DOT__miss__DOT___GEN_4096) 
                                                                   == 
                                                                   (0xffffffffffc0ULL 
                                                                    & vlSelf->top__DOT__u_dcache__DOT__probe__DOT__entries_15_addr)) 
                                                                  & ((IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT___GEN_4112) 
                                                                     == (IData)(vlSelf->top__DOT__u_dcache__DOT__probe__DOT__entries_15_tagAlias))))))))))))))))))) 
                 | ((0xfU == (IData)(vlSelf->top__DOT__u_dcache__DOT__pipe__DOT__s3_hold_missId))
                     ? (IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT__entries_15_pendingSnoop)
                     : ((0xeU == (IData)(vlSelf->top__DOT__u_dcache__DOT__pipe__DOT__s3_hold_missId))
                         ? (IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT__entries_14_pendingSnoop)
                         : ((0xdU == (IData)(vlSelf->top__DOT__u_dcache__DOT__pipe__DOT__s3_hold_missId))
                             ? (IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT__entries_13_pendingSnoop)
                             : ((0xcU == (IData)(vlSelf->top__DOT__u_dcache__DOT__pipe__DOT__s3_hold_missId))
                                 ? (IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT__entries_12_pendingSnoop)
                                 : ((0xbU == (IData)(vlSelf->top__DOT__u_dcache__DOT__pipe__DOT__s3_hold_missId))
                                     ? (IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT__entries_11_pendingSnoop)
                                     : ((0xaU == (IData)(vlSelf->top__DOT__u_dcache__DOT__pipe__DOT__s3_hold_missId))
                                         ? (IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT__entries_10_pendingSnoop)
                                         : ((9U == (IData)(vlSelf->top__DOT__u_dcache__DOT__pipe__DOT__s3_hold_missId))
                                             ? (IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT__entries_9_pendingSnoop)
                                             : ((8U 
                                                 == (IData)(vlSelf->top__DOT__u_dcache__DOT__pipe__DOT__s3_hold_missId))
                                                 ? (IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT__entries_8_pendingSnoop)
                                                 : 
                                                ((7U 
                                                  == (IData)(vlSelf->top__DOT__u_dcache__DOT__pipe__DOT__s3_hold_missId))
                                                  ? (IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT__entries_7_pendingSnoop)
                                                  : 
                                                 ((6U 
                                                   == (IData)(vlSelf->top__DOT__u_dcache__DOT__pipe__DOT__s3_hold_missId))
                                                   ? (IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT__entries_6_pendingSnoop)
                                                   : 
                                                  ((5U 
                                                    == (IData)(vlSelf->top__DOT__u_dcache__DOT__pipe__DOT__s3_hold_missId))
                                                    ? (IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT__entries_5_pendingSnoop)
                                                    : 
                                                   ((4U 
                                                     == (IData)(vlSelf->top__DOT__u_dcache__DOT__pipe__DOT__s3_hold_missId))
                                                     ? (IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT__entries_4_pendingSnoop)
                                                     : 
                                                    ((3U 
                                                      == (IData)(vlSelf->top__DOT__u_dcache__DOT__pipe__DOT__s3_hold_missId))
                                                      ? (IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT__entries_3_pendingSnoop)
                                                      : 
                                                     ((2U 
                                                       == (IData)(vlSelf->top__DOT__u_dcache__DOT__pipe__DOT__s3_hold_missId))
                                                       ? (IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT__entries_2_pendingSnoop)
                                                       : 
                                                      ((1U 
                                                        == (IData)(vlSelf->top__DOT__u_dcache__DOT__pipe__DOT__s3_hold_missId))
                                                        ? (IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT__entries_1_pendingSnoop)
                                                        : (IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT__entries_0_pendingSnoop)))))))))))))))))));
    top__DOT__u_dcache__DOT__miss__DOT___refillSetClash_T_1109 
        = (((IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT__entries_0_refillInflight) 
            & ((IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT__entries_1_refillInflight) 
               & ((IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT___hit_T_5) 
                  == (IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT___hit_T_12)))) 
           | (((IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT__entries_0_refillInflight) 
               & ((IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT__entries_2_refillInflight) 
                  & ((IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT___hit_T_5) 
                     == (IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT___hit_T_19)))) 
              | (((IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT__entries_0_refillInflight) 
                  & ((IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT__entries_3_refillInflight) 
                     & ((IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT___hit_T_5) 
                        == (IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT___hit_T_26)))) 
                 | (((IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT__entries_0_refillInflight) 
                     & ((IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT__entries_4_refillInflight) 
                        & ((IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT___hit_T_5) 
                           == (IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT___hit_T_33)))) 
                    | (((IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT__entries_0_refillInflight) 
                        & ((IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT__entries_5_refillInflight) 
                           & ((IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT___hit_T_5) 
                              == (IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT___hit_T_40)))) 
                       | (((IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT__entries_0_refillInflight) 
                           & ((IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT__entries_6_refillInflight) 
                              & ((IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT___hit_T_5) 
                                 == (IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT___hit_T_47)))) 
                          | (((IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT__entries_0_refillInflight) 
                              & ((IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT__entries_7_refillInflight) 
                                 & ((IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT___hit_T_5) 
                                    == (IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT___hit_T_54)))) 
                             | (((IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT__entries_0_refillInflight) 
                                 & ((IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT__entries_8_refillInflight) 
                                    & ((IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT___hit_T_5) 
                                       == (IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT___hit_T_61)))) 
                                | (((IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT__entries_0_refillInflight) 
                                    & ((IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT__entries_9_refillInflight) 
                                       & ((IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT___hit_T_5) 
                                          == (IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT___hit_T_68)))) 
                                   | (((IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT__entries_0_refillInflight) 
                                       & ((IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT__entries_10_refillInflight) 
                                          & ((IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT___hit_T_5) 
                                             == (IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT___hit_T_75)))) 
                                      | (((IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT__entries_0_refillInflight) 
                                          & ((IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT__entries_11_refillInflight) 
                                             & ((IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT___hit_T_5) 
                                                == (IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT___hit_T_82)))) 
                                         | (((IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT__entries_0_refillInflight) 
                                             & ((IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT__entries_12_refillInflight) 
                                                & ((IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT___hit_T_5) 
                                                   == (IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT___hit_T_89)))) 
                                            | (((IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT__entries_0_refillInflight) 
                                                & ((IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT__entries_13_refillInflight) 
                                                   & ((IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT___hit_T_5) 
                                                      == (IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT___hit_T_96)))) 
                                               | (((IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT__entries_0_refillInflight) 
                                                   & ((IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT__entries_14_refillInflight) 
                                                      & ((IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT___hit_T_5) 
                                                         == (IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT___hit_T_103)))) 
                                                  | (((IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT__entries_0_refillInflight) 
                                                      & ((IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT__entries_15_refillInflight) 
                                                         & ((IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT___hit_T_5) 
                                                            == (IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT___hit_T_110)))) 
                                                     | (((IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT__entries_1_refillInflight) 
                                                         & ((IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT__entries_2_refillInflight) 
                                                            & ((IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT___hit_T_12) 
                                                               == (IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT___hit_T_19)))) 
                                                        | (((IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT__entries_1_refillInflight) 
                                                            & ((IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT__entries_3_refillInflight) 
                                                               & ((IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT___hit_T_12) 
                                                                  == (IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT___hit_T_26)))) 
                                                           | (((IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT__entries_1_refillInflight) 
                                                               & ((IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT__entries_4_refillInflight) 
                                                                  & ((IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT___hit_T_12) 
                                                                     == (IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT___hit_T_33)))) 
                                                              | (((IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT__entries_1_refillInflight) 
                                                                  & ((IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT__entries_5_refillInflight) 
                                                                     & ((IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT___hit_T_12) 
                                                                        == (IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT___hit_T_40)))) 
                                                                 | (((IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT__entries_1_refillInflight) 
                                                                     & ((IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT__entries_6_refillInflight) 
                                                                        & ((IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT___hit_T_12) 
                                                                           == (IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT___hit_T_47)))) 
                                                                    | (((IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT__entries_1_refillInflight) 
                                                                        & ((IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT__entries_7_refillInflight) 
                                                                           & ((IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT___hit_T_12) 
                                                                              == (IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT___hit_T_54)))) 
                                                                       | (((IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT__entries_1_refillInflight) 
                                                                           & ((IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT__entries_8_refillInflight) 
                                                                              & ((IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT___hit_T_12) 
                                                                                == (IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT___hit_T_61)))) 
                                                                          | (((IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT__entries_1_refillInflight) 
                                                                              & ((IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT__entries_9_refillInflight) 
                                                                                & ((IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT___hit_T_12) 
                                                                                == (IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT___hit_T_68)))) 
                                                                             | (((IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT__entries_1_refillInflight) 
                                                                                & ((IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT__entries_10_refillInflight) 
                                                                                & ((IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT___hit_T_12) 
                                                                                == (IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT___hit_T_75)))) 
                                                                                | (((IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT__entries_1_refillInflight) 
                                                                                & ((IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT__entries_11_refillInflight) 
                                                                                & ((IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT___hit_T_12) 
                                                                                == (IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT___hit_T_82)))) 
                                                                                | (((IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT__entries_1_refillInflight) 
                                                                                & ((IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT__entries_12_refillInflight) 
                                                                                & ((IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT___hit_T_12) 
                                                                                == (IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT___hit_T_89)))) 
                                                                                | (((IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT__entries_1_refillInflight) 
                                                                                & ((IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT__entries_13_refillInflight) 
                                                                                & ((IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT___hit_T_12) 
                                                                                == (IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT___hit_T_96)))) 
                                                                                | (((IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT__entries_1_refillInflight) 
                                                                                & ((IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT__entries_14_refillInflight) 
                                                                                & ((IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT___hit_T_12) 
                                                                                == (IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT___hit_T_103)))) 
                                                                                | (((IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT__entries_1_refillInflight) 
                                                                                & ((IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT__entries_15_refillInflight) 
                                                                                & ((IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT___hit_T_12) 
                                                                                == (IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT___hit_T_110)))) 
                                                                                | ((IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT__entries_2_refillInflight) 
                                                                                & (((IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT__entries_3_refillInflight) 
                                                                                & ((IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT___hit_T_19) 
                                                                                == (IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT___hit_T_26))) 
                                                                                | ((IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT__entries_4_refillInflight) 
                                                                                & ((IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT___hit_T_19) 
                                                                                == (IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT___hit_T_33))))))))))))))))))))))))))))))))));
    top__DOT__u_dcache__DOT__miss__DOT___wayMask_T_24 
        = ((((((((((((((IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT____VdfgTmp_hca8b2adc__0) 
                       & ((IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT___hit_T_5) 
                          == (IData)(vlSelf->top__DOT__u_dcache__DOT__loads_1_io_unique_occupy_set)))
                       ? (IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT__entries_0_way)
                       : 0U) | (((IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT____VdfgTmp_hf014a9c1__0) 
                                 & ((IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT___hit_T_12) 
                                    == (IData)(vlSelf->top__DOT__u_dcache__DOT__loads_1_io_unique_occupy_set)))
                                 ? (IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT__entries_1_way)
                                 : 0U)) | (((IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT____VdfgTmp_h772cccf4__0) 
                                            & ((IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT___hit_T_19) 
                                               == (IData)(vlSelf->top__DOT__u_dcache__DOT__loads_1_io_unique_occupy_set)))
                                            ? (IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT__entries_2_way)
                                            : 0U)) 
                   | (((IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT____VdfgTmp_h6a2b22db__0) 
                       & ((IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT___hit_T_26) 
                          == (IData)(vlSelf->top__DOT__u_dcache__DOT__loads_1_io_unique_occupy_set)))
                       ? (IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT__entries_3_way)
                       : 0U)) | (((IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT____VdfgTmp_h4c369b54__0) 
                                  & ((IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT___hit_T_33) 
                                     == (IData)(vlSelf->top__DOT__u_dcache__DOT__loads_1_io_unique_occupy_set)))
                                  ? (IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT__entries_4_way)
                                  : 0U)) | (((IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT____VdfgTmp_h43a696fc__0) 
                                             & ((IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT___hit_T_40) 
                                                == (IData)(vlSelf->top__DOT__u_dcache__DOT__loads_1_io_unique_occupy_set)))
                                             ? (IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT__entries_5_way)
                                             : 0U)) 
                | (((IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT____VdfgTmp_hcbcd308f__0) 
                    & ((IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT___hit_T_47) 
                       == (IData)(vlSelf->top__DOT__u_dcache__DOT__loads_1_io_unique_occupy_set)))
                    ? (IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT__entries_6_way)
                    : 0U)) | (((IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT____VdfgTmp_h3d7e8f47__0) 
                               & ((IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT___hit_T_54) 
                                  == (IData)(vlSelf->top__DOT__u_dcache__DOT__loads_1_io_unique_occupy_set)))
                               ? (IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT__entries_7_way)
                               : 0U)) | (((IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT____VdfgTmp_hacb11800__0) 
                                          & ((IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT___hit_T_61) 
                                             == (IData)(vlSelf->top__DOT__u_dcache__DOT__loads_1_io_unique_occupy_set)))
                                          ? (IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT__entries_8_way)
                                          : 0U)) | 
             (((IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT____VdfgTmp_h1e5176c2__0) 
               & ((IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT___hit_T_68) 
                  == (IData)(vlSelf->top__DOT__u_dcache__DOT__loads_1_io_unique_occupy_set)))
               ? (IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT__entries_9_way)
               : 0U)) | (((IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT____VdfgTmp_h3b4f30a1__0) 
                          & ((IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT___hit_T_75) 
                             == (IData)(vlSelf->top__DOT__u_dcache__DOT__loads_1_io_unique_occupy_set)))
                          ? (IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT__entries_10_way)
                          : 0U)) | (((IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT____VdfgTmp_haa49fc28__0) 
                                     & ((IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT___hit_T_82) 
                                        == (IData)(vlSelf->top__DOT__u_dcache__DOT__loads_1_io_unique_occupy_set)))
                                     ? (IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT__entries_11_way)
                                     : 0U));
    top__DOT__u_dcache__DOT__miss__DOT___wayMask_T_10 
        = ((((((((((((((IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT____VdfgTmp_hca8b2adc__0) 
                       & ((IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT___hit_T_5) 
                          == (IData)(vlSelf->top__DOT__u_dcache__DOT__loads_0_io_unique_occupy_set)))
                       ? (IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT__entries_0_way)
                       : 0U) | (((IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT____VdfgTmp_hf014a9c1__0) 
                                 & ((IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT___hit_T_12) 
                                    == (IData)(vlSelf->top__DOT__u_dcache__DOT__loads_0_io_unique_occupy_set)))
                                 ? (IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT__entries_1_way)
                                 : 0U)) | (((IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT____VdfgTmp_h772cccf4__0) 
                                            & ((IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT___hit_T_19) 
                                               == (IData)(vlSelf->top__DOT__u_dcache__DOT__loads_0_io_unique_occupy_set)))
                                            ? (IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT__entries_2_way)
                                            : 0U)) 
                   | (((IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT____VdfgTmp_h6a2b22db__0) 
                       & ((IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT___hit_T_26) 
                          == (IData)(vlSelf->top__DOT__u_dcache__DOT__loads_0_io_unique_occupy_set)))
                       ? (IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT__entries_3_way)
                       : 0U)) | (((IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT____VdfgTmp_h4c369b54__0) 
                                  & ((IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT___hit_T_33) 
                                     == (IData)(vlSelf->top__DOT__u_dcache__DOT__loads_0_io_unique_occupy_set)))
                                  ? (IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT__entries_4_way)
                                  : 0U)) | (((IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT____VdfgTmp_h43a696fc__0) 
                                             & ((IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT___hit_T_40) 
                                                == (IData)(vlSelf->top__DOT__u_dcache__DOT__loads_0_io_unique_occupy_set)))
                                             ? (IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT__entries_5_way)
                                             : 0U)) 
                | (((IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT____VdfgTmp_hcbcd308f__0) 
                    & ((IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT___hit_T_47) 
                       == (IData)(vlSelf->top__DOT__u_dcache__DOT__loads_0_io_unique_occupy_set)))
                    ? (IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT__entries_6_way)
                    : 0U)) | (((IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT____VdfgTmp_h3d7e8f47__0) 
                               & ((IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT___hit_T_54) 
                                  == (IData)(vlSelf->top__DOT__u_dcache__DOT__loads_0_io_unique_occupy_set)))
                               ? (IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT__entries_7_way)
                               : 0U)) | (((IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT____VdfgTmp_hacb11800__0) 
                                          & ((IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT___hit_T_61) 
                                             == (IData)(vlSelf->top__DOT__u_dcache__DOT__loads_0_io_unique_occupy_set)))
                                          ? (IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT__entries_8_way)
                                          : 0U)) | 
             (((IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT____VdfgTmp_h1e5176c2__0) 
               & ((IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT___hit_T_68) 
                  == (IData)(vlSelf->top__DOT__u_dcache__DOT__loads_0_io_unique_occupy_set)))
               ? (IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT__entries_9_way)
               : 0U)) | (((IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT____VdfgTmp_h3b4f30a1__0) 
                          & ((IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT___hit_T_75) 
                             == (IData)(vlSelf->top__DOT__u_dcache__DOT__loads_0_io_unique_occupy_set)))
                          ? (IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT__entries_10_way)
                          : 0U)) | (((IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT____VdfgTmp_haa49fc28__0) 
                                     & ((IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT___hit_T_82) 
                                        == (IData)(vlSelf->top__DOT__u_dcache__DOT__loads_0_io_unique_occupy_set)))
                                     ? (IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT__entries_11_way)
                                     : 0U));
    vlSelf->top__DOT__u_dcache__DOT__miss__DOT___wayMask_T_38 
        = ((((((((((((((IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT____VdfgTmp_hca8b2adc__0) 
                       & ((IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT___hit_T_5) 
                          == (IData)(vlSelf->top__DOT__u_dcache__DOT__pipe_io_occupySet_bits)))
                       ? (IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT__entries_0_way)
                       : 0U) | (((IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT____VdfgTmp_hf014a9c1__0) 
                                 & ((IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT___hit_T_12) 
                                    == (IData)(vlSelf->top__DOT__u_dcache__DOT__pipe_io_occupySet_bits)))
                                 ? (IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT__entries_1_way)
                                 : 0U)) | (((IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT____VdfgTmp_h772cccf4__0) 
                                            & ((IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT___hit_T_19) 
                                               == (IData)(vlSelf->top__DOT__u_dcache__DOT__pipe_io_occupySet_bits)))
                                            ? (IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT__entries_2_way)
                                            : 0U)) 
                   | (((IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT____VdfgTmp_h6a2b22db__0) 
                       & ((IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT___hit_T_26) 
                          == (IData)(vlSelf->top__DOT__u_dcache__DOT__pipe_io_occupySet_bits)))
                       ? (IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT__entries_3_way)
                       : 0U)) | (((IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT____VdfgTmp_h4c369b54__0) 
                                  & ((IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT___hit_T_33) 
                                     == (IData)(vlSelf->top__DOT__u_dcache__DOT__pipe_io_occupySet_bits)))
                                  ? (IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT__entries_4_way)
                                  : 0U)) | (((IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT____VdfgTmp_h43a696fc__0) 
                                             & ((IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT___hit_T_40) 
                                                == (IData)(vlSelf->top__DOT__u_dcache__DOT__pipe_io_occupySet_bits)))
                                             ? (IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT__entries_5_way)
                                             : 0U)) 
                | (((IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT____VdfgTmp_hcbcd308f__0) 
                    & ((IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT___hit_T_47) 
                       == (IData)(vlSelf->top__DOT__u_dcache__DOT__pipe_io_occupySet_bits)))
                    ? (IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT__entries_6_way)
                    : 0U)) | (((IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT____VdfgTmp_h3d7e8f47__0) 
                               & ((IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT___hit_T_54) 
                                  == (IData)(vlSelf->top__DOT__u_dcache__DOT__pipe_io_occupySet_bits)))
                               ? (IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT__entries_7_way)
                               : 0U)) | (((IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT____VdfgTmp_hacb11800__0) 
                                          & ((IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT___hit_T_61) 
                                             == (IData)(vlSelf->top__DOT__u_dcache__DOT__pipe_io_occupySet_bits)))
                                          ? (IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT__entries_8_way)
                                          : 0U)) | 
             (((IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT____VdfgTmp_h1e5176c2__0) 
               & ((IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT___hit_T_68) 
                  == (IData)(vlSelf->top__DOT__u_dcache__DOT__pipe_io_occupySet_bits)))
               ? (IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT__entries_9_way)
               : 0U)) | (((IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT____VdfgTmp_h3b4f30a1__0) 
                          & ((IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT___hit_T_75) 
                             == (IData)(vlSelf->top__DOT__u_dcache__DOT__pipe_io_occupySet_bits)))
                          ? (IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT__entries_10_way)
                          : 0U)) | (((IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT____VdfgTmp_haa49fc28__0) 
                                     & ((IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT___hit_T_82) 
                                        == (IData)(vlSelf->top__DOT__u_dcache__DOT__pipe_io_occupySet_bits)))
                                     ? (IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT__entries_11_way)
                                     : 0U));
    top__DOT__u_dcache__DOT__pipe__DOT__plru__DOT___GEN_503 
        = ((0xf7U == (0xffU & (IData)((vlSelf->top__DOT__u_dcache__DOT__loads_0__DOT__s2_req_vaddr 
                                       >> 6U)))) ? (IData)(vlSelf->top__DOT__u_dcache__DOT__pipe__DOT__plru__DOT__state_247)
            : ((0xf6U == (0xffU & (IData)((vlSelf->top__DOT__u_dcache__DOT__loads_0__DOT__s2_req_vaddr 
                                           >> 6U))))
                ? (IData)(vlSelf->top__DOT__u_dcache__DOT__pipe__DOT__plru__DOT__state_246)
                : ((0xf5U == (0xffU & (IData)((vlSelf->top__DOT__u_dcache__DOT__loads_0__DOT__s2_req_vaddr 
                                               >> 6U))))
                    ? (IData)(vlSelf->top__DOT__u_dcache__DOT__pipe__DOT__plru__DOT__state_245)
                    : ((0xf4U == (0xffU & (IData)((vlSelf->top__DOT__u_dcache__DOT__loads_0__DOT__s2_req_vaddr 
                                                   >> 6U))))
                        ? (IData)(vlSelf->top__DOT__u_dcache__DOT__pipe__DOT__plru__DOT__state_244)
                        : ((0xf3U == (0xffU & (IData)(
                                                      (vlSelf->top__DOT__u_dcache__DOT__loads_0__DOT__s2_req_vaddr 
                                                       >> 6U))))
                            ? (IData)(vlSelf->top__DOT__u_dcache__DOT__pipe__DOT__plru__DOT__state_243)
                            : ((0xf2U == (0xffU & (IData)(
                                                          (vlSelf->top__DOT__u_dcache__DOT__loads_0__DOT__s2_req_vaddr 
                                                           >> 6U))))
                                ? (IData)(vlSelf->top__DOT__u_dcache__DOT__pipe__DOT__plru__DOT__state_242)
                                : ((0xf1U == (0xffU 
                                              & (IData)(
                                                        (vlSelf->top__DOT__u_dcache__DOT__loads_0__DOT__s2_req_vaddr 
                                                         >> 6U))))
                                    ? (IData)(vlSelf->top__DOT__u_dcache__DOT__pipe__DOT__plru__DOT__state_241)
                                    : ((0xf0U == (0xffU 
                                                  & (IData)(
                                                            (vlSelf->top__DOT__u_dcache__DOT__loads_0__DOT__s2_req_vaddr 
                                                             >> 6U))))
                                        ? (IData)(vlSelf->top__DOT__u_dcache__DOT__pipe__DOT__plru__DOT__state_240)
                                        : ((0xefU == 
                                            (0xffU 
                                             & (IData)(
                                                       (vlSelf->top__DOT__u_dcache__DOT__loads_0__DOT__s2_req_vaddr 
                                                        >> 6U))))
                                            ? (IData)(vlSelf->top__DOT__u_dcache__DOT__pipe__DOT__plru__DOT__state_239)
                                            : ((0xeeU 
                                                == 
                                                (0xffU 
                                                 & (IData)(
                                                           (vlSelf->top__DOT__u_dcache__DOT__loads_0__DOT__s2_req_vaddr 
                                                            >> 6U))))
                                                ? (IData)(vlSelf->top__DOT__u_dcache__DOT__pipe__DOT__plru__DOT__state_238)
                                                : (
                                                   (0xedU 
                                                    == 
                                                    (0xffU 
                                                     & (IData)(
                                                               (vlSelf->top__DOT__u_dcache__DOT__loads_0__DOT__s2_req_vaddr 
                                                                >> 6U))))
                                                    ? (IData)(vlSelf->top__DOT__u_dcache__DOT__pipe__DOT__plru__DOT__state_237)
                                                    : 
                                                   ((0xecU 
                                                     == 
                                                     (0xffU 
                                                      & (IData)(
                                                                (vlSelf->top__DOT__u_dcache__DOT__loads_0__DOT__s2_req_vaddr 
                                                                 >> 6U))))
                                                     ? (IData)(vlSelf->top__DOT__u_dcache__DOT__pipe__DOT__plru__DOT__state_236)
                                                     : 
                                                    ((0xebU 
                                                      == 
                                                      (0xffU 
                                                       & (IData)(
                                                                 (vlSelf->top__DOT__u_dcache__DOT__loads_0__DOT__s2_req_vaddr 
                                                                  >> 6U))))
                                                      ? (IData)(vlSelf->top__DOT__u_dcache__DOT__pipe__DOT__plru__DOT__state_235)
                                                      : (IData)(top__DOT__u_dcache__DOT__pipe__DOT__plru__DOT___GEN_490))))))))))))));
    if ((0xf7U == (0xffU & (IData)((vlSelf->pipe0_load_vaddr 
                                    >> 6U))))) {
        top__DOT__u_dcache__DOT__meta__DOT___GEN_3319 
            = vlSelf->top__DOT__u_dcache__DOT__meta__DOT__meta_247_0_coh;
        top__DOT__u_dcache__DOT__meta__DOT___GEN_3575 
            = vlSelf->top__DOT__u_dcache__DOT__meta__DOT__meta_247_1_coh;
        top__DOT__u_dcache__DOT__meta__DOT___GEN_3831 
            = vlSelf->top__DOT__u_dcache__DOT__meta__DOT__meta_247_2_coh;
        top__DOT__u_dcache__DOT__meta__DOT___GEN_4087 
            = vlSelf->top__DOT__u_dcache__DOT__meta__DOT__meta_247_3_coh;
    } else if ((0xf6U == (0xffU & (IData)((vlSelf->pipe0_load_vaddr 
                                           >> 6U))))) {
        top__DOT__u_dcache__DOT__meta__DOT___GEN_3319 
            = vlSelf->top__DOT__u_dcache__DOT__meta__DOT__meta_246_0_coh;
        top__DOT__u_dcache__DOT__meta__DOT___GEN_3575 
            = vlSelf->top__DOT__u_dcache__DOT__meta__DOT__meta_246_1_coh;
        top__DOT__u_dcache__DOT__meta__DOT___GEN_3831 
            = vlSelf->top__DOT__u_dcache__DOT__meta__DOT__meta_246_2_coh;
        top__DOT__u_dcache__DOT__meta__DOT___GEN_4087 
            = vlSelf->top__DOT__u_dcache__DOT__meta__DOT__meta_246_3_coh;
    } else if ((0xf5U == (0xffU & (IData)((vlSelf->pipe0_load_vaddr 
                                           >> 6U))))) {
        top__DOT__u_dcache__DOT__meta__DOT___GEN_3319 
            = vlSelf->top__DOT__u_dcache__DOT__meta__DOT__meta_245_0_coh;
        top__DOT__u_dcache__DOT__meta__DOT___GEN_3575 
            = vlSelf->top__DOT__u_dcache__DOT__meta__DOT__meta_245_1_coh;
        top__DOT__u_dcache__DOT__meta__DOT___GEN_3831 
            = vlSelf->top__DOT__u_dcache__DOT__meta__DOT__meta_245_2_coh;
        top__DOT__u_dcache__DOT__meta__DOT___GEN_4087 
            = vlSelf->top__DOT__u_dcache__DOT__meta__DOT__meta_245_3_coh;
    } else if ((0xf4U == (0xffU & (IData)((vlSelf->pipe0_load_vaddr 
                                           >> 6U))))) {
        top__DOT__u_dcache__DOT__meta__DOT___GEN_3319 
            = vlSelf->top__DOT__u_dcache__DOT__meta__DOT__meta_244_0_coh;
        top__DOT__u_dcache__DOT__meta__DOT___GEN_3575 
            = vlSelf->top__DOT__u_dcache__DOT__meta__DOT__meta_244_1_coh;
        top__DOT__u_dcache__DOT__meta__DOT___GEN_3831 
            = vlSelf->top__DOT__u_dcache__DOT__meta__DOT__meta_244_2_coh;
        top__DOT__u_dcache__DOT__meta__DOT___GEN_4087 
            = vlSelf->top__DOT__u_dcache__DOT__meta__DOT__meta_244_3_coh;
    } else if ((0xf3U == (0xffU & (IData)((vlSelf->pipe0_load_vaddr 
                                           >> 6U))))) {
        top__DOT__u_dcache__DOT__meta__DOT___GEN_3319 
            = vlSelf->top__DOT__u_dcache__DOT__meta__DOT__meta_243_0_coh;
        top__DOT__u_dcache__DOT__meta__DOT___GEN_3575 
            = vlSelf->top__DOT__u_dcache__DOT__meta__DOT__meta_243_1_coh;
        top__DOT__u_dcache__DOT__meta__DOT___GEN_3831 
            = vlSelf->top__DOT__u_dcache__DOT__meta__DOT__meta_243_2_coh;
        top__DOT__u_dcache__DOT__meta__DOT___GEN_4087 
            = vlSelf->top__DOT__u_dcache__DOT__meta__DOT__meta_243_3_coh;
    } else if ((0xf2U == (0xffU & (IData)((vlSelf->pipe0_load_vaddr 
                                           >> 6U))))) {
        top__DOT__u_dcache__DOT__meta__DOT___GEN_3319 
            = vlSelf->top__DOT__u_dcache__DOT__meta__DOT__meta_242_0_coh;
        top__DOT__u_dcache__DOT__meta__DOT___GEN_3575 
            = vlSelf->top__DOT__u_dcache__DOT__meta__DOT__meta_242_1_coh;
        top__DOT__u_dcache__DOT__meta__DOT___GEN_3831 
            = vlSelf->top__DOT__u_dcache__DOT__meta__DOT__meta_242_2_coh;
        top__DOT__u_dcache__DOT__meta__DOT___GEN_4087 
            = vlSelf->top__DOT__u_dcache__DOT__meta__DOT__meta_242_3_coh;
    } else if ((0xf1U == (0xffU & (IData)((vlSelf->pipe0_load_vaddr 
                                           >> 6U))))) {
        top__DOT__u_dcache__DOT__meta__DOT___GEN_3319 
            = vlSelf->top__DOT__u_dcache__DOT__meta__DOT__meta_241_0_coh;
        top__DOT__u_dcache__DOT__meta__DOT___GEN_3575 
            = vlSelf->top__DOT__u_dcache__DOT__meta__DOT__meta_241_1_coh;
        top__DOT__u_dcache__DOT__meta__DOT___GEN_3831 
            = vlSelf->top__DOT__u_dcache__DOT__meta__DOT__meta_241_2_coh;
        top__DOT__u_dcache__DOT__meta__DOT___GEN_4087 
            = vlSelf->top__DOT__u_dcache__DOT__meta__DOT__meta_241_3_coh;
    } else if ((0xf0U == (0xffU & (IData)((vlSelf->pipe0_load_vaddr 
                                           >> 6U))))) {
        top__DOT__u_dcache__DOT__meta__DOT___GEN_3319 
            = vlSelf->top__DOT__u_dcache__DOT__meta__DOT__meta_240_0_coh;
        top__DOT__u_dcache__DOT__meta__DOT___GEN_3575 
            = vlSelf->top__DOT__u_dcache__DOT__meta__DOT__meta_240_1_coh;
        top__DOT__u_dcache__DOT__meta__DOT___GEN_3831 
            = vlSelf->top__DOT__u_dcache__DOT__meta__DOT__meta_240_2_coh;
        top__DOT__u_dcache__DOT__meta__DOT___GEN_4087 
            = vlSelf->top__DOT__u_dcache__DOT__meta__DOT__meta_240_3_coh;
    } else if ((0xefU == (0xffU & (IData)((vlSelf->pipe0_load_vaddr 
                                           >> 6U))))) {
        top__DOT__u_dcache__DOT__meta__DOT___GEN_3319 
            = vlSelf->top__DOT__u_dcache__DOT__meta__DOT__meta_239_0_coh;
        top__DOT__u_dcache__DOT__meta__DOT___GEN_3575 
            = vlSelf->top__DOT__u_dcache__DOT__meta__DOT__meta_239_1_coh;
        top__DOT__u_dcache__DOT__meta__DOT___GEN_3831 
            = vlSelf->top__DOT__u_dcache__DOT__meta__DOT__meta_239_2_coh;
        top__DOT__u_dcache__DOT__meta__DOT___GEN_4087 
            = vlSelf->top__DOT__u_dcache__DOT__meta__DOT__meta_239_3_coh;
    } else if ((0xeeU == (0xffU & (IData)((vlSelf->pipe0_load_vaddr 
                                           >> 6U))))) {
        top__DOT__u_dcache__DOT__meta__DOT___GEN_3319 
            = vlSelf->top__DOT__u_dcache__DOT__meta__DOT__meta_238_0_coh;
        top__DOT__u_dcache__DOT__meta__DOT___GEN_3575 
            = vlSelf->top__DOT__u_dcache__DOT__meta__DOT__meta_238_1_coh;
        top__DOT__u_dcache__DOT__meta__DOT___GEN_3831 
            = vlSelf->top__DOT__u_dcache__DOT__meta__DOT__meta_238_2_coh;
        top__DOT__u_dcache__DOT__meta__DOT___GEN_4087 
            = vlSelf->top__DOT__u_dcache__DOT__meta__DOT__meta_238_3_coh;
    } else if ((0xedU == (0xffU & (IData)((vlSelf->pipe0_load_vaddr 
                                           >> 6U))))) {
        top__DOT__u_dcache__DOT__meta__DOT___GEN_3319 
            = vlSelf->top__DOT__u_dcache__DOT__meta__DOT__meta_237_0_coh;
        top__DOT__u_dcache__DOT__meta__DOT___GEN_3575 
            = vlSelf->top__DOT__u_dcache__DOT__meta__DOT__meta_237_1_coh;
        top__DOT__u_dcache__DOT__meta__DOT___GEN_3831 
            = vlSelf->top__DOT__u_dcache__DOT__meta__DOT__meta_237_2_coh;
        top__DOT__u_dcache__DOT__meta__DOT___GEN_4087 
            = vlSelf->top__DOT__u_dcache__DOT__meta__DOT__meta_237_3_coh;
    } else if ((0xecU == (0xffU & (IData)((vlSelf->pipe0_load_vaddr 
                                           >> 6U))))) {
        top__DOT__u_dcache__DOT__meta__DOT___GEN_3319 
            = vlSelf->top__DOT__u_dcache__DOT__meta__DOT__meta_236_0_coh;
        top__DOT__u_dcache__DOT__meta__DOT___GEN_3575 
            = vlSelf->top__DOT__u_dcache__DOT__meta__DOT__meta_236_1_coh;
        top__DOT__u_dcache__DOT__meta__DOT___GEN_3831 
            = vlSelf->top__DOT__u_dcache__DOT__meta__DOT__meta_236_2_coh;
        top__DOT__u_dcache__DOT__meta__DOT___GEN_4087 
            = vlSelf->top__DOT__u_dcache__DOT__meta__DOT__meta_236_3_coh;
    } else if ((0xebU == (0xffU & (IData)((vlSelf->pipe0_load_vaddr 
                                           >> 6U))))) {
        top__DOT__u_dcache__DOT__meta__DOT___GEN_3319 
            = vlSelf->top__DOT__u_dcache__DOT__meta__DOT__meta_235_0_coh;
        top__DOT__u_dcache__DOT__meta__DOT___GEN_3575 
            = vlSelf->top__DOT__u_dcache__DOT__meta__DOT__meta_235_1_coh;
        top__DOT__u_dcache__DOT__meta__DOT___GEN_3831 
            = vlSelf->top__DOT__u_dcache__DOT__meta__DOT__meta_235_2_coh;
        top__DOT__u_dcache__DOT__meta__DOT___GEN_4087 
            = vlSelf->top__DOT__u_dcache__DOT__meta__DOT__meta_235_3_coh;
    } else {
        top__DOT__u_dcache__DOT__meta__DOT___GEN_3319 
            = top__DOT__u_dcache__DOT__meta__DOT___GEN_3306;
        top__DOT__u_dcache__DOT__meta__DOT___GEN_3575 
            = top__DOT__u_dcache__DOT__meta__DOT___GEN_3562;
        top__DOT__u_dcache__DOT__meta__DOT___GEN_3831 
            = top__DOT__u_dcache__DOT__meta__DOT___GEN_3818;
        top__DOT__u_dcache__DOT__meta__DOT___GEN_4087 
            = top__DOT__u_dcache__DOT__meta__DOT___GEN_4074;
    }
    if ((0xf7U == (0xffU & (IData)((vlSelf->pipe1_load_vaddr 
                                    >> 6U))))) {
        top__DOT__u_dcache__DOT__meta__DOT___GEN_4355 
            = vlSelf->top__DOT__u_dcache__DOT__meta__DOT__meta_247_0_coh;
        top__DOT__u_dcache__DOT__meta__DOT___GEN_4611 
            = vlSelf->top__DOT__u_dcache__DOT__meta__DOT__meta_247_1_coh;
        top__DOT__u_dcache__DOT__meta__DOT___GEN_4867 
            = vlSelf->top__DOT__u_dcache__DOT__meta__DOT__meta_247_2_coh;
        top__DOT__u_dcache__DOT__meta__DOT___GEN_5123 
            = vlSelf->top__DOT__u_dcache__DOT__meta__DOT__meta_247_3_coh;
    } else if ((0xf6U == (0xffU & (IData)((vlSelf->pipe1_load_vaddr 
                                           >> 6U))))) {
        top__DOT__u_dcache__DOT__meta__DOT___GEN_4355 
            = vlSelf->top__DOT__u_dcache__DOT__meta__DOT__meta_246_0_coh;
        top__DOT__u_dcache__DOT__meta__DOT___GEN_4611 
            = vlSelf->top__DOT__u_dcache__DOT__meta__DOT__meta_246_1_coh;
        top__DOT__u_dcache__DOT__meta__DOT___GEN_4867 
            = vlSelf->top__DOT__u_dcache__DOT__meta__DOT__meta_246_2_coh;
        top__DOT__u_dcache__DOT__meta__DOT___GEN_5123 
            = vlSelf->top__DOT__u_dcache__DOT__meta__DOT__meta_246_3_coh;
    } else if ((0xf5U == (0xffU & (IData)((vlSelf->pipe1_load_vaddr 
                                           >> 6U))))) {
        top__DOT__u_dcache__DOT__meta__DOT___GEN_4355 
            = vlSelf->top__DOT__u_dcache__DOT__meta__DOT__meta_245_0_coh;
        top__DOT__u_dcache__DOT__meta__DOT___GEN_4611 
            = vlSelf->top__DOT__u_dcache__DOT__meta__DOT__meta_245_1_coh;
        top__DOT__u_dcache__DOT__meta__DOT___GEN_4867 
            = vlSelf->top__DOT__u_dcache__DOT__meta__DOT__meta_245_2_coh;
        top__DOT__u_dcache__DOT__meta__DOT___GEN_5123 
            = vlSelf->top__DOT__u_dcache__DOT__meta__DOT__meta_245_3_coh;
    } else if ((0xf4U == (0xffU & (IData)((vlSelf->pipe1_load_vaddr 
                                           >> 6U))))) {
        top__DOT__u_dcache__DOT__meta__DOT___GEN_4355 
            = vlSelf->top__DOT__u_dcache__DOT__meta__DOT__meta_244_0_coh;
        top__DOT__u_dcache__DOT__meta__DOT___GEN_4611 
            = vlSelf->top__DOT__u_dcache__DOT__meta__DOT__meta_244_1_coh;
        top__DOT__u_dcache__DOT__meta__DOT___GEN_4867 
            = vlSelf->top__DOT__u_dcache__DOT__meta__DOT__meta_244_2_coh;
        top__DOT__u_dcache__DOT__meta__DOT___GEN_5123 
            = vlSelf->top__DOT__u_dcache__DOT__meta__DOT__meta_244_3_coh;
    } else if ((0xf3U == (0xffU & (IData)((vlSelf->pipe1_load_vaddr 
                                           >> 6U))))) {
        top__DOT__u_dcache__DOT__meta__DOT___GEN_4355 
            = vlSelf->top__DOT__u_dcache__DOT__meta__DOT__meta_243_0_coh;
        top__DOT__u_dcache__DOT__meta__DOT___GEN_4611 
            = vlSelf->top__DOT__u_dcache__DOT__meta__DOT__meta_243_1_coh;
        top__DOT__u_dcache__DOT__meta__DOT___GEN_4867 
            = vlSelf->top__DOT__u_dcache__DOT__meta__DOT__meta_243_2_coh;
        top__DOT__u_dcache__DOT__meta__DOT___GEN_5123 
            = vlSelf->top__DOT__u_dcache__DOT__meta__DOT__meta_243_3_coh;
    } else if ((0xf2U == (0xffU & (IData)((vlSelf->pipe1_load_vaddr 
                                           >> 6U))))) {
        top__DOT__u_dcache__DOT__meta__DOT___GEN_4355 
            = vlSelf->top__DOT__u_dcache__DOT__meta__DOT__meta_242_0_coh;
        top__DOT__u_dcache__DOT__meta__DOT___GEN_4611 
            = vlSelf->top__DOT__u_dcache__DOT__meta__DOT__meta_242_1_coh;
        top__DOT__u_dcache__DOT__meta__DOT___GEN_4867 
            = vlSelf->top__DOT__u_dcache__DOT__meta__DOT__meta_242_2_coh;
        top__DOT__u_dcache__DOT__meta__DOT___GEN_5123 
            = vlSelf->top__DOT__u_dcache__DOT__meta__DOT__meta_242_3_coh;
    } else if ((0xf1U == (0xffU & (IData)((vlSelf->pipe1_load_vaddr 
                                           >> 6U))))) {
        top__DOT__u_dcache__DOT__meta__DOT___GEN_4355 
            = vlSelf->top__DOT__u_dcache__DOT__meta__DOT__meta_241_0_coh;
        top__DOT__u_dcache__DOT__meta__DOT___GEN_4611 
            = vlSelf->top__DOT__u_dcache__DOT__meta__DOT__meta_241_1_coh;
        top__DOT__u_dcache__DOT__meta__DOT___GEN_4867 
            = vlSelf->top__DOT__u_dcache__DOT__meta__DOT__meta_241_2_coh;
        top__DOT__u_dcache__DOT__meta__DOT___GEN_5123 
            = vlSelf->top__DOT__u_dcache__DOT__meta__DOT__meta_241_3_coh;
    } else if ((0xf0U == (0xffU & (IData)((vlSelf->pipe1_load_vaddr 
                                           >> 6U))))) {
        top__DOT__u_dcache__DOT__meta__DOT___GEN_4355 
            = vlSelf->top__DOT__u_dcache__DOT__meta__DOT__meta_240_0_coh;
        top__DOT__u_dcache__DOT__meta__DOT___GEN_4611 
            = vlSelf->top__DOT__u_dcache__DOT__meta__DOT__meta_240_1_coh;
        top__DOT__u_dcache__DOT__meta__DOT___GEN_4867 
            = vlSelf->top__DOT__u_dcache__DOT__meta__DOT__meta_240_2_coh;
        top__DOT__u_dcache__DOT__meta__DOT___GEN_5123 
            = vlSelf->top__DOT__u_dcache__DOT__meta__DOT__meta_240_3_coh;
    } else if ((0xefU == (0xffU & (IData)((vlSelf->pipe1_load_vaddr 
                                           >> 6U))))) {
        top__DOT__u_dcache__DOT__meta__DOT___GEN_4355 
            = vlSelf->top__DOT__u_dcache__DOT__meta__DOT__meta_239_0_coh;
        top__DOT__u_dcache__DOT__meta__DOT___GEN_4611 
            = vlSelf->top__DOT__u_dcache__DOT__meta__DOT__meta_239_1_coh;
        top__DOT__u_dcache__DOT__meta__DOT___GEN_4867 
            = vlSelf->top__DOT__u_dcache__DOT__meta__DOT__meta_239_2_coh;
        top__DOT__u_dcache__DOT__meta__DOT___GEN_5123 
            = vlSelf->top__DOT__u_dcache__DOT__meta__DOT__meta_239_3_coh;
    } else if ((0xeeU == (0xffU & (IData)((vlSelf->pipe1_load_vaddr 
                                           >> 6U))))) {
        top__DOT__u_dcache__DOT__meta__DOT___GEN_4355 
            = vlSelf->top__DOT__u_dcache__DOT__meta__DOT__meta_238_0_coh;
        top__DOT__u_dcache__DOT__meta__DOT___GEN_4611 
            = vlSelf->top__DOT__u_dcache__DOT__meta__DOT__meta_238_1_coh;
        top__DOT__u_dcache__DOT__meta__DOT___GEN_4867 
            = vlSelf->top__DOT__u_dcache__DOT__meta__DOT__meta_238_2_coh;
        top__DOT__u_dcache__DOT__meta__DOT___GEN_5123 
            = vlSelf->top__DOT__u_dcache__DOT__meta__DOT__meta_238_3_coh;
    } else if ((0xedU == (0xffU & (IData)((vlSelf->pipe1_load_vaddr 
                                           >> 6U))))) {
        top__DOT__u_dcache__DOT__meta__DOT___GEN_4355 
            = vlSelf->top__DOT__u_dcache__DOT__meta__DOT__meta_237_0_coh;
        top__DOT__u_dcache__DOT__meta__DOT___GEN_4611 
            = vlSelf->top__DOT__u_dcache__DOT__meta__DOT__meta_237_1_coh;
        top__DOT__u_dcache__DOT__meta__DOT___GEN_4867 
            = vlSelf->top__DOT__u_dcache__DOT__meta__DOT__meta_237_2_coh;
        top__DOT__u_dcache__DOT__meta__DOT___GEN_5123 
            = vlSelf->top__DOT__u_dcache__DOT__meta__DOT__meta_237_3_coh;
    } else if ((0xecU == (0xffU & (IData)((vlSelf->pipe1_load_vaddr 
                                           >> 6U))))) {
        top__DOT__u_dcache__DOT__meta__DOT___GEN_4355 
            = vlSelf->top__DOT__u_dcache__DOT__meta__DOT__meta_236_0_coh;
        top__DOT__u_dcache__DOT__meta__DOT___GEN_4611 
            = vlSelf->top__DOT__u_dcache__DOT__meta__DOT__meta_236_1_coh;
        top__DOT__u_dcache__DOT__meta__DOT___GEN_4867 
            = vlSelf->top__DOT__u_dcache__DOT__meta__DOT__meta_236_2_coh;
        top__DOT__u_dcache__DOT__meta__DOT___GEN_5123 
            = vlSelf->top__DOT__u_dcache__DOT__meta__DOT__meta_236_3_coh;
    } else if ((0xebU == (0xffU & (IData)((vlSelf->pipe1_load_vaddr 
                                           >> 6U))))) {
        top__DOT__u_dcache__DOT__meta__DOT___GEN_4355 
            = vlSelf->top__DOT__u_dcache__DOT__meta__DOT__meta_235_0_coh;
        top__DOT__u_dcache__DOT__meta__DOT___GEN_4611 
            = vlSelf->top__DOT__u_dcache__DOT__meta__DOT__meta_235_1_coh;
        top__DOT__u_dcache__DOT__meta__DOT___GEN_4867 
            = vlSelf->top__DOT__u_dcache__DOT__meta__DOT__meta_235_2_coh;
        top__DOT__u_dcache__DOT__meta__DOT___GEN_5123 
            = vlSelf->top__DOT__u_dcache__DOT__meta__DOT__meta_235_3_coh;
    } else {
        top__DOT__u_dcache__DOT__meta__DOT___GEN_4355 
            = top__DOT__u_dcache__DOT__meta__DOT___GEN_4342;
        top__DOT__u_dcache__DOT__meta__DOT___GEN_4611 
            = top__DOT__u_dcache__DOT__meta__DOT___GEN_4598;
        top__DOT__u_dcache__DOT__meta__DOT___GEN_4867 
            = top__DOT__u_dcache__DOT__meta__DOT___GEN_4854;
        top__DOT__u_dcache__DOT__meta__DOT___GEN_5123 
            = top__DOT__u_dcache__DOT__meta__DOT___GEN_5110;
    }
    top__DOT__u_dcache__DOT__pipe__DOT__plru__DOT___GEN_189 
        = ((0xbdU == (IData)(vlSelf->top__DOT__u_dcache__DOT__pipe__DOT__s1_hold_set))
            ? (IData)(vlSelf->top__DOT__u_dcache__DOT__pipe__DOT__plru__DOT__state_189)
            : ((0xbcU == (IData)(vlSelf->top__DOT__u_dcache__DOT__pipe__DOT__s1_hold_set))
                ? (IData)(vlSelf->top__DOT__u_dcache__DOT__pipe__DOT__plru__DOT__state_188)
                : ((0xbbU == (IData)(vlSelf->top__DOT__u_dcache__DOT__pipe__DOT__s1_hold_set))
                    ? (IData)(vlSelf->top__DOT__u_dcache__DOT__pipe__DOT__plru__DOT__state_187)
                    : ((0xbaU == (IData)(vlSelf->top__DOT__u_dcache__DOT__pipe__DOT__s1_hold_set))
                        ? (IData)(vlSelf->top__DOT__u_dcache__DOT__pipe__DOT__plru__DOT__state_186)
                        : ((0xb9U == (IData)(vlSelf->top__DOT__u_dcache__DOT__pipe__DOT__s1_hold_set))
                            ? (IData)(vlSelf->top__DOT__u_dcache__DOT__pipe__DOT__plru__DOT__state_185)
                            : ((0xb8U == (IData)(vlSelf->top__DOT__u_dcache__DOT__pipe__DOT__s1_hold_set))
                                ? (IData)(vlSelf->top__DOT__u_dcache__DOT__pipe__DOT__plru__DOT__state_184)
                                : ((0xb7U == (IData)(vlSelf->top__DOT__u_dcache__DOT__pipe__DOT__s1_hold_set))
                                    ? (IData)(vlSelf->top__DOT__u_dcache__DOT__pipe__DOT__plru__DOT__state_183)
                                    : ((0xb6U == (IData)(vlSelf->top__DOT__u_dcache__DOT__pipe__DOT__s1_hold_set))
                                        ? (IData)(vlSelf->top__DOT__u_dcache__DOT__pipe__DOT__plru__DOT__state_182)
                                        : ((0xb5U == (IData)(vlSelf->top__DOT__u_dcache__DOT__pipe__DOT__s1_hold_set))
                                            ? (IData)(vlSelf->top__DOT__u_dcache__DOT__pipe__DOT__plru__DOT__state_181)
                                            : ((0xb4U 
                                                == (IData)(vlSelf->top__DOT__u_dcache__DOT__pipe__DOT__s1_hold_set))
                                                ? (IData)(vlSelf->top__DOT__u_dcache__DOT__pipe__DOT__plru__DOT__state_180)
                                                : (
                                                   (0xb3U 
                                                    == (IData)(vlSelf->top__DOT__u_dcache__DOT__pipe__DOT__s1_hold_set))
                                                    ? (IData)(vlSelf->top__DOT__u_dcache__DOT__pipe__DOT__plru__DOT__state_179)
                                                    : 
                                                   ((0xb2U 
                                                     == (IData)(vlSelf->top__DOT__u_dcache__DOT__pipe__DOT__s1_hold_set))
                                                     ? (IData)(vlSelf->top__DOT__u_dcache__DOT__pipe__DOT__plru__DOT__state_178)
                                                     : 
                                                    ((0xb1U 
                                                      == (IData)(vlSelf->top__DOT__u_dcache__DOT__pipe__DOT__s1_hold_set))
                                                      ? (IData)(vlSelf->top__DOT__u_dcache__DOT__pipe__DOT__plru__DOT__state_177)
                                                      : 
                                                     ((0xb0U 
                                                       == (IData)(vlSelf->top__DOT__u_dcache__DOT__pipe__DOT__s1_hold_set))
                                                       ? (IData)(vlSelf->top__DOT__u_dcache__DOT__pipe__DOT__plru__DOT__state_176)
                                                       : 
                                                      ((0xafU 
                                                        == (IData)(vlSelf->top__DOT__u_dcache__DOT__pipe__DOT__s1_hold_set))
                                                        ? (IData)(vlSelf->top__DOT__u_dcache__DOT__pipe__DOT__plru__DOT__state_175)
                                                        : 
                                                       ((0xaeU 
                                                         == (IData)(vlSelf->top__DOT__u_dcache__DOT__pipe__DOT__s1_hold_set))
                                                         ? (IData)(vlSelf->top__DOT__u_dcache__DOT__pipe__DOT__plru__DOT__state_174)
                                                         : 
                                                        ((0xadU 
                                                          == (IData)(vlSelf->top__DOT__u_dcache__DOT__pipe__DOT__s1_hold_set))
                                                          ? (IData)(vlSelf->top__DOT__u_dcache__DOT__pipe__DOT__plru__DOT__state_173)
                                                          : 
                                                         ((0xacU 
                                                           == (IData)(vlSelf->top__DOT__u_dcache__DOT__pipe__DOT__s1_hold_set))
                                                           ? (IData)(vlSelf->top__DOT__u_dcache__DOT__pipe__DOT__plru__DOT__state_172)
                                                           : 
                                                          ((0xabU 
                                                            == (IData)(vlSelf->top__DOT__u_dcache__DOT__pipe__DOT__s1_hold_set))
                                                            ? (IData)(vlSelf->top__DOT__u_dcache__DOT__pipe__DOT__plru__DOT__state_171)
                                                            : 
                                                           ((0xaaU 
                                                             == (IData)(vlSelf->top__DOT__u_dcache__DOT__pipe__DOT__s1_hold_set))
                                                             ? (IData)(vlSelf->top__DOT__u_dcache__DOT__pipe__DOT__plru__DOT__state_170)
                                                             : 
                                                            ((0xa9U 
                                                              == (IData)(vlSelf->top__DOT__u_dcache__DOT__pipe__DOT__s1_hold_set))
                                                              ? (IData)(vlSelf->top__DOT__u_dcache__DOT__pipe__DOT__plru__DOT__state_169)
                                                              : (IData)(top__DOT__u_dcache__DOT__pipe__DOT__plru__DOT___GEN_168))))))))))))))))))))));
    vlSelf->top__DOT__u_dcache__DOT__wb__DOT__evtWant_17 
        = ((IData)(vlSelf->top__DOT__u_dcache__DOT__wb__DOT___evtWant_T_155) 
           & (IData)(vlSelf->top__DOT__u_dcache__DOT__wb__DOT___evtWant_T_160));
    vlSelf->top__DOT__u_dcache__DOT__wb__DOT__evtWant_16 
        = ((IData)(vlSelf->top__DOT__u_dcache__DOT__wb__DOT___evtWant_T_146) 
           & (IData)(vlSelf->top__DOT__u_dcache__DOT__wb__DOT___evtWant_T_151));
    vlSelf->top__DOT__u_dcache__DOT__wb__DOT__evtWant_15 
        = ((IData)(vlSelf->top__DOT__u_dcache__DOT__wb__DOT___evtWant_T_137) 
           & (IData)(vlSelf->top__DOT__u_dcache__DOT__wb__DOT___evtWant_T_142));
    vlSelf->top__DOT__u_dcache__DOT__wb__DOT__evtWant_14 
        = ((IData)(vlSelf->top__DOT__u_dcache__DOT__wb__DOT___evtWant_T_128) 
           & (IData)(vlSelf->top__DOT__u_dcache__DOT__wb__DOT___evtWant_T_133));
    vlSelf->top__DOT__u_dcache__DOT__wb__DOT__evtWant_13 
        = ((IData)(vlSelf->top__DOT__u_dcache__DOT__wb__DOT___evtWant_T_119) 
           & (IData)(vlSelf->top__DOT__u_dcache__DOT__wb__DOT___evtWant_T_124));
    vlSelf->top__DOT__u_dcache__DOT__wb__DOT__evtWant_12 
        = ((IData)(vlSelf->top__DOT__u_dcache__DOT__wb__DOT___evtWant_T_110) 
           & (IData)(vlSelf->top__DOT__u_dcache__DOT__wb__DOT___evtWant_T_115));
    vlSelf->top__DOT__u_dcache__DOT__wb__DOT__evtWant_11 
        = ((IData)(vlSelf->top__DOT__u_dcache__DOT__wb__DOT___evtWant_T_101) 
           & (IData)(vlSelf->top__DOT__u_dcache__DOT__wb__DOT___evtWant_T_106));
    vlSelf->top__DOT__u_dcache__DOT__wb__DOT__evtWant_10 
        = ((IData)(vlSelf->top__DOT__u_dcache__DOT__wb__DOT___evtWant_T_92) 
           & (IData)(vlSelf->top__DOT__u_dcache__DOT__wb__DOT___evtWant_T_97));
    vlSelf->top__DOT__u_dcache__DOT__wb__DOT__evtWant_9 
        = ((IData)(vlSelf->top__DOT__u_dcache__DOT__wb__DOT___evtWant_T_83) 
           & (IData)(vlSelf->top__DOT__u_dcache__DOT__wb__DOT___evtWant_T_88));
    vlSelf->top__DOT__u_dcache__DOT__wb__DOT__evtWant_8 
        = ((IData)(vlSelf->top__DOT__u_dcache__DOT__wb__DOT___evtWant_T_74) 
           & (IData)(vlSelf->top__DOT__u_dcache__DOT__wb__DOT___evtWant_T_79));
    vlSelf->top__DOT__u_dcache__DOT__wb__DOT__evtWant_7 
        = ((IData)(vlSelf->top__DOT__u_dcache__DOT__wb__DOT___evtWant_T_65) 
           & (IData)(vlSelf->top__DOT__u_dcache__DOT__wb__DOT___evtWant_T_70));
    vlSelf->top__DOT__u_dcache__DOT__wb__DOT__evtWant_6 
        = ((IData)(vlSelf->top__DOT__u_dcache__DOT__wb__DOT___evtWant_T_56) 
           & (IData)(vlSelf->top__DOT__u_dcache__DOT__wb__DOT___evtWant_T_61));
    vlSelf->top__DOT__u_dcache__DOT__wb__DOT__evtWant_5 
        = ((IData)(vlSelf->top__DOT__u_dcache__DOT__wb__DOT___evtWant_T_47) 
           & (IData)(vlSelf->top__DOT__u_dcache__DOT__wb__DOT___evtWant_T_52));
    vlSelf->top__DOT__u_dcache__DOT__wb__DOT__evtWant_4 
        = ((IData)(vlSelf->top__DOT__u_dcache__DOT__wb__DOT___evtWant_T_38) 
           & (IData)(vlSelf->top__DOT__u_dcache__DOT__wb__DOT___evtWant_T_43));
    vlSelf->top__DOT__u_dcache__DOT__wb__DOT__evtWant_3 
        = ((IData)(vlSelf->top__DOT__u_dcache__DOT__wb__DOT___evtWant_T_29) 
           & (IData)(vlSelf->top__DOT__u_dcache__DOT__wb__DOT___evtWant_T_34));
    vlSelf->top__DOT__u_dcache__DOT__wb__DOT__evtWant_2 
        = ((IData)(vlSelf->top__DOT__u_dcache__DOT__wb__DOT___evtWant_T_20) 
           & (IData)(vlSelf->top__DOT__u_dcache__DOT__wb__DOT___evtWant_T_25));
    vlSelf->top__DOT__u_dcache__DOT__wb__DOT__evtWant_1 
        = ((IData)(vlSelf->top__DOT__u_dcache__DOT__wb__DOT___evtWant_T_11) 
           & (IData)(vlSelf->top__DOT__u_dcache__DOT__wb__DOT___evtWant_T_16));
    vlSelf->top__DOT__u_dcache__DOT__wb__DOT__rspIdx 
        = ((IData)(vlSelf->top__DOT__u_dcache__DOT__wb__DOT__rspHold)
            ? (IData)(vlSelf->top__DOT__u_dcache__DOT__wb__DOT__rspHoldIdx)
            : (IData)(vlSelf->top__DOT__u_dcache__DOT__wb__DOT___rspIdx_T_35));
    vlSelf->top__DOT__u_dcache__DOT__wb__DOT___GEN_364 
        = ((IData)(vlSelf->top__DOT__io_l2_txRsp_bits_opcode) 
           | (IData)(vlSelf->top__DOT__u_dcache__DOT__wb__DOT__rspHold));
    vlSelf->top__DOT__u_dcache__DOT__wb__DOT__evtWant_0 
        = ((IData)(vlSelf->top__DOT__u_dcache__DOT__wb__DOT___evtWant_T_2) 
           & (IData)(vlSelf->top__DOT__u_dcache__DOT__wb__DOT___evtWant_T_7));
    top__DOT__u_dcache__DOT__wb__DOT___GEN_379 = ((7U 
                                                   == (IData)(top__DOT__u_dcache__DOT__wb__DOT____VdfgTmp_h801eac4d__0))
                                                   ? 
                                                  ((IData)(vlSelf->top__DOT__u_dcache__DOT__wb__DOT__entries_7_busy) 
                                                   & ((IData)(vlSelf->top__DOT__u_dcache__DOT__wb__DOT___evtWant_T_70) 
                                                      & ((2U 
                                                          == (IData)(vlSelf->top__DOT__u_dcache__DOT__wb__DOT__entries_7_state)) 
                                                         | (3U 
                                                            == (IData)(vlSelf->top__DOT__u_dcache__DOT__wb__DOT__entries_7_state)))))
                                                   : 
                                                  ((6U 
                                                    == (IData)(top__DOT__u_dcache__DOT__wb__DOT____VdfgTmp_h801eac4d__0))
                                                    ? 
                                                   ((IData)(vlSelf->top__DOT__u_dcache__DOT__wb__DOT__entries_6_busy) 
                                                    & ((IData)(vlSelf->top__DOT__u_dcache__DOT__wb__DOT___evtWant_T_61) 
                                                       & ((2U 
                                                           == (IData)(vlSelf->top__DOT__u_dcache__DOT__wb__DOT__entries_6_state)) 
                                                          | (3U 
                                                             == (IData)(vlSelf->top__DOT__u_dcache__DOT__wb__DOT__entries_6_state)))))
                                                    : 
                                                   ((5U 
                                                     == (IData)(top__DOT__u_dcache__DOT__wb__DOT____VdfgTmp_h801eac4d__0))
                                                     ? 
                                                    ((IData)(vlSelf->top__DOT__u_dcache__DOT__wb__DOT__entries_5_busy) 
                                                     & ((IData)(vlSelf->top__DOT__u_dcache__DOT__wb__DOT___evtWant_T_52) 
                                                        & ((2U 
                                                            == (IData)(vlSelf->top__DOT__u_dcache__DOT__wb__DOT__entries_5_state)) 
                                                           | (3U 
                                                              == (IData)(vlSelf->top__DOT__u_dcache__DOT__wb__DOT__entries_5_state)))))
                                                     : 
                                                    ((4U 
                                                      == (IData)(top__DOT__u_dcache__DOT__wb__DOT____VdfgTmp_h801eac4d__0))
                                                      ? 
                                                     ((IData)(vlSelf->top__DOT__u_dcache__DOT__wb__DOT__entries_4_busy) 
                                                      & ((IData)(vlSelf->top__DOT__u_dcache__DOT__wb__DOT___evtWant_T_43) 
                                                         & ((2U 
                                                             == (IData)(vlSelf->top__DOT__u_dcache__DOT__wb__DOT__entries_4_state)) 
                                                            | (3U 
                                                               == (IData)(vlSelf->top__DOT__u_dcache__DOT__wb__DOT__entries_4_state)))))
                                                      : 
                                                     ((3U 
                                                       == (IData)(top__DOT__u_dcache__DOT__wb__DOT____VdfgTmp_h801eac4d__0))
                                                       ? 
                                                      ((IData)(vlSelf->top__DOT__u_dcache__DOT__wb__DOT__entries_3_busy) 
                                                       & ((IData)(vlSelf->top__DOT__u_dcache__DOT__wb__DOT___evtWant_T_34) 
                                                          & ((2U 
                                                              == (IData)(vlSelf->top__DOT__u_dcache__DOT__wb__DOT__entries_3_state)) 
                                                             | (3U 
                                                                == (IData)(vlSelf->top__DOT__u_dcache__DOT__wb__DOT__entries_3_state)))))
                                                       : 
                                                      ((2U 
                                                        == (IData)(top__DOT__u_dcache__DOT__wb__DOT____VdfgTmp_h801eac4d__0))
                                                        ? 
                                                       ((IData)(vlSelf->top__DOT__u_dcache__DOT__wb__DOT__entries_2_busy) 
                                                        & ((IData)(vlSelf->top__DOT__u_dcache__DOT__wb__DOT___evtWant_T_25) 
                                                           & ((2U 
                                                               == (IData)(vlSelf->top__DOT__u_dcache__DOT__wb__DOT__entries_2_state)) 
                                                              | (3U 
                                                                 == (IData)(vlSelf->top__DOT__u_dcache__DOT__wb__DOT__entries_2_state)))))
                                                        : 
                                                       ((1U 
                                                         == (IData)(top__DOT__u_dcache__DOT__wb__DOT____VdfgTmp_h801eac4d__0))
                                                         ? 
                                                        ((IData)(vlSelf->top__DOT__u_dcache__DOT__wb__DOT__entries_1_busy) 
                                                         & ((IData)(vlSelf->top__DOT__u_dcache__DOT__wb__DOT___evtWant_T_16) 
                                                            & ((2U 
                                                                == (IData)(vlSelf->top__DOT__u_dcache__DOT__wb__DOT__entries_1_state)) 
                                                               | (3U 
                                                                  == (IData)(vlSelf->top__DOT__u_dcache__DOT__wb__DOT__entries_1_state)))))
                                                         : 
                                                        ((IData)(vlSelf->top__DOT__u_dcache__DOT__wb__DOT__entries_0_busy) 
                                                         & ((IData)(vlSelf->top__DOT__u_dcache__DOT__wb__DOT___evtWant_T_7) 
                                                            & ((2U 
                                                                == (IData)(vlSelf->top__DOT__u_dcache__DOT__wb__DOT__entries_0_state)) 
                                                               | (3U 
                                                                  == (IData)(vlSelf->top__DOT__u_dcache__DOT__wb__DOT__entries_0_state))))))))))));
    vlSelf->top__DOT__io_l2_req_valid = ((0U != (IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT___txValid_T)) 
                                         | ((1U == (IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT__cmoState)) 
                                            & ((~ (IData)(
                                                          (0U 
                                                           != (IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT___txValid_T)))) 
                                               & (~ 
                                                  (((IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT___cmoBlocked_T_73) 
                                                    | (((IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT__entries_11_busy) 
                                                        & ((0xffffffffffc0ULL 
                                                            & vlSelf->top__DOT__u_dcache__DOT__miss__DOT__entries_11_addr) 
                                                           == vlSelf->top__DOT__u_dcache__DOT__miss__DOT__cmoLine)) 
                                                       | (((IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT__entries_12_busy) 
                                                           & ((0xffffffffffc0ULL 
                                                               & vlSelf->top__DOT__u_dcache__DOT__miss__DOT__entries_12_addr) 
                                                              == vlSelf->top__DOT__u_dcache__DOT__miss__DOT__cmoLine)) 
                                                          | (((IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT__entries_13_busy) 
                                                              & ((0xffffffffffc0ULL 
                                                                  & vlSelf->top__DOT__u_dcache__DOT__miss__DOT__entries_13_addr) 
                                                                 == vlSelf->top__DOT__u_dcache__DOT__miss__DOT__cmoLine)) 
                                                             | (((IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT__entries_14_busy) 
                                                                 & ((0xffffffffffc0ULL 
                                                                     & vlSelf->top__DOT__u_dcache__DOT__miss__DOT__entries_14_addr) 
                                                                    == vlSelf->top__DOT__u_dcache__DOT__miss__DOT__cmoLine)) 
                                                                | ((IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT__entries_15_busy) 
                                                                   & ((0xffffffffffc0ULL 
                                                                       & vlSelf->top__DOT__u_dcache__DOT__miss__DOT__entries_15_addr) 
                                                                      == vlSelf->top__DOT__u_dcache__DOT__miss__DOT__cmoLine))))))) 
                                                   | ((1U 
                                                       == (IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT__cmoState)) 
                                                      & (IData)(vlSelf->top__DOT__u_dcache__DOT__wb__DOT___io_block_3_T_88)))))));
    vlSelf->top__DOT__u_dcache__DOT__loads_1_io_wbq_block_miss_req 
        = ((IData)(vlSelf->top__DOT__u_dcache__DOT__loads_1_io_wbq_conflict_check_valid) 
           & (IData)(top__DOT__u_dcache__DOT__wb__DOT___io_block_1_T_88));
    vlSelf->top__DOT__u_dcache__DOT__loads_0_io_wbq_block_miss_req 
        = ((IData)(vlSelf->top__DOT__u_dcache__DOT__loads_0_io_wbq_conflict_check_valid) 
           & (IData)(top__DOT__u_dcache__DOT__wb__DOT___io_block_0_T_88));
    vlSelf->top__DOT__u_dcache__DOT__pipe__DOT__refillCoh 
        = ((IData)(vlSelf->top__DOT__u_dcache__DOT__pipe__DOT__pendInv)
            ? 0U : ((IData)(vlSelf->top__DOT__u_dcache__DOT__pipe__DOT__s3_refill_retUnique)
                     ? ((IData)(vlSelf->top__DOT__u_dcache__DOT__pipe__DOT__s3_refill_passDirty)
                         ? 3U : 2U) : 1U));
    vlSelf->top__DOT__u_dcache__DOT__pipe__DOT___doS3Replay_T 
        = ((IData)(vlSelf->top__DOT__u_dcache__DOT__pipe__DOT__refillErr) 
           | (IData)(vlSelf->top__DOT__u_dcache__DOT__pipe__DOT__pendInv));
    vlSelf->top__DOT__u_dcache__DOT__pipe__DOT__refillWb 
        = ((~ (IData)(vlSelf->top__DOT__u_dcache__DOT__pipe__DOT__pendInv)) 
           & ((IData)(vlSelf->top__DOT__u_dcache__DOT__pipe__DOT__sharedDirty) 
              | ((IData)(vlSelf->top__DOT__u_dcache__DOT__pipe__DOT__sharedStore) 
                 & (IData)(vlSelf->top__DOT__u_dcache__DOT__pipe__DOT____VdfgTmp_h4a11690b__0))));
    vlSelf->top__DOT__u_dcache__DOT__pipe__DOT__doInstall 
        = ((IData)(vlSelf->top__DOT__u_dcache__DOT__pipe_io_pendingSnoop_valid) 
           & ((IData)(vlSelf->top__DOT__u_dcache__DOT__pipe__DOT__s3_can_install) 
              & ((~ (IData)(vlSelf->top__DOT__u_dcache__DOT__pipe__DOT__pendInv)) 
                 & ((~ (IData)(vlSelf->top__DOT__u_dcache__DOT__pipe__DOT__sharedStore)) 
                    & (~ (IData)(vlSelf->top__DOT__u_dcache__DOT__pipe__DOT__refillErr))))));
    top__DOT__u_dcache__DOT__miss__DOT___refillSetClash_T_1139 
        = ((IData)(top__DOT__u_dcache__DOT__miss__DOT___refillSetClash_T_1109) 
           | (((IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT__entries_2_refillInflight) 
               & ((IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT__entries_5_refillInflight) 
                  & ((IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT___hit_T_19) 
                     == (IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT___hit_T_40)))) 
              | (((IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT__entries_2_refillInflight) 
                  & ((IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT__entries_6_refillInflight) 
                     & ((IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT___hit_T_19) 
                        == (IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT___hit_T_47)))) 
                 | (((IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT__entries_2_refillInflight) 
                     & ((IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT__entries_7_refillInflight) 
                        & ((IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT___hit_T_19) 
                           == (IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT___hit_T_54)))) 
                    | (((IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT__entries_2_refillInflight) 
                        & ((IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT__entries_8_refillInflight) 
                           & ((IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT___hit_T_19) 
                              == (IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT___hit_T_61)))) 
                       | (((IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT__entries_2_refillInflight) 
                           & ((IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT__entries_9_refillInflight) 
                              & ((IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT___hit_T_19) 
                                 == (IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT___hit_T_68)))) 
                          | (((IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT__entries_2_refillInflight) 
                              & ((IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT__entries_10_refillInflight) 
                                 & ((IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT___hit_T_19) 
                                    == (IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT___hit_T_75)))) 
                             | (((IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT__entries_2_refillInflight) 
                                 & ((IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT__entries_11_refillInflight) 
                                    & ((IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT___hit_T_19) 
                                       == (IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT___hit_T_82)))) 
                                | (((IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT__entries_2_refillInflight) 
                                    & ((IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT__entries_12_refillInflight) 
                                       & ((IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT___hit_T_19) 
                                          == (IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT___hit_T_89)))) 
                                   | (((IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT__entries_2_refillInflight) 
                                       & ((IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT__entries_13_refillInflight) 
                                          & ((IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT___hit_T_19) 
                                             == (IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT___hit_T_96)))) 
                                      | (((IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT__entries_2_refillInflight) 
                                          & ((IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT__entries_14_refillInflight) 
                                             & ((IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT___hit_T_19) 
                                                == (IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT___hit_T_103)))) 
                                         | (((IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT__entries_2_refillInflight) 
                                             & ((IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT__entries_15_refillInflight) 
                                                & ((IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT___hit_T_19) 
                                                   == (IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT___hit_T_110)))) 
                                            | (((IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT__entries_3_refillInflight) 
                                                & ((IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT__entries_4_refillInflight) 
                                                   & ((IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT___hit_T_26) 
                                                      == (IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT___hit_T_33)))) 
                                               | (((IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT__entries_3_refillInflight) 
                                                   & ((IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT__entries_5_refillInflight) 
                                                      & ((IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT___hit_T_26) 
                                                         == (IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT___hit_T_40)))) 
                                                  | (((IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT__entries_3_refillInflight) 
                                                      & ((IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT__entries_6_refillInflight) 
                                                         & ((IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT___hit_T_26) 
                                                            == (IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT___hit_T_47)))) 
                                                     | (((IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT__entries_3_refillInflight) 
                                                         & ((IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT__entries_7_refillInflight) 
                                                            & ((IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT___hit_T_26) 
                                                               == (IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT___hit_T_54)))) 
                                                        | (((IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT__entries_3_refillInflight) 
                                                            & ((IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT__entries_8_refillInflight) 
                                                               & ((IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT___hit_T_26) 
                                                                  == (IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT___hit_T_61)))) 
                                                           | (((IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT__entries_3_refillInflight) 
                                                               & ((IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT__entries_9_refillInflight) 
                                                                  & ((IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT___hit_T_26) 
                                                                     == (IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT___hit_T_68)))) 
                                                              | (((IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT__entries_3_refillInflight) 
                                                                  & ((IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT__entries_10_refillInflight) 
                                                                     & ((IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT___hit_T_26) 
                                                                        == (IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT___hit_T_75)))) 
                                                                 | (((IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT__entries_3_refillInflight) 
                                                                     & ((IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT__entries_11_refillInflight) 
                                                                        & ((IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT___hit_T_26) 
                                                                           == (IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT___hit_T_82)))) 
                                                                    | (((IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT__entries_3_refillInflight) 
                                                                        & ((IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT__entries_12_refillInflight) 
                                                                           & ((IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT___hit_T_26) 
                                                                              == (IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT___hit_T_89)))) 
                                                                       | (((IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT__entries_3_refillInflight) 
                                                                           & ((IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT__entries_13_refillInflight) 
                                                                              & ((IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT___hit_T_26) 
                                                                                == (IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT___hit_T_96)))) 
                                                                          | (((IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT__entries_3_refillInflight) 
                                                                              & ((IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT__entries_14_refillInflight) 
                                                                                & ((IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT___hit_T_26) 
                                                                                == (IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT___hit_T_103)))) 
                                                                             | (((IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT__entries_3_refillInflight) 
                                                                                & ((IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT__entries_15_refillInflight) 
                                                                                & ((IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT___hit_T_26) 
                                                                                == (IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT___hit_T_110)))) 
                                                                                | ((IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT__entries_4_refillInflight) 
                                                                                & (((IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT__entries_5_refillInflight) 
                                                                                & ((IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT___hit_T_33) 
                                                                                == (IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT___hit_T_40))) 
                                                                                | (((IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT__entries_6_refillInflight) 
                                                                                & ((IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT___hit_T_33) 
                                                                                == (IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT___hit_T_47))) 
                                                                                | (((IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT__entries_7_refillInflight) 
                                                                                & ((IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT___hit_T_33) 
                                                                                == (IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT___hit_T_54))) 
                                                                                | (((IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT__entries_8_refillInflight) 
                                                                                & ((IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT___hit_T_33) 
                                                                                == (IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT___hit_T_61))) 
                                                                                | (((IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT__entries_9_refillInflight) 
                                                                                & ((IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT___hit_T_33) 
                                                                                == (IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT___hit_T_68))) 
                                                                                | (((IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT__entries_10_refillInflight) 
                                                                                & ((IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT___hit_T_33) 
                                                                                == (IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT___hit_T_75))) 
                                                                                | ((IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT__entries_11_refillInflight) 
                                                                                & ((IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT___hit_T_33) 
                                                                                == (IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT___hit_T_82))))))))))))))))))))))))))))))))));
    vlSelf->top__DOT__u_dcache__DOT__miss__DOT__wayMask_1 
        = (((((IData)(top__DOT__u_dcache__DOT__miss__DOT___wayMask_T_24) 
              | (((IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT____VdfgTmp_h4d77fa70__0) 
                  & ((IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT___hit_T_89) 
                     == (IData)(vlSelf->top__DOT__u_dcache__DOT__loads_1_io_unique_occupy_set)))
                  ? (IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT__entries_12_way)
                  : 0U)) | (((IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT____VdfgTmp_h61b0276b__0) 
                             & ((IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT___hit_T_96) 
                                == (IData)(vlSelf->top__DOT__u_dcache__DOT__loads_1_io_unique_occupy_set)))
                             ? (IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT__entries_13_way)
                             : 0U)) | (((IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT____VdfgTmp_h6783de16__0) 
                                        & ((IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT___hit_T_103) 
                                           == (IData)(vlSelf->top__DOT__u_dcache__DOT__loads_1_io_unique_occupy_set)))
                                        ? (IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT__entries_14_way)
                                        : 0U)) | (((IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT____VdfgTmp_h7d4aa529__0) 
                                                   & ((IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT___hit_T_110) 
                                                      == (IData)(vlSelf->top__DOT__u_dcache__DOT__loads_1_io_unique_occupy_set)))
                                                   ? (IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT__entries_15_way)
                                                   : 0U));
    vlSelf->top__DOT__u_dcache__DOT__miss__DOT__wayMask 
        = (((((IData)(top__DOT__u_dcache__DOT__miss__DOT___wayMask_T_10) 
              | (((IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT____VdfgTmp_h4d77fa70__0) 
                  & ((IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT___hit_T_89) 
                     == (IData)(vlSelf->top__DOT__u_dcache__DOT__loads_0_io_unique_occupy_set)))
                  ? (IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT__entries_12_way)
                  : 0U)) | (((IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT____VdfgTmp_h61b0276b__0) 
                             & ((IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT___hit_T_96) 
                                == (IData)(vlSelf->top__DOT__u_dcache__DOT__loads_0_io_unique_occupy_set)))
                             ? (IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT__entries_13_way)
                             : 0U)) | (((IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT____VdfgTmp_h6783de16__0) 
                                        & ((IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT___hit_T_103) 
                                           == (IData)(vlSelf->top__DOT__u_dcache__DOT__loads_0_io_unique_occupy_set)))
                                        ? (IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT__entries_14_way)
                                        : 0U)) | (((IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT____VdfgTmp_h7d4aa529__0) 
                                                   & ((IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT___hit_T_110) 
                                                      == (IData)(vlSelf->top__DOT__u_dcache__DOT__loads_0_io_unique_occupy_set)))
                                                   ? (IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT__entries_15_way)
                                                   : 0U));
    vlSelf->top__DOT__u_dcache__DOT__pipe_io_occupyWay 
        = (((((IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT___wayMask_T_38) 
              | (((IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT____VdfgTmp_h4d77fa70__0) 
                  & ((IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT___hit_T_89) 
                     == (IData)(vlSelf->top__DOT__u_dcache__DOT__pipe_io_occupySet_bits)))
                  ? (IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT__entries_12_way)
                  : 0U)) | (((IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT____VdfgTmp_h61b0276b__0) 
                             & ((IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT___hit_T_96) 
                                == (IData)(vlSelf->top__DOT__u_dcache__DOT__pipe_io_occupySet_bits)))
                             ? (IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT__entries_13_way)
                             : 0U)) | (((IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT____VdfgTmp_h6783de16__0) 
                                        & ((IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT___hit_T_103) 
                                           == (IData)(vlSelf->top__DOT__u_dcache__DOT__pipe_io_occupySet_bits)))
                                        ? (IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT__entries_14_way)
                                        : 0U)) | (((IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT____VdfgTmp_h7d4aa529__0) 
                                                   & ((IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT___hit_T_110) 
                                                      == (IData)(vlSelf->top__DOT__u_dcache__DOT__pipe_io_occupySet_bits)))
                                                   ? (IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT__entries_15_way)
                                                   : 0U));
    vlSelf->top__DOT__u_dcache__DOT__pipe__DOT__plru__DOT___GEN_511 
        = ((0xffU == (0xffU & (IData)((vlSelf->top__DOT__u_dcache__DOT__loads_0__DOT__s2_req_vaddr 
                                       >> 6U)))) ? (IData)(vlSelf->top__DOT__u_dcache__DOT__pipe__DOT__plru__DOT__state_255)
            : ((0xfeU == (0xffU & (IData)((vlSelf->top__DOT__u_dcache__DOT__loads_0__DOT__s2_req_vaddr 
                                           >> 6U))))
                ? (IData)(vlSelf->top__DOT__u_dcache__DOT__pipe__DOT__plru__DOT__state_254)
                : ((0xfdU == (0xffU & (IData)((vlSelf->top__DOT__u_dcache__DOT__loads_0__DOT__s2_req_vaddr 
                                               >> 6U))))
                    ? (IData)(vlSelf->top__DOT__u_dcache__DOT__pipe__DOT__plru__DOT__state_253)
                    : ((0xfcU == (0xffU & (IData)((vlSelf->top__DOT__u_dcache__DOT__loads_0__DOT__s2_req_vaddr 
                                                   >> 6U))))
                        ? (IData)(vlSelf->top__DOT__u_dcache__DOT__pipe__DOT__plru__DOT__state_252)
                        : ((0xfbU == (0xffU & (IData)(
                                                      (vlSelf->top__DOT__u_dcache__DOT__loads_0__DOT__s2_req_vaddr 
                                                       >> 6U))))
                            ? (IData)(vlSelf->top__DOT__u_dcache__DOT__pipe__DOT__plru__DOT__state_251)
                            : ((0xfaU == (0xffU & (IData)(
                                                          (vlSelf->top__DOT__u_dcache__DOT__loads_0__DOT__s2_req_vaddr 
                                                           >> 6U))))
                                ? (IData)(vlSelf->top__DOT__u_dcache__DOT__pipe__DOT__plru__DOT__state_250)
                                : ((0xf9U == (0xffU 
                                              & (IData)(
                                                        (vlSelf->top__DOT__u_dcache__DOT__loads_0__DOT__s2_req_vaddr 
                                                         >> 6U))))
                                    ? (IData)(vlSelf->top__DOT__u_dcache__DOT__pipe__DOT__plru__DOT__state_249)
                                    : ((0xf8U == (0xffU 
                                                  & (IData)(
                                                            (vlSelf->top__DOT__u_dcache__DOT__loads_0__DOT__s2_req_vaddr 
                                                             >> 6U))))
                                        ? (IData)(vlSelf->top__DOT__u_dcache__DOT__pipe__DOT__plru__DOT__state_248)
                                        : (IData)(top__DOT__u_dcache__DOT__pipe__DOT__plru__DOT___GEN_503)))))))));
    if ((0xffU == (0xffU & (IData)((vlSelf->pipe0_load_vaddr 
                                    >> 6U))))) {
        vlSelf->top__DOT__u_dcache__DOT__meta__DOT___GEN_3327 
            = vlSelf->top__DOT__u_dcache__DOT__meta__DOT__meta_255_0_coh;
        vlSelf->top__DOT__u_dcache__DOT__meta__DOT___GEN_3583 
            = vlSelf->top__DOT__u_dcache__DOT__meta__DOT__meta_255_1_coh;
        vlSelf->top__DOT__u_dcache__DOT__meta__DOT___GEN_3839 
            = vlSelf->top__DOT__u_dcache__DOT__meta__DOT__meta_255_2_coh;
        vlSelf->top__DOT__u_dcache__DOT__meta__DOT___GEN_4095 
            = vlSelf->top__DOT__u_dcache__DOT__meta__DOT__meta_255_3_coh;
    } else if ((0xfeU == (0xffU & (IData)((vlSelf->pipe0_load_vaddr 
                                           >> 6U))))) {
        vlSelf->top__DOT__u_dcache__DOT__meta__DOT___GEN_3327 
            = vlSelf->top__DOT__u_dcache__DOT__meta__DOT__meta_254_0_coh;
        vlSelf->top__DOT__u_dcache__DOT__meta__DOT___GEN_3583 
            = vlSelf->top__DOT__u_dcache__DOT__meta__DOT__meta_254_1_coh;
        vlSelf->top__DOT__u_dcache__DOT__meta__DOT___GEN_3839 
            = vlSelf->top__DOT__u_dcache__DOT__meta__DOT__meta_254_2_coh;
        vlSelf->top__DOT__u_dcache__DOT__meta__DOT___GEN_4095 
            = vlSelf->top__DOT__u_dcache__DOT__meta__DOT__meta_254_3_coh;
    } else if ((0xfdU == (0xffU & (IData)((vlSelf->pipe0_load_vaddr 
                                           >> 6U))))) {
        vlSelf->top__DOT__u_dcache__DOT__meta__DOT___GEN_3327 
            = vlSelf->top__DOT__u_dcache__DOT__meta__DOT__meta_253_0_coh;
        vlSelf->top__DOT__u_dcache__DOT__meta__DOT___GEN_3583 
            = vlSelf->top__DOT__u_dcache__DOT__meta__DOT__meta_253_1_coh;
        vlSelf->top__DOT__u_dcache__DOT__meta__DOT___GEN_3839 
            = vlSelf->top__DOT__u_dcache__DOT__meta__DOT__meta_253_2_coh;
        vlSelf->top__DOT__u_dcache__DOT__meta__DOT___GEN_4095 
            = vlSelf->top__DOT__u_dcache__DOT__meta__DOT__meta_253_3_coh;
    } else if ((0xfcU == (0xffU & (IData)((vlSelf->pipe0_load_vaddr 
                                           >> 6U))))) {
        vlSelf->top__DOT__u_dcache__DOT__meta__DOT___GEN_3327 
            = vlSelf->top__DOT__u_dcache__DOT__meta__DOT__meta_252_0_coh;
        vlSelf->top__DOT__u_dcache__DOT__meta__DOT___GEN_3583 
            = vlSelf->top__DOT__u_dcache__DOT__meta__DOT__meta_252_1_coh;
        vlSelf->top__DOT__u_dcache__DOT__meta__DOT___GEN_3839 
            = vlSelf->top__DOT__u_dcache__DOT__meta__DOT__meta_252_2_coh;
        vlSelf->top__DOT__u_dcache__DOT__meta__DOT___GEN_4095 
            = vlSelf->top__DOT__u_dcache__DOT__meta__DOT__meta_252_3_coh;
    } else if ((0xfbU == (0xffU & (IData)((vlSelf->pipe0_load_vaddr 
                                           >> 6U))))) {
        vlSelf->top__DOT__u_dcache__DOT__meta__DOT___GEN_3327 
            = vlSelf->top__DOT__u_dcache__DOT__meta__DOT__meta_251_0_coh;
        vlSelf->top__DOT__u_dcache__DOT__meta__DOT___GEN_3583 
            = vlSelf->top__DOT__u_dcache__DOT__meta__DOT__meta_251_1_coh;
        vlSelf->top__DOT__u_dcache__DOT__meta__DOT___GEN_3839 
            = vlSelf->top__DOT__u_dcache__DOT__meta__DOT__meta_251_2_coh;
        vlSelf->top__DOT__u_dcache__DOT__meta__DOT___GEN_4095 
            = vlSelf->top__DOT__u_dcache__DOT__meta__DOT__meta_251_3_coh;
    } else if ((0xfaU == (0xffU & (IData)((vlSelf->pipe0_load_vaddr 
                                           >> 6U))))) {
        vlSelf->top__DOT__u_dcache__DOT__meta__DOT___GEN_3327 
            = vlSelf->top__DOT__u_dcache__DOT__meta__DOT__meta_250_0_coh;
        vlSelf->top__DOT__u_dcache__DOT__meta__DOT___GEN_3583 
            = vlSelf->top__DOT__u_dcache__DOT__meta__DOT__meta_250_1_coh;
        vlSelf->top__DOT__u_dcache__DOT__meta__DOT___GEN_3839 
            = vlSelf->top__DOT__u_dcache__DOT__meta__DOT__meta_250_2_coh;
        vlSelf->top__DOT__u_dcache__DOT__meta__DOT___GEN_4095 
            = vlSelf->top__DOT__u_dcache__DOT__meta__DOT__meta_250_3_coh;
    } else if ((0xf9U == (0xffU & (IData)((vlSelf->pipe0_load_vaddr 
                                           >> 6U))))) {
        vlSelf->top__DOT__u_dcache__DOT__meta__DOT___GEN_3327 
            = vlSelf->top__DOT__u_dcache__DOT__meta__DOT__meta_249_0_coh;
        vlSelf->top__DOT__u_dcache__DOT__meta__DOT___GEN_3583 
            = vlSelf->top__DOT__u_dcache__DOT__meta__DOT__meta_249_1_coh;
        vlSelf->top__DOT__u_dcache__DOT__meta__DOT___GEN_3839 
            = vlSelf->top__DOT__u_dcache__DOT__meta__DOT__meta_249_2_coh;
        vlSelf->top__DOT__u_dcache__DOT__meta__DOT___GEN_4095 
            = vlSelf->top__DOT__u_dcache__DOT__meta__DOT__meta_249_3_coh;
    } else if ((0xf8U == (0xffU & (IData)((vlSelf->pipe0_load_vaddr 
                                           >> 6U))))) {
        vlSelf->top__DOT__u_dcache__DOT__meta__DOT___GEN_3327 
            = vlSelf->top__DOT__u_dcache__DOT__meta__DOT__meta_248_0_coh;
        vlSelf->top__DOT__u_dcache__DOT__meta__DOT___GEN_3583 
            = vlSelf->top__DOT__u_dcache__DOT__meta__DOT__meta_248_1_coh;
        vlSelf->top__DOT__u_dcache__DOT__meta__DOT___GEN_3839 
            = vlSelf->top__DOT__u_dcache__DOT__meta__DOT__meta_248_2_coh;
        vlSelf->top__DOT__u_dcache__DOT__meta__DOT___GEN_4095 
            = vlSelf->top__DOT__u_dcache__DOT__meta__DOT__meta_248_3_coh;
    } else {
        vlSelf->top__DOT__u_dcache__DOT__meta__DOT___GEN_3327 
            = top__DOT__u_dcache__DOT__meta__DOT___GEN_3319;
        vlSelf->top__DOT__u_dcache__DOT__meta__DOT___GEN_3583 
            = top__DOT__u_dcache__DOT__meta__DOT___GEN_3575;
        vlSelf->top__DOT__u_dcache__DOT__meta__DOT___GEN_3839 
            = top__DOT__u_dcache__DOT__meta__DOT___GEN_3831;
        vlSelf->top__DOT__u_dcache__DOT__meta__DOT___GEN_4095 
            = top__DOT__u_dcache__DOT__meta__DOT___GEN_4087;
    }
    if ((0xffU == (0xffU & (IData)((vlSelf->pipe1_load_vaddr 
                                    >> 6U))))) {
        vlSelf->top__DOT__u_dcache__DOT__meta__DOT___GEN_4363 
            = vlSelf->top__DOT__u_dcache__DOT__meta__DOT__meta_255_0_coh;
        vlSelf->top__DOT__u_dcache__DOT__meta__DOT___GEN_4619 
            = vlSelf->top__DOT__u_dcache__DOT__meta__DOT__meta_255_1_coh;
        vlSelf->top__DOT__u_dcache__DOT__meta__DOT___GEN_4875 
            = vlSelf->top__DOT__u_dcache__DOT__meta__DOT__meta_255_2_coh;
        vlSelf->top__DOT__u_dcache__DOT__meta__DOT___GEN_5131 
            = vlSelf->top__DOT__u_dcache__DOT__meta__DOT__meta_255_3_coh;
    } else if ((0xfeU == (0xffU & (IData)((vlSelf->pipe1_load_vaddr 
                                           >> 6U))))) {
        vlSelf->top__DOT__u_dcache__DOT__meta__DOT___GEN_4363 
            = vlSelf->top__DOT__u_dcache__DOT__meta__DOT__meta_254_0_coh;
        vlSelf->top__DOT__u_dcache__DOT__meta__DOT___GEN_4619 
            = vlSelf->top__DOT__u_dcache__DOT__meta__DOT__meta_254_1_coh;
        vlSelf->top__DOT__u_dcache__DOT__meta__DOT___GEN_4875 
            = vlSelf->top__DOT__u_dcache__DOT__meta__DOT__meta_254_2_coh;
        vlSelf->top__DOT__u_dcache__DOT__meta__DOT___GEN_5131 
            = vlSelf->top__DOT__u_dcache__DOT__meta__DOT__meta_254_3_coh;
    } else if ((0xfdU == (0xffU & (IData)((vlSelf->pipe1_load_vaddr 
                                           >> 6U))))) {
        vlSelf->top__DOT__u_dcache__DOT__meta__DOT___GEN_4363 
            = vlSelf->top__DOT__u_dcache__DOT__meta__DOT__meta_253_0_coh;
        vlSelf->top__DOT__u_dcache__DOT__meta__DOT___GEN_4619 
            = vlSelf->top__DOT__u_dcache__DOT__meta__DOT__meta_253_1_coh;
        vlSelf->top__DOT__u_dcache__DOT__meta__DOT___GEN_4875 
            = vlSelf->top__DOT__u_dcache__DOT__meta__DOT__meta_253_2_coh;
        vlSelf->top__DOT__u_dcache__DOT__meta__DOT___GEN_5131 
            = vlSelf->top__DOT__u_dcache__DOT__meta__DOT__meta_253_3_coh;
    } else if ((0xfcU == (0xffU & (IData)((vlSelf->pipe1_load_vaddr 
                                           >> 6U))))) {
        vlSelf->top__DOT__u_dcache__DOT__meta__DOT___GEN_4363 
            = vlSelf->top__DOT__u_dcache__DOT__meta__DOT__meta_252_0_coh;
        vlSelf->top__DOT__u_dcache__DOT__meta__DOT___GEN_4619 
            = vlSelf->top__DOT__u_dcache__DOT__meta__DOT__meta_252_1_coh;
        vlSelf->top__DOT__u_dcache__DOT__meta__DOT___GEN_4875 
            = vlSelf->top__DOT__u_dcache__DOT__meta__DOT__meta_252_2_coh;
        vlSelf->top__DOT__u_dcache__DOT__meta__DOT___GEN_5131 
            = vlSelf->top__DOT__u_dcache__DOT__meta__DOT__meta_252_3_coh;
    } else if ((0xfbU == (0xffU & (IData)((vlSelf->pipe1_load_vaddr 
                                           >> 6U))))) {
        vlSelf->top__DOT__u_dcache__DOT__meta__DOT___GEN_4363 
            = vlSelf->top__DOT__u_dcache__DOT__meta__DOT__meta_251_0_coh;
        vlSelf->top__DOT__u_dcache__DOT__meta__DOT___GEN_4619 
            = vlSelf->top__DOT__u_dcache__DOT__meta__DOT__meta_251_1_coh;
        vlSelf->top__DOT__u_dcache__DOT__meta__DOT___GEN_4875 
            = vlSelf->top__DOT__u_dcache__DOT__meta__DOT__meta_251_2_coh;
        vlSelf->top__DOT__u_dcache__DOT__meta__DOT___GEN_5131 
            = vlSelf->top__DOT__u_dcache__DOT__meta__DOT__meta_251_3_coh;
    } else if ((0xfaU == (0xffU & (IData)((vlSelf->pipe1_load_vaddr 
                                           >> 6U))))) {
        vlSelf->top__DOT__u_dcache__DOT__meta__DOT___GEN_4363 
            = vlSelf->top__DOT__u_dcache__DOT__meta__DOT__meta_250_0_coh;
        vlSelf->top__DOT__u_dcache__DOT__meta__DOT___GEN_4619 
            = vlSelf->top__DOT__u_dcache__DOT__meta__DOT__meta_250_1_coh;
        vlSelf->top__DOT__u_dcache__DOT__meta__DOT___GEN_4875 
            = vlSelf->top__DOT__u_dcache__DOT__meta__DOT__meta_250_2_coh;
        vlSelf->top__DOT__u_dcache__DOT__meta__DOT___GEN_5131 
            = vlSelf->top__DOT__u_dcache__DOT__meta__DOT__meta_250_3_coh;
    } else if ((0xf9U == (0xffU & (IData)((vlSelf->pipe1_load_vaddr 
                                           >> 6U))))) {
        vlSelf->top__DOT__u_dcache__DOT__meta__DOT___GEN_4363 
            = vlSelf->top__DOT__u_dcache__DOT__meta__DOT__meta_249_0_coh;
        vlSelf->top__DOT__u_dcache__DOT__meta__DOT___GEN_4619 
            = vlSelf->top__DOT__u_dcache__DOT__meta__DOT__meta_249_1_coh;
        vlSelf->top__DOT__u_dcache__DOT__meta__DOT___GEN_4875 
            = vlSelf->top__DOT__u_dcache__DOT__meta__DOT__meta_249_2_coh;
        vlSelf->top__DOT__u_dcache__DOT__meta__DOT___GEN_5131 
            = vlSelf->top__DOT__u_dcache__DOT__meta__DOT__meta_249_3_coh;
    } else if ((0xf8U == (0xffU & (IData)((vlSelf->pipe1_load_vaddr 
                                           >> 6U))))) {
        vlSelf->top__DOT__u_dcache__DOT__meta__DOT___GEN_4363 
            = vlSelf->top__DOT__u_dcache__DOT__meta__DOT__meta_248_0_coh;
        vlSelf->top__DOT__u_dcache__DOT__meta__DOT___GEN_4619 
            = vlSelf->top__DOT__u_dcache__DOT__meta__DOT__meta_248_1_coh;
        vlSelf->top__DOT__u_dcache__DOT__meta__DOT___GEN_4875 
            = vlSelf->top__DOT__u_dcache__DOT__meta__DOT__meta_248_2_coh;
        vlSelf->top__DOT__u_dcache__DOT__meta__DOT___GEN_5131 
            = vlSelf->top__DOT__u_dcache__DOT__meta__DOT__meta_248_3_coh;
    } else {
        vlSelf->top__DOT__u_dcache__DOT__meta__DOT___GEN_4363 
            = top__DOT__u_dcache__DOT__meta__DOT___GEN_4355;
        vlSelf->top__DOT__u_dcache__DOT__meta__DOT___GEN_4619 
            = top__DOT__u_dcache__DOT__meta__DOT___GEN_4611;
        vlSelf->top__DOT__u_dcache__DOT__meta__DOT___GEN_4875 
            = top__DOT__u_dcache__DOT__meta__DOT___GEN_4867;
        vlSelf->top__DOT__u_dcache__DOT__meta__DOT___GEN_5131 
            = top__DOT__u_dcache__DOT__meta__DOT___GEN_5123;
    }
    top__DOT__u_dcache__DOT__pipe__DOT__plru__DOT___GEN_210 
        = ((0xd2U == (IData)(vlSelf->top__DOT__u_dcache__DOT__pipe__DOT__s1_hold_set))
            ? (IData)(vlSelf->top__DOT__u_dcache__DOT__pipe__DOT__plru__DOT__state_210)
            : ((0xd1U == (IData)(vlSelf->top__DOT__u_dcache__DOT__pipe__DOT__s1_hold_set))
                ? (IData)(vlSelf->top__DOT__u_dcache__DOT__pipe__DOT__plru__DOT__state_209)
                : ((0xd0U == (IData)(vlSelf->top__DOT__u_dcache__DOT__pipe__DOT__s1_hold_set))
                    ? (IData)(vlSelf->top__DOT__u_dcache__DOT__pipe__DOT__plru__DOT__state_208)
                    : ((0xcfU == (IData)(vlSelf->top__DOT__u_dcache__DOT__pipe__DOT__s1_hold_set))
                        ? (IData)(vlSelf->top__DOT__u_dcache__DOT__pipe__DOT__plru__DOT__state_207)
                        : ((0xceU == (IData)(vlSelf->top__DOT__u_dcache__DOT__pipe__DOT__s1_hold_set))
                            ? (IData)(vlSelf->top__DOT__u_dcache__DOT__pipe__DOT__plru__DOT__state_206)
                            : ((0xcdU == (IData)(vlSelf->top__DOT__u_dcache__DOT__pipe__DOT__s1_hold_set))
                                ? (IData)(vlSelf->top__DOT__u_dcache__DOT__pipe__DOT__plru__DOT__state_205)
                                : ((0xccU == (IData)(vlSelf->top__DOT__u_dcache__DOT__pipe__DOT__s1_hold_set))
                                    ? (IData)(vlSelf->top__DOT__u_dcache__DOT__pipe__DOT__plru__DOT__state_204)
                                    : ((0xcbU == (IData)(vlSelf->top__DOT__u_dcache__DOT__pipe__DOT__s1_hold_set))
                                        ? (IData)(vlSelf->top__DOT__u_dcache__DOT__pipe__DOT__plru__DOT__state_203)
                                        : ((0xcaU == (IData)(vlSelf->top__DOT__u_dcache__DOT__pipe__DOT__s1_hold_set))
                                            ? (IData)(vlSelf->top__DOT__u_dcache__DOT__pipe__DOT__plru__DOT__state_202)
                                            : ((0xc9U 
                                                == (IData)(vlSelf->top__DOT__u_dcache__DOT__pipe__DOT__s1_hold_set))
                                                ? (IData)(vlSelf->top__DOT__u_dcache__DOT__pipe__DOT__plru__DOT__state_201)
                                                : (
                                                   (0xc8U 
                                                    == (IData)(vlSelf->top__DOT__u_dcache__DOT__pipe__DOT__s1_hold_set))
                                                    ? (IData)(vlSelf->top__DOT__u_dcache__DOT__pipe__DOT__plru__DOT__state_200)
                                                    : 
                                                   ((0xc7U 
                                                     == (IData)(vlSelf->top__DOT__u_dcache__DOT__pipe__DOT__s1_hold_set))
                                                     ? (IData)(vlSelf->top__DOT__u_dcache__DOT__pipe__DOT__plru__DOT__state_199)
                                                     : 
                                                    ((0xc6U 
                                                      == (IData)(vlSelf->top__DOT__u_dcache__DOT__pipe__DOT__s1_hold_set))
                                                      ? (IData)(vlSelf->top__DOT__u_dcache__DOT__pipe__DOT__plru__DOT__state_198)
                                                      : 
                                                     ((0xc5U 
                                                       == (IData)(vlSelf->top__DOT__u_dcache__DOT__pipe__DOT__s1_hold_set))
                                                       ? (IData)(vlSelf->top__DOT__u_dcache__DOT__pipe__DOT__plru__DOT__state_197)
                                                       : 
                                                      ((0xc4U 
                                                        == (IData)(vlSelf->top__DOT__u_dcache__DOT__pipe__DOT__s1_hold_set))
                                                        ? (IData)(vlSelf->top__DOT__u_dcache__DOT__pipe__DOT__plru__DOT__state_196)
                                                        : 
                                                       ((0xc3U 
                                                         == (IData)(vlSelf->top__DOT__u_dcache__DOT__pipe__DOT__s1_hold_set))
                                                         ? (IData)(vlSelf->top__DOT__u_dcache__DOT__pipe__DOT__plru__DOT__state_195)
                                                         : 
                                                        ((0xc2U 
                                                          == (IData)(vlSelf->top__DOT__u_dcache__DOT__pipe__DOT__s1_hold_set))
                                                          ? (IData)(vlSelf->top__DOT__u_dcache__DOT__pipe__DOT__plru__DOT__state_194)
                                                          : 
                                                         ((0xc1U 
                                                           == (IData)(vlSelf->top__DOT__u_dcache__DOT__pipe__DOT__s1_hold_set))
                                                           ? (IData)(vlSelf->top__DOT__u_dcache__DOT__pipe__DOT__plru__DOT__state_193)
                                                           : 
                                                          ((0xc0U 
                                                            == (IData)(vlSelf->top__DOT__u_dcache__DOT__pipe__DOT__s1_hold_set))
                                                            ? (IData)(vlSelf->top__DOT__u_dcache__DOT__pipe__DOT__plru__DOT__state_192)
                                                            : 
                                                           ((0xbfU 
                                                             == (IData)(vlSelf->top__DOT__u_dcache__DOT__pipe__DOT__s1_hold_set))
                                                             ? (IData)(vlSelf->top__DOT__u_dcache__DOT__pipe__DOT__plru__DOT__state_191)
                                                             : 
                                                            ((0xbeU 
                                                              == (IData)(vlSelf->top__DOT__u_dcache__DOT__pipe__DOT__s1_hold_set))
                                                              ? (IData)(vlSelf->top__DOT__u_dcache__DOT__pipe__DOT__plru__DOT__state_190)
                                                              : (IData)(top__DOT__u_dcache__DOT__pipe__DOT__plru__DOT___GEN_189))))))))))))))))))))));
    vlSelf->top__DOT__u_dcache__DOT__wb__DOT___evtIdx_T_35 
        = ((IData)(vlSelf->top__DOT__u_dcache__DOT__wb__DOT__evtWant_0)
            ? 0U : ((IData)(vlSelf->top__DOT__u_dcache__DOT__wb__DOT__evtWant_1)
                     ? 1U : ((IData)(vlSelf->top__DOT__u_dcache__DOT__wb__DOT__evtWant_2)
                              ? 2U : ((IData)(vlSelf->top__DOT__u_dcache__DOT__wb__DOT__evtWant_3)
                                       ? 3U : ((IData)(vlSelf->top__DOT__u_dcache__DOT__wb__DOT__evtWant_4)
                                                ? 4U
                                                : ((IData)(vlSelf->top__DOT__u_dcache__DOT__wb__DOT__evtWant_5)
                                                    ? 5U
                                                    : 
                                                   ((IData)(vlSelf->top__DOT__u_dcache__DOT__wb__DOT__evtWant_6)
                                                     ? 6U
                                                     : 
                                                    ((IData)(vlSelf->top__DOT__u_dcache__DOT__wb__DOT__evtWant_7)
                                                      ? 7U
                                                      : 
                                                     ((IData)(vlSelf->top__DOT__u_dcache__DOT__wb__DOT__evtWant_8)
                                                       ? 8U
                                                       : 
                                                      ((IData)(vlSelf->top__DOT__u_dcache__DOT__wb__DOT__evtWant_9)
                                                        ? 9U
                                                        : 
                                                       ((IData)(vlSelf->top__DOT__u_dcache__DOT__wb__DOT__evtWant_10)
                                                         ? 0xaU
                                                         : 
                                                        ((IData)(vlSelf->top__DOT__u_dcache__DOT__wb__DOT__evtWant_11)
                                                          ? 0xbU
                                                          : 
                                                         ((IData)(vlSelf->top__DOT__u_dcache__DOT__wb__DOT__evtWant_12)
                                                           ? 0xcU
                                                           : 
                                                          ((IData)(vlSelf->top__DOT__u_dcache__DOT__wb__DOT__evtWant_13)
                                                            ? 0xdU
                                                            : 
                                                           ((IData)(vlSelf->top__DOT__u_dcache__DOT__wb__DOT__evtWant_14)
                                                             ? 0xeU
                                                             : 
                                                            ((IData)(vlSelf->top__DOT__u_dcache__DOT__wb__DOT__evtWant_15)
                                                              ? 0xfU
                                                              : 
                                                             ((IData)(vlSelf->top__DOT__u_dcache__DOT__wb__DOT__evtWant_16)
                                                               ? 0x10U
                                                               : 0x11U)))))))))))))))));
    vlSelf->top__DOT__io_l2_evt_valid = ((IData)(vlSelf->top__DOT__u_dcache__DOT__wb__DOT__evtHold) 
                                         | ((IData)(vlSelf->top__DOT__u_dcache__DOT__wb__DOT__evtWant_17) 
                                            | ((IData)(vlSelf->top__DOT__u_dcache__DOT__wb__DOT__evtWant_16) 
                                               | ((IData)(vlSelf->top__DOT__u_dcache__DOT__wb__DOT__evtWant_15) 
                                                  | ((IData)(vlSelf->top__DOT__u_dcache__DOT__wb__DOT__evtWant_14) 
                                                     | ((IData)(vlSelf->top__DOT__u_dcache__DOT__wb__DOT__evtWant_13) 
                                                        | ((IData)(vlSelf->top__DOT__u_dcache__DOT__wb__DOT__evtWant_12) 
                                                           | ((IData)(vlSelf->top__DOT__u_dcache__DOT__wb__DOT__evtWant_11) 
                                                              | ((IData)(vlSelf->top__DOT__u_dcache__DOT__wb__DOT__evtWant_10) 
                                                                 | ((IData)(vlSelf->top__DOT__u_dcache__DOT__wb__DOT__evtWant_9) 
                                                                    | ((IData)(vlSelf->top__DOT__u_dcache__DOT__wb__DOT__evtWant_8) 
                                                                       | ((IData)(vlSelf->top__DOT__u_dcache__DOT__wb__DOT__evtWant_7) 
                                                                          | ((IData)(vlSelf->top__DOT__u_dcache__DOT__wb__DOT__evtWant_6) 
                                                                             | ((IData)(vlSelf->top__DOT__u_dcache__DOT__wb__DOT__evtWant_5) 
                                                                                | ((IData)(vlSelf->top__DOT__u_dcache__DOT__wb__DOT__evtWant_4) 
                                                                                | ((IData)(vlSelf->top__DOT__u_dcache__DOT__wb__DOT__evtWant_3) 
                                                                                | ((IData)(vlSelf->top__DOT__u_dcache__DOT__wb__DOT__evtWant_2) 
                                                                                | ((IData)(vlSelf->top__DOT__u_dcache__DOT__wb__DOT__evtWant_1) 
                                                                                | (IData)(vlSelf->top__DOT__u_dcache__DOT__wb__DOT__evtWant_0)))))))))))))))))));
    top__DOT__u_dcache__DOT__wb__DOT___GEN_386 = ((0xeU 
                                                   == (IData)(top__DOT__u_dcache__DOT__wb__DOT____VdfgTmp_h801eac4d__0))
                                                   ? 
                                                  ((IData)(vlSelf->top__DOT__u_dcache__DOT__wb__DOT__entries_14_busy) 
                                                   & ((IData)(vlSelf->top__DOT__u_dcache__DOT__wb__DOT___evtWant_T_133) 
                                                      & ((2U 
                                                          == (IData)(vlSelf->top__DOT__u_dcache__DOT__wb__DOT__entries_14_state)) 
                                                         | (3U 
                                                            == (IData)(vlSelf->top__DOT__u_dcache__DOT__wb__DOT__entries_14_state)))))
                                                   : 
                                                  ((0xdU 
                                                    == (IData)(top__DOT__u_dcache__DOT__wb__DOT____VdfgTmp_h801eac4d__0))
                                                    ? 
                                                   ((IData)(vlSelf->top__DOT__u_dcache__DOT__wb__DOT__entries_13_busy) 
                                                    & ((IData)(vlSelf->top__DOT__u_dcache__DOT__wb__DOT___evtWant_T_124) 
                                                       & ((2U 
                                                           == (IData)(vlSelf->top__DOT__u_dcache__DOT__wb__DOT__entries_13_state)) 
                                                          | (3U 
                                                             == (IData)(vlSelf->top__DOT__u_dcache__DOT__wb__DOT__entries_13_state)))))
                                                    : 
                                                   ((0xcU 
                                                     == (IData)(top__DOT__u_dcache__DOT__wb__DOT____VdfgTmp_h801eac4d__0))
                                                     ? 
                                                    ((IData)(vlSelf->top__DOT__u_dcache__DOT__wb__DOT__entries_12_busy) 
                                                     & ((IData)(vlSelf->top__DOT__u_dcache__DOT__wb__DOT___evtWant_T_115) 
                                                        & ((2U 
                                                            == (IData)(vlSelf->top__DOT__u_dcache__DOT__wb__DOT__entries_12_state)) 
                                                           | (3U 
                                                              == (IData)(vlSelf->top__DOT__u_dcache__DOT__wb__DOT__entries_12_state)))))
                                                     : 
                                                    ((0xbU 
                                                      == (IData)(top__DOT__u_dcache__DOT__wb__DOT____VdfgTmp_h801eac4d__0))
                                                      ? 
                                                     ((IData)(vlSelf->top__DOT__u_dcache__DOT__wb__DOT__entries_11_busy) 
                                                      & ((IData)(vlSelf->top__DOT__u_dcache__DOT__wb__DOT___evtWant_T_106) 
                                                         & ((2U 
                                                             == (IData)(vlSelf->top__DOT__u_dcache__DOT__wb__DOT__entries_11_state)) 
                                                            | (3U 
                                                               == (IData)(vlSelf->top__DOT__u_dcache__DOT__wb__DOT__entries_11_state)))))
                                                      : 
                                                     ((0xaU 
                                                       == (IData)(top__DOT__u_dcache__DOT__wb__DOT____VdfgTmp_h801eac4d__0))
                                                       ? 
                                                      ((IData)(vlSelf->top__DOT__u_dcache__DOT__wb__DOT__entries_10_busy) 
                                                       & ((IData)(vlSelf->top__DOT__u_dcache__DOT__wb__DOT___evtWant_T_97) 
                                                          & ((2U 
                                                              == (IData)(vlSelf->top__DOT__u_dcache__DOT__wb__DOT__entries_10_state)) 
                                                             | (3U 
                                                                == (IData)(vlSelf->top__DOT__u_dcache__DOT__wb__DOT__entries_10_state)))))
                                                       : 
                                                      ((9U 
                                                        == (IData)(top__DOT__u_dcache__DOT__wb__DOT____VdfgTmp_h801eac4d__0))
                                                        ? 
                                                       ((IData)(vlSelf->top__DOT__u_dcache__DOT__wb__DOT__entries_9_busy) 
                                                        & ((IData)(vlSelf->top__DOT__u_dcache__DOT__wb__DOT___evtWant_T_88) 
                                                           & ((2U 
                                                               == (IData)(vlSelf->top__DOT__u_dcache__DOT__wb__DOT__entries_9_state)) 
                                                              | (3U 
                                                                 == (IData)(vlSelf->top__DOT__u_dcache__DOT__wb__DOT__entries_9_state)))))
                                                        : 
                                                       ((8U 
                                                         == (IData)(top__DOT__u_dcache__DOT__wb__DOT____VdfgTmp_h801eac4d__0))
                                                         ? 
                                                        ((IData)(vlSelf->top__DOT__u_dcache__DOT__wb__DOT__entries_8_busy) 
                                                         & ((IData)(vlSelf->top__DOT__u_dcache__DOT__wb__DOT___evtWant_T_79) 
                                                            & ((2U 
                                                                == (IData)(vlSelf->top__DOT__u_dcache__DOT__wb__DOT__entries_8_state)) 
                                                               | (3U 
                                                                  == (IData)(vlSelf->top__DOT__u_dcache__DOT__wb__DOT__entries_8_state)))))
                                                         : (IData)(top__DOT__u_dcache__DOT__wb__DOT___GEN_379))))))));
    vlSelf->top__DOT__u_dcache__DOT__pipe__DOT__doS3Replay 
        = (((IData)(vlSelf->top__DOT__u_dcache__DOT__pipe_io_pendingSnoop_valid) 
            & (IData)(vlSelf->top__DOT__u_dcache__DOT__pipe__DOT___refillOp_T_2)) 
           & ((IData)(vlSelf->top__DOT__u_dcache__DOT__pipe__DOT___doS3Replay_T) 
              | ((~ (IData)(vlSelf->top__DOT__u_dcache__DOT__pipe__DOT__s3_refill_retUnique)) 
                 & (IData)(vlSelf->top__DOT__u_dcache__DOT__pipe__DOT__doInstall))));
    vlSelf->top__DOT__u_dcache__DOT__pipe__DOT__refillOp 
        = ((IData)(vlSelf->top__DOT__u_dcache__DOT__pipe__DOT__doInstall) 
           & ((IData)(vlSelf->top__DOT__u_dcache__DOT__pipe__DOT__s3_refill_retUnique) 
              & (IData)(vlSelf->top__DOT__u_dcache__DOT__pipe__DOT___refillOp_T_2)));
    vlSelf->top__DOT__u_dcache__DOT__pipe__DOT__keepShared 
        = ((IData)(vlSelf->top__DOT__u_dcache__DOT__pipe__DOT__sharedDirty) 
           & (IData)(vlSelf->top__DOT__u_dcache__DOT__pipe__DOT__doInstall));
    vlSelf->top__DOT__u_dcache__DOT__pipe__DOT__victimWb 
        = ((IData)(vlSelf->top__DOT__u_dcache__DOT__pipe__DOT__s3_replace) 
           & (IData)(vlSelf->top__DOT__u_dcache__DOT__pipe__DOT__doInstall));
    vlSelf->top__DOT__u_dcache__DOT__miss__DOT__refillSetClash 
        = (((IData)(top__DOT__u_dcache__DOT__miss__DOT___refillSetClash_T_1139) 
            | (((IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT__entries_4_refillInflight) 
                & ((IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT__entries_12_refillInflight) 
                   & ((IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT___hit_T_33) 
                      == (IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT___hit_T_89)))) 
               | (((IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT__entries_4_refillInflight) 
                   & ((IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT__entries_13_refillInflight) 
                      & ((IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT___hit_T_33) 
                         == (IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT___hit_T_96)))) 
                  | (((IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT__entries_4_refillInflight) 
                      & ((IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT__entries_14_refillInflight) 
                         & ((IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT___hit_T_33) 
                            == (IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT___hit_T_103)))) 
                     | (((IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT__entries_4_refillInflight) 
                         & ((IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT__entries_15_refillInflight) 
                            & ((IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT___hit_T_33) 
                               == (IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT___hit_T_110)))) 
                        | (((IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT__entries_5_refillInflight) 
                            & ((IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT__entries_6_refillInflight) 
                               & ((IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT___hit_T_40) 
                                  == (IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT___hit_T_47)))) 
                           | (((IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT__entries_5_refillInflight) 
                               & ((IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT__entries_7_refillInflight) 
                                  & ((IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT___hit_T_40) 
                                     == (IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT___hit_T_54)))) 
                              | (((IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT__entries_5_refillInflight) 
                                  & ((IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT__entries_8_refillInflight) 
                                     & ((IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT___hit_T_40) 
                                        == (IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT___hit_T_61)))) 
                                 | (((IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT__entries_5_refillInflight) 
                                     & ((IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT__entries_9_refillInflight) 
                                        & ((IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT___hit_T_40) 
                                           == (IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT___hit_T_68)))) 
                                    | (((IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT__entries_5_refillInflight) 
                                        & ((IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT__entries_10_refillInflight) 
                                           & ((IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT___hit_T_40) 
                                              == (IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT___hit_T_75)))) 
                                       | (((IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT__entries_5_refillInflight) 
                                           & ((IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT__entries_11_refillInflight) 
                                              & ((IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT___hit_T_40) 
                                                 == (IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT___hit_T_82)))) 
                                          | (((IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT__entries_5_refillInflight) 
                                              & ((IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT__entries_12_refillInflight) 
                                                 & ((IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT___hit_T_40) 
                                                    == (IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT___hit_T_89)))) 
                                             | (((IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT__entries_5_refillInflight) 
                                                 & ((IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT__entries_13_refillInflight) 
                                                    & ((IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT___hit_T_40) 
                                                       == (IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT___hit_T_96)))) 
                                                | (((IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT__entries_5_refillInflight) 
                                                    & ((IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT__entries_14_refillInflight) 
                                                       & ((IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT___hit_T_40) 
                                                          == (IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT___hit_T_103)))) 
                                                   | (((IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT__entries_5_refillInflight) 
                                                       & ((IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT__entries_15_refillInflight) 
                                                          & ((IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT___hit_T_40) 
                                                             == (IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT___hit_T_110)))) 
                                                      | (((IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT__entries_6_refillInflight) 
                                                          & ((IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT__entries_7_refillInflight) 
                                                             & ((IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT___hit_T_47) 
                                                                == (IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT___hit_T_54)))) 
                                                         | (((IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT__entries_6_refillInflight) 
                                                             & ((IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT__entries_8_refillInflight) 
                                                                & ((IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT___hit_T_47) 
                                                                   == (IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT___hit_T_61)))) 
                                                            | (((IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT__entries_6_refillInflight) 
                                                                & ((IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT__entries_9_refillInflight) 
                                                                   & ((IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT___hit_T_47) 
                                                                      == (IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT___hit_T_68)))) 
                                                               | (((IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT__entries_6_refillInflight) 
                                                                   & ((IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT__entries_10_refillInflight) 
                                                                      & ((IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT___hit_T_47) 
                                                                         == (IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT___hit_T_75)))) 
                                                                  | (((IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT__entries_6_refillInflight) 
                                                                      & ((IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT__entries_11_refillInflight) 
                                                                         & ((IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT___hit_T_47) 
                                                                            == (IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT___hit_T_82)))) 
                                                                     | (((IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT__entries_6_refillInflight) 
                                                                         & ((IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT__entries_12_refillInflight) 
                                                                            & ((IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT___hit_T_47) 
                                                                               == (IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT___hit_T_89)))) 
                                                                        | (((IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT__entries_6_refillInflight) 
                                                                            & ((IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT__entries_13_refillInflight) 
                                                                               & ((IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT___hit_T_47) 
                                                                                == (IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT___hit_T_96)))) 
                                                                           | (((IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT__entries_6_refillInflight) 
                                                                               & ((IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT__entries_14_refillInflight) 
                                                                                & ((IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT___hit_T_47) 
                                                                                == (IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT___hit_T_103)))) 
                                                                              | (((IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT__entries_6_refillInflight) 
                                                                                & ((IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT__entries_15_refillInflight) 
                                                                                & ((IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT___hit_T_47) 
                                                                                == (IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT___hit_T_110)))) 
                                                                                | ((IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT__entries_7_refillInflight) 
                                                                                & (((IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT__entries_8_refillInflight) 
                                                                                & ((IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT___hit_T_54) 
                                                                                == (IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT___hit_T_61))) 
                                                                                | (((IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT__entries_9_refillInflight) 
                                                                                & ((IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT___hit_T_54) 
                                                                                == (IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT___hit_T_68))) 
                                                                                | (((IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT__entries_10_refillInflight) 
                                                                                & ((IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT___hit_T_54) 
                                                                                == (IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT___hit_T_75))) 
                                                                                | (((IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT__entries_11_refillInflight) 
                                                                                & ((IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT___hit_T_54) 
                                                                                == (IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT___hit_T_82))) 
                                                                                | (((IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT__entries_12_refillInflight) 
                                                                                & ((IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT___hit_T_54) 
                                                                                == (IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT___hit_T_89))) 
                                                                                | (((IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT__entries_13_refillInflight) 
                                                                                & ((IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT___hit_T_54) 
                                                                                == (IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT___hit_T_96))) 
                                                                                | ((IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT__entries_14_refillInflight) 
                                                                                & ((IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT___hit_T_54) 
                                                                                == (IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT___hit_T_103)))))))))))))))))))))))))))))))))) 
           | (((IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT__entries_7_refillInflight) 
               & ((IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT__entries_15_refillInflight) 
                  & ((IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT___hit_T_54) 
                     == (IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT___hit_T_110)))) 
              | (((IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT__entries_8_refillInflight) 
                  & ((IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT__entries_9_refillInflight) 
                     & ((IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT___hit_T_61) 
                        == (IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT___hit_T_68)))) 
                 | (((IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT__entries_8_refillInflight) 
                     & ((IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT__entries_10_refillInflight) 
                        & ((IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT___hit_T_61) 
                           == (IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT___hit_T_75)))) 
                    | (((IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT__entries_8_refillInflight) 
                        & ((IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT__entries_11_refillInflight) 
                           & ((IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT___hit_T_61) 
                              == (IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT___hit_T_82)))) 
                       | (((IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT__entries_8_refillInflight) 
                           & ((IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT__entries_12_refillInflight) 
                              & ((IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT___hit_T_61) 
                                 == (IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT___hit_T_89)))) 
                          | (((IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT__entries_8_refillInflight) 
                              & ((IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT__entries_13_refillInflight) 
                                 & ((IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT___hit_T_61) 
                                    == (IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT___hit_T_96)))) 
                             | (((IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT__entries_8_refillInflight) 
                                 & ((IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT__entries_14_refillInflight) 
                                    & ((IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT___hit_T_61) 
                                       == (IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT___hit_T_103)))) 
                                | (((IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT__entries_8_refillInflight) 
                                    & ((IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT__entries_15_refillInflight) 
                                       & ((IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT___hit_T_61) 
                                          == (IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT___hit_T_110)))) 
                                   | (((IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT__entries_9_refillInflight) 
                                       & ((IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT__entries_10_refillInflight) 
                                          & ((IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT___hit_T_68) 
                                             == (IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT___hit_T_75)))) 
                                      | (((IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT__entries_9_refillInflight) 
                                          & ((IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT__entries_11_refillInflight) 
                                             & ((IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT___hit_T_68) 
                                                == (IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT___hit_T_82)))) 
                                         | (((IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT__entries_9_refillInflight) 
                                             & ((IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT__entries_12_refillInflight) 
                                                & ((IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT___hit_T_68) 
                                                   == (IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT___hit_T_89)))) 
                                            | (((IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT__entries_9_refillInflight) 
                                                & ((IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT__entries_13_refillInflight) 
                                                   & ((IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT___hit_T_68) 
                                                      == (IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT___hit_T_96)))) 
                                               | (((IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT__entries_9_refillInflight) 
                                                   & ((IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT__entries_14_refillInflight) 
                                                      & ((IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT___hit_T_68) 
                                                         == (IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT___hit_T_103)))) 
                                                  | (((IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT__entries_9_refillInflight) 
                                                      & ((IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT__entries_15_refillInflight) 
                                                         & ((IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT___hit_T_68) 
                                                            == (IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT___hit_T_110)))) 
                                                     | (((IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT__entries_10_refillInflight) 
                                                         & ((IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT__entries_11_refillInflight) 
                                                            & ((IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT___hit_T_75) 
                                                               == (IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT___hit_T_82)))) 
                                                        | (((IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT__entries_10_refillInflight) 
                                                            & ((IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT__entries_12_refillInflight) 
                                                               & ((IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT___hit_T_75) 
                                                                  == (IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT___hit_T_89)))) 
                                                           | (((IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT__entries_10_refillInflight) 
                                                               & ((IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT__entries_13_refillInflight) 
                                                                  & ((IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT___hit_T_75) 
                                                                     == (IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT___hit_T_96)))) 
                                                              | (((IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT__entries_10_refillInflight) 
                                                                  & ((IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT__entries_14_refillInflight) 
                                                                     & ((IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT___hit_T_75) 
                                                                        == (IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT___hit_T_103)))) 
                                                                 | (((IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT__entries_10_refillInflight) 
                                                                     & ((IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT__entries_15_refillInflight) 
                                                                        & ((IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT___hit_T_75) 
                                                                           == (IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT___hit_T_110)))) 
                                                                    | (((IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT__entries_11_refillInflight) 
                                                                        & ((IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT__entries_12_refillInflight) 
                                                                           & ((IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT___hit_T_82) 
                                                                              == (IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT___hit_T_89)))) 
                                                                       | (((IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT__entries_11_refillInflight) 
                                                                           & ((IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT__entries_13_refillInflight) 
                                                                              & ((IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT___hit_T_82) 
                                                                                == (IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT___hit_T_96)))) 
                                                                          | (((IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT__entries_11_refillInflight) 
                                                                              & ((IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT__entries_14_refillInflight) 
                                                                                & ((IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT___hit_T_82) 
                                                                                == (IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT___hit_T_103)))) 
                                                                             | (((IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT__entries_11_refillInflight) 
                                                                                & ((IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT__entries_15_refillInflight) 
                                                                                & ((IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT___hit_T_82) 
                                                                                == (IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT___hit_T_110)))) 
                                                                                | (((IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT__entries_12_refillInflight) 
                                                                                & ((IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT__entries_13_refillInflight) 
                                                                                & ((IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT___hit_T_89) 
                                                                                == (IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT___hit_T_96)))) 
                                                                                | (((IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT__entries_12_refillInflight) 
                                                                                & ((IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT__entries_14_refillInflight) 
                                                                                & ((IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT___hit_T_89) 
                                                                                == (IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT___hit_T_103)))) 
                                                                                | (((IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT__entries_12_refillInflight) 
                                                                                & ((IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT__entries_15_refillInflight) 
                                                                                & ((IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT___hit_T_89) 
                                                                                == (IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT___hit_T_110)))) 
                                                                                | (((IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT__entries_13_refillInflight) 
                                                                                & ((IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT__entries_14_refillInflight) 
                                                                                & ((IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT___hit_T_96) 
                                                                                == (IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT___hit_T_103)))) 
                                                                                | (((IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT__entries_13_refillInflight) 
                                                                                & ((IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT__entries_15_refillInflight) 
                                                                                & ((IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT___hit_T_96) 
                                                                                == (IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT___hit_T_110)))) 
                                                                                | ((IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT__entries_14_refillInflight) 
                                                                                & ((IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT__entries_15_refillInflight) 
                                                                                & ((IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT___hit_T_103) 
                                                                                == (IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT___hit_T_110)))))))))))))))))))))))))))))))));
    vlSelf->top__DOT__u_dcache__DOT__loads_1__DOT__occupy_cancel 
        = (((IData)(vlSelf->top__DOT__u_dcache__DOT__loads_1_io_unique_occupy_valid) 
            & (2U < (7U & ((3U & ((1U & (IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT__wayMask_1)) 
                                  + (1U & ((IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT__wayMask_1) 
                                           >> 1U)))) 
                           + (3U & ((1U & ((IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT__wayMask_1) 
                                           >> 2U)) 
                                    + (1U & ((IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT__wayMask_1) 
                                             >> 3U)))))))) 
           & (IData)(vlSelf->top__DOT__u_dcache__DOT__loads_1__DOT__s2_upgrade));
    vlSelf->top__DOT__u_dcache__DOT__loads_0__DOT__occupy_cancel 
        = (((IData)(vlSelf->top__DOT__u_dcache__DOT__loads_0_io_unique_occupy_valid) 
            & (2U < (7U & ((3U & ((1U & (IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT__wayMask)) 
                                  + (1U & ((IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT__wayMask) 
                                           >> 1U)))) 
                           + (3U & ((1U & ((IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT__wayMask) 
                                           >> 2U)) 
                                    + (1U & ((IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT__wayMask) 
                                             >> 3U)))))))) 
           & (IData)(vlSelf->top__DOT__u_dcache__DOT__loads_0__DOT__s2_upgrade));
    vlSelf->top__DOT__u_dcache__DOT__pipe__DOT___eligible_T_20 
        = ((~ (((IData)(vlSelf->top__DOT__u_dcache__DOT__pipe__DOT___occupyMask_T_2) 
                & ((IData)(vlSelf->top__DOT__u_dcache__DOT__pipe_io_occupyWay) 
                   >> 2U)) | ((IData)(vlSelf->top__DOT__u_dcache__DOT__pipe__DOT__skipVictim) 
                              >> 2U))) & (0U != (IData)(vlSelf->top__DOT__u_dcache__DOT__pipe__DOT__metaNow_2_coh)));
    vlSelf->top__DOT__u_dcache__DOT__pipe__DOT___eligible_T_13 
        = ((~ (((IData)(vlSelf->top__DOT__u_dcache__DOT__pipe__DOT___occupyMask_T_2) 
                & ((IData)(vlSelf->top__DOT__u_dcache__DOT__pipe_io_occupyWay) 
                   >> 1U)) | ((IData)(vlSelf->top__DOT__u_dcache__DOT__pipe__DOT__skipVictim) 
                              >> 1U))) & (0U != (IData)(vlSelf->top__DOT__u_dcache__DOT__pipe__DOT__metaNow_1_coh)));
    vlSelf->top__DOT__u_dcache__DOT__pipe__DOT___eligible_T_6 
        = ((~ (((IData)(vlSelf->top__DOT__u_dcache__DOT__pipe__DOT___occupyMask_T_2) 
                & (IData)(vlSelf->top__DOT__u_dcache__DOT__pipe_io_occupyWay)) 
               | (IData)(vlSelf->top__DOT__u_dcache__DOT__pipe__DOT__skipVictim))) 
           & (0U != (IData)(vlSelf->top__DOT__u_dcache__DOT__pipe__DOT__metaNow_0_coh)));
    vlSelf->top__DOT__u_dcache__DOT__pipe__DOT__upgradeFail 
        = ((IData)(vlSelf->top__DOT__u_dcache__DOT__pipe_io_missReq_bits_scToUnique) 
           & (((IData)(vlSelf->top__DOT__u_dcache__DOT__pipe_io_missReq_bits_scToUnique) 
               | (IData)(vlSelf->top__DOT__u_dcache__DOT__pipe__DOT___occupyMask_T_2)) 
              & (2U < (7U & ((3U & ((1U & (IData)(vlSelf->top__DOT__u_dcache__DOT__pipe_io_occupyWay)) 
                                    + (1U & ((IData)(vlSelf->top__DOT__u_dcache__DOT__pipe_io_occupyWay) 
                                             >> 1U)))) 
                             + (3U & ((1U & ((IData)(vlSelf->top__DOT__u_dcache__DOT__pipe_io_occupyWay) 
                                             >> 2U)) 
                                      + (1U & ((IData)(vlSelf->top__DOT__u_dcache__DOT__pipe_io_occupyWay) 
                                               >> 3U)))))))));
    top__DOT__u_dcache__DOT__pipe__DOT__plru__DOT___cur_1_T 
        = ((4U & (((2U & (IData)(vlSelf->top__DOT__u_dcache__DOT__loads_0__DOT__s2_way))
                    ? (~ (IData)(vlSelf->top__DOT__u_dcache__DOT__loads_0__DOT__s2_way))
                    : ((IData)(vlSelf->top__DOT__u_dcache__DOT__pipe__DOT__plru__DOT___GEN_511) 
                       >> 2U)) << 2U)) | ((2U & (((2U 
                                                   & (IData)(vlSelf->top__DOT__u_dcache__DOT__loads_0__DOT__s2_way))
                                                   ? 
                                                  ((IData)(vlSelf->top__DOT__u_dcache__DOT__pipe__DOT__plru__DOT___GEN_511) 
                                                   >> 1U)
                                                   : 
                                                  (~ (IData)(vlSelf->top__DOT__u_dcache__DOT__loads_0__DOT__s2_way))) 
                                                 << 1U)) 
                                          | (1U & (~ 
                                                   ((IData)(vlSelf->top__DOT__u_dcache__DOT__loads_0__DOT__s2_way) 
                                                    >> 1U)))));
    top__DOT__u_dcache__DOT__pipe__DOT__plru__DOT___GEN_231 
        = ((0xe7U == (IData)(vlSelf->top__DOT__u_dcache__DOT__pipe__DOT__s1_hold_set))
            ? (IData)(vlSelf->top__DOT__u_dcache__DOT__pipe__DOT__plru__DOT__state_231)
            : ((0xe6U == (IData)(vlSelf->top__DOT__u_dcache__DOT__pipe__DOT__s1_hold_set))
                ? (IData)(vlSelf->top__DOT__u_dcache__DOT__pipe__DOT__plru__DOT__state_230)
                : ((0xe5U == (IData)(vlSelf->top__DOT__u_dcache__DOT__pipe__DOT__s1_hold_set))
                    ? (IData)(vlSelf->top__DOT__u_dcache__DOT__pipe__DOT__plru__DOT__state_229)
                    : ((0xe4U == (IData)(vlSelf->top__DOT__u_dcache__DOT__pipe__DOT__s1_hold_set))
                        ? (IData)(vlSelf->top__DOT__u_dcache__DOT__pipe__DOT__plru__DOT__state_228)
                        : ((0xe3U == (IData)(vlSelf->top__DOT__u_dcache__DOT__pipe__DOT__s1_hold_set))
                            ? (IData)(vlSelf->top__DOT__u_dcache__DOT__pipe__DOT__plru__DOT__state_227)
                            : ((0xe2U == (IData)(vlSelf->top__DOT__u_dcache__DOT__pipe__DOT__s1_hold_set))
                                ? (IData)(vlSelf->top__DOT__u_dcache__DOT__pipe__DOT__plru__DOT__state_226)
                                : ((0xe1U == (IData)(vlSelf->top__DOT__u_dcache__DOT__pipe__DOT__s1_hold_set))
                                    ? (IData)(vlSelf->top__DOT__u_dcache__DOT__pipe__DOT__plru__DOT__state_225)
                                    : ((0xe0U == (IData)(vlSelf->top__DOT__u_dcache__DOT__pipe__DOT__s1_hold_set))
                                        ? (IData)(vlSelf->top__DOT__u_dcache__DOT__pipe__DOT__plru__DOT__state_224)
                                        : ((0xdfU == (IData)(vlSelf->top__DOT__u_dcache__DOT__pipe__DOT__s1_hold_set))
                                            ? (IData)(vlSelf->top__DOT__u_dcache__DOT__pipe__DOT__plru__DOT__state_223)
                                            : ((0xdeU 
                                                == (IData)(vlSelf->top__DOT__u_dcache__DOT__pipe__DOT__s1_hold_set))
                                                ? (IData)(vlSelf->top__DOT__u_dcache__DOT__pipe__DOT__plru__DOT__state_222)
                                                : (
                                                   (0xddU 
                                                    == (IData)(vlSelf->top__DOT__u_dcache__DOT__pipe__DOT__s1_hold_set))
                                                    ? (IData)(vlSelf->top__DOT__u_dcache__DOT__pipe__DOT__plru__DOT__state_221)
                                                    : 
                                                   ((0xdcU 
                                                     == (IData)(vlSelf->top__DOT__u_dcache__DOT__pipe__DOT__s1_hold_set))
                                                     ? (IData)(vlSelf->top__DOT__u_dcache__DOT__pipe__DOT__plru__DOT__state_220)
                                                     : 
                                                    ((0xdbU 
                                                      == (IData)(vlSelf->top__DOT__u_dcache__DOT__pipe__DOT__s1_hold_set))
                                                      ? (IData)(vlSelf->top__DOT__u_dcache__DOT__pipe__DOT__plru__DOT__state_219)
                                                      : 
                                                     ((0xdaU 
                                                       == (IData)(vlSelf->top__DOT__u_dcache__DOT__pipe__DOT__s1_hold_set))
                                                       ? (IData)(vlSelf->top__DOT__u_dcache__DOT__pipe__DOT__plru__DOT__state_218)
                                                       : 
                                                      ((0xd9U 
                                                        == (IData)(vlSelf->top__DOT__u_dcache__DOT__pipe__DOT__s1_hold_set))
                                                        ? (IData)(vlSelf->top__DOT__u_dcache__DOT__pipe__DOT__plru__DOT__state_217)
                                                        : 
                                                       ((0xd8U 
                                                         == (IData)(vlSelf->top__DOT__u_dcache__DOT__pipe__DOT__s1_hold_set))
                                                         ? (IData)(vlSelf->top__DOT__u_dcache__DOT__pipe__DOT__plru__DOT__state_216)
                                                         : 
                                                        ((0xd7U 
                                                          == (IData)(vlSelf->top__DOT__u_dcache__DOT__pipe__DOT__s1_hold_set))
                                                          ? (IData)(vlSelf->top__DOT__u_dcache__DOT__pipe__DOT__plru__DOT__state_215)
                                                          : 
                                                         ((0xd6U 
                                                           == (IData)(vlSelf->top__DOT__u_dcache__DOT__pipe__DOT__s1_hold_set))
                                                           ? (IData)(vlSelf->top__DOT__u_dcache__DOT__pipe__DOT__plru__DOT__state_214)
                                                           : 
                                                          ((0xd5U 
                                                            == (IData)(vlSelf->top__DOT__u_dcache__DOT__pipe__DOT__s1_hold_set))
                                                            ? (IData)(vlSelf->top__DOT__u_dcache__DOT__pipe__DOT__plru__DOT__state_213)
                                                            : 
                                                           ((0xd4U 
                                                             == (IData)(vlSelf->top__DOT__u_dcache__DOT__pipe__DOT__s1_hold_set))
                                                             ? (IData)(vlSelf->top__DOT__u_dcache__DOT__pipe__DOT__plru__DOT__state_212)
                                                             : 
                                                            ((0xd3U 
                                                              == (IData)(vlSelf->top__DOT__u_dcache__DOT__pipe__DOT__s1_hold_set))
                                                              ? (IData)(vlSelf->top__DOT__u_dcache__DOT__pipe__DOT__plru__DOT__state_211)
                                                              : (IData)(top__DOT__u_dcache__DOT__pipe__DOT__plru__DOT___GEN_210))))))))))))))))))))));
    vlSelf->top__DOT__u_dcache__DOT__wb__DOT__evtIdx 
        = ((IData)(vlSelf->top__DOT__u_dcache__DOT__wb__DOT__evtHold)
            ? (IData)(vlSelf->top__DOT__u_dcache__DOT__wb__DOT__evtHoldIdx)
            : (IData)(vlSelf->top__DOT__u_dcache__DOT__wb__DOT___evtIdx_T_35));
    vlSelf->top__DOT__u_dcache__DOT__wb__DOT___GEN_360 
        = ((IData)(vlSelf->top__DOT__io_l2_evt_valid) 
           | (IData)(vlSelf->top__DOT__u_dcache__DOT__wb__DOT__evtHold));
    vlSelf->top__DOT__u_dcache__DOT__wb_io_rxRsp_ready 
        = ((IData)(vlSelf->top__DOT__u_dcache__DOT__rspToWb) 
           & ((0x11U == (IData)(top__DOT__u_dcache__DOT__wb__DOT____VdfgTmp_h801eac4d__0))
               ? ((IData)(vlSelf->top__DOT__u_dcache__DOT__wb__DOT__entries_17_busy) 
                  & ((IData)(vlSelf->top__DOT__u_dcache__DOT__wb__DOT___evtWant_T_160) 
                     & ((2U == (IData)(vlSelf->top__DOT__u_dcache__DOT__wb__DOT__entries_17_state)) 
                        | (3U == (IData)(vlSelf->top__DOT__u_dcache__DOT__wb__DOT__entries_17_state)))))
               : ((0x10U == (IData)(top__DOT__u_dcache__DOT__wb__DOT____VdfgTmp_h801eac4d__0))
                   ? ((IData)(vlSelf->top__DOT__u_dcache__DOT__wb__DOT__entries_16_busy) 
                      & ((IData)(vlSelf->top__DOT__u_dcache__DOT__wb__DOT___evtWant_T_151) 
                         & ((2U == (IData)(vlSelf->top__DOT__u_dcache__DOT__wb__DOT__entries_16_state)) 
                            | (3U == (IData)(vlSelf->top__DOT__u_dcache__DOT__wb__DOT__entries_16_state)))))
                   : ((0xfU == (IData)(top__DOT__u_dcache__DOT__wb__DOT____VdfgTmp_h801eac4d__0))
                       ? ((IData)(vlSelf->top__DOT__u_dcache__DOT__wb__DOT__entries_15_busy) 
                          & ((IData)(vlSelf->top__DOT__u_dcache__DOT__wb__DOT___evtWant_T_142) 
                             & ((2U == (IData)(vlSelf->top__DOT__u_dcache__DOT__wb__DOT__entries_15_state)) 
                                | (3U == (IData)(vlSelf->top__DOT__u_dcache__DOT__wb__DOT__entries_15_state)))))
                       : (IData)(top__DOT__u_dcache__DOT__wb__DOT___GEN_386)))));
    vlSelf->top__DOT__u_dcache__DOT__pipe__DOT__doAtomicResp 
        = ((IData)(vlSelf->top__DOT__u_dcache__DOT__pipe__DOT__s3_atomic) 
           | (IData)(vlSelf->top__DOT__u_dcache__DOT__pipe__DOT__refillOp));
    vlSelf->top__DOT__u_dcache__DOT__pipe__DOT__casFail 
        = (((IData)(vlSelf->top__DOT__u_dcache__DOT__pipe__DOT__s3_cas) 
            | ((IData)(vlSelf->top__DOT__u_dcache__DOT__pipe__DOT__refillOp) 
               & (IData)(vlSelf->top__DOT__u_dcache__DOT__pipe__DOT___s3_cas_T_4))) 
           & (0U != ((((((IData)(vlSelf->top__DOT__u_dcache__DOT__pipe__DOT__amoalu_io_lhs) 
                         ^ vlSelf->top__DOT__u_dcache__DOT__pipe__DOT__s3_hold_amoCmp[0U]) 
                        & (IData)(vlSelf->top__DOT__u_dcache__DOT__pipe__DOT__amoalu__DOT__wmask)) 
                       | (((IData)((vlSelf->top__DOT__u_dcache__DOT__pipe__DOT__amoalu_io_lhs 
                                    >> 0x20U)) ^ vlSelf->top__DOT__u_dcache__DOT__pipe__DOT__s3_hold_amoCmp[1U]) 
                          & (IData)((vlSelf->top__DOT__u_dcache__DOT__pipe__DOT__amoalu__DOT__wmask 
                                     >> 0x20U)))) | 
                      (((IData)(vlSelf->top__DOT__u_dcache__DOT__pipe__DOT__old1) 
                        ^ vlSelf->top__DOT__u_dcache__DOT__pipe__DOT__s3_hold_amoCmp[2U]) 
                       & ((((0x800U & (IData)(vlSelf->top__DOT__u_dcache__DOT__pipe__DOT__s3_hold_amoMask))
                             ? 0xffU : 0U) << 0x18U) 
                          | ((((0x400U & (IData)(vlSelf->top__DOT__u_dcache__DOT__pipe__DOT__s3_hold_amoMask))
                                ? 0xffU : 0U) << 0x10U) 
                             | ((((0x200U & (IData)(vlSelf->top__DOT__u_dcache__DOT__pipe__DOT__s3_hold_amoMask))
                                   ? 0xffU : 0U) << 8U) 
                                | ((0x100U & (IData)(vlSelf->top__DOT__u_dcache__DOT__pipe__DOT__s3_hold_amoMask))
                                    ? 0xffU : 0U)))))) 
                     | (((IData)((vlSelf->top__DOT__u_dcache__DOT__pipe__DOT__old1 
                                  >> 0x20U)) ^ vlSelf->top__DOT__u_dcache__DOT__pipe__DOT__s3_hold_amoCmp[3U]) 
                        & ((((0x8000U & (IData)(vlSelf->top__DOT__u_dcache__DOT__pipe__DOT__s3_hold_amoMask))
                              ? 0xffU : 0U) << 0x18U) 
                           | ((((0x4000U & (IData)(vlSelf->top__DOT__u_dcache__DOT__pipe__DOT__s3_hold_amoMask))
                                 ? 0xffU : 0U) << 0x10U) 
                              | ((((0x2000U & (IData)(vlSelf->top__DOT__u_dcache__DOT__pipe__DOT__s3_hold_amoMask))
                                    ? 0xffU : 0U) << 8U) 
                                 | ((0x1000U & (IData)(vlSelf->top__DOT__u_dcache__DOT__pipe__DOT__s3_hold_amoMask))
                                     ? 0xffU : 0U))))))));
    vlSelf->top__DOT__u_dcache__DOT__pipe__DOT__doWb1 
        = ((IData)(vlSelf->top__DOT__u_dcache__DOT__pipe__DOT__s3_probe) 
           | ((IData)(vlSelf->top__DOT__u_dcache__DOT__pipe__DOT__victimWb) 
              | (IData)(vlSelf->top__DOT__u_dcache__DOT__pipe__DOT__refillWb)));
    vlSelf->top__DOT__u_dcache__DOT__pipe__DOT__doWb2 
        = ((IData)(vlSelf->top__DOT__u_dcache__DOT__pipe__DOT__victimWb) 
           & (IData)(vlSelf->top__DOT__u_dcache__DOT__pipe__DOT__refillWb));
    vlSelf->top__DOT__u_dcache__DOT__loads_1_io_miss_req_valid 
        = ((~ ((IData)(vlSelf->top__DOT__u_dcache__DOT__loads_1_io_wbq_block_miss_req) 
               | (IData)(vlSelf->top__DOT__u_dcache__DOT__loads_1__DOT__occupy_cancel))) 
           & (IData)(vlSelf->top__DOT__u_dcache__DOT__loads_1_io_wbq_conflict_check_valid));
    vlSelf->top__DOT__u_dcache__DOT__loads_0_io_miss_req_valid 
        = ((~ ((IData)(vlSelf->top__DOT__u_dcache__DOT__loads_0_io_wbq_block_miss_req) 
               | (IData)(vlSelf->top__DOT__u_dcache__DOT__loads_0__DOT__occupy_cancel))) 
           & (IData)(vlSelf->top__DOT__u_dcache__DOT__loads_0_io_wbq_conflict_check_valid));
    vlSelf->top__DOT__u_dcache__DOT__pipe__DOT__eligible 
        = ((((~ (((IData)(vlSelf->top__DOT__u_dcache__DOT__pipe__DOT___occupyMask_T_2) 
                  & ((IData)(vlSelf->top__DOT__u_dcache__DOT__pipe_io_occupyWay) 
                     >> 3U)) | ((IData)(vlSelf->top__DOT__u_dcache__DOT__pipe__DOT__skipVictim) 
                                >> 3U))) & (0U != (IData)(vlSelf->top__DOT__u_dcache__DOT__pipe__DOT__metaNow_3_coh))) 
            << 3U) | (((IData)(vlSelf->top__DOT__u_dcache__DOT__pipe__DOT___eligible_T_20) 
                       << 2U) | (((IData)(vlSelf->top__DOT__u_dcache__DOT__pipe__DOT___eligible_T_13) 
                                  << 1U) | (IData)(vlSelf->top__DOT__u_dcache__DOT__pipe__DOT___eligible_T_6))));
    vlSelf->top__DOT__u_dcache__DOT__pipe_io_missReq_valid 
        = ((~ ((IData)(vlSelf->top__DOT__u_dcache__DOT__pipe__DOT__upgradeFail) 
               | ((IData)(vlSelf->top__DOT__u_dcache__DOT__pipe_io_wbQuery_valid) 
                  & (IData)(vlSelf->top__DOT__u_dcache__DOT__wb__DOT___io_block_2_T_88)))) 
           & (IData)(vlSelf->top__DOT__u_dcache__DOT__pipe_io_wbQuery_valid));
    if (vlSelf->top__DOT__u_dcache__DOT__loads_0_io_replace_access_valid) {
        vlSelf->top__DOT__u_dcache__DOT__pipe__DOT__plru__DOT__cur_1_253 
            = ((0xfdU == (0xffU & (IData)((vlSelf->top__DOT__u_dcache__DOT__loads_0__DOT__s2_req_vaddr 
                                           >> 6U))))
                ? (IData)(top__DOT__u_dcache__DOT__pipe__DOT__plru__DOT___cur_1_T)
                : (IData)(vlSelf->top__DOT__u_dcache__DOT__pipe__DOT__plru__DOT__state_253));
        vlSelf->top__DOT__u_dcache__DOT__pipe__DOT__plru__DOT__cur_1_254 
            = ((0xfeU == (0xffU & (IData)((vlSelf->top__DOT__u_dcache__DOT__loads_0__DOT__s2_req_vaddr 
                                           >> 6U))))
                ? (IData)(top__DOT__u_dcache__DOT__pipe__DOT__plru__DOT___cur_1_T)
                : (IData)(vlSelf->top__DOT__u_dcache__DOT__pipe__DOT__plru__DOT__state_254));
        vlSelf->top__DOT__u_dcache__DOT__pipe__DOT__plru__DOT__cur_1_255 
            = ((0xffU == (0xffU & (IData)((vlSelf->top__DOT__u_dcache__DOT__loads_0__DOT__s2_req_vaddr 
                                           >> 6U))))
                ? (IData)(top__DOT__u_dcache__DOT__pipe__DOT__plru__DOT___cur_1_T)
                : (IData)(vlSelf->top__DOT__u_dcache__DOT__pipe__DOT__plru__DOT__state_255));
        vlSelf->top__DOT__u_dcache__DOT__pipe__DOT__plru__DOT__cur_1_248 
            = ((0xf8U == (0xffU & (IData)((vlSelf->top__DOT__u_dcache__DOT__loads_0__DOT__s2_req_vaddr 
                                           >> 6U))))
                ? (IData)(top__DOT__u_dcache__DOT__pipe__DOT__plru__DOT___cur_1_T)
                : (IData)(vlSelf->top__DOT__u_dcache__DOT__pipe__DOT__plru__DOT__state_248));
        vlSelf->top__DOT__u_dcache__DOT__pipe__DOT__plru__DOT__cur_1_249 
            = ((0xf9U == (0xffU & (IData)((vlSelf->top__DOT__u_dcache__DOT__loads_0__DOT__s2_req_vaddr 
                                           >> 6U))))
                ? (IData)(top__DOT__u_dcache__DOT__pipe__DOT__plru__DOT___cur_1_T)
                : (IData)(vlSelf->top__DOT__u_dcache__DOT__pipe__DOT__plru__DOT__state_249));
        vlSelf->top__DOT__u_dcache__DOT__pipe__DOT__plru__DOT__cur_1_250 
            = ((0xfaU == (0xffU & (IData)((vlSelf->top__DOT__u_dcache__DOT__loads_0__DOT__s2_req_vaddr 
                                           >> 6U))))
                ? (IData)(top__DOT__u_dcache__DOT__pipe__DOT__plru__DOT___cur_1_T)
                : (IData)(vlSelf->top__DOT__u_dcache__DOT__pipe__DOT__plru__DOT__state_250));
        vlSelf->top__DOT__u_dcache__DOT__pipe__DOT__plru__DOT__cur_1_251 
            = ((0xfbU == (0xffU & (IData)((vlSelf->top__DOT__u_dcache__DOT__loads_0__DOT__s2_req_vaddr 
                                           >> 6U))))
                ? (IData)(top__DOT__u_dcache__DOT__pipe__DOT__plru__DOT___cur_1_T)
                : (IData)(vlSelf->top__DOT__u_dcache__DOT__pipe__DOT__plru__DOT__state_251));
        vlSelf->top__DOT__u_dcache__DOT__pipe__DOT__plru__DOT__cur_1_252 
            = ((0xfcU == (0xffU & (IData)((vlSelf->top__DOT__u_dcache__DOT__loads_0__DOT__s2_req_vaddr 
                                           >> 6U))))
                ? (IData)(top__DOT__u_dcache__DOT__pipe__DOT__plru__DOT___cur_1_T)
                : (IData)(vlSelf->top__DOT__u_dcache__DOT__pipe__DOT__plru__DOT__state_252));
        vlSelf->top__DOT__u_dcache__DOT__pipe__DOT__plru__DOT__cur_1_235 
            = ((0xebU == (0xffU & (IData)((vlSelf->top__DOT__u_dcache__DOT__loads_0__DOT__s2_req_vaddr 
                                           >> 6U))))
                ? (IData)(top__DOT__u_dcache__DOT__pipe__DOT__plru__DOT___cur_1_T)
                : (IData)(vlSelf->top__DOT__u_dcache__DOT__pipe__DOT__plru__DOT__state_235));
        vlSelf->top__DOT__u_dcache__DOT__pipe__DOT__plru__DOT__cur_1_236 
            = ((0xecU == (0xffU & (IData)((vlSelf->top__DOT__u_dcache__DOT__loads_0__DOT__s2_req_vaddr 
                                           >> 6U))))
                ? (IData)(top__DOT__u_dcache__DOT__pipe__DOT__plru__DOT___cur_1_T)
                : (IData)(vlSelf->top__DOT__u_dcache__DOT__pipe__DOT__plru__DOT__state_236));
        vlSelf->top__DOT__u_dcache__DOT__pipe__DOT__plru__DOT__cur_1_237 
            = ((0xedU == (0xffU & (IData)((vlSelf->top__DOT__u_dcache__DOT__loads_0__DOT__s2_req_vaddr 
                                           >> 6U))))
                ? (IData)(top__DOT__u_dcache__DOT__pipe__DOT__plru__DOT___cur_1_T)
                : (IData)(vlSelf->top__DOT__u_dcache__DOT__pipe__DOT__plru__DOT__state_237));
        vlSelf->top__DOT__u_dcache__DOT__pipe__DOT__plru__DOT__cur_1_238 
            = ((0xeeU == (0xffU & (IData)((vlSelf->top__DOT__u_dcache__DOT__loads_0__DOT__s2_req_vaddr 
                                           >> 6U))))
                ? (IData)(top__DOT__u_dcache__DOT__pipe__DOT__plru__DOT___cur_1_T)
                : (IData)(vlSelf->top__DOT__u_dcache__DOT__pipe__DOT__plru__DOT__state_238));
        vlSelf->top__DOT__u_dcache__DOT__pipe__DOT__plru__DOT__cur_1_239 
            = ((0xefU == (0xffU & (IData)((vlSelf->top__DOT__u_dcache__DOT__loads_0__DOT__s2_req_vaddr 
                                           >> 6U))))
                ? (IData)(top__DOT__u_dcache__DOT__pipe__DOT__plru__DOT___cur_1_T)
                : (IData)(vlSelf->top__DOT__u_dcache__DOT__pipe__DOT__plru__DOT__state_239));
        vlSelf->top__DOT__u_dcache__DOT__pipe__DOT__plru__DOT__cur_1_240 
            = ((0xf0U == (0xffU & (IData)((vlSelf->top__DOT__u_dcache__DOT__loads_0__DOT__s2_req_vaddr 
                                           >> 6U))))
                ? (IData)(top__DOT__u_dcache__DOT__pipe__DOT__plru__DOT___cur_1_T)
                : (IData)(vlSelf->top__DOT__u_dcache__DOT__pipe__DOT__plru__DOT__state_240));
        vlSelf->top__DOT__u_dcache__DOT__pipe__DOT__plru__DOT__cur_1_241 
            = ((0xf1U == (0xffU & (IData)((vlSelf->top__DOT__u_dcache__DOT__loads_0__DOT__s2_req_vaddr 
                                           >> 6U))))
                ? (IData)(top__DOT__u_dcache__DOT__pipe__DOT__plru__DOT___cur_1_T)
                : (IData)(vlSelf->top__DOT__u_dcache__DOT__pipe__DOT__plru__DOT__state_241));
        vlSelf->top__DOT__u_dcache__DOT__pipe__DOT__plru__DOT__cur_1_242 
            = ((0xf2U == (0xffU & (IData)((vlSelf->top__DOT__u_dcache__DOT__loads_0__DOT__s2_req_vaddr 
                                           >> 6U))))
                ? (IData)(top__DOT__u_dcache__DOT__pipe__DOT__plru__DOT___cur_1_T)
                : (IData)(vlSelf->top__DOT__u_dcache__DOT__pipe__DOT__plru__DOT__state_242));
        vlSelf->top__DOT__u_dcache__DOT__pipe__DOT__plru__DOT__cur_1_243 
            = ((0xf3U == (0xffU & (IData)((vlSelf->top__DOT__u_dcache__DOT__loads_0__DOT__s2_req_vaddr 
                                           >> 6U))))
                ? (IData)(top__DOT__u_dcache__DOT__pipe__DOT__plru__DOT___cur_1_T)
                : (IData)(vlSelf->top__DOT__u_dcache__DOT__pipe__DOT__plru__DOT__state_243));
        vlSelf->top__DOT__u_dcache__DOT__pipe__DOT__plru__DOT__cur_1_244 
            = ((0xf4U == (0xffU & (IData)((vlSelf->top__DOT__u_dcache__DOT__loads_0__DOT__s2_req_vaddr 
                                           >> 6U))))
                ? (IData)(top__DOT__u_dcache__DOT__pipe__DOT__plru__DOT___cur_1_T)
                : (IData)(vlSelf->top__DOT__u_dcache__DOT__pipe__DOT__plru__DOT__state_244));
        vlSelf->top__DOT__u_dcache__DOT__pipe__DOT__plru__DOT__cur_1_245 
            = ((0xf5U == (0xffU & (IData)((vlSelf->top__DOT__u_dcache__DOT__loads_0__DOT__s2_req_vaddr 
                                           >> 6U))))
                ? (IData)(top__DOT__u_dcache__DOT__pipe__DOT__plru__DOT___cur_1_T)
                : (IData)(vlSelf->top__DOT__u_dcache__DOT__pipe__DOT__plru__DOT__state_245));
        vlSelf->top__DOT__u_dcache__DOT__pipe__DOT__plru__DOT__cur_1_246 
            = ((0xf6U == (0xffU & (IData)((vlSelf->top__DOT__u_dcache__DOT__loads_0__DOT__s2_req_vaddr 
                                           >> 6U))))
                ? (IData)(top__DOT__u_dcache__DOT__pipe__DOT__plru__DOT___cur_1_T)
                : (IData)(vlSelf->top__DOT__u_dcache__DOT__pipe__DOT__plru__DOT__state_246));
        vlSelf->top__DOT__u_dcache__DOT__pipe__DOT__plru__DOT__cur_1_247 
            = ((0xf7U == (0xffU & (IData)((vlSelf->top__DOT__u_dcache__DOT__loads_0__DOT__s2_req_vaddr 
                                           >> 6U))))
                ? (IData)(top__DOT__u_dcache__DOT__pipe__DOT__plru__DOT___cur_1_T)
                : (IData)(vlSelf->top__DOT__u_dcache__DOT__pipe__DOT__plru__DOT__state_247));
        vlSelf->top__DOT__u_dcache__DOT__pipe__DOT__plru__DOT__cur_1_232 
            = ((0xe8U == (0xffU & (IData)((vlSelf->top__DOT__u_dcache__DOT__loads_0__DOT__s2_req_vaddr 
                                           >> 6U))))
                ? (IData)(top__DOT__u_dcache__DOT__pipe__DOT__plru__DOT___cur_1_T)
                : (IData)(vlSelf->top__DOT__u_dcache__DOT__pipe__DOT__plru__DOT__state_232));
        vlSelf->top__DOT__u_dcache__DOT__pipe__DOT__plru__DOT__cur_1_233 
            = ((0xe9U == (0xffU & (IData)((vlSelf->top__DOT__u_dcache__DOT__loads_0__DOT__s2_req_vaddr 
                                           >> 6U))))
                ? (IData)(top__DOT__u_dcache__DOT__pipe__DOT__plru__DOT___cur_1_T)
                : (IData)(vlSelf->top__DOT__u_dcache__DOT__pipe__DOT__plru__DOT__state_233));
        vlSelf->top__DOT__u_dcache__DOT__pipe__DOT__plru__DOT__cur_1_234 
            = ((0xeaU == (0xffU & (IData)((vlSelf->top__DOT__u_dcache__DOT__loads_0__DOT__s2_req_vaddr 
                                           >> 6U))))
                ? (IData)(top__DOT__u_dcache__DOT__pipe__DOT__plru__DOT___cur_1_T)
                : (IData)(vlSelf->top__DOT__u_dcache__DOT__pipe__DOT__plru__DOT__state_234));
        vlSelf->top__DOT__u_dcache__DOT__pipe__DOT__plru__DOT__cur_1_222 
            = ((0xdeU == (0xffU & (IData)((vlSelf->top__DOT__u_dcache__DOT__loads_0__DOT__s2_req_vaddr 
                                           >> 6U))))
                ? (IData)(top__DOT__u_dcache__DOT__pipe__DOT__plru__DOT___cur_1_T)
                : (IData)(vlSelf->top__DOT__u_dcache__DOT__pipe__DOT__plru__DOT__state_222));
        vlSelf->top__DOT__u_dcache__DOT__pipe__DOT__plru__DOT__cur_1_223 
            = ((0xdfU == (0xffU & (IData)((vlSelf->top__DOT__u_dcache__DOT__loads_0__DOT__s2_req_vaddr 
                                           >> 6U))))
                ? (IData)(top__DOT__u_dcache__DOT__pipe__DOT__plru__DOT___cur_1_T)
                : (IData)(vlSelf->top__DOT__u_dcache__DOT__pipe__DOT__plru__DOT__state_223));
        vlSelf->top__DOT__u_dcache__DOT__pipe__DOT__plru__DOT__cur_1_224 
            = ((0xe0U == (0xffU & (IData)((vlSelf->top__DOT__u_dcache__DOT__loads_0__DOT__s2_req_vaddr 
                                           >> 6U))))
                ? (IData)(top__DOT__u_dcache__DOT__pipe__DOT__plru__DOT___cur_1_T)
                : (IData)(vlSelf->top__DOT__u_dcache__DOT__pipe__DOT__plru__DOT__state_224));
        vlSelf->top__DOT__u_dcache__DOT__pipe__DOT__plru__DOT__cur_1_225 
            = ((0xe1U == (0xffU & (IData)((vlSelf->top__DOT__u_dcache__DOT__loads_0__DOT__s2_req_vaddr 
                                           >> 6U))))
                ? (IData)(top__DOT__u_dcache__DOT__pipe__DOT__plru__DOT___cur_1_T)
                : (IData)(vlSelf->top__DOT__u_dcache__DOT__pipe__DOT__plru__DOT__state_225));
        vlSelf->top__DOT__u_dcache__DOT__pipe__DOT__plru__DOT__cur_1_226 
            = ((0xe2U == (0xffU & (IData)((vlSelf->top__DOT__u_dcache__DOT__loads_0__DOT__s2_req_vaddr 
                                           >> 6U))))
                ? (IData)(top__DOT__u_dcache__DOT__pipe__DOT__plru__DOT___cur_1_T)
                : (IData)(vlSelf->top__DOT__u_dcache__DOT__pipe__DOT__plru__DOT__state_226));
        vlSelf->top__DOT__u_dcache__DOT__pipe__DOT__plru__DOT__cur_1_227 
            = ((0xe3U == (0xffU & (IData)((vlSelf->top__DOT__u_dcache__DOT__loads_0__DOT__s2_req_vaddr 
                                           >> 6U))))
                ? (IData)(top__DOT__u_dcache__DOT__pipe__DOT__plru__DOT___cur_1_T)
                : (IData)(vlSelf->top__DOT__u_dcache__DOT__pipe__DOT__plru__DOT__state_227));
        vlSelf->top__DOT__u_dcache__DOT__pipe__DOT__plru__DOT__cur_1_228 
            = ((0xe4U == (0xffU & (IData)((vlSelf->top__DOT__u_dcache__DOT__loads_0__DOT__s2_req_vaddr 
                                           >> 6U))))
                ? (IData)(top__DOT__u_dcache__DOT__pipe__DOT__plru__DOT___cur_1_T)
                : (IData)(vlSelf->top__DOT__u_dcache__DOT__pipe__DOT__plru__DOT__state_228));
        vlSelf->top__DOT__u_dcache__DOT__pipe__DOT__plru__DOT__cur_1_229 
            = ((0xe5U == (0xffU & (IData)((vlSelf->top__DOT__u_dcache__DOT__loads_0__DOT__s2_req_vaddr 
                                           >> 6U))))
                ? (IData)(top__DOT__u_dcache__DOT__pipe__DOT__plru__DOT___cur_1_T)
                : (IData)(vlSelf->top__DOT__u_dcache__DOT__pipe__DOT__plru__DOT__state_229));
        vlSelf->top__DOT__u_dcache__DOT__pipe__DOT__plru__DOT__cur_1_230 
            = ((0xe6U == (0xffU & (IData)((vlSelf->top__DOT__u_dcache__DOT__loads_0__DOT__s2_req_vaddr 
                                           >> 6U))))
                ? (IData)(top__DOT__u_dcache__DOT__pipe__DOT__plru__DOT___cur_1_T)
                : (IData)(vlSelf->top__DOT__u_dcache__DOT__pipe__DOT__plru__DOT__state_230));
        vlSelf->top__DOT__u_dcache__DOT__pipe__DOT__plru__DOT__cur_1_231 
            = ((0xe7U == (0xffU & (IData)((vlSelf->top__DOT__u_dcache__DOT__loads_0__DOT__s2_req_vaddr 
                                           >> 6U))))
                ? (IData)(top__DOT__u_dcache__DOT__pipe__DOT__plru__DOT___cur_1_T)
                : (IData)(vlSelf->top__DOT__u_dcache__DOT__pipe__DOT__plru__DOT__state_231));
        vlSelf->top__DOT__u_dcache__DOT__pipe__DOT__plru__DOT__cur_1_211 
            = ((0xd3U == (0xffU & (IData)((vlSelf->top__DOT__u_dcache__DOT__loads_0__DOT__s2_req_vaddr 
                                           >> 6U))))
                ? (IData)(top__DOT__u_dcache__DOT__pipe__DOT__plru__DOT___cur_1_T)
                : (IData)(vlSelf->top__DOT__u_dcache__DOT__pipe__DOT__plru__DOT__state_211));
        vlSelf->top__DOT__u_dcache__DOT__pipe__DOT__plru__DOT__cur_1_212 
            = ((0xd4U == (0xffU & (IData)((vlSelf->top__DOT__u_dcache__DOT__loads_0__DOT__s2_req_vaddr 
                                           >> 6U))))
                ? (IData)(top__DOT__u_dcache__DOT__pipe__DOT__plru__DOT___cur_1_T)
                : (IData)(vlSelf->top__DOT__u_dcache__DOT__pipe__DOT__plru__DOT__state_212));
        vlSelf->top__DOT__u_dcache__DOT__pipe__DOT__plru__DOT__cur_1_213 
            = ((0xd5U == (0xffU & (IData)((vlSelf->top__DOT__u_dcache__DOT__loads_0__DOT__s2_req_vaddr 
                                           >> 6U))))
                ? (IData)(top__DOT__u_dcache__DOT__pipe__DOT__plru__DOT___cur_1_T)
                : (IData)(vlSelf->top__DOT__u_dcache__DOT__pipe__DOT__plru__DOT__state_213));
        vlSelf->top__DOT__u_dcache__DOT__pipe__DOT__plru__DOT__cur_1_214 
            = ((0xd6U == (0xffU & (IData)((vlSelf->top__DOT__u_dcache__DOT__loads_0__DOT__s2_req_vaddr 
                                           >> 6U))))
                ? (IData)(top__DOT__u_dcache__DOT__pipe__DOT__plru__DOT___cur_1_T)
                : (IData)(vlSelf->top__DOT__u_dcache__DOT__pipe__DOT__plru__DOT__state_214));
        vlSelf->top__DOT__u_dcache__DOT__pipe__DOT__plru__DOT__cur_1_215 
            = ((0xd7U == (0xffU & (IData)((vlSelf->top__DOT__u_dcache__DOT__loads_0__DOT__s2_req_vaddr 
                                           >> 6U))))
                ? (IData)(top__DOT__u_dcache__DOT__pipe__DOT__plru__DOT___cur_1_T)
                : (IData)(vlSelf->top__DOT__u_dcache__DOT__pipe__DOT__plru__DOT__state_215));
        vlSelf->top__DOT__u_dcache__DOT__pipe__DOT__plru__DOT__cur_1_216 
            = ((0xd8U == (0xffU & (IData)((vlSelf->top__DOT__u_dcache__DOT__loads_0__DOT__s2_req_vaddr 
                                           >> 6U))))
                ? (IData)(top__DOT__u_dcache__DOT__pipe__DOT__plru__DOT___cur_1_T)
                : (IData)(vlSelf->top__DOT__u_dcache__DOT__pipe__DOT__plru__DOT__state_216));
        vlSelf->top__DOT__u_dcache__DOT__pipe__DOT__plru__DOT__cur_1_217 
            = ((0xd9U == (0xffU & (IData)((vlSelf->top__DOT__u_dcache__DOT__loads_0__DOT__s2_req_vaddr 
                                           >> 6U))))
                ? (IData)(top__DOT__u_dcache__DOT__pipe__DOT__plru__DOT___cur_1_T)
                : (IData)(vlSelf->top__DOT__u_dcache__DOT__pipe__DOT__plru__DOT__state_217));
        vlSelf->top__DOT__u_dcache__DOT__pipe__DOT__plru__DOT__cur_1_218 
            = ((0xdaU == (0xffU & (IData)((vlSelf->top__DOT__u_dcache__DOT__loads_0__DOT__s2_req_vaddr 
                                           >> 6U))))
                ? (IData)(top__DOT__u_dcache__DOT__pipe__DOT__plru__DOT___cur_1_T)
                : (IData)(vlSelf->top__DOT__u_dcache__DOT__pipe__DOT__plru__DOT__state_218));
        vlSelf->top__DOT__u_dcache__DOT__pipe__DOT__plru__DOT__cur_1_219 
            = ((0xdbU == (0xffU & (IData)((vlSelf->top__DOT__u_dcache__DOT__loads_0__DOT__s2_req_vaddr 
                                           >> 6U))))
                ? (IData)(top__DOT__u_dcache__DOT__pipe__DOT__plru__DOT___cur_1_T)
                : (IData)(vlSelf->top__DOT__u_dcache__DOT__pipe__DOT__plru__DOT__state_219));
        vlSelf->top__DOT__u_dcache__DOT__pipe__DOT__plru__DOT__cur_1_220 
            = ((0xdcU == (0xffU & (IData)((vlSelf->top__DOT__u_dcache__DOT__loads_0__DOT__s2_req_vaddr 
                                           >> 6U))))
                ? (IData)(top__DOT__u_dcache__DOT__pipe__DOT__plru__DOT___cur_1_T)
                : (IData)(vlSelf->top__DOT__u_dcache__DOT__pipe__DOT__plru__DOT__state_220));
        vlSelf->top__DOT__u_dcache__DOT__pipe__DOT__plru__DOT__cur_1_221 
            = ((0xddU == (0xffU & (IData)((vlSelf->top__DOT__u_dcache__DOT__loads_0__DOT__s2_req_vaddr 
                                           >> 6U))))
                ? (IData)(top__DOT__u_dcache__DOT__pipe__DOT__plru__DOT___cur_1_T)
                : (IData)(vlSelf->top__DOT__u_dcache__DOT__pipe__DOT__plru__DOT__state_221));
        vlSelf->top__DOT__u_dcache__DOT__pipe__DOT__plru__DOT__cur_1_209 
            = ((0xd1U == (0xffU & (IData)((vlSelf->top__DOT__u_dcache__DOT__loads_0__DOT__s2_req_vaddr 
                                           >> 6U))))
                ? (IData)(top__DOT__u_dcache__DOT__pipe__DOT__plru__DOT___cur_1_T)
                : (IData)(vlSelf->top__DOT__u_dcache__DOT__pipe__DOT__plru__DOT__state_209));
        vlSelf->top__DOT__u_dcache__DOT__pipe__DOT__plru__DOT__cur_1_210 
            = ((0xd2U == (0xffU & (IData)((vlSelf->top__DOT__u_dcache__DOT__loads_0__DOT__s2_req_vaddr 
                                           >> 6U))))
                ? (IData)(top__DOT__u_dcache__DOT__pipe__DOT__plru__DOT___cur_1_T)
                : (IData)(vlSelf->top__DOT__u_dcache__DOT__pipe__DOT__plru__DOT__state_210));
        vlSelf->top__DOT__u_dcache__DOT__pipe__DOT__plru__DOT__cur_1_196 
            = ((0xc4U == (0xffU & (IData)((vlSelf->top__DOT__u_dcache__DOT__loads_0__DOT__s2_req_vaddr 
                                           >> 6U))))
                ? (IData)(top__DOT__u_dcache__DOT__pipe__DOT__plru__DOT___cur_1_T)
                : (IData)(vlSelf->top__DOT__u_dcache__DOT__pipe__DOT__plru__DOT__state_196));
        vlSelf->top__DOT__u_dcache__DOT__pipe__DOT__plru__DOT__cur_1_197 
            = ((0xc5U == (0xffU & (IData)((vlSelf->top__DOT__u_dcache__DOT__loads_0__DOT__s2_req_vaddr 
                                           >> 6U))))
                ? (IData)(top__DOT__u_dcache__DOT__pipe__DOT__plru__DOT___cur_1_T)
                : (IData)(vlSelf->top__DOT__u_dcache__DOT__pipe__DOT__plru__DOT__state_197));
        vlSelf->top__DOT__u_dcache__DOT__pipe__DOT__plru__DOT__cur_1_198 
            = ((0xc6U == (0xffU & (IData)((vlSelf->top__DOT__u_dcache__DOT__loads_0__DOT__s2_req_vaddr 
                                           >> 6U))))
                ? (IData)(top__DOT__u_dcache__DOT__pipe__DOT__plru__DOT___cur_1_T)
                : (IData)(vlSelf->top__DOT__u_dcache__DOT__pipe__DOT__plru__DOT__state_198));
        vlSelf->top__DOT__u_dcache__DOT__pipe__DOT__plru__DOT__cur_1_199 
            = ((0xc7U == (0xffU & (IData)((vlSelf->top__DOT__u_dcache__DOT__loads_0__DOT__s2_req_vaddr 
                                           >> 6U))))
                ? (IData)(top__DOT__u_dcache__DOT__pipe__DOT__plru__DOT___cur_1_T)
                : (IData)(vlSelf->top__DOT__u_dcache__DOT__pipe__DOT__plru__DOT__state_199));
        vlSelf->top__DOT__u_dcache__DOT__pipe__DOT__plru__DOT__cur_1_200 
            = ((0xc8U == (0xffU & (IData)((vlSelf->top__DOT__u_dcache__DOT__loads_0__DOT__s2_req_vaddr 
                                           >> 6U))))
                ? (IData)(top__DOT__u_dcache__DOT__pipe__DOT__plru__DOT___cur_1_T)
                : (IData)(vlSelf->top__DOT__u_dcache__DOT__pipe__DOT__plru__DOT__state_200));
        vlSelf->top__DOT__u_dcache__DOT__pipe__DOT__plru__DOT__cur_1_201 
            = ((0xc9U == (0xffU & (IData)((vlSelf->top__DOT__u_dcache__DOT__loads_0__DOT__s2_req_vaddr 
                                           >> 6U))))
                ? (IData)(top__DOT__u_dcache__DOT__pipe__DOT__plru__DOT___cur_1_T)
                : (IData)(vlSelf->top__DOT__u_dcache__DOT__pipe__DOT__plru__DOT__state_201));
        vlSelf->top__DOT__u_dcache__DOT__pipe__DOT__plru__DOT__cur_1_202 
            = ((0xcaU == (0xffU & (IData)((vlSelf->top__DOT__u_dcache__DOT__loads_0__DOT__s2_req_vaddr 
                                           >> 6U))))
                ? (IData)(top__DOT__u_dcache__DOT__pipe__DOT__plru__DOT___cur_1_T)
                : (IData)(vlSelf->top__DOT__u_dcache__DOT__pipe__DOT__plru__DOT__state_202));
        vlSelf->top__DOT__u_dcache__DOT__pipe__DOT__plru__DOT__cur_1_203 
            = ((0xcbU == (0xffU & (IData)((vlSelf->top__DOT__u_dcache__DOT__loads_0__DOT__s2_req_vaddr 
                                           >> 6U))))
                ? (IData)(top__DOT__u_dcache__DOT__pipe__DOT__plru__DOT___cur_1_T)
                : (IData)(vlSelf->top__DOT__u_dcache__DOT__pipe__DOT__plru__DOT__state_203));
        vlSelf->top__DOT__u_dcache__DOT__pipe__DOT__plru__DOT__cur_1_204 
            = ((0xccU == (0xffU & (IData)((vlSelf->top__DOT__u_dcache__DOT__loads_0__DOT__s2_req_vaddr 
                                           >> 6U))))
                ? (IData)(top__DOT__u_dcache__DOT__pipe__DOT__plru__DOT___cur_1_T)
                : (IData)(vlSelf->top__DOT__u_dcache__DOT__pipe__DOT__plru__DOT__state_204));
        vlSelf->top__DOT__u_dcache__DOT__pipe__DOT__plru__DOT__cur_1_205 
            = ((0xcdU == (0xffU & (IData)((vlSelf->top__DOT__u_dcache__DOT__loads_0__DOT__s2_req_vaddr 
                                           >> 6U))))
                ? (IData)(top__DOT__u_dcache__DOT__pipe__DOT__plru__DOT___cur_1_T)
                : (IData)(vlSelf->top__DOT__u_dcache__DOT__pipe__DOT__plru__DOT__state_205));
        vlSelf->top__DOT__u_dcache__DOT__pipe__DOT__plru__DOT__cur_1_206 
            = ((0xceU == (0xffU & (IData)((vlSelf->top__DOT__u_dcache__DOT__loads_0__DOT__s2_req_vaddr 
                                           >> 6U))))
                ? (IData)(top__DOT__u_dcache__DOT__pipe__DOT__plru__DOT___cur_1_T)
                : (IData)(vlSelf->top__DOT__u_dcache__DOT__pipe__DOT__plru__DOT__state_206));
        vlSelf->top__DOT__u_dcache__DOT__pipe__DOT__plru__DOT__cur_1_207 
            = ((0xcfU == (0xffU & (IData)((vlSelf->top__DOT__u_dcache__DOT__loads_0__DOT__s2_req_vaddr 
                                           >> 6U))))
                ? (IData)(top__DOT__u_dcache__DOT__pipe__DOT__plru__DOT___cur_1_T)
                : (IData)(vlSelf->top__DOT__u_dcache__DOT__pipe__DOT__plru__DOT__state_207));
        vlSelf->top__DOT__u_dcache__DOT__pipe__DOT__plru__DOT__cur_1_208 
            = ((0xd0U == (0xffU & (IData)((vlSelf->top__DOT__u_dcache__DOT__loads_0__DOT__s2_req_vaddr 
                                           >> 6U))))
                ? (IData)(top__DOT__u_dcache__DOT__pipe__DOT__plru__DOT___cur_1_T)
                : (IData)(vlSelf->top__DOT__u_dcache__DOT__pipe__DOT__plru__DOT__state_208));
        vlSelf->top__DOT__u_dcache__DOT__pipe__DOT__plru__DOT__cur_1_190 
            = ((0xbeU == (0xffU & (IData)((vlSelf->top__DOT__u_dcache__DOT__loads_0__DOT__s2_req_vaddr 
                                           >> 6U))))
                ? (IData)(top__DOT__u_dcache__DOT__pipe__DOT__plru__DOT___cur_1_T)
                : (IData)(vlSelf->top__DOT__u_dcache__DOT__pipe__DOT__plru__DOT__state_190));
        vlSelf->top__DOT__u_dcache__DOT__pipe__DOT__plru__DOT__cur_1_191 
            = ((0xbfU == (0xffU & (IData)((vlSelf->top__DOT__u_dcache__DOT__loads_0__DOT__s2_req_vaddr 
                                           >> 6U))))
                ? (IData)(top__DOT__u_dcache__DOT__pipe__DOT__plru__DOT___cur_1_T)
                : (IData)(vlSelf->top__DOT__u_dcache__DOT__pipe__DOT__plru__DOT__state_191));
        vlSelf->top__DOT__u_dcache__DOT__pipe__DOT__plru__DOT__cur_1_192 
            = ((0xc0U == (0xffU & (IData)((vlSelf->top__DOT__u_dcache__DOT__loads_0__DOT__s2_req_vaddr 
                                           >> 6U))))
                ? (IData)(top__DOT__u_dcache__DOT__pipe__DOT__plru__DOT___cur_1_T)
                : (IData)(vlSelf->top__DOT__u_dcache__DOT__pipe__DOT__plru__DOT__state_192));
        vlSelf->top__DOT__u_dcache__DOT__pipe__DOT__plru__DOT__cur_1_193 
            = ((0xc1U == (0xffU & (IData)((vlSelf->top__DOT__u_dcache__DOT__loads_0__DOT__s2_req_vaddr 
                                           >> 6U))))
                ? (IData)(top__DOT__u_dcache__DOT__pipe__DOT__plru__DOT___cur_1_T)
                : (IData)(vlSelf->top__DOT__u_dcache__DOT__pipe__DOT__plru__DOT__state_193));
        vlSelf->top__DOT__u_dcache__DOT__pipe__DOT__plru__DOT__cur_1_194 
            = ((0xc2U == (0xffU & (IData)((vlSelf->top__DOT__u_dcache__DOT__loads_0__DOT__s2_req_vaddr 
                                           >> 6U))))
                ? (IData)(top__DOT__u_dcache__DOT__pipe__DOT__plru__DOT___cur_1_T)
                : (IData)(vlSelf->top__DOT__u_dcache__DOT__pipe__DOT__plru__DOT__state_194));
        vlSelf->top__DOT__u_dcache__DOT__pipe__DOT__plru__DOT__cur_1_195 
            = ((0xc3U == (0xffU & (IData)((vlSelf->top__DOT__u_dcache__DOT__loads_0__DOT__s2_req_vaddr 
                                           >> 6U))))
                ? (IData)(top__DOT__u_dcache__DOT__pipe__DOT__plru__DOT___cur_1_T)
                : (IData)(vlSelf->top__DOT__u_dcache__DOT__pipe__DOT__plru__DOT__state_195));
        vlSelf->top__DOT__u_dcache__DOT__pipe__DOT__plru__DOT__cur_1_183 
            = ((0xb7U == (0xffU & (IData)((vlSelf->top__DOT__u_dcache__DOT__loads_0__DOT__s2_req_vaddr 
                                           >> 6U))))
                ? (IData)(top__DOT__u_dcache__DOT__pipe__DOT__plru__DOT___cur_1_T)
                : (IData)(vlSelf->top__DOT__u_dcache__DOT__pipe__DOT__plru__DOT__state_183));
        vlSelf->top__DOT__u_dcache__DOT__pipe__DOT__plru__DOT__cur_1_184 
            = ((0xb8U == (0xffU & (IData)((vlSelf->top__DOT__u_dcache__DOT__loads_0__DOT__s2_req_vaddr 
                                           >> 6U))))
                ? (IData)(top__DOT__u_dcache__DOT__pipe__DOT__plru__DOT___cur_1_T)
                : (IData)(vlSelf->top__DOT__u_dcache__DOT__pipe__DOT__plru__DOT__state_184));
        vlSelf->top__DOT__u_dcache__DOT__pipe__DOT__plru__DOT__cur_1_185 
            = ((0xb9U == (0xffU & (IData)((vlSelf->top__DOT__u_dcache__DOT__loads_0__DOT__s2_req_vaddr 
                                           >> 6U))))
                ? (IData)(top__DOT__u_dcache__DOT__pipe__DOT__plru__DOT___cur_1_T)
                : (IData)(vlSelf->top__DOT__u_dcache__DOT__pipe__DOT__plru__DOT__state_185));
        vlSelf->top__DOT__u_dcache__DOT__pipe__DOT__plru__DOT__cur_1_186 
            = ((0xbaU == (0xffU & (IData)((vlSelf->top__DOT__u_dcache__DOT__loads_0__DOT__s2_req_vaddr 
                                           >> 6U))))
                ? (IData)(top__DOT__u_dcache__DOT__pipe__DOT__plru__DOT___cur_1_T)
                : (IData)(vlSelf->top__DOT__u_dcache__DOT__pipe__DOT__plru__DOT__state_186));
        vlSelf->top__DOT__u_dcache__DOT__pipe__DOT__plru__DOT__cur_1_187 
            = ((0xbbU == (0xffU & (IData)((vlSelf->top__DOT__u_dcache__DOT__loads_0__DOT__s2_req_vaddr 
                                           >> 6U))))
                ? (IData)(top__DOT__u_dcache__DOT__pipe__DOT__plru__DOT___cur_1_T)
                : (IData)(vlSelf->top__DOT__u_dcache__DOT__pipe__DOT__plru__DOT__state_187));
        vlSelf->top__DOT__u_dcache__DOT__pipe__DOT__plru__DOT__cur_1_188 
            = ((0xbcU == (0xffU & (IData)((vlSelf->top__DOT__u_dcache__DOT__loads_0__DOT__s2_req_vaddr 
                                           >> 6U))))
                ? (IData)(top__DOT__u_dcache__DOT__pipe__DOT__plru__DOT___cur_1_T)
                : (IData)(vlSelf->top__DOT__u_dcache__DOT__pipe__DOT__plru__DOT__state_188));
        vlSelf->top__DOT__u_dcache__DOT__pipe__DOT__plru__DOT__cur_1_189 
            = ((0xbdU == (0xffU & (IData)((vlSelf->top__DOT__u_dcache__DOT__loads_0__DOT__s2_req_vaddr 
                                           >> 6U))))
                ? (IData)(top__DOT__u_dcache__DOT__pipe__DOT__plru__DOT___cur_1_T)
                : (IData)(vlSelf->top__DOT__u_dcache__DOT__pipe__DOT__plru__DOT__state_189));
        vlSelf->top__DOT__u_dcache__DOT__pipe__DOT__plru__DOT__cur_1_170 
            = ((0xaaU == (0xffU & (IData)((vlSelf->top__DOT__u_dcache__DOT__loads_0__DOT__s2_req_vaddr 
                                           >> 6U))))
                ? (IData)(top__DOT__u_dcache__DOT__pipe__DOT__plru__DOT___cur_1_T)
                : (IData)(vlSelf->top__DOT__u_dcache__DOT__pipe__DOT__plru__DOT__state_170));
        vlSelf->top__DOT__u_dcache__DOT__pipe__DOT__plru__DOT__cur_1_171 
            = ((0xabU == (0xffU & (IData)((vlSelf->top__DOT__u_dcache__DOT__loads_0__DOT__s2_req_vaddr 
                                           >> 6U))))
                ? (IData)(top__DOT__u_dcache__DOT__pipe__DOT__plru__DOT___cur_1_T)
                : (IData)(vlSelf->top__DOT__u_dcache__DOT__pipe__DOT__plru__DOT__state_171));
        vlSelf->top__DOT__u_dcache__DOT__pipe__DOT__plru__DOT__cur_1_172 
            = ((0xacU == (0xffU & (IData)((vlSelf->top__DOT__u_dcache__DOT__loads_0__DOT__s2_req_vaddr 
                                           >> 6U))))
                ? (IData)(top__DOT__u_dcache__DOT__pipe__DOT__plru__DOT___cur_1_T)
                : (IData)(vlSelf->top__DOT__u_dcache__DOT__pipe__DOT__plru__DOT__state_172));
        vlSelf->top__DOT__u_dcache__DOT__pipe__DOT__plru__DOT__cur_1_173 
            = ((0xadU == (0xffU & (IData)((vlSelf->top__DOT__u_dcache__DOT__loads_0__DOT__s2_req_vaddr 
                                           >> 6U))))
                ? (IData)(top__DOT__u_dcache__DOT__pipe__DOT__plru__DOT___cur_1_T)
                : (IData)(vlSelf->top__DOT__u_dcache__DOT__pipe__DOT__plru__DOT__state_173));
        vlSelf->top__DOT__u_dcache__DOT__pipe__DOT__plru__DOT__cur_1_174 
            = ((0xaeU == (0xffU & (IData)((vlSelf->top__DOT__u_dcache__DOT__loads_0__DOT__s2_req_vaddr 
                                           >> 6U))))
                ? (IData)(top__DOT__u_dcache__DOT__pipe__DOT__plru__DOT___cur_1_T)
                : (IData)(vlSelf->top__DOT__u_dcache__DOT__pipe__DOT__plru__DOT__state_174));
        vlSelf->top__DOT__u_dcache__DOT__pipe__DOT__plru__DOT__cur_1_175 
            = ((0xafU == (0xffU & (IData)((vlSelf->top__DOT__u_dcache__DOT__loads_0__DOT__s2_req_vaddr 
                                           >> 6U))))
                ? (IData)(top__DOT__u_dcache__DOT__pipe__DOT__plru__DOT___cur_1_T)
                : (IData)(vlSelf->top__DOT__u_dcache__DOT__pipe__DOT__plru__DOT__state_175));
        vlSelf->top__DOT__u_dcache__DOT__pipe__DOT__plru__DOT__cur_1_176 
            = ((0xb0U == (0xffU & (IData)((vlSelf->top__DOT__u_dcache__DOT__loads_0__DOT__s2_req_vaddr 
                                           >> 6U))))
                ? (IData)(top__DOT__u_dcache__DOT__pipe__DOT__plru__DOT___cur_1_T)
                : (IData)(vlSelf->top__DOT__u_dcache__DOT__pipe__DOT__plru__DOT__state_176));
        vlSelf->top__DOT__u_dcache__DOT__pipe__DOT__plru__DOT__cur_1_177 
            = ((0xb1U == (0xffU & (IData)((vlSelf->top__DOT__u_dcache__DOT__loads_0__DOT__s2_req_vaddr 
                                           >> 6U))))
                ? (IData)(top__DOT__u_dcache__DOT__pipe__DOT__plru__DOT___cur_1_T)
                : (IData)(vlSelf->top__DOT__u_dcache__DOT__pipe__DOT__plru__DOT__state_177));
        vlSelf->top__DOT__u_dcache__DOT__pipe__DOT__plru__DOT__cur_1_178 
            = ((0xb2U == (0xffU & (IData)((vlSelf->top__DOT__u_dcache__DOT__loads_0__DOT__s2_req_vaddr 
                                           >> 6U))))
                ? (IData)(top__DOT__u_dcache__DOT__pipe__DOT__plru__DOT___cur_1_T)
                : (IData)(vlSelf->top__DOT__u_dcache__DOT__pipe__DOT__plru__DOT__state_178));
        vlSelf->top__DOT__u_dcache__DOT__pipe__DOT__plru__DOT__cur_1_179 
            = ((0xb3U == (0xffU & (IData)((vlSelf->top__DOT__u_dcache__DOT__loads_0__DOT__s2_req_vaddr 
                                           >> 6U))))
                ? (IData)(top__DOT__u_dcache__DOT__pipe__DOT__plru__DOT___cur_1_T)
                : (IData)(vlSelf->top__DOT__u_dcache__DOT__pipe__DOT__plru__DOT__state_179));
        vlSelf->top__DOT__u_dcache__DOT__pipe__DOT__plru__DOT__cur_1_180 
            = ((0xb4U == (0xffU & (IData)((vlSelf->top__DOT__u_dcache__DOT__loads_0__DOT__s2_req_vaddr 
                                           >> 6U))))
                ? (IData)(top__DOT__u_dcache__DOT__pipe__DOT__plru__DOT___cur_1_T)
                : (IData)(vlSelf->top__DOT__u_dcache__DOT__pipe__DOT__plru__DOT__state_180));
        vlSelf->top__DOT__u_dcache__DOT__pipe__DOT__plru__DOT__cur_1_181 
            = ((0xb5U == (0xffU & (IData)((vlSelf->top__DOT__u_dcache__DOT__loads_0__DOT__s2_req_vaddr 
                                           >> 6U))))
                ? (IData)(top__DOT__u_dcache__DOT__pipe__DOT__plru__DOT___cur_1_T)
                : (IData)(vlSelf->top__DOT__u_dcache__DOT__pipe__DOT__plru__DOT__state_181));
        vlSelf->top__DOT__u_dcache__DOT__pipe__DOT__plru__DOT__cur_1_182 
            = ((0xb6U == (0xffU & (IData)((vlSelf->top__DOT__u_dcache__DOT__loads_0__DOT__s2_req_vaddr 
                                           >> 6U))))
                ? (IData)(top__DOT__u_dcache__DOT__pipe__DOT__plru__DOT___cur_1_T)
                : (IData)(vlSelf->top__DOT__u_dcache__DOT__pipe__DOT__plru__DOT__state_182));
        vlSelf->top__DOT__u_dcache__DOT__pipe__DOT__plru__DOT__cur_1_169 
            = ((0xa9U == (0xffU & (IData)((vlSelf->top__DOT__u_dcache__DOT__loads_0__DOT__s2_req_vaddr 
                                           >> 6U))))
                ? (IData)(top__DOT__u_dcache__DOT__pipe__DOT__plru__DOT___cur_1_T)
                : (IData)(vlSelf->top__DOT__u_dcache__DOT__pipe__DOT__plru__DOT__state_169));
        vlSelf->top__DOT__u_dcache__DOT__pipe__DOT__plru__DOT__cur_1_157 
            = ((0x9dU == (0xffU & (IData)((vlSelf->top__DOT__u_dcache__DOT__loads_0__DOT__s2_req_vaddr 
                                           >> 6U))))
                ? (IData)(top__DOT__u_dcache__DOT__pipe__DOT__plru__DOT___cur_1_T)
                : (IData)(vlSelf->top__DOT__u_dcache__DOT__pipe__DOT__plru__DOT__state_157));
        vlSelf->top__DOT__u_dcache__DOT__pipe__DOT__plru__DOT__cur_1_158 
            = ((0x9eU == (0xffU & (IData)((vlSelf->top__DOT__u_dcache__DOT__loads_0__DOT__s2_req_vaddr 
                                           >> 6U))))
                ? (IData)(top__DOT__u_dcache__DOT__pipe__DOT__plru__DOT___cur_1_T)
                : (IData)(vlSelf->top__DOT__u_dcache__DOT__pipe__DOT__plru__DOT__state_158));
        vlSelf->top__DOT__u_dcache__DOT__pipe__DOT__plru__DOT__cur_1_159 
            = ((0x9fU == (0xffU & (IData)((vlSelf->top__DOT__u_dcache__DOT__loads_0__DOT__s2_req_vaddr 
                                           >> 6U))))
                ? (IData)(top__DOT__u_dcache__DOT__pipe__DOT__plru__DOT___cur_1_T)
                : (IData)(vlSelf->top__DOT__u_dcache__DOT__pipe__DOT__plru__DOT__state_159));
        vlSelf->top__DOT__u_dcache__DOT__pipe__DOT__plru__DOT__cur_1_160 
            = ((0xa0U == (0xffU & (IData)((vlSelf->top__DOT__u_dcache__DOT__loads_0__DOT__s2_req_vaddr 
                                           >> 6U))))
                ? (IData)(top__DOT__u_dcache__DOT__pipe__DOT__plru__DOT___cur_1_T)
                : (IData)(vlSelf->top__DOT__u_dcache__DOT__pipe__DOT__plru__DOT__state_160));
        vlSelf->top__DOT__u_dcache__DOT__pipe__DOT__plru__DOT__cur_1_161 
            = ((0xa1U == (0xffU & (IData)((vlSelf->top__DOT__u_dcache__DOT__loads_0__DOT__s2_req_vaddr 
                                           >> 6U))))
                ? (IData)(top__DOT__u_dcache__DOT__pipe__DOT__plru__DOT___cur_1_T)
                : (IData)(vlSelf->top__DOT__u_dcache__DOT__pipe__DOT__plru__DOT__state_161));
        vlSelf->top__DOT__u_dcache__DOT__pipe__DOT__plru__DOT__cur_1_162 
            = ((0xa2U == (0xffU & (IData)((vlSelf->top__DOT__u_dcache__DOT__loads_0__DOT__s2_req_vaddr 
                                           >> 6U))))
                ? (IData)(top__DOT__u_dcache__DOT__pipe__DOT__plru__DOT___cur_1_T)
                : (IData)(vlSelf->top__DOT__u_dcache__DOT__pipe__DOT__plru__DOT__state_162));
        vlSelf->top__DOT__u_dcache__DOT__pipe__DOT__plru__DOT__cur_1_163 
            = ((0xa3U == (0xffU & (IData)((vlSelf->top__DOT__u_dcache__DOT__loads_0__DOT__s2_req_vaddr 
                                           >> 6U))))
                ? (IData)(top__DOT__u_dcache__DOT__pipe__DOT__plru__DOT___cur_1_T)
                : (IData)(vlSelf->top__DOT__u_dcache__DOT__pipe__DOT__plru__DOT__state_163));
        vlSelf->top__DOT__u_dcache__DOT__pipe__DOT__plru__DOT__cur_1_164 
            = ((0xa4U == (0xffU & (IData)((vlSelf->top__DOT__u_dcache__DOT__loads_0__DOT__s2_req_vaddr 
                                           >> 6U))))
                ? (IData)(top__DOT__u_dcache__DOT__pipe__DOT__plru__DOT___cur_1_T)
                : (IData)(vlSelf->top__DOT__u_dcache__DOT__pipe__DOT__plru__DOT__state_164));
        vlSelf->top__DOT__u_dcache__DOT__pipe__DOT__plru__DOT__cur_1_165 
            = ((0xa5U == (0xffU & (IData)((vlSelf->top__DOT__u_dcache__DOT__loads_0__DOT__s2_req_vaddr 
                                           >> 6U))))
                ? (IData)(top__DOT__u_dcache__DOT__pipe__DOT__plru__DOT___cur_1_T)
                : (IData)(vlSelf->top__DOT__u_dcache__DOT__pipe__DOT__plru__DOT__state_165));
        vlSelf->top__DOT__u_dcache__DOT__pipe__DOT__plru__DOT__cur_1_166 
            = ((0xa6U == (0xffU & (IData)((vlSelf->top__DOT__u_dcache__DOT__loads_0__DOT__s2_req_vaddr 
                                           >> 6U))))
                ? (IData)(top__DOT__u_dcache__DOT__pipe__DOT__plru__DOT___cur_1_T)
                : (IData)(vlSelf->top__DOT__u_dcache__DOT__pipe__DOT__plru__DOT__state_166));
        vlSelf->top__DOT__u_dcache__DOT__pipe__DOT__plru__DOT__cur_1_167 
            = ((0xa7U == (0xffU & (IData)((vlSelf->top__DOT__u_dcache__DOT__loads_0__DOT__s2_req_vaddr 
                                           >> 6U))))
                ? (IData)(top__DOT__u_dcache__DOT__pipe__DOT__plru__DOT___cur_1_T)
                : (IData)(vlSelf->top__DOT__u_dcache__DOT__pipe__DOT__plru__DOT__state_167));
        vlSelf->top__DOT__u_dcache__DOT__pipe__DOT__plru__DOT__cur_1_168 
            = ((0xa8U == (0xffU & (IData)((vlSelf->top__DOT__u_dcache__DOT__loads_0__DOT__s2_req_vaddr 
                                           >> 6U))))
                ? (IData)(top__DOT__u_dcache__DOT__pipe__DOT__plru__DOT___cur_1_T)
                : (IData)(vlSelf->top__DOT__u_dcache__DOT__pipe__DOT__plru__DOT__state_168));
        vlSelf->top__DOT__u_dcache__DOT__pipe__DOT__plru__DOT__cur_1_148 
            = ((0x94U == (0xffU & (IData)((vlSelf->top__DOT__u_dcache__DOT__loads_0__DOT__s2_req_vaddr 
                                           >> 6U))))
                ? (IData)(top__DOT__u_dcache__DOT__pipe__DOT__plru__DOT___cur_1_T)
                : (IData)(vlSelf->top__DOT__u_dcache__DOT__pipe__DOT__plru__DOT__state_148));
        vlSelf->top__DOT__u_dcache__DOT__pipe__DOT__plru__DOT__cur_1_149 
            = ((0x95U == (0xffU & (IData)((vlSelf->top__DOT__u_dcache__DOT__loads_0__DOT__s2_req_vaddr 
                                           >> 6U))))
                ? (IData)(top__DOT__u_dcache__DOT__pipe__DOT__plru__DOT___cur_1_T)
                : (IData)(vlSelf->top__DOT__u_dcache__DOT__pipe__DOT__plru__DOT__state_149));
        vlSelf->top__DOT__u_dcache__DOT__pipe__DOT__plru__DOT__cur_1_150 
            = ((0x96U == (0xffU & (IData)((vlSelf->top__DOT__u_dcache__DOT__loads_0__DOT__s2_req_vaddr 
                                           >> 6U))))
                ? (IData)(top__DOT__u_dcache__DOT__pipe__DOT__plru__DOT___cur_1_T)
                : (IData)(vlSelf->top__DOT__u_dcache__DOT__pipe__DOT__plru__DOT__state_150));
        vlSelf->top__DOT__u_dcache__DOT__pipe__DOT__plru__DOT__cur_1_151 
            = ((0x97U == (0xffU & (IData)((vlSelf->top__DOT__u_dcache__DOT__loads_0__DOT__s2_req_vaddr 
                                           >> 6U))))
                ? (IData)(top__DOT__u_dcache__DOT__pipe__DOT__plru__DOT___cur_1_T)
                : (IData)(vlSelf->top__DOT__u_dcache__DOT__pipe__DOT__plru__DOT__state_151));
        vlSelf->top__DOT__u_dcache__DOT__pipe__DOT__plru__DOT__cur_1_152 
            = ((0x98U == (0xffU & (IData)((vlSelf->top__DOT__u_dcache__DOT__loads_0__DOT__s2_req_vaddr 
                                           >> 6U))))
                ? (IData)(top__DOT__u_dcache__DOT__pipe__DOT__plru__DOT___cur_1_T)
                : (IData)(vlSelf->top__DOT__u_dcache__DOT__pipe__DOT__plru__DOT__state_152));
        vlSelf->top__DOT__u_dcache__DOT__pipe__DOT__plru__DOT__cur_1_153 
            = ((0x99U == (0xffU & (IData)((vlSelf->top__DOT__u_dcache__DOT__loads_0__DOT__s2_req_vaddr 
                                           >> 6U))))
                ? (IData)(top__DOT__u_dcache__DOT__pipe__DOT__plru__DOT___cur_1_T)
                : (IData)(vlSelf->top__DOT__u_dcache__DOT__pipe__DOT__plru__DOT__state_153));
        vlSelf->top__DOT__u_dcache__DOT__pipe__DOT__plru__DOT__cur_1_154 
            = ((0x9aU == (0xffU & (IData)((vlSelf->top__DOT__u_dcache__DOT__loads_0__DOT__s2_req_vaddr 
                                           >> 6U))))
                ? (IData)(top__DOT__u_dcache__DOT__pipe__DOT__plru__DOT___cur_1_T)
                : (IData)(vlSelf->top__DOT__u_dcache__DOT__pipe__DOT__plru__DOT__state_154));
        vlSelf->top__DOT__u_dcache__DOT__pipe__DOT__plru__DOT__cur_1_155 
            = ((0x9bU == (0xffU & (IData)((vlSelf->top__DOT__u_dcache__DOT__loads_0__DOT__s2_req_vaddr 
                                           >> 6U))))
                ? (IData)(top__DOT__u_dcache__DOT__pipe__DOT__plru__DOT___cur_1_T)
                : (IData)(vlSelf->top__DOT__u_dcache__DOT__pipe__DOT__plru__DOT__state_155));
        vlSelf->top__DOT__u_dcache__DOT__pipe__DOT__plru__DOT__cur_1_156 
            = ((0x9cU == (0xffU & (IData)((vlSelf->top__DOT__u_dcache__DOT__loads_0__DOT__s2_req_vaddr 
                                           >> 6U))))
                ? (IData)(top__DOT__u_dcache__DOT__pipe__DOT__plru__DOT___cur_1_T)
                : (IData)(vlSelf->top__DOT__u_dcache__DOT__pipe__DOT__plru__DOT__state_156));
        vlSelf->top__DOT__u_dcache__DOT__pipe__DOT__plru__DOT__cur_1_144 
            = ((0x90U == (0xffU & (IData)((vlSelf->top__DOT__u_dcache__DOT__loads_0__DOT__s2_req_vaddr 
                                           >> 6U))))
                ? (IData)(top__DOT__u_dcache__DOT__pipe__DOT__plru__DOT___cur_1_T)
                : (IData)(vlSelf->top__DOT__u_dcache__DOT__pipe__DOT__plru__DOT__state_144));
        vlSelf->top__DOT__u_dcache__DOT__pipe__DOT__plru__DOT__cur_1_145 
            = ((0x91U == (0xffU & (IData)((vlSelf->top__DOT__u_dcache__DOT__loads_0__DOT__s2_req_vaddr 
                                           >> 6U))))
                ? (IData)(top__DOT__u_dcache__DOT__pipe__DOT__plru__DOT___cur_1_T)
                : (IData)(vlSelf->top__DOT__u_dcache__DOT__pipe__DOT__plru__DOT__state_145));
        vlSelf->top__DOT__u_dcache__DOT__pipe__DOT__plru__DOT__cur_1_146 
            = ((0x92U == (0xffU & (IData)((vlSelf->top__DOT__u_dcache__DOT__loads_0__DOT__s2_req_vaddr 
                                           >> 6U))))
                ? (IData)(top__DOT__u_dcache__DOT__pipe__DOT__plru__DOT___cur_1_T)
                : (IData)(vlSelf->top__DOT__u_dcache__DOT__pipe__DOT__plru__DOT__state_146));
        vlSelf->top__DOT__u_dcache__DOT__pipe__DOT__plru__DOT__cur_1_147 
            = ((0x93U == (0xffU & (IData)((vlSelf->top__DOT__u_dcache__DOT__loads_0__DOT__s2_req_vaddr 
                                           >> 6U))))
                ? (IData)(top__DOT__u_dcache__DOT__pipe__DOT__plru__DOT___cur_1_T)
                : (IData)(vlSelf->top__DOT__u_dcache__DOT__pipe__DOT__plru__DOT__state_147));
        vlSelf->top__DOT__u_dcache__DOT__pipe__DOT__plru__DOT__cur_1_131 
            = ((0x83U == (0xffU & (IData)((vlSelf->top__DOT__u_dcache__DOT__loads_0__DOT__s2_req_vaddr 
                                           >> 6U))))
                ? (IData)(top__DOT__u_dcache__DOT__pipe__DOT__plru__DOT___cur_1_T)
                : (IData)(vlSelf->top__DOT__u_dcache__DOT__pipe__DOT__plru__DOT__state_131));
        vlSelf->top__DOT__u_dcache__DOT__pipe__DOT__plru__DOT__cur_1_132 
            = ((0x84U == (0xffU & (IData)((vlSelf->top__DOT__u_dcache__DOT__loads_0__DOT__s2_req_vaddr 
                                           >> 6U))))
                ? (IData)(top__DOT__u_dcache__DOT__pipe__DOT__plru__DOT___cur_1_T)
                : (IData)(vlSelf->top__DOT__u_dcache__DOT__pipe__DOT__plru__DOT__state_132));
        vlSelf->top__DOT__u_dcache__DOT__pipe__DOT__plru__DOT__cur_1_133 
            = ((0x85U == (0xffU & (IData)((vlSelf->top__DOT__u_dcache__DOT__loads_0__DOT__s2_req_vaddr 
                                           >> 6U))))
                ? (IData)(top__DOT__u_dcache__DOT__pipe__DOT__plru__DOT___cur_1_T)
                : (IData)(vlSelf->top__DOT__u_dcache__DOT__pipe__DOT__plru__DOT__state_133));
        vlSelf->top__DOT__u_dcache__DOT__pipe__DOT__plru__DOT__cur_1_134 
            = ((0x86U == (0xffU & (IData)((vlSelf->top__DOT__u_dcache__DOT__loads_0__DOT__s2_req_vaddr 
                                           >> 6U))))
                ? (IData)(top__DOT__u_dcache__DOT__pipe__DOT__plru__DOT___cur_1_T)
                : (IData)(vlSelf->top__DOT__u_dcache__DOT__pipe__DOT__plru__DOT__state_134));
        vlSelf->top__DOT__u_dcache__DOT__pipe__DOT__plru__DOT__cur_1_135 
            = ((0x87U == (0xffU & (IData)((vlSelf->top__DOT__u_dcache__DOT__loads_0__DOT__s2_req_vaddr 
                                           >> 6U))))
                ? (IData)(top__DOT__u_dcache__DOT__pipe__DOT__plru__DOT___cur_1_T)
                : (IData)(vlSelf->top__DOT__u_dcache__DOT__pipe__DOT__plru__DOT__state_135));
        vlSelf->top__DOT__u_dcache__DOT__pipe__DOT__plru__DOT__cur_1_136 
            = ((0x88U == (0xffU & (IData)((vlSelf->top__DOT__u_dcache__DOT__loads_0__DOT__s2_req_vaddr 
                                           >> 6U))))
                ? (IData)(top__DOT__u_dcache__DOT__pipe__DOT__plru__DOT___cur_1_T)
                : (IData)(vlSelf->top__DOT__u_dcache__DOT__pipe__DOT__plru__DOT__state_136));
        vlSelf->top__DOT__u_dcache__DOT__pipe__DOT__plru__DOT__cur_1_137 
            = ((0x89U == (0xffU & (IData)((vlSelf->top__DOT__u_dcache__DOT__loads_0__DOT__s2_req_vaddr 
                                           >> 6U))))
                ? (IData)(top__DOT__u_dcache__DOT__pipe__DOT__plru__DOT___cur_1_T)
                : (IData)(vlSelf->top__DOT__u_dcache__DOT__pipe__DOT__plru__DOT__state_137));
        vlSelf->top__DOT__u_dcache__DOT__pipe__DOT__plru__DOT__cur_1_138 
            = ((0x8aU == (0xffU & (IData)((vlSelf->top__DOT__u_dcache__DOT__loads_0__DOT__s2_req_vaddr 
                                           >> 6U))))
                ? (IData)(top__DOT__u_dcache__DOT__pipe__DOT__plru__DOT___cur_1_T)
                : (IData)(vlSelf->top__DOT__u_dcache__DOT__pipe__DOT__plru__DOT__state_138));
        vlSelf->top__DOT__u_dcache__DOT__pipe__DOT__plru__DOT__cur_1_139 
            = ((0x8bU == (0xffU & (IData)((vlSelf->top__DOT__u_dcache__DOT__loads_0__DOT__s2_req_vaddr 
                                           >> 6U))))
                ? (IData)(top__DOT__u_dcache__DOT__pipe__DOT__plru__DOT___cur_1_T)
                : (IData)(vlSelf->top__DOT__u_dcache__DOT__pipe__DOT__plru__DOT__state_139));
        vlSelf->top__DOT__u_dcache__DOT__pipe__DOT__plru__DOT__cur_1_140 
            = ((0x8cU == (0xffU & (IData)((vlSelf->top__DOT__u_dcache__DOT__loads_0__DOT__s2_req_vaddr 
                                           >> 6U))))
                ? (IData)(top__DOT__u_dcache__DOT__pipe__DOT__plru__DOT___cur_1_T)
                : (IData)(vlSelf->top__DOT__u_dcache__DOT__pipe__DOT__plru__DOT__state_140));
        vlSelf->top__DOT__u_dcache__DOT__pipe__DOT__plru__DOT__cur_1_141 
            = ((0x8dU == (0xffU & (IData)((vlSelf->top__DOT__u_dcache__DOT__loads_0__DOT__s2_req_vaddr 
                                           >> 6U))))
                ? (IData)(top__DOT__u_dcache__DOT__pipe__DOT__plru__DOT___cur_1_T)
                : (IData)(vlSelf->top__DOT__u_dcache__DOT__pipe__DOT__plru__DOT__state_141));
        vlSelf->top__DOT__u_dcache__DOT__pipe__DOT__plru__DOT__cur_1_142 
            = ((0x8eU == (0xffU & (IData)((vlSelf->top__DOT__u_dcache__DOT__loads_0__DOT__s2_req_vaddr 
                                           >> 6U))))
                ? (IData)(top__DOT__u_dcache__DOT__pipe__DOT__plru__DOT___cur_1_T)
                : (IData)(vlSelf->top__DOT__u_dcache__DOT__pipe__DOT__plru__DOT__state_142));
        vlSelf->top__DOT__u_dcache__DOT__pipe__DOT__plru__DOT__cur_1_143 
            = ((0x8fU == (0xffU & (IData)((vlSelf->top__DOT__u_dcache__DOT__loads_0__DOT__s2_req_vaddr 
                                           >> 6U))))
                ? (IData)(top__DOT__u_dcache__DOT__pipe__DOT__plru__DOT___cur_1_T)
                : (IData)(vlSelf->top__DOT__u_dcache__DOT__pipe__DOT__plru__DOT__state_143));
        vlSelf->top__DOT__u_dcache__DOT__pipe__DOT__plru__DOT__cur_1_127 
            = ((0x7fU == (0xffU & (IData)((vlSelf->top__DOT__u_dcache__DOT__loads_0__DOT__s2_req_vaddr 
                                           >> 6U))))
                ? (IData)(top__DOT__u_dcache__DOT__pipe__DOT__plru__DOT___cur_1_T)
                : (IData)(vlSelf->top__DOT__u_dcache__DOT__pipe__DOT__plru__DOT__state_127));
        vlSelf->top__DOT__u_dcache__DOT__pipe__DOT__plru__DOT__cur_1_128 
            = ((0x80U == (0xffU & (IData)((vlSelf->top__DOT__u_dcache__DOT__loads_0__DOT__s2_req_vaddr 
                                           >> 6U))))
                ? (IData)(top__DOT__u_dcache__DOT__pipe__DOT__plru__DOT___cur_1_T)
                : (IData)(vlSelf->top__DOT__u_dcache__DOT__pipe__DOT__plru__DOT__state_128));
        vlSelf->top__DOT__u_dcache__DOT__pipe__DOT__plru__DOT__cur_1_129 
            = ((0x81U == (0xffU & (IData)((vlSelf->top__DOT__u_dcache__DOT__loads_0__DOT__s2_req_vaddr 
                                           >> 6U))))
                ? (IData)(top__DOT__u_dcache__DOT__pipe__DOT__plru__DOT___cur_1_T)
                : (IData)(vlSelf->top__DOT__u_dcache__DOT__pipe__DOT__plru__DOT__state_129));
        vlSelf->top__DOT__u_dcache__DOT__pipe__DOT__plru__DOT__cur_1_130 
            = ((0x82U == (0xffU & (IData)((vlSelf->top__DOT__u_dcache__DOT__loads_0__DOT__s2_req_vaddr 
                                           >> 6U))))
                ? (IData)(top__DOT__u_dcache__DOT__pipe__DOT__plru__DOT___cur_1_T)
                : (IData)(vlSelf->top__DOT__u_dcache__DOT__pipe__DOT__plru__DOT__state_130));
        vlSelf->top__DOT__u_dcache__DOT__pipe__DOT__plru__DOT__cur_1_118 
            = ((0x76U == (0xffU & (IData)((vlSelf->top__DOT__u_dcache__DOT__loads_0__DOT__s2_req_vaddr 
                                           >> 6U))))
                ? (IData)(top__DOT__u_dcache__DOT__pipe__DOT__plru__DOT___cur_1_T)
                : (IData)(vlSelf->top__DOT__u_dcache__DOT__pipe__DOT__plru__DOT__state_118));
        vlSelf->top__DOT__u_dcache__DOT__pipe__DOT__plru__DOT__cur_1_119 
            = ((0x77U == (0xffU & (IData)((vlSelf->top__DOT__u_dcache__DOT__loads_0__DOT__s2_req_vaddr 
                                           >> 6U))))
                ? (IData)(top__DOT__u_dcache__DOT__pipe__DOT__plru__DOT___cur_1_T)
                : (IData)(vlSelf->top__DOT__u_dcache__DOT__pipe__DOT__plru__DOT__state_119));
        vlSelf->top__DOT__u_dcache__DOT__pipe__DOT__plru__DOT__cur_1_120 
            = ((0x78U == (0xffU & (IData)((vlSelf->top__DOT__u_dcache__DOT__loads_0__DOT__s2_req_vaddr 
                                           >> 6U))))
                ? (IData)(top__DOT__u_dcache__DOT__pipe__DOT__plru__DOT___cur_1_T)
                : (IData)(vlSelf->top__DOT__u_dcache__DOT__pipe__DOT__plru__DOT__state_120));
        vlSelf->top__DOT__u_dcache__DOT__pipe__DOT__plru__DOT__cur_1_121 
            = ((0x79U == (0xffU & (IData)((vlSelf->top__DOT__u_dcache__DOT__loads_0__DOT__s2_req_vaddr 
                                           >> 6U))))
                ? (IData)(top__DOT__u_dcache__DOT__pipe__DOT__plru__DOT___cur_1_T)
                : (IData)(vlSelf->top__DOT__u_dcache__DOT__pipe__DOT__plru__DOT__state_121));
        vlSelf->top__DOT__u_dcache__DOT__pipe__DOT__plru__DOT__cur_1_122 
            = ((0x7aU == (0xffU & (IData)((vlSelf->top__DOT__u_dcache__DOT__loads_0__DOT__s2_req_vaddr 
                                           >> 6U))))
                ? (IData)(top__DOT__u_dcache__DOT__pipe__DOT__plru__DOT___cur_1_T)
                : (IData)(vlSelf->top__DOT__u_dcache__DOT__pipe__DOT__plru__DOT__state_122));
        vlSelf->top__DOT__u_dcache__DOT__pipe__DOT__plru__DOT__cur_1_123 
            = ((0x7bU == (0xffU & (IData)((vlSelf->top__DOT__u_dcache__DOT__loads_0__DOT__s2_req_vaddr 
                                           >> 6U))))
                ? (IData)(top__DOT__u_dcache__DOT__pipe__DOT__plru__DOT___cur_1_T)
                : (IData)(vlSelf->top__DOT__u_dcache__DOT__pipe__DOT__plru__DOT__state_123));
        vlSelf->top__DOT__u_dcache__DOT__pipe__DOT__plru__DOT__cur_1_124 
            = ((0x7cU == (0xffU & (IData)((vlSelf->top__DOT__u_dcache__DOT__loads_0__DOT__s2_req_vaddr 
                                           >> 6U))))
                ? (IData)(top__DOT__u_dcache__DOT__pipe__DOT__plru__DOT___cur_1_T)
                : (IData)(vlSelf->top__DOT__u_dcache__DOT__pipe__DOT__plru__DOT__state_124));
        vlSelf->top__DOT__u_dcache__DOT__pipe__DOT__plru__DOT__cur_1_125 
            = ((0x7dU == (0xffU & (IData)((vlSelf->top__DOT__u_dcache__DOT__loads_0__DOT__s2_req_vaddr 
                                           >> 6U))))
                ? (IData)(top__DOT__u_dcache__DOT__pipe__DOT__plru__DOT___cur_1_T)
                : (IData)(vlSelf->top__DOT__u_dcache__DOT__pipe__DOT__plru__DOT__state_125));
        vlSelf->top__DOT__u_dcache__DOT__pipe__DOT__plru__DOT__cur_1_126 
            = ((0x7eU == (0xffU & (IData)((vlSelf->top__DOT__u_dcache__DOT__loads_0__DOT__s2_req_vaddr 
                                           >> 6U))))
                ? (IData)(top__DOT__u_dcache__DOT__pipe__DOT__plru__DOT___cur_1_T)
                : (IData)(vlSelf->top__DOT__u_dcache__DOT__pipe__DOT__plru__DOT__state_126));
        vlSelf->top__DOT__u_dcache__DOT__pipe__DOT__plru__DOT__cur_1_106 
            = ((0x6aU == (0xffU & (IData)((vlSelf->top__DOT__u_dcache__DOT__loads_0__DOT__s2_req_vaddr 
                                           >> 6U))))
                ? (IData)(top__DOT__u_dcache__DOT__pipe__DOT__plru__DOT___cur_1_T)
                : (IData)(vlSelf->top__DOT__u_dcache__DOT__pipe__DOT__plru__DOT__state_106));
        vlSelf->top__DOT__u_dcache__DOT__pipe__DOT__plru__DOT__cur_1_107 
            = ((0x6bU == (0xffU & (IData)((vlSelf->top__DOT__u_dcache__DOT__loads_0__DOT__s2_req_vaddr 
                                           >> 6U))))
                ? (IData)(top__DOT__u_dcache__DOT__pipe__DOT__plru__DOT___cur_1_T)
                : (IData)(vlSelf->top__DOT__u_dcache__DOT__pipe__DOT__plru__DOT__state_107));
        vlSelf->top__DOT__u_dcache__DOT__pipe__DOT__plru__DOT__cur_1_108 
            = ((0x6cU == (0xffU & (IData)((vlSelf->top__DOT__u_dcache__DOT__loads_0__DOT__s2_req_vaddr 
                                           >> 6U))))
                ? (IData)(top__DOT__u_dcache__DOT__pipe__DOT__plru__DOT___cur_1_T)
                : (IData)(vlSelf->top__DOT__u_dcache__DOT__pipe__DOT__plru__DOT__state_108));
        vlSelf->top__DOT__u_dcache__DOT__pipe__DOT__plru__DOT__cur_1_109 
            = ((0x6dU == (0xffU & (IData)((vlSelf->top__DOT__u_dcache__DOT__loads_0__DOT__s2_req_vaddr 
                                           >> 6U))))
                ? (IData)(top__DOT__u_dcache__DOT__pipe__DOT__plru__DOT___cur_1_T)
                : (IData)(vlSelf->top__DOT__u_dcache__DOT__pipe__DOT__plru__DOT__state_109));
        vlSelf->top__DOT__u_dcache__DOT__pipe__DOT__plru__DOT__cur_1_110 
            = ((0x6eU == (0xffU & (IData)((vlSelf->top__DOT__u_dcache__DOT__loads_0__DOT__s2_req_vaddr 
                                           >> 6U))))
                ? (IData)(top__DOT__u_dcache__DOT__pipe__DOT__plru__DOT___cur_1_T)
                : (IData)(vlSelf->top__DOT__u_dcache__DOT__pipe__DOT__plru__DOT__state_110));
        vlSelf->top__DOT__u_dcache__DOT__pipe__DOT__plru__DOT__cur_1_111 
            = ((0x6fU == (0xffU & (IData)((vlSelf->top__DOT__u_dcache__DOT__loads_0__DOT__s2_req_vaddr 
                                           >> 6U))))
                ? (IData)(top__DOT__u_dcache__DOT__pipe__DOT__plru__DOT___cur_1_T)
                : (IData)(vlSelf->top__DOT__u_dcache__DOT__pipe__DOT__plru__DOT__state_111));
        vlSelf->top__DOT__u_dcache__DOT__pipe__DOT__plru__DOT__cur_1_112 
            = ((0x70U == (0xffU & (IData)((vlSelf->top__DOT__u_dcache__DOT__loads_0__DOT__s2_req_vaddr 
                                           >> 6U))))
                ? (IData)(top__DOT__u_dcache__DOT__pipe__DOT__plru__DOT___cur_1_T)
                : (IData)(vlSelf->top__DOT__u_dcache__DOT__pipe__DOT__plru__DOT__state_112));
        vlSelf->top__DOT__u_dcache__DOT__pipe__DOT__plru__DOT__cur_1_113 
            = ((0x71U == (0xffU & (IData)((vlSelf->top__DOT__u_dcache__DOT__loads_0__DOT__s2_req_vaddr 
                                           >> 6U))))
                ? (IData)(top__DOT__u_dcache__DOT__pipe__DOT__plru__DOT___cur_1_T)
                : (IData)(vlSelf->top__DOT__u_dcache__DOT__pipe__DOT__plru__DOT__state_113));
        vlSelf->top__DOT__u_dcache__DOT__pipe__DOT__plru__DOT__cur_1_114 
            = ((0x72U == (0xffU & (IData)((vlSelf->top__DOT__u_dcache__DOT__loads_0__DOT__s2_req_vaddr 
                                           >> 6U))))
                ? (IData)(top__DOT__u_dcache__DOT__pipe__DOT__plru__DOT___cur_1_T)
                : (IData)(vlSelf->top__DOT__u_dcache__DOT__pipe__DOT__plru__DOT__state_114));
        vlSelf->top__DOT__u_dcache__DOT__pipe__DOT__plru__DOT__cur_1_115 
            = ((0x73U == (0xffU & (IData)((vlSelf->top__DOT__u_dcache__DOT__loads_0__DOT__s2_req_vaddr 
                                           >> 6U))))
                ? (IData)(top__DOT__u_dcache__DOT__pipe__DOT__plru__DOT___cur_1_T)
                : (IData)(vlSelf->top__DOT__u_dcache__DOT__pipe__DOT__plru__DOT__state_115));
        vlSelf->top__DOT__u_dcache__DOT__pipe__DOT__plru__DOT__cur_1_116 
            = ((0x74U == (0xffU & (IData)((vlSelf->top__DOT__u_dcache__DOT__loads_0__DOT__s2_req_vaddr 
                                           >> 6U))))
                ? (IData)(top__DOT__u_dcache__DOT__pipe__DOT__plru__DOT___cur_1_T)
                : (IData)(vlSelf->top__DOT__u_dcache__DOT__pipe__DOT__plru__DOT__state_116));
        vlSelf->top__DOT__u_dcache__DOT__pipe__DOT__plru__DOT__cur_1_117 
            = ((0x75U == (0xffU & (IData)((vlSelf->top__DOT__u_dcache__DOT__loads_0__DOT__s2_req_vaddr 
                                           >> 6U))))
                ? (IData)(top__DOT__u_dcache__DOT__pipe__DOT__plru__DOT___cur_1_T)
                : (IData)(vlSelf->top__DOT__u_dcache__DOT__pipe__DOT__plru__DOT__state_117));
        vlSelf->top__DOT__u_dcache__DOT__pipe__DOT__plru__DOT__cur_1_105 
            = ((0x69U == (0xffU & (IData)((vlSelf->top__DOT__u_dcache__DOT__loads_0__DOT__s2_req_vaddr 
                                           >> 6U))))
                ? (IData)(top__DOT__u_dcache__DOT__pipe__DOT__plru__DOT___cur_1_T)
                : (IData)(vlSelf->top__DOT__u_dcache__DOT__pipe__DOT__plru__DOT__state_105));
        vlSelf->top__DOT__u_dcache__DOT__pipe__DOT__plru__DOT__cur_1_92 
            = ((0x5cU == (0xffU & (IData)((vlSelf->top__DOT__u_dcache__DOT__loads_0__DOT__s2_req_vaddr 
                                           >> 6U))))
                ? (IData)(top__DOT__u_dcache__DOT__pipe__DOT__plru__DOT___cur_1_T)
                : (IData)(vlSelf->top__DOT__u_dcache__DOT__pipe__DOT__plru__DOT__state_92));
        vlSelf->top__DOT__u_dcache__DOT__pipe__DOT__plru__DOT__cur_1_93 
            = ((0x5dU == (0xffU & (IData)((vlSelf->top__DOT__u_dcache__DOT__loads_0__DOT__s2_req_vaddr 
                                           >> 6U))))
                ? (IData)(top__DOT__u_dcache__DOT__pipe__DOT__plru__DOT___cur_1_T)
                : (IData)(vlSelf->top__DOT__u_dcache__DOT__pipe__DOT__plru__DOT__state_93));
        vlSelf->top__DOT__u_dcache__DOT__pipe__DOT__plru__DOT__cur_1_94 
            = ((0x5eU == (0xffU & (IData)((vlSelf->top__DOT__u_dcache__DOT__loads_0__DOT__s2_req_vaddr 
                                           >> 6U))))
                ? (IData)(top__DOT__u_dcache__DOT__pipe__DOT__plru__DOT___cur_1_T)
                : (IData)(vlSelf->top__DOT__u_dcache__DOT__pipe__DOT__plru__DOT__state_94));
        vlSelf->top__DOT__u_dcache__DOT__pipe__DOT__plru__DOT__cur_1_95 
            = ((0x5fU == (0xffU & (IData)((vlSelf->top__DOT__u_dcache__DOT__loads_0__DOT__s2_req_vaddr 
                                           >> 6U))))
                ? (IData)(top__DOT__u_dcache__DOT__pipe__DOT__plru__DOT___cur_1_T)
                : (IData)(vlSelf->top__DOT__u_dcache__DOT__pipe__DOT__plru__DOT__state_95));
        vlSelf->top__DOT__u_dcache__DOT__pipe__DOT__plru__DOT__cur_1_96 
            = ((0x60U == (0xffU & (IData)((vlSelf->top__DOT__u_dcache__DOT__loads_0__DOT__s2_req_vaddr 
                                           >> 6U))))
                ? (IData)(top__DOT__u_dcache__DOT__pipe__DOT__plru__DOT___cur_1_T)
                : (IData)(vlSelf->top__DOT__u_dcache__DOT__pipe__DOT__plru__DOT__state_96));
        vlSelf->top__DOT__u_dcache__DOT__pipe__DOT__plru__DOT__cur_1_97 
            = ((0x61U == (0xffU & (IData)((vlSelf->top__DOT__u_dcache__DOT__loads_0__DOT__s2_req_vaddr 
                                           >> 6U))))
                ? (IData)(top__DOT__u_dcache__DOT__pipe__DOT__plru__DOT___cur_1_T)
                : (IData)(vlSelf->top__DOT__u_dcache__DOT__pipe__DOT__plru__DOT__state_97));
        vlSelf->top__DOT__u_dcache__DOT__pipe__DOT__plru__DOT__cur_1_98 
            = ((0x62U == (0xffU & (IData)((vlSelf->top__DOT__u_dcache__DOT__loads_0__DOT__s2_req_vaddr 
                                           >> 6U))))
                ? (IData)(top__DOT__u_dcache__DOT__pipe__DOT__plru__DOT___cur_1_T)
                : (IData)(vlSelf->top__DOT__u_dcache__DOT__pipe__DOT__plru__DOT__state_98));
        vlSelf->top__DOT__u_dcache__DOT__pipe__DOT__plru__DOT__cur_1_99 
            = ((0x63U == (0xffU & (IData)((vlSelf->top__DOT__u_dcache__DOT__loads_0__DOT__s2_req_vaddr 
                                           >> 6U))))
                ? (IData)(top__DOT__u_dcache__DOT__pipe__DOT__plru__DOT___cur_1_T)
                : (IData)(vlSelf->top__DOT__u_dcache__DOT__pipe__DOT__plru__DOT__state_99));
        vlSelf->top__DOT__u_dcache__DOT__pipe__DOT__plru__DOT__cur_1_100 
            = ((0x64U == (0xffU & (IData)((vlSelf->top__DOT__u_dcache__DOT__loads_0__DOT__s2_req_vaddr 
                                           >> 6U))))
                ? (IData)(top__DOT__u_dcache__DOT__pipe__DOT__plru__DOT___cur_1_T)
                : (IData)(vlSelf->top__DOT__u_dcache__DOT__pipe__DOT__plru__DOT__state_100));
        vlSelf->top__DOT__u_dcache__DOT__pipe__DOT__plru__DOT__cur_1_101 
            = ((0x65U == (0xffU & (IData)((vlSelf->top__DOT__u_dcache__DOT__loads_0__DOT__s2_req_vaddr 
                                           >> 6U))))
                ? (IData)(top__DOT__u_dcache__DOT__pipe__DOT__plru__DOT___cur_1_T)
                : (IData)(vlSelf->top__DOT__u_dcache__DOT__pipe__DOT__plru__DOT__state_101));
        vlSelf->top__DOT__u_dcache__DOT__pipe__DOT__plru__DOT__cur_1_102 
            = ((0x66U == (0xffU & (IData)((vlSelf->top__DOT__u_dcache__DOT__loads_0__DOT__s2_req_vaddr 
                                           >> 6U))))
                ? (IData)(top__DOT__u_dcache__DOT__pipe__DOT__plru__DOT___cur_1_T)
                : (IData)(vlSelf->top__DOT__u_dcache__DOT__pipe__DOT__plru__DOT__state_102));
        vlSelf->top__DOT__u_dcache__DOT__pipe__DOT__plru__DOT__cur_1_103 
            = ((0x67U == (0xffU & (IData)((vlSelf->top__DOT__u_dcache__DOT__loads_0__DOT__s2_req_vaddr 
                                           >> 6U))))
                ? (IData)(top__DOT__u_dcache__DOT__pipe__DOT__plru__DOT___cur_1_T)
                : (IData)(vlSelf->top__DOT__u_dcache__DOT__pipe__DOT__plru__DOT__state_103));
        vlSelf->top__DOT__u_dcache__DOT__pipe__DOT__plru__DOT__cur_1_104 
            = ((0x68U == (0xffU & (IData)((vlSelf->top__DOT__u_dcache__DOT__loads_0__DOT__s2_req_vaddr 
                                           >> 6U))))
                ? (IData)(top__DOT__u_dcache__DOT__pipe__DOT__plru__DOT___cur_1_T)
                : (IData)(vlSelf->top__DOT__u_dcache__DOT__pipe__DOT__plru__DOT__state_104));
        vlSelf->top__DOT__u_dcache__DOT__pipe__DOT__plru__DOT__cur_1_85 
            = ((0x55U == (0xffU & (IData)((vlSelf->top__DOT__u_dcache__DOT__loads_0__DOT__s2_req_vaddr 
                                           >> 6U))))
                ? (IData)(top__DOT__u_dcache__DOT__pipe__DOT__plru__DOT___cur_1_T)
                : (IData)(vlSelf->top__DOT__u_dcache__DOT__pipe__DOT__plru__DOT__state_85));
        vlSelf->top__DOT__u_dcache__DOT__pipe__DOT__plru__DOT__cur_1_86 
            = ((0x56U == (0xffU & (IData)((vlSelf->top__DOT__u_dcache__DOT__loads_0__DOT__s2_req_vaddr 
                                           >> 6U))))
                ? (IData)(top__DOT__u_dcache__DOT__pipe__DOT__plru__DOT___cur_1_T)
                : (IData)(vlSelf->top__DOT__u_dcache__DOT__pipe__DOT__plru__DOT__state_86));
        vlSelf->top__DOT__u_dcache__DOT__pipe__DOT__plru__DOT__cur_1_87 
            = ((0x57U == (0xffU & (IData)((vlSelf->top__DOT__u_dcache__DOT__loads_0__DOT__s2_req_vaddr 
                                           >> 6U))))
                ? (IData)(top__DOT__u_dcache__DOT__pipe__DOT__plru__DOT___cur_1_T)
                : (IData)(vlSelf->top__DOT__u_dcache__DOT__pipe__DOT__plru__DOT__state_87));
        vlSelf->top__DOT__u_dcache__DOT__pipe__DOT__plru__DOT__cur_1_88 
            = ((0x58U == (0xffU & (IData)((vlSelf->top__DOT__u_dcache__DOT__loads_0__DOT__s2_req_vaddr 
                                           >> 6U))))
                ? (IData)(top__DOT__u_dcache__DOT__pipe__DOT__plru__DOT___cur_1_T)
                : (IData)(vlSelf->top__DOT__u_dcache__DOT__pipe__DOT__plru__DOT__state_88));
        vlSelf->top__DOT__u_dcache__DOT__pipe__DOT__plru__DOT__cur_1_89 
            = ((0x59U == (0xffU & (IData)((vlSelf->top__DOT__u_dcache__DOT__loads_0__DOT__s2_req_vaddr 
                                           >> 6U))))
                ? (IData)(top__DOT__u_dcache__DOT__pipe__DOT__plru__DOT___cur_1_T)
                : (IData)(vlSelf->top__DOT__u_dcache__DOT__pipe__DOT__plru__DOT__state_89));
        vlSelf->top__DOT__u_dcache__DOT__pipe__DOT__plru__DOT__cur_1_90 
            = ((0x5aU == (0xffU & (IData)((vlSelf->top__DOT__u_dcache__DOT__loads_0__DOT__s2_req_vaddr 
                                           >> 6U))))
                ? (IData)(top__DOT__u_dcache__DOT__pipe__DOT__plru__DOT___cur_1_T)
                : (IData)(vlSelf->top__DOT__u_dcache__DOT__pipe__DOT__plru__DOT__state_90));
        vlSelf->top__DOT__u_dcache__DOT__pipe__DOT__plru__DOT__cur_1_91 
            = ((0x5bU == (0xffU & (IData)((vlSelf->top__DOT__u_dcache__DOT__loads_0__DOT__s2_req_vaddr 
                                           >> 6U))))
                ? (IData)(top__DOT__u_dcache__DOT__pipe__DOT__plru__DOT___cur_1_T)
                : (IData)(vlSelf->top__DOT__u_dcache__DOT__pipe__DOT__plru__DOT__state_91));
        vlSelf->top__DOT__u_dcache__DOT__pipe__DOT__plru__DOT__cur_1_79 
            = ((0x4fU == (0xffU & (IData)((vlSelf->top__DOT__u_dcache__DOT__loads_0__DOT__s2_req_vaddr 
                                           >> 6U))))
                ? (IData)(top__DOT__u_dcache__DOT__pipe__DOT__plru__DOT___cur_1_T)
                : (IData)(vlSelf->top__DOT__u_dcache__DOT__pipe__DOT__plru__DOT__state_79));
        vlSelf->top__DOT__u_dcache__DOT__pipe__DOT__plru__DOT__cur_1_80 
            = ((0x50U == (0xffU & (IData)((vlSelf->top__DOT__u_dcache__DOT__loads_0__DOT__s2_req_vaddr 
                                           >> 6U))))
                ? (IData)(top__DOT__u_dcache__DOT__pipe__DOT__plru__DOT___cur_1_T)
                : (IData)(vlSelf->top__DOT__u_dcache__DOT__pipe__DOT__plru__DOT__state_80));
        vlSelf->top__DOT__u_dcache__DOT__pipe__DOT__plru__DOT__cur_1_81 
            = ((0x51U == (0xffU & (IData)((vlSelf->top__DOT__u_dcache__DOT__loads_0__DOT__s2_req_vaddr 
                                           >> 6U))))
                ? (IData)(top__DOT__u_dcache__DOT__pipe__DOT__plru__DOT___cur_1_T)
                : (IData)(vlSelf->top__DOT__u_dcache__DOT__pipe__DOT__plru__DOT__state_81));
        vlSelf->top__DOT__u_dcache__DOT__pipe__DOT__plru__DOT__cur_1_82 
            = ((0x52U == (0xffU & (IData)((vlSelf->top__DOT__u_dcache__DOT__loads_0__DOT__s2_req_vaddr 
                                           >> 6U))))
                ? (IData)(top__DOT__u_dcache__DOT__pipe__DOT__plru__DOT___cur_1_T)
                : (IData)(vlSelf->top__DOT__u_dcache__DOT__pipe__DOT__plru__DOT__state_82));
        vlSelf->top__DOT__u_dcache__DOT__pipe__DOT__plru__DOT__cur_1_83 
            = ((0x53U == (0xffU & (IData)((vlSelf->top__DOT__u_dcache__DOT__loads_0__DOT__s2_req_vaddr 
                                           >> 6U))))
                ? (IData)(top__DOT__u_dcache__DOT__pipe__DOT__plru__DOT___cur_1_T)
                : (IData)(vlSelf->top__DOT__u_dcache__DOT__pipe__DOT__plru__DOT__state_83));
        vlSelf->top__DOT__u_dcache__DOT__pipe__DOT__plru__DOT__cur_1_84 
            = ((0x54U == (0xffU & (IData)((vlSelf->top__DOT__u_dcache__DOT__loads_0__DOT__s2_req_vaddr 
                                           >> 6U))))
                ? (IData)(top__DOT__u_dcache__DOT__pipe__DOT__plru__DOT___cur_1_T)
                : (IData)(vlSelf->top__DOT__u_dcache__DOT__pipe__DOT__plru__DOT__state_84));
        vlSelf->top__DOT__u_dcache__DOT__pipe__DOT__plru__DOT__cur_1_66 
            = ((0x42U == (0xffU & (IData)((vlSelf->top__DOT__u_dcache__DOT__loads_0__DOT__s2_req_vaddr 
                                           >> 6U))))
                ? (IData)(top__DOT__u_dcache__DOT__pipe__DOT__plru__DOT___cur_1_T)
                : (IData)(vlSelf->top__DOT__u_dcache__DOT__pipe__DOT__plru__DOT__state_66));
        vlSelf->top__DOT__u_dcache__DOT__pipe__DOT__plru__DOT__cur_1_67 
            = ((0x43U == (0xffU & (IData)((vlSelf->top__DOT__u_dcache__DOT__loads_0__DOT__s2_req_vaddr 
                                           >> 6U))))
                ? (IData)(top__DOT__u_dcache__DOT__pipe__DOT__plru__DOT___cur_1_T)
                : (IData)(vlSelf->top__DOT__u_dcache__DOT__pipe__DOT__plru__DOT__state_67));
        vlSelf->top__DOT__u_dcache__DOT__pipe__DOT__plru__DOT__cur_1_68 
            = ((0x44U == (0xffU & (IData)((vlSelf->top__DOT__u_dcache__DOT__loads_0__DOT__s2_req_vaddr 
                                           >> 6U))))
                ? (IData)(top__DOT__u_dcache__DOT__pipe__DOT__plru__DOT___cur_1_T)
                : (IData)(vlSelf->top__DOT__u_dcache__DOT__pipe__DOT__plru__DOT__state_68));
        vlSelf->top__DOT__u_dcache__DOT__pipe__DOT__plru__DOT__cur_1_69 
            = ((0x45U == (0xffU & (IData)((vlSelf->top__DOT__u_dcache__DOT__loads_0__DOT__s2_req_vaddr 
                                           >> 6U))))
                ? (IData)(top__DOT__u_dcache__DOT__pipe__DOT__plru__DOT___cur_1_T)
                : (IData)(vlSelf->top__DOT__u_dcache__DOT__pipe__DOT__plru__DOT__state_69));
        vlSelf->top__DOT__u_dcache__DOT__pipe__DOT__plru__DOT__cur_1_70 
            = ((0x46U == (0xffU & (IData)((vlSelf->top__DOT__u_dcache__DOT__loads_0__DOT__s2_req_vaddr 
                                           >> 6U))))
                ? (IData)(top__DOT__u_dcache__DOT__pipe__DOT__plru__DOT___cur_1_T)
                : (IData)(vlSelf->top__DOT__u_dcache__DOT__pipe__DOT__plru__DOT__state_70));
        vlSelf->top__DOT__u_dcache__DOT__pipe__DOT__plru__DOT__cur_1_71 
            = ((0x47U == (0xffU & (IData)((vlSelf->top__DOT__u_dcache__DOT__loads_0__DOT__s2_req_vaddr 
                                           >> 6U))))
                ? (IData)(top__DOT__u_dcache__DOT__pipe__DOT__plru__DOT___cur_1_T)
                : (IData)(vlSelf->top__DOT__u_dcache__DOT__pipe__DOT__plru__DOT__state_71));
        vlSelf->top__DOT__u_dcache__DOT__pipe__DOT__plru__DOT__cur_1_72 
            = ((0x48U == (0xffU & (IData)((vlSelf->top__DOT__u_dcache__DOT__loads_0__DOT__s2_req_vaddr 
                                           >> 6U))))
                ? (IData)(top__DOT__u_dcache__DOT__pipe__DOT__plru__DOT___cur_1_T)
                : (IData)(vlSelf->top__DOT__u_dcache__DOT__pipe__DOT__plru__DOT__state_72));
        vlSelf->top__DOT__u_dcache__DOT__pipe__DOT__plru__DOT__cur_1_73 
            = ((0x49U == (0xffU & (IData)((vlSelf->top__DOT__u_dcache__DOT__loads_0__DOT__s2_req_vaddr 
                                           >> 6U))))
                ? (IData)(top__DOT__u_dcache__DOT__pipe__DOT__plru__DOT___cur_1_T)
                : (IData)(vlSelf->top__DOT__u_dcache__DOT__pipe__DOT__plru__DOT__state_73));
        vlSelf->top__DOT__u_dcache__DOT__pipe__DOT__plru__DOT__cur_1_74 
            = ((0x4aU == (0xffU & (IData)((vlSelf->top__DOT__u_dcache__DOT__loads_0__DOT__s2_req_vaddr 
                                           >> 6U))))
                ? (IData)(top__DOT__u_dcache__DOT__pipe__DOT__plru__DOT___cur_1_T)
                : (IData)(vlSelf->top__DOT__u_dcache__DOT__pipe__DOT__plru__DOT__state_74));
        vlSelf->top__DOT__u_dcache__DOT__pipe__DOT__plru__DOT__cur_1_75 
            = ((0x4bU == (0xffU & (IData)((vlSelf->top__DOT__u_dcache__DOT__loads_0__DOT__s2_req_vaddr 
                                           >> 6U))))
                ? (IData)(top__DOT__u_dcache__DOT__pipe__DOT__plru__DOT___cur_1_T)
                : (IData)(vlSelf->top__DOT__u_dcache__DOT__pipe__DOT__plru__DOT__state_75));
        vlSelf->top__DOT__u_dcache__DOT__pipe__DOT__plru__DOT__cur_1_76 
            = ((0x4cU == (0xffU & (IData)((vlSelf->top__DOT__u_dcache__DOT__loads_0__DOT__s2_req_vaddr 
                                           >> 6U))))
                ? (IData)(top__DOT__u_dcache__DOT__pipe__DOT__plru__DOT___cur_1_T)
                : (IData)(vlSelf->top__DOT__u_dcache__DOT__pipe__DOT__plru__DOT__state_76));
        vlSelf->top__DOT__u_dcache__DOT__pipe__DOT__plru__DOT__cur_1_77 
            = ((0x4dU == (0xffU & (IData)((vlSelf->top__DOT__u_dcache__DOT__loads_0__DOT__s2_req_vaddr 
                                           >> 6U))))
                ? (IData)(top__DOT__u_dcache__DOT__pipe__DOT__plru__DOT___cur_1_T)
                : (IData)(vlSelf->top__DOT__u_dcache__DOT__pipe__DOT__plru__DOT__state_77));
        vlSelf->top__DOT__u_dcache__DOT__pipe__DOT__plru__DOT__cur_1_78 
            = ((0x4eU == (0xffU & (IData)((vlSelf->top__DOT__u_dcache__DOT__loads_0__DOT__s2_req_vaddr 
                                           >> 6U))))
                ? (IData)(top__DOT__u_dcache__DOT__pipe__DOT__plru__DOT___cur_1_T)
                : (IData)(vlSelf->top__DOT__u_dcache__DOT__pipe__DOT__plru__DOT__state_78));
        vlSelf->top__DOT__u_dcache__DOT__pipe__DOT__plru__DOT__cur_1_64 
            = ((0x40U == (0xffU & (IData)((vlSelf->top__DOT__u_dcache__DOT__loads_0__DOT__s2_req_vaddr 
                                           >> 6U))))
                ? (IData)(top__DOT__u_dcache__DOT__pipe__DOT__plru__DOT___cur_1_T)
                : (IData)(vlSelf->top__DOT__u_dcache__DOT__pipe__DOT__plru__DOT__state_64));
        vlSelf->top__DOT__u_dcache__DOT__pipe__DOT__plru__DOT__cur_1_65 
            = ((0x41U == (0xffU & (IData)((vlSelf->top__DOT__u_dcache__DOT__loads_0__DOT__s2_req_vaddr 
                                           >> 6U))))
                ? (IData)(top__DOT__u_dcache__DOT__pipe__DOT__plru__DOT___cur_1_T)
                : (IData)(vlSelf->top__DOT__u_dcache__DOT__pipe__DOT__plru__DOT__state_65));
        vlSelf->top__DOT__u_dcache__DOT__pipe__DOT__plru__DOT__cur_1_53 
            = ((0x35U == (0xffU & (IData)((vlSelf->top__DOT__u_dcache__DOT__loads_0__DOT__s2_req_vaddr 
                                           >> 6U))))
                ? (IData)(top__DOT__u_dcache__DOT__pipe__DOT__plru__DOT___cur_1_T)
                : (IData)(vlSelf->top__DOT__u_dcache__DOT__pipe__DOT__plru__DOT__state_53));
        vlSelf->top__DOT__u_dcache__DOT__pipe__DOT__plru__DOT__cur_1_54 
            = ((0x36U == (0xffU & (IData)((vlSelf->top__DOT__u_dcache__DOT__loads_0__DOT__s2_req_vaddr 
                                           >> 6U))))
                ? (IData)(top__DOT__u_dcache__DOT__pipe__DOT__plru__DOT___cur_1_T)
                : (IData)(vlSelf->top__DOT__u_dcache__DOT__pipe__DOT__plru__DOT__state_54));
        vlSelf->top__DOT__u_dcache__DOT__pipe__DOT__plru__DOT__cur_1_55 
            = ((0x37U == (0xffU & (IData)((vlSelf->top__DOT__u_dcache__DOT__loads_0__DOT__s2_req_vaddr 
                                           >> 6U))))
                ? (IData)(top__DOT__u_dcache__DOT__pipe__DOT__plru__DOT___cur_1_T)
                : (IData)(vlSelf->top__DOT__u_dcache__DOT__pipe__DOT__plru__DOT__state_55));
        vlSelf->top__DOT__u_dcache__DOT__pipe__DOT__plru__DOT__cur_1_56 
            = ((0x38U == (0xffU & (IData)((vlSelf->top__DOT__u_dcache__DOT__loads_0__DOT__s2_req_vaddr 
                                           >> 6U))))
                ? (IData)(top__DOT__u_dcache__DOT__pipe__DOT__plru__DOT___cur_1_T)
                : (IData)(vlSelf->top__DOT__u_dcache__DOT__pipe__DOT__plru__DOT__state_56));
        vlSelf->top__DOT__u_dcache__DOT__pipe__DOT__plru__DOT__cur_1_57 
            = ((0x39U == (0xffU & (IData)((vlSelf->top__DOT__u_dcache__DOT__loads_0__DOT__s2_req_vaddr 
                                           >> 6U))))
                ? (IData)(top__DOT__u_dcache__DOT__pipe__DOT__plru__DOT___cur_1_T)
                : (IData)(vlSelf->top__DOT__u_dcache__DOT__pipe__DOT__plru__DOT__state_57));
        vlSelf->top__DOT__u_dcache__DOT__pipe__DOT__plru__DOT__cur_1_58 
            = ((0x3aU == (0xffU & (IData)((vlSelf->top__DOT__u_dcache__DOT__loads_0__DOT__s2_req_vaddr 
                                           >> 6U))))
                ? (IData)(top__DOT__u_dcache__DOT__pipe__DOT__plru__DOT___cur_1_T)
                : (IData)(vlSelf->top__DOT__u_dcache__DOT__pipe__DOT__plru__DOT__state_58));
        vlSelf->top__DOT__u_dcache__DOT__pipe__DOT__plru__DOT__cur_1_59 
            = ((0x3bU == (0xffU & (IData)((vlSelf->top__DOT__u_dcache__DOT__loads_0__DOT__s2_req_vaddr 
                                           >> 6U))))
                ? (IData)(top__DOT__u_dcache__DOT__pipe__DOT__plru__DOT___cur_1_T)
                : (IData)(vlSelf->top__DOT__u_dcache__DOT__pipe__DOT__plru__DOT__state_59));
        vlSelf->top__DOT__u_dcache__DOT__pipe__DOT__plru__DOT__cur_1_60 
            = ((0x3cU == (0xffU & (IData)((vlSelf->top__DOT__u_dcache__DOT__loads_0__DOT__s2_req_vaddr 
                                           >> 6U))))
                ? (IData)(top__DOT__u_dcache__DOT__pipe__DOT__plru__DOT___cur_1_T)
                : (IData)(vlSelf->top__DOT__u_dcache__DOT__pipe__DOT__plru__DOT__state_60));
        vlSelf->top__DOT__u_dcache__DOT__pipe__DOT__plru__DOT__cur_1_61 
            = ((0x3dU == (0xffU & (IData)((vlSelf->top__DOT__u_dcache__DOT__loads_0__DOT__s2_req_vaddr 
                                           >> 6U))))
                ? (IData)(top__DOT__u_dcache__DOT__pipe__DOT__plru__DOT___cur_1_T)
                : (IData)(vlSelf->top__DOT__u_dcache__DOT__pipe__DOT__plru__DOT__state_61));
        vlSelf->top__DOT__u_dcache__DOT__pipe__DOT__plru__DOT__cur_1_62 
            = ((0x3eU == (0xffU & (IData)((vlSelf->top__DOT__u_dcache__DOT__loads_0__DOT__s2_req_vaddr 
                                           >> 6U))))
                ? (IData)(top__DOT__u_dcache__DOT__pipe__DOT__plru__DOT___cur_1_T)
                : (IData)(vlSelf->top__DOT__u_dcache__DOT__pipe__DOT__plru__DOT__state_62));
        vlSelf->top__DOT__u_dcache__DOT__pipe__DOT__plru__DOT__cur_1_63 
            = ((0x3fU == (0xffU & (IData)((vlSelf->top__DOT__u_dcache__DOT__loads_0__DOT__s2_req_vaddr 
                                           >> 6U))))
                ? (IData)(top__DOT__u_dcache__DOT__pipe__DOT__plru__DOT___cur_1_T)
                : (IData)(vlSelf->top__DOT__u_dcache__DOT__pipe__DOT__plru__DOT__state_63));
        vlSelf->top__DOT__u_dcache__DOT__pipe__DOT__plru__DOT__cur_1_43 
            = ((0x2bU == (0xffU & (IData)((vlSelf->top__DOT__u_dcache__DOT__loads_0__DOT__s2_req_vaddr 
                                           >> 6U))))
                ? (IData)(top__DOT__u_dcache__DOT__pipe__DOT__plru__DOT___cur_1_T)
                : (IData)(vlSelf->top__DOT__u_dcache__DOT__pipe__DOT__plru__DOT__state_43));
        vlSelf->top__DOT__u_dcache__DOT__pipe__DOT__plru__DOT__cur_1_44 
            = ((0x2cU == (0xffU & (IData)((vlSelf->top__DOT__u_dcache__DOT__loads_0__DOT__s2_req_vaddr 
                                           >> 6U))))
                ? (IData)(top__DOT__u_dcache__DOT__pipe__DOT__plru__DOT___cur_1_T)
                : (IData)(vlSelf->top__DOT__u_dcache__DOT__pipe__DOT__plru__DOT__state_44));
        vlSelf->top__DOT__u_dcache__DOT__pipe__DOT__plru__DOT__cur_1_45 
            = ((0x2dU == (0xffU & (IData)((vlSelf->top__DOT__u_dcache__DOT__loads_0__DOT__s2_req_vaddr 
                                           >> 6U))))
                ? (IData)(top__DOT__u_dcache__DOT__pipe__DOT__plru__DOT___cur_1_T)
                : (IData)(vlSelf->top__DOT__u_dcache__DOT__pipe__DOT__plru__DOT__state_45));
        vlSelf->top__DOT__u_dcache__DOT__pipe__DOT__plru__DOT__cur_1_46 
            = ((0x2eU == (0xffU & (IData)((vlSelf->top__DOT__u_dcache__DOT__loads_0__DOT__s2_req_vaddr 
                                           >> 6U))))
                ? (IData)(top__DOT__u_dcache__DOT__pipe__DOT__plru__DOT___cur_1_T)
                : (IData)(vlSelf->top__DOT__u_dcache__DOT__pipe__DOT__plru__DOT__state_46));
        vlSelf->top__DOT__u_dcache__DOT__pipe__DOT__plru__DOT__cur_1_47 
            = ((0x2fU == (0xffU & (IData)((vlSelf->top__DOT__u_dcache__DOT__loads_0__DOT__s2_req_vaddr 
                                           >> 6U))))
                ? (IData)(top__DOT__u_dcache__DOT__pipe__DOT__plru__DOT___cur_1_T)
                : (IData)(vlSelf->top__DOT__u_dcache__DOT__pipe__DOT__plru__DOT__state_47));
        vlSelf->top__DOT__u_dcache__DOT__pipe__DOT__plru__DOT__cur_1_48 
            = ((0x30U == (0xffU & (IData)((vlSelf->top__DOT__u_dcache__DOT__loads_0__DOT__s2_req_vaddr 
                                           >> 6U))))
                ? (IData)(top__DOT__u_dcache__DOT__pipe__DOT__plru__DOT___cur_1_T)
                : (IData)(vlSelf->top__DOT__u_dcache__DOT__pipe__DOT__plru__DOT__state_48));
        vlSelf->top__DOT__u_dcache__DOT__pipe__DOT__plru__DOT__cur_1_49 
            = ((0x31U == (0xffU & (IData)((vlSelf->top__DOT__u_dcache__DOT__loads_0__DOT__s2_req_vaddr 
                                           >> 6U))))
                ? (IData)(top__DOT__u_dcache__DOT__pipe__DOT__plru__DOT___cur_1_T)
                : (IData)(vlSelf->top__DOT__u_dcache__DOT__pipe__DOT__plru__DOT__state_49));
        vlSelf->top__DOT__u_dcache__DOT__pipe__DOT__plru__DOT__cur_1_50 
            = ((0x32U == (0xffU & (IData)((vlSelf->top__DOT__u_dcache__DOT__loads_0__DOT__s2_req_vaddr 
                                           >> 6U))))
                ? (IData)(top__DOT__u_dcache__DOT__pipe__DOT__plru__DOT___cur_1_T)
                : (IData)(vlSelf->top__DOT__u_dcache__DOT__pipe__DOT__plru__DOT__state_50));
        vlSelf->top__DOT__u_dcache__DOT__pipe__DOT__plru__DOT__cur_1_51 
            = ((0x33U == (0xffU & (IData)((vlSelf->top__DOT__u_dcache__DOT__loads_0__DOT__s2_req_vaddr 
                                           >> 6U))))
                ? (IData)(top__DOT__u_dcache__DOT__pipe__DOT__plru__DOT___cur_1_T)
                : (IData)(vlSelf->top__DOT__u_dcache__DOT__pipe__DOT__plru__DOT__state_51));
        vlSelf->top__DOT__u_dcache__DOT__pipe__DOT__plru__DOT__cur_1_52 
            = ((0x34U == (0xffU & (IData)((vlSelf->top__DOT__u_dcache__DOT__loads_0__DOT__s2_req_vaddr 
                                           >> 6U))))
                ? (IData)(top__DOT__u_dcache__DOT__pipe__DOT__plru__DOT___cur_1_T)
                : (IData)(vlSelf->top__DOT__u_dcache__DOT__pipe__DOT__plru__DOT__state_52));
        vlSelf->top__DOT__u_dcache__DOT__pipe__DOT__plru__DOT__cur_1_40 
            = ((0x28U == (0xffU & (IData)((vlSelf->top__DOT__u_dcache__DOT__loads_0__DOT__s2_req_vaddr 
                                           >> 6U))))
                ? (IData)(top__DOT__u_dcache__DOT__pipe__DOT__plru__DOT___cur_1_T)
                : (IData)(vlSelf->top__DOT__u_dcache__DOT__pipe__DOT__plru__DOT__state_40));
        vlSelf->top__DOT__u_dcache__DOT__pipe__DOT__plru__DOT__cur_1_41 
            = ((0x29U == (0xffU & (IData)((vlSelf->top__DOT__u_dcache__DOT__loads_0__DOT__s2_req_vaddr 
                                           >> 6U))))
                ? (IData)(top__DOT__u_dcache__DOT__pipe__DOT__plru__DOT___cur_1_T)
                : (IData)(vlSelf->top__DOT__u_dcache__DOT__pipe__DOT__plru__DOT__state_41));
        vlSelf->top__DOT__u_dcache__DOT__pipe__DOT__plru__DOT__cur_1_42 
            = ((0x2aU == (0xffU & (IData)((vlSelf->top__DOT__u_dcache__DOT__loads_0__DOT__s2_req_vaddr 
                                           >> 6U))))
                ? (IData)(top__DOT__u_dcache__DOT__pipe__DOT__plru__DOT___cur_1_T)
                : (IData)(vlSelf->top__DOT__u_dcache__DOT__pipe__DOT__plru__DOT__state_42));
        vlSelf->top__DOT__u_dcache__DOT__pipe__DOT__plru__DOT__cur_1_27 
            = ((0x1bU == (0xffU & (IData)((vlSelf->top__DOT__u_dcache__DOT__loads_0__DOT__s2_req_vaddr 
                                           >> 6U))))
                ? (IData)(top__DOT__u_dcache__DOT__pipe__DOT__plru__DOT___cur_1_T)
                : (IData)(vlSelf->top__DOT__u_dcache__DOT__pipe__DOT__plru__DOT__state_27));
        vlSelf->top__DOT__u_dcache__DOT__pipe__DOT__plru__DOT__cur_1_28 
            = ((0x1cU == (0xffU & (IData)((vlSelf->top__DOT__u_dcache__DOT__loads_0__DOT__s2_req_vaddr 
                                           >> 6U))))
                ? (IData)(top__DOT__u_dcache__DOT__pipe__DOT__plru__DOT___cur_1_T)
                : (IData)(vlSelf->top__DOT__u_dcache__DOT__pipe__DOT__plru__DOT__state_28));
        vlSelf->top__DOT__u_dcache__DOT__pipe__DOT__plru__DOT__cur_1_29 
            = ((0x1dU == (0xffU & (IData)((vlSelf->top__DOT__u_dcache__DOT__loads_0__DOT__s2_req_vaddr 
                                           >> 6U))))
                ? (IData)(top__DOT__u_dcache__DOT__pipe__DOT__plru__DOT___cur_1_T)
                : (IData)(vlSelf->top__DOT__u_dcache__DOT__pipe__DOT__plru__DOT__state_29));
        vlSelf->top__DOT__u_dcache__DOT__pipe__DOT__plru__DOT__cur_1_30 
            = ((0x1eU == (0xffU & (IData)((vlSelf->top__DOT__u_dcache__DOT__loads_0__DOT__s2_req_vaddr 
                                           >> 6U))))
                ? (IData)(top__DOT__u_dcache__DOT__pipe__DOT__plru__DOT___cur_1_T)
                : (IData)(vlSelf->top__DOT__u_dcache__DOT__pipe__DOT__plru__DOT__state_30));
        vlSelf->top__DOT__u_dcache__DOT__pipe__DOT__plru__DOT__cur_1_31 
            = ((0x1fU == (0xffU & (IData)((vlSelf->top__DOT__u_dcache__DOT__loads_0__DOT__s2_req_vaddr 
                                           >> 6U))))
                ? (IData)(top__DOT__u_dcache__DOT__pipe__DOT__plru__DOT___cur_1_T)
                : (IData)(vlSelf->top__DOT__u_dcache__DOT__pipe__DOT__plru__DOT__state_31));
        vlSelf->top__DOT__u_dcache__DOT__pipe__DOT__plru__DOT__cur_1_32 
            = ((0x20U == (0xffU & (IData)((vlSelf->top__DOT__u_dcache__DOT__loads_0__DOT__s2_req_vaddr 
                                           >> 6U))))
                ? (IData)(top__DOT__u_dcache__DOT__pipe__DOT__plru__DOT___cur_1_T)
                : (IData)(vlSelf->top__DOT__u_dcache__DOT__pipe__DOT__plru__DOT__state_32));
        vlSelf->top__DOT__u_dcache__DOT__pipe__DOT__plru__DOT__cur_1_33 
            = ((0x21U == (0xffU & (IData)((vlSelf->top__DOT__u_dcache__DOT__loads_0__DOT__s2_req_vaddr 
                                           >> 6U))))
                ? (IData)(top__DOT__u_dcache__DOT__pipe__DOT__plru__DOT___cur_1_T)
                : (IData)(vlSelf->top__DOT__u_dcache__DOT__pipe__DOT__plru__DOT__state_33));
        vlSelf->top__DOT__u_dcache__DOT__pipe__DOT__plru__DOT__cur_1_34 
            = ((0x22U == (0xffU & (IData)((vlSelf->top__DOT__u_dcache__DOT__loads_0__DOT__s2_req_vaddr 
                                           >> 6U))))
                ? (IData)(top__DOT__u_dcache__DOT__pipe__DOT__plru__DOT___cur_1_T)
                : (IData)(vlSelf->top__DOT__u_dcache__DOT__pipe__DOT__plru__DOT__state_34));
        vlSelf->top__DOT__u_dcache__DOT__pipe__DOT__plru__DOT__cur_1_35 
            = ((0x23U == (0xffU & (IData)((vlSelf->top__DOT__u_dcache__DOT__loads_0__DOT__s2_req_vaddr 
                                           >> 6U))))
                ? (IData)(top__DOT__u_dcache__DOT__pipe__DOT__plru__DOT___cur_1_T)
                : (IData)(vlSelf->top__DOT__u_dcache__DOT__pipe__DOT__plru__DOT__state_35));
        vlSelf->top__DOT__u_dcache__DOT__pipe__DOT__plru__DOT__cur_1_36 
            = ((0x24U == (0xffU & (IData)((vlSelf->top__DOT__u_dcache__DOT__loads_0__DOT__s2_req_vaddr 
                                           >> 6U))))
                ? (IData)(top__DOT__u_dcache__DOT__pipe__DOT__plru__DOT___cur_1_T)
                : (IData)(vlSelf->top__DOT__u_dcache__DOT__pipe__DOT__plru__DOT__state_36));
        vlSelf->top__DOT__u_dcache__DOT__pipe__DOT__plru__DOT__cur_1_37 
            = ((0x25U == (0xffU & (IData)((vlSelf->top__DOT__u_dcache__DOT__loads_0__DOT__s2_req_vaddr 
                                           >> 6U))))
                ? (IData)(top__DOT__u_dcache__DOT__pipe__DOT__plru__DOT___cur_1_T)
                : (IData)(vlSelf->top__DOT__u_dcache__DOT__pipe__DOT__plru__DOT__state_37));
        vlSelf->top__DOT__u_dcache__DOT__pipe__DOT__plru__DOT__cur_1_38 
            = ((0x26U == (0xffU & (IData)((vlSelf->top__DOT__u_dcache__DOT__loads_0__DOT__s2_req_vaddr 
                                           >> 6U))))
                ? (IData)(top__DOT__u_dcache__DOT__pipe__DOT__plru__DOT___cur_1_T)
                : (IData)(vlSelf->top__DOT__u_dcache__DOT__pipe__DOT__plru__DOT__state_38));
        vlSelf->top__DOT__u_dcache__DOT__pipe__DOT__plru__DOT__cur_1_39 
            = ((0x27U == (0xffU & (IData)((vlSelf->top__DOT__u_dcache__DOT__loads_0__DOT__s2_req_vaddr 
                                           >> 6U))))
                ? (IData)(top__DOT__u_dcache__DOT__pipe__DOT__plru__DOT___cur_1_T)
                : (IData)(vlSelf->top__DOT__u_dcache__DOT__pipe__DOT__plru__DOT__state_39));
        vlSelf->top__DOT__u_dcache__DOT__pipe__DOT__plru__DOT__cur_1_22 
            = ((0x16U == (0xffU & (IData)((vlSelf->top__DOT__u_dcache__DOT__loads_0__DOT__s2_req_vaddr 
                                           >> 6U))))
                ? (IData)(top__DOT__u_dcache__DOT__pipe__DOT__plru__DOT___cur_1_T)
                : (IData)(vlSelf->top__DOT__u_dcache__DOT__pipe__DOT__plru__DOT__state_22));
        vlSelf->top__DOT__u_dcache__DOT__pipe__DOT__plru__DOT__cur_1_23 
            = ((0x17U == (0xffU & (IData)((vlSelf->top__DOT__u_dcache__DOT__loads_0__DOT__s2_req_vaddr 
                                           >> 6U))))
                ? (IData)(top__DOT__u_dcache__DOT__pipe__DOT__plru__DOT___cur_1_T)
                : (IData)(vlSelf->top__DOT__u_dcache__DOT__pipe__DOT__plru__DOT__state_23));
        vlSelf->top__DOT__u_dcache__DOT__pipe__DOT__plru__DOT__cur_1_24 
            = ((0x18U == (0xffU & (IData)((vlSelf->top__DOT__u_dcache__DOT__loads_0__DOT__s2_req_vaddr 
                                           >> 6U))))
                ? (IData)(top__DOT__u_dcache__DOT__pipe__DOT__plru__DOT___cur_1_T)
                : (IData)(vlSelf->top__DOT__u_dcache__DOT__pipe__DOT__plru__DOT__state_24));
        vlSelf->top__DOT__u_dcache__DOT__pipe__DOT__plru__DOT__cur_1_25 
            = ((0x19U == (0xffU & (IData)((vlSelf->top__DOT__u_dcache__DOT__loads_0__DOT__s2_req_vaddr 
                                           >> 6U))))
                ? (IData)(top__DOT__u_dcache__DOT__pipe__DOT__plru__DOT___cur_1_T)
                : (IData)(vlSelf->top__DOT__u_dcache__DOT__pipe__DOT__plru__DOT__state_25));
        vlSelf->top__DOT__u_dcache__DOT__pipe__DOT__plru__DOT__cur_1_26 
            = ((0x1aU == (0xffU & (IData)((vlSelf->top__DOT__u_dcache__DOT__loads_0__DOT__s2_req_vaddr 
                                           >> 6U))))
                ? (IData)(top__DOT__u_dcache__DOT__pipe__DOT__plru__DOT___cur_1_T)
                : (IData)(vlSelf->top__DOT__u_dcache__DOT__pipe__DOT__plru__DOT__state_26));
        vlSelf->top__DOT__u_dcache__DOT__pipe__DOT__plru__DOT__cur_1_14 
            = ((0xeU == (0xffU & (IData)((vlSelf->top__DOT__u_dcache__DOT__loads_0__DOT__s2_req_vaddr 
                                          >> 6U))))
                ? (IData)(top__DOT__u_dcache__DOT__pipe__DOT__plru__DOT___cur_1_T)
                : (IData)(vlSelf->top__DOT__u_dcache__DOT__pipe__DOT__plru__DOT__state_14));
        vlSelf->top__DOT__u_dcache__DOT__pipe__DOT__plru__DOT__cur_1_15 
            = ((0xfU == (0xffU & (IData)((vlSelf->top__DOT__u_dcache__DOT__loads_0__DOT__s2_req_vaddr 
                                          >> 6U))))
                ? (IData)(top__DOT__u_dcache__DOT__pipe__DOT__plru__DOT___cur_1_T)
                : (IData)(vlSelf->top__DOT__u_dcache__DOT__pipe__DOT__plru__DOT__state_15));
        vlSelf->top__DOT__u_dcache__DOT__pipe__DOT__plru__DOT__cur_1_16 
            = ((0x10U == (0xffU & (IData)((vlSelf->top__DOT__u_dcache__DOT__loads_0__DOT__s2_req_vaddr 
                                           >> 6U))))
                ? (IData)(top__DOT__u_dcache__DOT__pipe__DOT__plru__DOT___cur_1_T)
                : (IData)(vlSelf->top__DOT__u_dcache__DOT__pipe__DOT__plru__DOT__state_16));
        vlSelf->top__DOT__u_dcache__DOT__pipe__DOT__plru__DOT__cur_1_17 
            = ((0x11U == (0xffU & (IData)((vlSelf->top__DOT__u_dcache__DOT__loads_0__DOT__s2_req_vaddr 
                                           >> 6U))))
                ? (IData)(top__DOT__u_dcache__DOT__pipe__DOT__plru__DOT___cur_1_T)
                : (IData)(vlSelf->top__DOT__u_dcache__DOT__pipe__DOT__plru__DOT__state_17));
        vlSelf->top__DOT__u_dcache__DOT__pipe__DOT__plru__DOT__cur_1_18 
            = ((0x12U == (0xffU & (IData)((vlSelf->top__DOT__u_dcache__DOT__loads_0__DOT__s2_req_vaddr 
                                           >> 6U))))
                ? (IData)(top__DOT__u_dcache__DOT__pipe__DOT__plru__DOT___cur_1_T)
                : (IData)(vlSelf->top__DOT__u_dcache__DOT__pipe__DOT__plru__DOT__state_18));
        vlSelf->top__DOT__u_dcache__DOT__pipe__DOT__plru__DOT__cur_1_19 
            = ((0x13U == (0xffU & (IData)((vlSelf->top__DOT__u_dcache__DOT__loads_0__DOT__s2_req_vaddr 
                                           >> 6U))))
                ? (IData)(top__DOT__u_dcache__DOT__pipe__DOT__plru__DOT___cur_1_T)
                : (IData)(vlSelf->top__DOT__u_dcache__DOT__pipe__DOT__plru__DOT__state_19));
        vlSelf->top__DOT__u_dcache__DOT__pipe__DOT__plru__DOT__cur_1_20 
            = ((0x14U == (0xffU & (IData)((vlSelf->top__DOT__u_dcache__DOT__loads_0__DOT__s2_req_vaddr 
                                           >> 6U))))
                ? (IData)(top__DOT__u_dcache__DOT__pipe__DOT__plru__DOT___cur_1_T)
                : (IData)(vlSelf->top__DOT__u_dcache__DOT__pipe__DOT__plru__DOT__state_20));
        vlSelf->top__DOT__u_dcache__DOT__pipe__DOT__plru__DOT__cur_1_21 
            = ((0x15U == (0xffU & (IData)((vlSelf->top__DOT__u_dcache__DOT__loads_0__DOT__s2_req_vaddr 
                                           >> 6U))))
                ? (IData)(top__DOT__u_dcache__DOT__pipe__DOT__plru__DOT___cur_1_T)
                : (IData)(vlSelf->top__DOT__u_dcache__DOT__pipe__DOT__plru__DOT__state_21));
        vlSelf->top__DOT__u_dcache__DOT__pipe__DOT__plru__DOT__cur_1_0 
            = ((0U == (0xffU & (IData)((vlSelf->top__DOT__u_dcache__DOT__loads_0__DOT__s2_req_vaddr 
                                        >> 6U)))) ? (IData)(top__DOT__u_dcache__DOT__pipe__DOT__plru__DOT___cur_1_T)
                : (IData)(vlSelf->top__DOT__u_dcache__DOT__pipe__DOT__plru__DOT__state_0));
        vlSelf->top__DOT__u_dcache__DOT__pipe__DOT__plru__DOT__cur_1_1 
            = ((1U == (0xffU & (IData)((vlSelf->top__DOT__u_dcache__DOT__loads_0__DOT__s2_req_vaddr 
                                        >> 6U)))) ? (IData)(top__DOT__u_dcache__DOT__pipe__DOT__plru__DOT___cur_1_T)
                : (IData)(vlSelf->top__DOT__u_dcache__DOT__pipe__DOT__plru__DOT__state_1));
        vlSelf->top__DOT__u_dcache__DOT__pipe__DOT__plru__DOT__cur_1_2 
            = ((2U == (0xffU & (IData)((vlSelf->top__DOT__u_dcache__DOT__loads_0__DOT__s2_req_vaddr 
                                        >> 6U)))) ? (IData)(top__DOT__u_dcache__DOT__pipe__DOT__plru__DOT___cur_1_T)
                : (IData)(vlSelf->top__DOT__u_dcache__DOT__pipe__DOT__plru__DOT__state_2));
        vlSelf->top__DOT__u_dcache__DOT__pipe__DOT__plru__DOT__cur_1_3 
            = ((3U == (0xffU & (IData)((vlSelf->top__DOT__u_dcache__DOT__loads_0__DOT__s2_req_vaddr 
                                        >> 6U)))) ? (IData)(top__DOT__u_dcache__DOT__pipe__DOT__plru__DOT___cur_1_T)
                : (IData)(vlSelf->top__DOT__u_dcache__DOT__pipe__DOT__plru__DOT__state_3));
        vlSelf->top__DOT__u_dcache__DOT__pipe__DOT__plru__DOT__cur_1_4 
            = ((4U == (0xffU & (IData)((vlSelf->top__DOT__u_dcache__DOT__loads_0__DOT__s2_req_vaddr 
                                        >> 6U)))) ? (IData)(top__DOT__u_dcache__DOT__pipe__DOT__plru__DOT___cur_1_T)
                : (IData)(vlSelf->top__DOT__u_dcache__DOT__pipe__DOT__plru__DOT__state_4));
        vlSelf->top__DOT__u_dcache__DOT__pipe__DOT__plru__DOT__cur_1_5 
            = ((5U == (0xffU & (IData)((vlSelf->top__DOT__u_dcache__DOT__loads_0__DOT__s2_req_vaddr 
                                        >> 6U)))) ? (IData)(top__DOT__u_dcache__DOT__pipe__DOT__plru__DOT___cur_1_T)
                : (IData)(vlSelf->top__DOT__u_dcache__DOT__pipe__DOT__plru__DOT__state_5));
        vlSelf->top__DOT__u_dcache__DOT__pipe__DOT__plru__DOT__cur_1_6 
            = ((6U == (0xffU & (IData)((vlSelf->top__DOT__u_dcache__DOT__loads_0__DOT__s2_req_vaddr 
                                        >> 6U)))) ? (IData)(top__DOT__u_dcache__DOT__pipe__DOT__plru__DOT___cur_1_T)
                : (IData)(vlSelf->top__DOT__u_dcache__DOT__pipe__DOT__plru__DOT__state_6));
        vlSelf->top__DOT__u_dcache__DOT__pipe__DOT__plru__DOT__cur_1_7 
            = ((7U == (0xffU & (IData)((vlSelf->top__DOT__u_dcache__DOT__loads_0__DOT__s2_req_vaddr 
                                        >> 6U)))) ? (IData)(top__DOT__u_dcache__DOT__pipe__DOT__plru__DOT___cur_1_T)
                : (IData)(vlSelf->top__DOT__u_dcache__DOT__pipe__DOT__plru__DOT__state_7));
        vlSelf->top__DOT__u_dcache__DOT__pipe__DOT__plru__DOT__cur_1_8 
            = ((8U == (0xffU & (IData)((vlSelf->top__DOT__u_dcache__DOT__loads_0__DOT__s2_req_vaddr 
                                        >> 6U)))) ? (IData)(top__DOT__u_dcache__DOT__pipe__DOT__plru__DOT___cur_1_T)
                : (IData)(vlSelf->top__DOT__u_dcache__DOT__pipe__DOT__plru__DOT__state_8));
        vlSelf->top__DOT__u_dcache__DOT__pipe__DOT__plru__DOT__cur_1_9 
            = ((9U == (0xffU & (IData)((vlSelf->top__DOT__u_dcache__DOT__loads_0__DOT__s2_req_vaddr 
                                        >> 6U)))) ? (IData)(top__DOT__u_dcache__DOT__pipe__DOT__plru__DOT___cur_1_T)
                : (IData)(vlSelf->top__DOT__u_dcache__DOT__pipe__DOT__plru__DOT__state_9));
        vlSelf->top__DOT__u_dcache__DOT__pipe__DOT__plru__DOT__cur_1_10 
            = ((0xaU == (0xffU & (IData)((vlSelf->top__DOT__u_dcache__DOT__loads_0__DOT__s2_req_vaddr 
                                          >> 6U))))
                ? (IData)(top__DOT__u_dcache__DOT__pipe__DOT__plru__DOT___cur_1_T)
                : (IData)(vlSelf->top__DOT__u_dcache__DOT__pipe__DOT__plru__DOT__state_10));
        vlSelf->top__DOT__u_dcache__DOT__pipe__DOT__plru__DOT__cur_1_11 
            = ((0xbU == (0xffU & (IData)((vlSelf->top__DOT__u_dcache__DOT__loads_0__DOT__s2_req_vaddr 
                                          >> 6U))))
                ? (IData)(top__DOT__u_dcache__DOT__pipe__DOT__plru__DOT___cur_1_T)
                : (IData)(vlSelf->top__DOT__u_dcache__DOT__pipe__DOT__plru__DOT__state_11));
        vlSelf->top__DOT__u_dcache__DOT__pipe__DOT__plru__DOT__cur_1_12 
            = ((0xcU == (0xffU & (IData)((vlSelf->top__DOT__u_dcache__DOT__loads_0__DOT__s2_req_vaddr 
                                          >> 6U))))
                ? (IData)(top__DOT__u_dcache__DOT__pipe__DOT__plru__DOT___cur_1_T)
                : (IData)(vlSelf->top__DOT__u_dcache__DOT__pipe__DOT__plru__DOT__state_12));
        vlSelf->top__DOT__u_dcache__DOT__pipe__DOT__plru__DOT__cur_1_13 
            = ((0xdU == (0xffU & (IData)((vlSelf->top__DOT__u_dcache__DOT__loads_0__DOT__s2_req_vaddr 
                                          >> 6U))))
                ? (IData)(top__DOT__u_dcache__DOT__pipe__DOT__plru__DOT___cur_1_T)
                : (IData)(vlSelf->top__DOT__u_dcache__DOT__pipe__DOT__plru__DOT__state_13));
    } else {
        vlSelf->top__DOT__u_dcache__DOT__pipe__DOT__plru__DOT__cur_1_253 
            = vlSelf->top__DOT__u_dcache__DOT__pipe__DOT__plru__DOT__state_253;
        vlSelf->top__DOT__u_dcache__DOT__pipe__DOT__plru__DOT__cur_1_254 
            = vlSelf->top__DOT__u_dcache__DOT__pipe__DOT__plru__DOT__state_254;
        vlSelf->top__DOT__u_dcache__DOT__pipe__DOT__plru__DOT__cur_1_255 
            = vlSelf->top__DOT__u_dcache__DOT__pipe__DOT__plru__DOT__state_255;
        vlSelf->top__DOT__u_dcache__DOT__pipe__DOT__plru__DOT__cur_1_248 
            = vlSelf->top__DOT__u_dcache__DOT__pipe__DOT__plru__DOT__state_248;
        vlSelf->top__DOT__u_dcache__DOT__pipe__DOT__plru__DOT__cur_1_249 
            = vlSelf->top__DOT__u_dcache__DOT__pipe__DOT__plru__DOT__state_249;
        vlSelf->top__DOT__u_dcache__DOT__pipe__DOT__plru__DOT__cur_1_250 
            = vlSelf->top__DOT__u_dcache__DOT__pipe__DOT__plru__DOT__state_250;
        vlSelf->top__DOT__u_dcache__DOT__pipe__DOT__plru__DOT__cur_1_251 
            = vlSelf->top__DOT__u_dcache__DOT__pipe__DOT__plru__DOT__state_251;
        vlSelf->top__DOT__u_dcache__DOT__pipe__DOT__plru__DOT__cur_1_252 
            = vlSelf->top__DOT__u_dcache__DOT__pipe__DOT__plru__DOT__state_252;
        vlSelf->top__DOT__u_dcache__DOT__pipe__DOT__plru__DOT__cur_1_235 
            = vlSelf->top__DOT__u_dcache__DOT__pipe__DOT__plru__DOT__state_235;
        vlSelf->top__DOT__u_dcache__DOT__pipe__DOT__plru__DOT__cur_1_236 
            = vlSelf->top__DOT__u_dcache__DOT__pipe__DOT__plru__DOT__state_236;
        vlSelf->top__DOT__u_dcache__DOT__pipe__DOT__plru__DOT__cur_1_237 
            = vlSelf->top__DOT__u_dcache__DOT__pipe__DOT__plru__DOT__state_237;
        vlSelf->top__DOT__u_dcache__DOT__pipe__DOT__plru__DOT__cur_1_238 
            = vlSelf->top__DOT__u_dcache__DOT__pipe__DOT__plru__DOT__state_238;
        vlSelf->top__DOT__u_dcache__DOT__pipe__DOT__plru__DOT__cur_1_239 
            = vlSelf->top__DOT__u_dcache__DOT__pipe__DOT__plru__DOT__state_239;
        vlSelf->top__DOT__u_dcache__DOT__pipe__DOT__plru__DOT__cur_1_240 
            = vlSelf->top__DOT__u_dcache__DOT__pipe__DOT__plru__DOT__state_240;
        vlSelf->top__DOT__u_dcache__DOT__pipe__DOT__plru__DOT__cur_1_241 
            = vlSelf->top__DOT__u_dcache__DOT__pipe__DOT__plru__DOT__state_241;
        vlSelf->top__DOT__u_dcache__DOT__pipe__DOT__plru__DOT__cur_1_242 
            = vlSelf->top__DOT__u_dcache__DOT__pipe__DOT__plru__DOT__state_242;
        vlSelf->top__DOT__u_dcache__DOT__pipe__DOT__plru__DOT__cur_1_243 
            = vlSelf->top__DOT__u_dcache__DOT__pipe__DOT__plru__DOT__state_243;
        vlSelf->top__DOT__u_dcache__DOT__pipe__DOT__plru__DOT__cur_1_244 
            = vlSelf->top__DOT__u_dcache__DOT__pipe__DOT__plru__DOT__state_244;
        vlSelf->top__DOT__u_dcache__DOT__pipe__DOT__plru__DOT__cur_1_245 
            = vlSelf->top__DOT__u_dcache__DOT__pipe__DOT__plru__DOT__state_245;
        vlSelf->top__DOT__u_dcache__DOT__pipe__DOT__plru__DOT__cur_1_246 
            = vlSelf->top__DOT__u_dcache__DOT__pipe__DOT__plru__DOT__state_246;
        vlSelf->top__DOT__u_dcache__DOT__pipe__DOT__plru__DOT__cur_1_247 
            = vlSelf->top__DOT__u_dcache__DOT__pipe__DOT__plru__DOT__state_247;
        vlSelf->top__DOT__u_dcache__DOT__pipe__DOT__plru__DOT__cur_1_232 
            = vlSelf->top__DOT__u_dcache__DOT__pipe__DOT__plru__DOT__state_232;
        vlSelf->top__DOT__u_dcache__DOT__pipe__DOT__plru__DOT__cur_1_233 
            = vlSelf->top__DOT__u_dcache__DOT__pipe__DOT__plru__DOT__state_233;
        vlSelf->top__DOT__u_dcache__DOT__pipe__DOT__plru__DOT__cur_1_234 
            = vlSelf->top__DOT__u_dcache__DOT__pipe__DOT__plru__DOT__state_234;
        vlSelf->top__DOT__u_dcache__DOT__pipe__DOT__plru__DOT__cur_1_222 
            = vlSelf->top__DOT__u_dcache__DOT__pipe__DOT__plru__DOT__state_222;
        vlSelf->top__DOT__u_dcache__DOT__pipe__DOT__plru__DOT__cur_1_223 
            = vlSelf->top__DOT__u_dcache__DOT__pipe__DOT__plru__DOT__state_223;
        vlSelf->top__DOT__u_dcache__DOT__pipe__DOT__plru__DOT__cur_1_224 
            = vlSelf->top__DOT__u_dcache__DOT__pipe__DOT__plru__DOT__state_224;
        vlSelf->top__DOT__u_dcache__DOT__pipe__DOT__plru__DOT__cur_1_225 
            = vlSelf->top__DOT__u_dcache__DOT__pipe__DOT__plru__DOT__state_225;
        vlSelf->top__DOT__u_dcache__DOT__pipe__DOT__plru__DOT__cur_1_226 
            = vlSelf->top__DOT__u_dcache__DOT__pipe__DOT__plru__DOT__state_226;
        vlSelf->top__DOT__u_dcache__DOT__pipe__DOT__plru__DOT__cur_1_227 
            = vlSelf->top__DOT__u_dcache__DOT__pipe__DOT__plru__DOT__state_227;
        vlSelf->top__DOT__u_dcache__DOT__pipe__DOT__plru__DOT__cur_1_228 
            = vlSelf->top__DOT__u_dcache__DOT__pipe__DOT__plru__DOT__state_228;
        vlSelf->top__DOT__u_dcache__DOT__pipe__DOT__plru__DOT__cur_1_229 
            = vlSelf->top__DOT__u_dcache__DOT__pipe__DOT__plru__DOT__state_229;
        vlSelf->top__DOT__u_dcache__DOT__pipe__DOT__plru__DOT__cur_1_230 
            = vlSelf->top__DOT__u_dcache__DOT__pipe__DOT__plru__DOT__state_230;
        vlSelf->top__DOT__u_dcache__DOT__pipe__DOT__plru__DOT__cur_1_231 
            = vlSelf->top__DOT__u_dcache__DOT__pipe__DOT__plru__DOT__state_231;
        vlSelf->top__DOT__u_dcache__DOT__pipe__DOT__plru__DOT__cur_1_211 
            = vlSelf->top__DOT__u_dcache__DOT__pipe__DOT__plru__DOT__state_211;
        vlSelf->top__DOT__u_dcache__DOT__pipe__DOT__plru__DOT__cur_1_212 
            = vlSelf->top__DOT__u_dcache__DOT__pipe__DOT__plru__DOT__state_212;
        vlSelf->top__DOT__u_dcache__DOT__pipe__DOT__plru__DOT__cur_1_213 
            = vlSelf->top__DOT__u_dcache__DOT__pipe__DOT__plru__DOT__state_213;
        vlSelf->top__DOT__u_dcache__DOT__pipe__DOT__plru__DOT__cur_1_214 
            = vlSelf->top__DOT__u_dcache__DOT__pipe__DOT__plru__DOT__state_214;
        vlSelf->top__DOT__u_dcache__DOT__pipe__DOT__plru__DOT__cur_1_215 
            = vlSelf->top__DOT__u_dcache__DOT__pipe__DOT__plru__DOT__state_215;
        vlSelf->top__DOT__u_dcache__DOT__pipe__DOT__plru__DOT__cur_1_216 
            = vlSelf->top__DOT__u_dcache__DOT__pipe__DOT__plru__DOT__state_216;
        vlSelf->top__DOT__u_dcache__DOT__pipe__DOT__plru__DOT__cur_1_217 
            = vlSelf->top__DOT__u_dcache__DOT__pipe__DOT__plru__DOT__state_217;
        vlSelf->top__DOT__u_dcache__DOT__pipe__DOT__plru__DOT__cur_1_218 
            = vlSelf->top__DOT__u_dcache__DOT__pipe__DOT__plru__DOT__state_218;
        vlSelf->top__DOT__u_dcache__DOT__pipe__DOT__plru__DOT__cur_1_219 
            = vlSelf->top__DOT__u_dcache__DOT__pipe__DOT__plru__DOT__state_219;
        vlSelf->top__DOT__u_dcache__DOT__pipe__DOT__plru__DOT__cur_1_220 
            = vlSelf->top__DOT__u_dcache__DOT__pipe__DOT__plru__DOT__state_220;
        vlSelf->top__DOT__u_dcache__DOT__pipe__DOT__plru__DOT__cur_1_221 
            = vlSelf->top__DOT__u_dcache__DOT__pipe__DOT__plru__DOT__state_221;
        vlSelf->top__DOT__u_dcache__DOT__pipe__DOT__plru__DOT__cur_1_209 
            = vlSelf->top__DOT__u_dcache__DOT__pipe__DOT__plru__DOT__state_209;
        vlSelf->top__DOT__u_dcache__DOT__pipe__DOT__plru__DOT__cur_1_210 
            = vlSelf->top__DOT__u_dcache__DOT__pipe__DOT__plru__DOT__state_210;
        vlSelf->top__DOT__u_dcache__DOT__pipe__DOT__plru__DOT__cur_1_196 
            = vlSelf->top__DOT__u_dcache__DOT__pipe__DOT__plru__DOT__state_196;
        vlSelf->top__DOT__u_dcache__DOT__pipe__DOT__plru__DOT__cur_1_197 
            = vlSelf->top__DOT__u_dcache__DOT__pipe__DOT__plru__DOT__state_197;
        vlSelf->top__DOT__u_dcache__DOT__pipe__DOT__plru__DOT__cur_1_198 
            = vlSelf->top__DOT__u_dcache__DOT__pipe__DOT__plru__DOT__state_198;
        vlSelf->top__DOT__u_dcache__DOT__pipe__DOT__plru__DOT__cur_1_199 
            = vlSelf->top__DOT__u_dcache__DOT__pipe__DOT__plru__DOT__state_199;
        vlSelf->top__DOT__u_dcache__DOT__pipe__DOT__plru__DOT__cur_1_200 
            = vlSelf->top__DOT__u_dcache__DOT__pipe__DOT__plru__DOT__state_200;
        vlSelf->top__DOT__u_dcache__DOT__pipe__DOT__plru__DOT__cur_1_201 
            = vlSelf->top__DOT__u_dcache__DOT__pipe__DOT__plru__DOT__state_201;
        vlSelf->top__DOT__u_dcache__DOT__pipe__DOT__plru__DOT__cur_1_202 
            = vlSelf->top__DOT__u_dcache__DOT__pipe__DOT__plru__DOT__state_202;
        vlSelf->top__DOT__u_dcache__DOT__pipe__DOT__plru__DOT__cur_1_203 
            = vlSelf->top__DOT__u_dcache__DOT__pipe__DOT__plru__DOT__state_203;
        vlSelf->top__DOT__u_dcache__DOT__pipe__DOT__plru__DOT__cur_1_204 
            = vlSelf->top__DOT__u_dcache__DOT__pipe__DOT__plru__DOT__state_204;
        vlSelf->top__DOT__u_dcache__DOT__pipe__DOT__plru__DOT__cur_1_205 
            = vlSelf->top__DOT__u_dcache__DOT__pipe__DOT__plru__DOT__state_205;
        vlSelf->top__DOT__u_dcache__DOT__pipe__DOT__plru__DOT__cur_1_206 
            = vlSelf->top__DOT__u_dcache__DOT__pipe__DOT__plru__DOT__state_206;
        vlSelf->top__DOT__u_dcache__DOT__pipe__DOT__plru__DOT__cur_1_207 
            = vlSelf->top__DOT__u_dcache__DOT__pipe__DOT__plru__DOT__state_207;
        vlSelf->top__DOT__u_dcache__DOT__pipe__DOT__plru__DOT__cur_1_208 
            = vlSelf->top__DOT__u_dcache__DOT__pipe__DOT__plru__DOT__state_208;
        vlSelf->top__DOT__u_dcache__DOT__pipe__DOT__plru__DOT__cur_1_190 
            = vlSelf->top__DOT__u_dcache__DOT__pipe__DOT__plru__DOT__state_190;
        vlSelf->top__DOT__u_dcache__DOT__pipe__DOT__plru__DOT__cur_1_191 
            = vlSelf->top__DOT__u_dcache__DOT__pipe__DOT__plru__DOT__state_191;
        vlSelf->top__DOT__u_dcache__DOT__pipe__DOT__plru__DOT__cur_1_192 
            = vlSelf->top__DOT__u_dcache__DOT__pipe__DOT__plru__DOT__state_192;
        vlSelf->top__DOT__u_dcache__DOT__pipe__DOT__plru__DOT__cur_1_193 
            = vlSelf->top__DOT__u_dcache__DOT__pipe__DOT__plru__DOT__state_193;
        vlSelf->top__DOT__u_dcache__DOT__pipe__DOT__plru__DOT__cur_1_194 
            = vlSelf->top__DOT__u_dcache__DOT__pipe__DOT__plru__DOT__state_194;
        vlSelf->top__DOT__u_dcache__DOT__pipe__DOT__plru__DOT__cur_1_195 
            = vlSelf->top__DOT__u_dcache__DOT__pipe__DOT__plru__DOT__state_195;
        vlSelf->top__DOT__u_dcache__DOT__pipe__DOT__plru__DOT__cur_1_183 
            = vlSelf->top__DOT__u_dcache__DOT__pipe__DOT__plru__DOT__state_183;
        vlSelf->top__DOT__u_dcache__DOT__pipe__DOT__plru__DOT__cur_1_184 
            = vlSelf->top__DOT__u_dcache__DOT__pipe__DOT__plru__DOT__state_184;
        vlSelf->top__DOT__u_dcache__DOT__pipe__DOT__plru__DOT__cur_1_185 
            = vlSelf->top__DOT__u_dcache__DOT__pipe__DOT__plru__DOT__state_185;
        vlSelf->top__DOT__u_dcache__DOT__pipe__DOT__plru__DOT__cur_1_186 
            = vlSelf->top__DOT__u_dcache__DOT__pipe__DOT__plru__DOT__state_186;
        vlSelf->top__DOT__u_dcache__DOT__pipe__DOT__plru__DOT__cur_1_187 
            = vlSelf->top__DOT__u_dcache__DOT__pipe__DOT__plru__DOT__state_187;
        vlSelf->top__DOT__u_dcache__DOT__pipe__DOT__plru__DOT__cur_1_188 
            = vlSelf->top__DOT__u_dcache__DOT__pipe__DOT__plru__DOT__state_188;
        vlSelf->top__DOT__u_dcache__DOT__pipe__DOT__plru__DOT__cur_1_189 
            = vlSelf->top__DOT__u_dcache__DOT__pipe__DOT__plru__DOT__state_189;
        vlSelf->top__DOT__u_dcache__DOT__pipe__DOT__plru__DOT__cur_1_170 
            = vlSelf->top__DOT__u_dcache__DOT__pipe__DOT__plru__DOT__state_170;
        vlSelf->top__DOT__u_dcache__DOT__pipe__DOT__plru__DOT__cur_1_171 
            = vlSelf->top__DOT__u_dcache__DOT__pipe__DOT__plru__DOT__state_171;
        vlSelf->top__DOT__u_dcache__DOT__pipe__DOT__plru__DOT__cur_1_172 
            = vlSelf->top__DOT__u_dcache__DOT__pipe__DOT__plru__DOT__state_172;
        vlSelf->top__DOT__u_dcache__DOT__pipe__DOT__plru__DOT__cur_1_173 
            = vlSelf->top__DOT__u_dcache__DOT__pipe__DOT__plru__DOT__state_173;
        vlSelf->top__DOT__u_dcache__DOT__pipe__DOT__plru__DOT__cur_1_174 
            = vlSelf->top__DOT__u_dcache__DOT__pipe__DOT__plru__DOT__state_174;
        vlSelf->top__DOT__u_dcache__DOT__pipe__DOT__plru__DOT__cur_1_175 
            = vlSelf->top__DOT__u_dcache__DOT__pipe__DOT__plru__DOT__state_175;
        vlSelf->top__DOT__u_dcache__DOT__pipe__DOT__plru__DOT__cur_1_176 
            = vlSelf->top__DOT__u_dcache__DOT__pipe__DOT__plru__DOT__state_176;
        vlSelf->top__DOT__u_dcache__DOT__pipe__DOT__plru__DOT__cur_1_177 
            = vlSelf->top__DOT__u_dcache__DOT__pipe__DOT__plru__DOT__state_177;
        vlSelf->top__DOT__u_dcache__DOT__pipe__DOT__plru__DOT__cur_1_178 
            = vlSelf->top__DOT__u_dcache__DOT__pipe__DOT__plru__DOT__state_178;
        vlSelf->top__DOT__u_dcache__DOT__pipe__DOT__plru__DOT__cur_1_179 
            = vlSelf->top__DOT__u_dcache__DOT__pipe__DOT__plru__DOT__state_179;
        vlSelf->top__DOT__u_dcache__DOT__pipe__DOT__plru__DOT__cur_1_180 
            = vlSelf->top__DOT__u_dcache__DOT__pipe__DOT__plru__DOT__state_180;
        vlSelf->top__DOT__u_dcache__DOT__pipe__DOT__plru__DOT__cur_1_181 
            = vlSelf->top__DOT__u_dcache__DOT__pipe__DOT__plru__DOT__state_181;
        vlSelf->top__DOT__u_dcache__DOT__pipe__DOT__plru__DOT__cur_1_182 
            = vlSelf->top__DOT__u_dcache__DOT__pipe__DOT__plru__DOT__state_182;
        vlSelf->top__DOT__u_dcache__DOT__pipe__DOT__plru__DOT__cur_1_169 
            = vlSelf->top__DOT__u_dcache__DOT__pipe__DOT__plru__DOT__state_169;
        vlSelf->top__DOT__u_dcache__DOT__pipe__DOT__plru__DOT__cur_1_157 
            = vlSelf->top__DOT__u_dcache__DOT__pipe__DOT__plru__DOT__state_157;
        vlSelf->top__DOT__u_dcache__DOT__pipe__DOT__plru__DOT__cur_1_158 
            = vlSelf->top__DOT__u_dcache__DOT__pipe__DOT__plru__DOT__state_158;
        vlSelf->top__DOT__u_dcache__DOT__pipe__DOT__plru__DOT__cur_1_159 
            = vlSelf->top__DOT__u_dcache__DOT__pipe__DOT__plru__DOT__state_159;
        vlSelf->top__DOT__u_dcache__DOT__pipe__DOT__plru__DOT__cur_1_160 
            = vlSelf->top__DOT__u_dcache__DOT__pipe__DOT__plru__DOT__state_160;
        vlSelf->top__DOT__u_dcache__DOT__pipe__DOT__plru__DOT__cur_1_161 
            = vlSelf->top__DOT__u_dcache__DOT__pipe__DOT__plru__DOT__state_161;
        vlSelf->top__DOT__u_dcache__DOT__pipe__DOT__plru__DOT__cur_1_162 
            = vlSelf->top__DOT__u_dcache__DOT__pipe__DOT__plru__DOT__state_162;
        vlSelf->top__DOT__u_dcache__DOT__pipe__DOT__plru__DOT__cur_1_163 
            = vlSelf->top__DOT__u_dcache__DOT__pipe__DOT__plru__DOT__state_163;
        vlSelf->top__DOT__u_dcache__DOT__pipe__DOT__plru__DOT__cur_1_164 
            = vlSelf->top__DOT__u_dcache__DOT__pipe__DOT__plru__DOT__state_164;
        vlSelf->top__DOT__u_dcache__DOT__pipe__DOT__plru__DOT__cur_1_165 
            = vlSelf->top__DOT__u_dcache__DOT__pipe__DOT__plru__DOT__state_165;
        vlSelf->top__DOT__u_dcache__DOT__pipe__DOT__plru__DOT__cur_1_166 
            = vlSelf->top__DOT__u_dcache__DOT__pipe__DOT__plru__DOT__state_166;
        vlSelf->top__DOT__u_dcache__DOT__pipe__DOT__plru__DOT__cur_1_167 
            = vlSelf->top__DOT__u_dcache__DOT__pipe__DOT__plru__DOT__state_167;
        vlSelf->top__DOT__u_dcache__DOT__pipe__DOT__plru__DOT__cur_1_168 
            = vlSelf->top__DOT__u_dcache__DOT__pipe__DOT__plru__DOT__state_168;
        vlSelf->top__DOT__u_dcache__DOT__pipe__DOT__plru__DOT__cur_1_148 
            = vlSelf->top__DOT__u_dcache__DOT__pipe__DOT__plru__DOT__state_148;
        vlSelf->top__DOT__u_dcache__DOT__pipe__DOT__plru__DOT__cur_1_149 
            = vlSelf->top__DOT__u_dcache__DOT__pipe__DOT__plru__DOT__state_149;
        vlSelf->top__DOT__u_dcache__DOT__pipe__DOT__plru__DOT__cur_1_150 
            = vlSelf->top__DOT__u_dcache__DOT__pipe__DOT__plru__DOT__state_150;
        vlSelf->top__DOT__u_dcache__DOT__pipe__DOT__plru__DOT__cur_1_151 
            = vlSelf->top__DOT__u_dcache__DOT__pipe__DOT__plru__DOT__state_151;
        vlSelf->top__DOT__u_dcache__DOT__pipe__DOT__plru__DOT__cur_1_152 
            = vlSelf->top__DOT__u_dcache__DOT__pipe__DOT__plru__DOT__state_152;
        vlSelf->top__DOT__u_dcache__DOT__pipe__DOT__plru__DOT__cur_1_153 
            = vlSelf->top__DOT__u_dcache__DOT__pipe__DOT__plru__DOT__state_153;
        vlSelf->top__DOT__u_dcache__DOT__pipe__DOT__plru__DOT__cur_1_154 
            = vlSelf->top__DOT__u_dcache__DOT__pipe__DOT__plru__DOT__state_154;
        vlSelf->top__DOT__u_dcache__DOT__pipe__DOT__plru__DOT__cur_1_155 
            = vlSelf->top__DOT__u_dcache__DOT__pipe__DOT__plru__DOT__state_155;
        vlSelf->top__DOT__u_dcache__DOT__pipe__DOT__plru__DOT__cur_1_156 
            = vlSelf->top__DOT__u_dcache__DOT__pipe__DOT__plru__DOT__state_156;
        vlSelf->top__DOT__u_dcache__DOT__pipe__DOT__plru__DOT__cur_1_144 
            = vlSelf->top__DOT__u_dcache__DOT__pipe__DOT__plru__DOT__state_144;
        vlSelf->top__DOT__u_dcache__DOT__pipe__DOT__plru__DOT__cur_1_145 
            = vlSelf->top__DOT__u_dcache__DOT__pipe__DOT__plru__DOT__state_145;
        vlSelf->top__DOT__u_dcache__DOT__pipe__DOT__plru__DOT__cur_1_146 
            = vlSelf->top__DOT__u_dcache__DOT__pipe__DOT__plru__DOT__state_146;
        vlSelf->top__DOT__u_dcache__DOT__pipe__DOT__plru__DOT__cur_1_147 
            = vlSelf->top__DOT__u_dcache__DOT__pipe__DOT__plru__DOT__state_147;
        vlSelf->top__DOT__u_dcache__DOT__pipe__DOT__plru__DOT__cur_1_131 
            = vlSelf->top__DOT__u_dcache__DOT__pipe__DOT__plru__DOT__state_131;
        vlSelf->top__DOT__u_dcache__DOT__pipe__DOT__plru__DOT__cur_1_132 
            = vlSelf->top__DOT__u_dcache__DOT__pipe__DOT__plru__DOT__state_132;
        vlSelf->top__DOT__u_dcache__DOT__pipe__DOT__plru__DOT__cur_1_133 
            = vlSelf->top__DOT__u_dcache__DOT__pipe__DOT__plru__DOT__state_133;
        vlSelf->top__DOT__u_dcache__DOT__pipe__DOT__plru__DOT__cur_1_134 
            = vlSelf->top__DOT__u_dcache__DOT__pipe__DOT__plru__DOT__state_134;
        vlSelf->top__DOT__u_dcache__DOT__pipe__DOT__plru__DOT__cur_1_135 
            = vlSelf->top__DOT__u_dcache__DOT__pipe__DOT__plru__DOT__state_135;
        vlSelf->top__DOT__u_dcache__DOT__pipe__DOT__plru__DOT__cur_1_136 
            = vlSelf->top__DOT__u_dcache__DOT__pipe__DOT__plru__DOT__state_136;
        vlSelf->top__DOT__u_dcache__DOT__pipe__DOT__plru__DOT__cur_1_137 
            = vlSelf->top__DOT__u_dcache__DOT__pipe__DOT__plru__DOT__state_137;
        vlSelf->top__DOT__u_dcache__DOT__pipe__DOT__plru__DOT__cur_1_138 
            = vlSelf->top__DOT__u_dcache__DOT__pipe__DOT__plru__DOT__state_138;
        vlSelf->top__DOT__u_dcache__DOT__pipe__DOT__plru__DOT__cur_1_139 
            = vlSelf->top__DOT__u_dcache__DOT__pipe__DOT__plru__DOT__state_139;
        vlSelf->top__DOT__u_dcache__DOT__pipe__DOT__plru__DOT__cur_1_140 
            = vlSelf->top__DOT__u_dcache__DOT__pipe__DOT__plru__DOT__state_140;
        vlSelf->top__DOT__u_dcache__DOT__pipe__DOT__plru__DOT__cur_1_141 
            = vlSelf->top__DOT__u_dcache__DOT__pipe__DOT__plru__DOT__state_141;
        vlSelf->top__DOT__u_dcache__DOT__pipe__DOT__plru__DOT__cur_1_142 
            = vlSelf->top__DOT__u_dcache__DOT__pipe__DOT__plru__DOT__state_142;
        vlSelf->top__DOT__u_dcache__DOT__pipe__DOT__plru__DOT__cur_1_143 
            = vlSelf->top__DOT__u_dcache__DOT__pipe__DOT__plru__DOT__state_143;
        vlSelf->top__DOT__u_dcache__DOT__pipe__DOT__plru__DOT__cur_1_127 
            = vlSelf->top__DOT__u_dcache__DOT__pipe__DOT__plru__DOT__state_127;
        vlSelf->top__DOT__u_dcache__DOT__pipe__DOT__plru__DOT__cur_1_128 
            = vlSelf->top__DOT__u_dcache__DOT__pipe__DOT__plru__DOT__state_128;
        vlSelf->top__DOT__u_dcache__DOT__pipe__DOT__plru__DOT__cur_1_129 
            = vlSelf->top__DOT__u_dcache__DOT__pipe__DOT__plru__DOT__state_129;
        vlSelf->top__DOT__u_dcache__DOT__pipe__DOT__plru__DOT__cur_1_130 
            = vlSelf->top__DOT__u_dcache__DOT__pipe__DOT__plru__DOT__state_130;
        vlSelf->top__DOT__u_dcache__DOT__pipe__DOT__plru__DOT__cur_1_118 
            = vlSelf->top__DOT__u_dcache__DOT__pipe__DOT__plru__DOT__state_118;
        vlSelf->top__DOT__u_dcache__DOT__pipe__DOT__plru__DOT__cur_1_119 
            = vlSelf->top__DOT__u_dcache__DOT__pipe__DOT__plru__DOT__state_119;
        vlSelf->top__DOT__u_dcache__DOT__pipe__DOT__plru__DOT__cur_1_120 
            = vlSelf->top__DOT__u_dcache__DOT__pipe__DOT__plru__DOT__state_120;
        vlSelf->top__DOT__u_dcache__DOT__pipe__DOT__plru__DOT__cur_1_121 
            = vlSelf->top__DOT__u_dcache__DOT__pipe__DOT__plru__DOT__state_121;
        vlSelf->top__DOT__u_dcache__DOT__pipe__DOT__plru__DOT__cur_1_122 
            = vlSelf->top__DOT__u_dcache__DOT__pipe__DOT__plru__DOT__state_122;
        vlSelf->top__DOT__u_dcache__DOT__pipe__DOT__plru__DOT__cur_1_123 
            = vlSelf->top__DOT__u_dcache__DOT__pipe__DOT__plru__DOT__state_123;
        vlSelf->top__DOT__u_dcache__DOT__pipe__DOT__plru__DOT__cur_1_124 
            = vlSelf->top__DOT__u_dcache__DOT__pipe__DOT__plru__DOT__state_124;
        vlSelf->top__DOT__u_dcache__DOT__pipe__DOT__plru__DOT__cur_1_125 
            = vlSelf->top__DOT__u_dcache__DOT__pipe__DOT__plru__DOT__state_125;
        vlSelf->top__DOT__u_dcache__DOT__pipe__DOT__plru__DOT__cur_1_126 
            = vlSelf->top__DOT__u_dcache__DOT__pipe__DOT__plru__DOT__state_126;
        vlSelf->top__DOT__u_dcache__DOT__pipe__DOT__plru__DOT__cur_1_106 
            = vlSelf->top__DOT__u_dcache__DOT__pipe__DOT__plru__DOT__state_106;
        vlSelf->top__DOT__u_dcache__DOT__pipe__DOT__plru__DOT__cur_1_107 
            = vlSelf->top__DOT__u_dcache__DOT__pipe__DOT__plru__DOT__state_107;
        vlSelf->top__DOT__u_dcache__DOT__pipe__DOT__plru__DOT__cur_1_108 
            = vlSelf->top__DOT__u_dcache__DOT__pipe__DOT__plru__DOT__state_108;
        vlSelf->top__DOT__u_dcache__DOT__pipe__DOT__plru__DOT__cur_1_109 
            = vlSelf->top__DOT__u_dcache__DOT__pipe__DOT__plru__DOT__state_109;
        vlSelf->top__DOT__u_dcache__DOT__pipe__DOT__plru__DOT__cur_1_110 
            = vlSelf->top__DOT__u_dcache__DOT__pipe__DOT__plru__DOT__state_110;
        vlSelf->top__DOT__u_dcache__DOT__pipe__DOT__plru__DOT__cur_1_111 
            = vlSelf->top__DOT__u_dcache__DOT__pipe__DOT__plru__DOT__state_111;
        vlSelf->top__DOT__u_dcache__DOT__pipe__DOT__plru__DOT__cur_1_112 
            = vlSelf->top__DOT__u_dcache__DOT__pipe__DOT__plru__DOT__state_112;
        vlSelf->top__DOT__u_dcache__DOT__pipe__DOT__plru__DOT__cur_1_113 
            = vlSelf->top__DOT__u_dcache__DOT__pipe__DOT__plru__DOT__state_113;
        vlSelf->top__DOT__u_dcache__DOT__pipe__DOT__plru__DOT__cur_1_114 
            = vlSelf->top__DOT__u_dcache__DOT__pipe__DOT__plru__DOT__state_114;
        vlSelf->top__DOT__u_dcache__DOT__pipe__DOT__plru__DOT__cur_1_115 
            = vlSelf->top__DOT__u_dcache__DOT__pipe__DOT__plru__DOT__state_115;
        vlSelf->top__DOT__u_dcache__DOT__pipe__DOT__plru__DOT__cur_1_116 
            = vlSelf->top__DOT__u_dcache__DOT__pipe__DOT__plru__DOT__state_116;
        vlSelf->top__DOT__u_dcache__DOT__pipe__DOT__plru__DOT__cur_1_117 
            = vlSelf->top__DOT__u_dcache__DOT__pipe__DOT__plru__DOT__state_117;
        vlSelf->top__DOT__u_dcache__DOT__pipe__DOT__plru__DOT__cur_1_105 
            = vlSelf->top__DOT__u_dcache__DOT__pipe__DOT__plru__DOT__state_105;
        vlSelf->top__DOT__u_dcache__DOT__pipe__DOT__plru__DOT__cur_1_92 
            = vlSelf->top__DOT__u_dcache__DOT__pipe__DOT__plru__DOT__state_92;
        vlSelf->top__DOT__u_dcache__DOT__pipe__DOT__plru__DOT__cur_1_93 
            = vlSelf->top__DOT__u_dcache__DOT__pipe__DOT__plru__DOT__state_93;
        vlSelf->top__DOT__u_dcache__DOT__pipe__DOT__plru__DOT__cur_1_94 
            = vlSelf->top__DOT__u_dcache__DOT__pipe__DOT__plru__DOT__state_94;
        vlSelf->top__DOT__u_dcache__DOT__pipe__DOT__plru__DOT__cur_1_95 
            = vlSelf->top__DOT__u_dcache__DOT__pipe__DOT__plru__DOT__state_95;
        vlSelf->top__DOT__u_dcache__DOT__pipe__DOT__plru__DOT__cur_1_96 
            = vlSelf->top__DOT__u_dcache__DOT__pipe__DOT__plru__DOT__state_96;
        vlSelf->top__DOT__u_dcache__DOT__pipe__DOT__plru__DOT__cur_1_97 
            = vlSelf->top__DOT__u_dcache__DOT__pipe__DOT__plru__DOT__state_97;
        vlSelf->top__DOT__u_dcache__DOT__pipe__DOT__plru__DOT__cur_1_98 
            = vlSelf->top__DOT__u_dcache__DOT__pipe__DOT__plru__DOT__state_98;
        vlSelf->top__DOT__u_dcache__DOT__pipe__DOT__plru__DOT__cur_1_99 
            = vlSelf->top__DOT__u_dcache__DOT__pipe__DOT__plru__DOT__state_99;
        vlSelf->top__DOT__u_dcache__DOT__pipe__DOT__plru__DOT__cur_1_100 
            = vlSelf->top__DOT__u_dcache__DOT__pipe__DOT__plru__DOT__state_100;
        vlSelf->top__DOT__u_dcache__DOT__pipe__DOT__plru__DOT__cur_1_101 
            = vlSelf->top__DOT__u_dcache__DOT__pipe__DOT__plru__DOT__state_101;
        vlSelf->top__DOT__u_dcache__DOT__pipe__DOT__plru__DOT__cur_1_102 
            = vlSelf->top__DOT__u_dcache__DOT__pipe__DOT__plru__DOT__state_102;
        vlSelf->top__DOT__u_dcache__DOT__pipe__DOT__plru__DOT__cur_1_103 
            = vlSelf->top__DOT__u_dcache__DOT__pipe__DOT__plru__DOT__state_103;
        vlSelf->top__DOT__u_dcache__DOT__pipe__DOT__plru__DOT__cur_1_104 
            = vlSelf->top__DOT__u_dcache__DOT__pipe__DOT__plru__DOT__state_104;
        vlSelf->top__DOT__u_dcache__DOT__pipe__DOT__plru__DOT__cur_1_85 
            = vlSelf->top__DOT__u_dcache__DOT__pipe__DOT__plru__DOT__state_85;
        vlSelf->top__DOT__u_dcache__DOT__pipe__DOT__plru__DOT__cur_1_86 
            = vlSelf->top__DOT__u_dcache__DOT__pipe__DOT__plru__DOT__state_86;
        vlSelf->top__DOT__u_dcache__DOT__pipe__DOT__plru__DOT__cur_1_87 
            = vlSelf->top__DOT__u_dcache__DOT__pipe__DOT__plru__DOT__state_87;
        vlSelf->top__DOT__u_dcache__DOT__pipe__DOT__plru__DOT__cur_1_88 
            = vlSelf->top__DOT__u_dcache__DOT__pipe__DOT__plru__DOT__state_88;
        vlSelf->top__DOT__u_dcache__DOT__pipe__DOT__plru__DOT__cur_1_89 
            = vlSelf->top__DOT__u_dcache__DOT__pipe__DOT__plru__DOT__state_89;
        vlSelf->top__DOT__u_dcache__DOT__pipe__DOT__plru__DOT__cur_1_90 
            = vlSelf->top__DOT__u_dcache__DOT__pipe__DOT__plru__DOT__state_90;
        vlSelf->top__DOT__u_dcache__DOT__pipe__DOT__plru__DOT__cur_1_91 
            = vlSelf->top__DOT__u_dcache__DOT__pipe__DOT__plru__DOT__state_91;
        vlSelf->top__DOT__u_dcache__DOT__pipe__DOT__plru__DOT__cur_1_79 
            = vlSelf->top__DOT__u_dcache__DOT__pipe__DOT__plru__DOT__state_79;
        vlSelf->top__DOT__u_dcache__DOT__pipe__DOT__plru__DOT__cur_1_80 
            = vlSelf->top__DOT__u_dcache__DOT__pipe__DOT__plru__DOT__state_80;
        vlSelf->top__DOT__u_dcache__DOT__pipe__DOT__plru__DOT__cur_1_81 
            = vlSelf->top__DOT__u_dcache__DOT__pipe__DOT__plru__DOT__state_81;
        vlSelf->top__DOT__u_dcache__DOT__pipe__DOT__plru__DOT__cur_1_82 
            = vlSelf->top__DOT__u_dcache__DOT__pipe__DOT__plru__DOT__state_82;
        vlSelf->top__DOT__u_dcache__DOT__pipe__DOT__plru__DOT__cur_1_83 
            = vlSelf->top__DOT__u_dcache__DOT__pipe__DOT__plru__DOT__state_83;
        vlSelf->top__DOT__u_dcache__DOT__pipe__DOT__plru__DOT__cur_1_84 
            = vlSelf->top__DOT__u_dcache__DOT__pipe__DOT__plru__DOT__state_84;
        vlSelf->top__DOT__u_dcache__DOT__pipe__DOT__plru__DOT__cur_1_66 
            = vlSelf->top__DOT__u_dcache__DOT__pipe__DOT__plru__DOT__state_66;
        vlSelf->top__DOT__u_dcache__DOT__pipe__DOT__plru__DOT__cur_1_67 
            = vlSelf->top__DOT__u_dcache__DOT__pipe__DOT__plru__DOT__state_67;
        vlSelf->top__DOT__u_dcache__DOT__pipe__DOT__plru__DOT__cur_1_68 
            = vlSelf->top__DOT__u_dcache__DOT__pipe__DOT__plru__DOT__state_68;
        vlSelf->top__DOT__u_dcache__DOT__pipe__DOT__plru__DOT__cur_1_69 
            = vlSelf->top__DOT__u_dcache__DOT__pipe__DOT__plru__DOT__state_69;
        vlSelf->top__DOT__u_dcache__DOT__pipe__DOT__plru__DOT__cur_1_70 
            = vlSelf->top__DOT__u_dcache__DOT__pipe__DOT__plru__DOT__state_70;
        vlSelf->top__DOT__u_dcache__DOT__pipe__DOT__plru__DOT__cur_1_71 
            = vlSelf->top__DOT__u_dcache__DOT__pipe__DOT__plru__DOT__state_71;
        vlSelf->top__DOT__u_dcache__DOT__pipe__DOT__plru__DOT__cur_1_72 
            = vlSelf->top__DOT__u_dcache__DOT__pipe__DOT__plru__DOT__state_72;
        vlSelf->top__DOT__u_dcache__DOT__pipe__DOT__plru__DOT__cur_1_73 
            = vlSelf->top__DOT__u_dcache__DOT__pipe__DOT__plru__DOT__state_73;
        vlSelf->top__DOT__u_dcache__DOT__pipe__DOT__plru__DOT__cur_1_74 
            = vlSelf->top__DOT__u_dcache__DOT__pipe__DOT__plru__DOT__state_74;
        vlSelf->top__DOT__u_dcache__DOT__pipe__DOT__plru__DOT__cur_1_75 
            = vlSelf->top__DOT__u_dcache__DOT__pipe__DOT__plru__DOT__state_75;
        vlSelf->top__DOT__u_dcache__DOT__pipe__DOT__plru__DOT__cur_1_76 
            = vlSelf->top__DOT__u_dcache__DOT__pipe__DOT__plru__DOT__state_76;
        vlSelf->top__DOT__u_dcache__DOT__pipe__DOT__plru__DOT__cur_1_77 
            = vlSelf->top__DOT__u_dcache__DOT__pipe__DOT__plru__DOT__state_77;
        vlSelf->top__DOT__u_dcache__DOT__pipe__DOT__plru__DOT__cur_1_78 
            = vlSelf->top__DOT__u_dcache__DOT__pipe__DOT__plru__DOT__state_78;
        vlSelf->top__DOT__u_dcache__DOT__pipe__DOT__plru__DOT__cur_1_64 
            = vlSelf->top__DOT__u_dcache__DOT__pipe__DOT__plru__DOT__state_64;
        vlSelf->top__DOT__u_dcache__DOT__pipe__DOT__plru__DOT__cur_1_65 
            = vlSelf->top__DOT__u_dcache__DOT__pipe__DOT__plru__DOT__state_65;
        vlSelf->top__DOT__u_dcache__DOT__pipe__DOT__plru__DOT__cur_1_53 
            = vlSelf->top__DOT__u_dcache__DOT__pipe__DOT__plru__DOT__state_53;
        vlSelf->top__DOT__u_dcache__DOT__pipe__DOT__plru__DOT__cur_1_54 
            = vlSelf->top__DOT__u_dcache__DOT__pipe__DOT__plru__DOT__state_54;
        vlSelf->top__DOT__u_dcache__DOT__pipe__DOT__plru__DOT__cur_1_55 
            = vlSelf->top__DOT__u_dcache__DOT__pipe__DOT__plru__DOT__state_55;
        vlSelf->top__DOT__u_dcache__DOT__pipe__DOT__plru__DOT__cur_1_56 
            = vlSelf->top__DOT__u_dcache__DOT__pipe__DOT__plru__DOT__state_56;
        vlSelf->top__DOT__u_dcache__DOT__pipe__DOT__plru__DOT__cur_1_57 
            = vlSelf->top__DOT__u_dcache__DOT__pipe__DOT__plru__DOT__state_57;
        vlSelf->top__DOT__u_dcache__DOT__pipe__DOT__plru__DOT__cur_1_58 
            = vlSelf->top__DOT__u_dcache__DOT__pipe__DOT__plru__DOT__state_58;
        vlSelf->top__DOT__u_dcache__DOT__pipe__DOT__plru__DOT__cur_1_59 
            = vlSelf->top__DOT__u_dcache__DOT__pipe__DOT__plru__DOT__state_59;
        vlSelf->top__DOT__u_dcache__DOT__pipe__DOT__plru__DOT__cur_1_60 
            = vlSelf->top__DOT__u_dcache__DOT__pipe__DOT__plru__DOT__state_60;
        vlSelf->top__DOT__u_dcache__DOT__pipe__DOT__plru__DOT__cur_1_61 
            = vlSelf->top__DOT__u_dcache__DOT__pipe__DOT__plru__DOT__state_61;
        vlSelf->top__DOT__u_dcache__DOT__pipe__DOT__plru__DOT__cur_1_62 
            = vlSelf->top__DOT__u_dcache__DOT__pipe__DOT__plru__DOT__state_62;
        vlSelf->top__DOT__u_dcache__DOT__pipe__DOT__plru__DOT__cur_1_63 
            = vlSelf->top__DOT__u_dcache__DOT__pipe__DOT__plru__DOT__state_63;
        vlSelf->top__DOT__u_dcache__DOT__pipe__DOT__plru__DOT__cur_1_43 
            = vlSelf->top__DOT__u_dcache__DOT__pipe__DOT__plru__DOT__state_43;
        vlSelf->top__DOT__u_dcache__DOT__pipe__DOT__plru__DOT__cur_1_44 
            = vlSelf->top__DOT__u_dcache__DOT__pipe__DOT__plru__DOT__state_44;
        vlSelf->top__DOT__u_dcache__DOT__pipe__DOT__plru__DOT__cur_1_45 
            = vlSelf->top__DOT__u_dcache__DOT__pipe__DOT__plru__DOT__state_45;
        vlSelf->top__DOT__u_dcache__DOT__pipe__DOT__plru__DOT__cur_1_46 
            = vlSelf->top__DOT__u_dcache__DOT__pipe__DOT__plru__DOT__state_46;
        vlSelf->top__DOT__u_dcache__DOT__pipe__DOT__plru__DOT__cur_1_47 
            = vlSelf->top__DOT__u_dcache__DOT__pipe__DOT__plru__DOT__state_47;
        vlSelf->top__DOT__u_dcache__DOT__pipe__DOT__plru__DOT__cur_1_48 
            = vlSelf->top__DOT__u_dcache__DOT__pipe__DOT__plru__DOT__state_48;
        vlSelf->top__DOT__u_dcache__DOT__pipe__DOT__plru__DOT__cur_1_49 
            = vlSelf->top__DOT__u_dcache__DOT__pipe__DOT__plru__DOT__state_49;
        vlSelf->top__DOT__u_dcache__DOT__pipe__DOT__plru__DOT__cur_1_50 
            = vlSelf->top__DOT__u_dcache__DOT__pipe__DOT__plru__DOT__state_50;
        vlSelf->top__DOT__u_dcache__DOT__pipe__DOT__plru__DOT__cur_1_51 
            = vlSelf->top__DOT__u_dcache__DOT__pipe__DOT__plru__DOT__state_51;
        vlSelf->top__DOT__u_dcache__DOT__pipe__DOT__plru__DOT__cur_1_52 
            = vlSelf->top__DOT__u_dcache__DOT__pipe__DOT__plru__DOT__state_52;
        vlSelf->top__DOT__u_dcache__DOT__pipe__DOT__plru__DOT__cur_1_40 
            = vlSelf->top__DOT__u_dcache__DOT__pipe__DOT__plru__DOT__state_40;
        vlSelf->top__DOT__u_dcache__DOT__pipe__DOT__plru__DOT__cur_1_41 
            = vlSelf->top__DOT__u_dcache__DOT__pipe__DOT__plru__DOT__state_41;
        vlSelf->top__DOT__u_dcache__DOT__pipe__DOT__plru__DOT__cur_1_42 
            = vlSelf->top__DOT__u_dcache__DOT__pipe__DOT__plru__DOT__state_42;
        vlSelf->top__DOT__u_dcache__DOT__pipe__DOT__plru__DOT__cur_1_27 
            = vlSelf->top__DOT__u_dcache__DOT__pipe__DOT__plru__DOT__state_27;
        vlSelf->top__DOT__u_dcache__DOT__pipe__DOT__plru__DOT__cur_1_28 
            = vlSelf->top__DOT__u_dcache__DOT__pipe__DOT__plru__DOT__state_28;
        vlSelf->top__DOT__u_dcache__DOT__pipe__DOT__plru__DOT__cur_1_29 
            = vlSelf->top__DOT__u_dcache__DOT__pipe__DOT__plru__DOT__state_29;
        vlSelf->top__DOT__u_dcache__DOT__pipe__DOT__plru__DOT__cur_1_30 
            = vlSelf->top__DOT__u_dcache__DOT__pipe__DOT__plru__DOT__state_30;
        vlSelf->top__DOT__u_dcache__DOT__pipe__DOT__plru__DOT__cur_1_31 
            = vlSelf->top__DOT__u_dcache__DOT__pipe__DOT__plru__DOT__state_31;
        vlSelf->top__DOT__u_dcache__DOT__pipe__DOT__plru__DOT__cur_1_32 
            = vlSelf->top__DOT__u_dcache__DOT__pipe__DOT__plru__DOT__state_32;
        vlSelf->top__DOT__u_dcache__DOT__pipe__DOT__plru__DOT__cur_1_33 
            = vlSelf->top__DOT__u_dcache__DOT__pipe__DOT__plru__DOT__state_33;
        vlSelf->top__DOT__u_dcache__DOT__pipe__DOT__plru__DOT__cur_1_34 
            = vlSelf->top__DOT__u_dcache__DOT__pipe__DOT__plru__DOT__state_34;
        vlSelf->top__DOT__u_dcache__DOT__pipe__DOT__plru__DOT__cur_1_35 
            = vlSelf->top__DOT__u_dcache__DOT__pipe__DOT__plru__DOT__state_35;
        vlSelf->top__DOT__u_dcache__DOT__pipe__DOT__plru__DOT__cur_1_36 
            = vlSelf->top__DOT__u_dcache__DOT__pipe__DOT__plru__DOT__state_36;
        vlSelf->top__DOT__u_dcache__DOT__pipe__DOT__plru__DOT__cur_1_37 
            = vlSelf->top__DOT__u_dcache__DOT__pipe__DOT__plru__DOT__state_37;
        vlSelf->top__DOT__u_dcache__DOT__pipe__DOT__plru__DOT__cur_1_38 
            = vlSelf->top__DOT__u_dcache__DOT__pipe__DOT__plru__DOT__state_38;
        vlSelf->top__DOT__u_dcache__DOT__pipe__DOT__plru__DOT__cur_1_39 
            = vlSelf->top__DOT__u_dcache__DOT__pipe__DOT__plru__DOT__state_39;
        vlSelf->top__DOT__u_dcache__DOT__pipe__DOT__plru__DOT__cur_1_22 
            = vlSelf->top__DOT__u_dcache__DOT__pipe__DOT__plru__DOT__state_22;
        vlSelf->top__DOT__u_dcache__DOT__pipe__DOT__plru__DOT__cur_1_23 
            = vlSelf->top__DOT__u_dcache__DOT__pipe__DOT__plru__DOT__state_23;
        vlSelf->top__DOT__u_dcache__DOT__pipe__DOT__plru__DOT__cur_1_24 
            = vlSelf->top__DOT__u_dcache__DOT__pipe__DOT__plru__DOT__state_24;
        vlSelf->top__DOT__u_dcache__DOT__pipe__DOT__plru__DOT__cur_1_25 
            = vlSelf->top__DOT__u_dcache__DOT__pipe__DOT__plru__DOT__state_25;
        vlSelf->top__DOT__u_dcache__DOT__pipe__DOT__plru__DOT__cur_1_26 
            = vlSelf->top__DOT__u_dcache__DOT__pipe__DOT__plru__DOT__state_26;
        vlSelf->top__DOT__u_dcache__DOT__pipe__DOT__plru__DOT__cur_1_14 
            = vlSelf->top__DOT__u_dcache__DOT__pipe__DOT__plru__DOT__state_14;
        vlSelf->top__DOT__u_dcache__DOT__pipe__DOT__plru__DOT__cur_1_15 
            = vlSelf->top__DOT__u_dcache__DOT__pipe__DOT__plru__DOT__state_15;
        vlSelf->top__DOT__u_dcache__DOT__pipe__DOT__plru__DOT__cur_1_16 
            = vlSelf->top__DOT__u_dcache__DOT__pipe__DOT__plru__DOT__state_16;
        vlSelf->top__DOT__u_dcache__DOT__pipe__DOT__plru__DOT__cur_1_17 
            = vlSelf->top__DOT__u_dcache__DOT__pipe__DOT__plru__DOT__state_17;
        vlSelf->top__DOT__u_dcache__DOT__pipe__DOT__plru__DOT__cur_1_18 
            = vlSelf->top__DOT__u_dcache__DOT__pipe__DOT__plru__DOT__state_18;
        vlSelf->top__DOT__u_dcache__DOT__pipe__DOT__plru__DOT__cur_1_19 
            = vlSelf->top__DOT__u_dcache__DOT__pipe__DOT__plru__DOT__state_19;
        vlSelf->top__DOT__u_dcache__DOT__pipe__DOT__plru__DOT__cur_1_20 
            = vlSelf->top__DOT__u_dcache__DOT__pipe__DOT__plru__DOT__state_20;
        vlSelf->top__DOT__u_dcache__DOT__pipe__DOT__plru__DOT__cur_1_21 
            = vlSelf->top__DOT__u_dcache__DOT__pipe__DOT__plru__DOT__state_21;
        vlSelf->top__DOT__u_dcache__DOT__pipe__DOT__plru__DOT__cur_1_0 
            = vlSelf->top__DOT__u_dcache__DOT__pipe__DOT__plru__DOT__state_0;
        vlSelf->top__DOT__u_dcache__DOT__pipe__DOT__plru__DOT__cur_1_1 
            = vlSelf->top__DOT__u_dcache__DOT__pipe__DOT__plru__DOT__state_1;
        vlSelf->top__DOT__u_dcache__DOT__pipe__DOT__plru__DOT__cur_1_2 
            = vlSelf->top__DOT__u_dcache__DOT__pipe__DOT__plru__DOT__state_2;
        vlSelf->top__DOT__u_dcache__DOT__pipe__DOT__plru__DOT__cur_1_3 
            = vlSelf->top__DOT__u_dcache__DOT__pipe__DOT__plru__DOT__state_3;
        vlSelf->top__DOT__u_dcache__DOT__pipe__DOT__plru__DOT__cur_1_4 
            = vlSelf->top__DOT__u_dcache__DOT__pipe__DOT__plru__DOT__state_4;
        vlSelf->top__DOT__u_dcache__DOT__pipe__DOT__plru__DOT__cur_1_5 
            = vlSelf->top__DOT__u_dcache__DOT__pipe__DOT__plru__DOT__state_5;
        vlSelf->top__DOT__u_dcache__DOT__pipe__DOT__plru__DOT__cur_1_6 
            = vlSelf->top__DOT__u_dcache__DOT__pipe__DOT__plru__DOT__state_6;
        vlSelf->top__DOT__u_dcache__DOT__pipe__DOT__plru__DOT__cur_1_7 
            = vlSelf->top__DOT__u_dcache__DOT__pipe__DOT__plru__DOT__state_7;
        vlSelf->top__DOT__u_dcache__DOT__pipe__DOT__plru__DOT__cur_1_8 
            = vlSelf->top__DOT__u_dcache__DOT__pipe__DOT__plru__DOT__state_8;
        vlSelf->top__DOT__u_dcache__DOT__pipe__DOT__plru__DOT__cur_1_9 
            = vlSelf->top__DOT__u_dcache__DOT__pipe__DOT__plru__DOT__state_9;
        vlSelf->top__DOT__u_dcache__DOT__pipe__DOT__plru__DOT__cur_1_10 
            = vlSelf->top__DOT__u_dcache__DOT__pipe__DOT__plru__DOT__state_10;
        vlSelf->top__DOT__u_dcache__DOT__pipe__DOT__plru__DOT__cur_1_11 
            = vlSelf->top__DOT__u_dcache__DOT__pipe__DOT__plru__DOT__state_11;
        vlSelf->top__DOT__u_dcache__DOT__pipe__DOT__plru__DOT__cur_1_12 
            = vlSelf->top__DOT__u_dcache__DOT__pipe__DOT__plru__DOT__state_12;
        vlSelf->top__DOT__u_dcache__DOT__pipe__DOT__plru__DOT__cur_1_13 
            = vlSelf->top__DOT__u_dcache__DOT__pipe__DOT__plru__DOT__state_13;
    }
    top__DOT__u_dcache__DOT__pipe__DOT__plru__DOT___GEN_252 
        = ((0xfcU == (IData)(vlSelf->top__DOT__u_dcache__DOT__pipe__DOT__s1_hold_set))
            ? (IData)(vlSelf->top__DOT__u_dcache__DOT__pipe__DOT__plru__DOT__state_252)
            : ((0xfbU == (IData)(vlSelf->top__DOT__u_dcache__DOT__pipe__DOT__s1_hold_set))
                ? (IData)(vlSelf->top__DOT__u_dcache__DOT__pipe__DOT__plru__DOT__state_251)
                : ((0xfaU == (IData)(vlSelf->top__DOT__u_dcache__DOT__pipe__DOT__s1_hold_set))
                    ? (IData)(vlSelf->top__DOT__u_dcache__DOT__pipe__DOT__plru__DOT__state_250)
                    : ((0xf9U == (IData)(vlSelf->top__DOT__u_dcache__DOT__pipe__DOT__s1_hold_set))
                        ? (IData)(vlSelf->top__DOT__u_dcache__DOT__pipe__DOT__plru__DOT__state_249)
                        : ((0xf8U == (IData)(vlSelf->top__DOT__u_dcache__DOT__pipe__DOT__s1_hold_set))
                            ? (IData)(vlSelf->top__DOT__u_dcache__DOT__pipe__DOT__plru__DOT__state_248)
                            : ((0xf7U == (IData)(vlSelf->top__DOT__u_dcache__DOT__pipe__DOT__s1_hold_set))
                                ? (IData)(vlSelf->top__DOT__u_dcache__DOT__pipe__DOT__plru__DOT__state_247)
                                : ((0xf6U == (IData)(vlSelf->top__DOT__u_dcache__DOT__pipe__DOT__s1_hold_set))
                                    ? (IData)(vlSelf->top__DOT__u_dcache__DOT__pipe__DOT__plru__DOT__state_246)
                                    : ((0xf5U == (IData)(vlSelf->top__DOT__u_dcache__DOT__pipe__DOT__s1_hold_set))
                                        ? (IData)(vlSelf->top__DOT__u_dcache__DOT__pipe__DOT__plru__DOT__state_245)
                                        : ((0xf4U == (IData)(vlSelf->top__DOT__u_dcache__DOT__pipe__DOT__s1_hold_set))
                                            ? (IData)(vlSelf->top__DOT__u_dcache__DOT__pipe__DOT__plru__DOT__state_244)
                                            : ((0xf3U 
                                                == (IData)(vlSelf->top__DOT__u_dcache__DOT__pipe__DOT__s1_hold_set))
                                                ? (IData)(vlSelf->top__DOT__u_dcache__DOT__pipe__DOT__plru__DOT__state_243)
                                                : (
                                                   (0xf2U 
                                                    == (IData)(vlSelf->top__DOT__u_dcache__DOT__pipe__DOT__s1_hold_set))
                                                    ? (IData)(vlSelf->top__DOT__u_dcache__DOT__pipe__DOT__plru__DOT__state_242)
                                                    : 
                                                   ((0xf1U 
                                                     == (IData)(vlSelf->top__DOT__u_dcache__DOT__pipe__DOT__s1_hold_set))
                                                     ? (IData)(vlSelf->top__DOT__u_dcache__DOT__pipe__DOT__plru__DOT__state_241)
                                                     : 
                                                    ((0xf0U 
                                                      == (IData)(vlSelf->top__DOT__u_dcache__DOT__pipe__DOT__s1_hold_set))
                                                      ? (IData)(vlSelf->top__DOT__u_dcache__DOT__pipe__DOT__plru__DOT__state_240)
                                                      : 
                                                     ((0xefU 
                                                       == (IData)(vlSelf->top__DOT__u_dcache__DOT__pipe__DOT__s1_hold_set))
                                                       ? (IData)(vlSelf->top__DOT__u_dcache__DOT__pipe__DOT__plru__DOT__state_239)
                                                       : 
                                                      ((0xeeU 
                                                        == (IData)(vlSelf->top__DOT__u_dcache__DOT__pipe__DOT__s1_hold_set))
                                                        ? (IData)(vlSelf->top__DOT__u_dcache__DOT__pipe__DOT__plru__DOT__state_238)
                                                        : 
                                                       ((0xedU 
                                                         == (IData)(vlSelf->top__DOT__u_dcache__DOT__pipe__DOT__s1_hold_set))
                                                         ? (IData)(vlSelf->top__DOT__u_dcache__DOT__pipe__DOT__plru__DOT__state_237)
                                                         : 
                                                        ((0xecU 
                                                          == (IData)(vlSelf->top__DOT__u_dcache__DOT__pipe__DOT__s1_hold_set))
                                                          ? (IData)(vlSelf->top__DOT__u_dcache__DOT__pipe__DOT__plru__DOT__state_236)
                                                          : 
                                                         ((0xebU 
                                                           == (IData)(vlSelf->top__DOT__u_dcache__DOT__pipe__DOT__s1_hold_set))
                                                           ? (IData)(vlSelf->top__DOT__u_dcache__DOT__pipe__DOT__plru__DOT__state_235)
                                                           : 
                                                          ((0xeaU 
                                                            == (IData)(vlSelf->top__DOT__u_dcache__DOT__pipe__DOT__s1_hold_set))
                                                            ? (IData)(vlSelf->top__DOT__u_dcache__DOT__pipe__DOT__plru__DOT__state_234)
                                                            : 
                                                           ((0xe9U 
                                                             == (IData)(vlSelf->top__DOT__u_dcache__DOT__pipe__DOT__s1_hold_set))
                                                             ? (IData)(vlSelf->top__DOT__u_dcache__DOT__pipe__DOT__plru__DOT__state_233)
                                                             : 
                                                            ((0xe8U 
                                                              == (IData)(vlSelf->top__DOT__u_dcache__DOT__pipe__DOT__s1_hold_set))
                                                              ? (IData)(vlSelf->top__DOT__u_dcache__DOT__pipe__DOT__plru__DOT__state_232)
                                                              : (IData)(top__DOT__u_dcache__DOT__pipe__DOT__plru__DOT___GEN_231))))))))))))))))))))));
    vlSelf->top__DOT__u_dcache__DOT__pipe__DOT___s3_done_T_28 
        = ((IData)(vlSelf->top__DOT__u_dcache__DOT__pipe__DOT__doAtomicResp) 
           | (IData)(vlSelf->top__DOT__u_dcache__DOT__pipe__DOT__doS3Replay));
    vlSelf->top__DOT__u_dcache__DOT__pipe__DOT__refillMutate 
        = ((IData)(vlSelf->top__DOT__u_dcache__DOT__pipe__DOT__refillOp) 
           & ((IData)(vlSelf->top__DOT__u_dcache__DOT__pipe__DOT___s3_alu_T_16) 
              | ((~ (IData)(vlSelf->top__DOT__u_dcache__DOT__pipe__DOT__casFail)) 
                 & (IData)(vlSelf->top__DOT__u_dcache__DOT__pipe__DOT___s3_cas_T_4))));
    vlSelf->top__DOT__u_dcache__DOT__pipe__DOT__atomicBanks 
        = (0xffU & ((IData)(vlSelf->top__DOT__u_dcache__DOT__pipe__DOT__s3_alu)
                     ? ((IData)(1U) << (IData)(vlSelf->top__DOT__u_dcache__DOT__pipe__DOT__s3_hold_wordIdx))
                     : ((((~ (IData)(vlSelf->top__DOT__u_dcache__DOT__pipe__DOT__casFail)) 
                          & (IData)(vlSelf->top__DOT__u_dcache__DOT__pipe__DOT__s3_cas)) 
                         | (IData)(vlSelf->top__DOT__u_dcache__DOT__pipe__DOT__scOk))
                         ? (((IData)(1U) << (IData)(vlSelf->top__DOT__u_dcache__DOT__pipe__DOT__s3_hold_wordIdx)) 
                            | ((IData)(vlSelf->top__DOT__u_dcache__DOT__pipe__DOT__twoBanks3)
                                ? ((IData)(1U) << (7U 
                                                   & ((IData)(1U) 
                                                      + (IData)(vlSelf->top__DOT__u_dcache__DOT__pipe__DOT__s3_hold_wordIdx))))
                                : 0U)) : 0U)));
    vlSelf->top__DOT__u_dcache__DOT__pipe_io_wbReq_valid 
        = ((IData)(vlSelf->top__DOT__u_dcache__DOT__pipe__DOT__s3_valid) 
           & (((~ (IData)(vlSelf->top__DOT__u_dcache__DOT__pipe__DOT__sent_3)) 
               & (IData)(vlSelf->top__DOT__u_dcache__DOT__pipe__DOT__doWb1)) 
              | ((IData)(vlSelf->top__DOT__u_dcache__DOT__pipe__DOT__doWb2) 
                 & ((~ (IData)(vlSelf->top__DOT__u_dcache__DOT__pipe__DOT__sent_7)) 
                    & (IData)(vlSelf->top__DOT__u_dcache__DOT__pipe__DOT__sent_3)))));
    vlSelf->top__DOT__u_dcache__DOT__pipe__DOT__wbIsVictim 
        = ((~ ((IData)(vlSelf->top__DOT__u_dcache__DOT__pipe__DOT__sent_3) 
               & (IData)(vlSelf->top__DOT__u_dcache__DOT__pipe__DOT__doWb2))) 
           & (IData)(vlSelf->top__DOT__u_dcache__DOT__pipe__DOT__victimWb));
    vlSelf->top__DOT__u_dcache__DOT__pipe__DOT__replacing 
        = ((IData)(vlSelf->top__DOT__u_dcache__DOT__pipe__DOT__needSearch) 
           & ((~ (IData)(vlSelf->top__DOT__u_dcache__DOT__pipe__DOT__occupyStall)) 
              & (0U != (IData)(vlSelf->top__DOT__u_dcache__DOT__pipe__DOT__eligible))));
    if (vlSelf->top__DOT__u_dcache__DOT__pipe_io_missReq_valid) {
        vlSelf->top__DOT__u_dcache__DOT__miss_io_missReq_bits_word_idx 
            = vlSelf->top__DOT__u_dcache__DOT__pipe__DOT__s2_hold_wordIdx;
        vlSelf->top__DOT__u_dcache__DOT__miss_io_missReq_bits_amo_data[0U] 
            = vlSelf->top__DOT__u_dcache__DOT__pipe__DOT__s2_hold_amoData[0U];
        vlSelf->top__DOT__u_dcache__DOT__miss_io_missReq_bits_amo_data[1U] 
            = vlSelf->top__DOT__u_dcache__DOT__pipe__DOT__s2_hold_amoData[1U];
        vlSelf->top__DOT__u_dcache__DOT__miss_io_missReq_bits_amo_data[2U] 
            = vlSelf->top__DOT__u_dcache__DOT__pipe__DOT__s2_hold_amoData[2U];
        vlSelf->top__DOT__u_dcache__DOT__miss_io_missReq_bits_amo_data[3U] 
            = vlSelf->top__DOT__u_dcache__DOT__pipe__DOT__s2_hold_amoData[3U];
        vlSelf->top__DOT__u_dcache__DOT__miss_io_missReq_bits_amo_mask 
            = vlSelf->top__DOT__u_dcache__DOT__pipe__DOT__s2_hold_amoMask;
        vlSelf->top__DOT__u_dcache__DOT__miss_io_missReq_bits_amo_cmp[0U] 
            = vlSelf->top__DOT__u_dcache__DOT__pipe__DOT__s2_hold_amoCmp[0U];
        vlSelf->top__DOT__u_dcache__DOT__miss_io_missReq_bits_amo_cmp[1U] 
            = vlSelf->top__DOT__u_dcache__DOT__pipe__DOT__s2_hold_amoCmp[1U];
        vlSelf->top__DOT__u_dcache__DOT__miss_io_missReq_bits_amo_cmp[2U] 
            = vlSelf->top__DOT__u_dcache__DOT__pipe__DOT__s2_hold_amoCmp[2U];
        vlSelf->top__DOT__u_dcache__DOT__miss_io_missReq_bits_amo_cmp[3U] 
            = vlSelf->top__DOT__u_dcache__DOT__pipe__DOT__s2_hold_amoCmp[3U];
        vlSelf->top__DOT__u_dcache__DOT__miss_io_missReq_bits_id 
            = vlSelf->top__DOT__u_dcache__DOT__pipe__DOT__s2_hold_id;
        if (vlSelf->top__DOT__u_dcache__DOT__pipe_io_missReq_bits_scToUnique) {
            vlSelf->top__DOT__u_dcache__DOT__miss_io_missReq_bits_occupy_way 
                = (0xfU & ((IData)(1U) << (IData)(vlSelf->top__DOT__u_dcache__DOT__pipe__DOT__s2_way)));
            vlSelf->top__DOT__u_dcache__DOT__miss_io_missReq_bits_store_mask 
                = vlSelf->top__DOT__u_dcache__DOT__pipe__DOT__s2_hold_storeMask;
            vlSelf->top__DOT__u_dcache__DOT__miss_io_missReq_bits_store_data[0U] 
                = vlSelf->top__DOT__u_dcache__DOT__pipe__DOT__s2_hold_storeData[0U];
            vlSelf->top__DOT__u_dcache__DOT__miss_io_missReq_bits_store_data[1U] 
                = vlSelf->top__DOT__u_dcache__DOT__pipe__DOT__s2_hold_storeData[1U];
            vlSelf->top__DOT__u_dcache__DOT__miss_io_missReq_bits_store_data[2U] 
                = vlSelf->top__DOT__u_dcache__DOT__pipe__DOT__s2_hold_storeData[2U];
            vlSelf->top__DOT__u_dcache__DOT__miss_io_missReq_bits_store_data[3U] 
                = vlSelf->top__DOT__u_dcache__DOT__pipe__DOT__s2_hold_storeData[3U];
            vlSelf->top__DOT__u_dcache__DOT__miss_io_missReq_bits_store_data[4U] 
                = vlSelf->top__DOT__u_dcache__DOT__pipe__DOT__s2_hold_storeData[4U];
            vlSelf->top__DOT__u_dcache__DOT__miss_io_missReq_bits_store_data[5U] 
                = vlSelf->top__DOT__u_dcache__DOT__pipe__DOT__s2_hold_storeData[5U];
            vlSelf->top__DOT__u_dcache__DOT__miss_io_missReq_bits_store_data[6U] 
                = vlSelf->top__DOT__u_dcache__DOT__pipe__DOT__s2_hold_storeData[6U];
            vlSelf->top__DOT__u_dcache__DOT__miss_io_missReq_bits_store_data[7U] 
                = vlSelf->top__DOT__u_dcache__DOT__pipe__DOT__s2_hold_storeData[7U];
            vlSelf->top__DOT__u_dcache__DOT__miss_io_missReq_bits_store_data[8U] 
                = vlSelf->top__DOT__u_dcache__DOT__pipe__DOT__s2_hold_storeData[8U];
            vlSelf->top__DOT__u_dcache__DOT__miss_io_missReq_bits_store_data[9U] 
                = vlSelf->top__DOT__u_dcache__DOT__pipe__DOT__s2_hold_storeData[9U];
            vlSelf->top__DOT__u_dcache__DOT__miss_io_missReq_bits_store_data[0xaU] 
                = vlSelf->top__DOT__u_dcache__DOT__pipe__DOT__s2_hold_storeData[0xaU];
            vlSelf->top__DOT__u_dcache__DOT__miss_io_missReq_bits_store_data[0xbU] 
                = vlSelf->top__DOT__u_dcache__DOT__pipe__DOT__s2_hold_storeData[0xbU];
            vlSelf->top__DOT__u_dcache__DOT__miss_io_missReq_bits_store_data[0xcU] 
                = vlSelf->top__DOT__u_dcache__DOT__pipe__DOT__s2_hold_storeData[0xcU];
            vlSelf->top__DOT__u_dcache__DOT__miss_io_missReq_bits_store_data[0xdU] 
                = vlSelf->top__DOT__u_dcache__DOT__pipe__DOT__s2_hold_storeData[0xdU];
            vlSelf->top__DOT__u_dcache__DOT__miss_io_missReq_bits_store_data[0xeU] 
                = vlSelf->top__DOT__u_dcache__DOT__pipe__DOT__s2_hold_storeData[0xeU];
            vlSelf->top__DOT__u_dcache__DOT__miss_io_missReq_bits_store_data[0xfU] 
                = vlSelf->top__DOT__u_dcache__DOT__pipe__DOT__s2_hold_storeData[0xfU];
            vlSelf->top__DOT__u_dcache__DOT__miss_io_missReq_bits_scToUnique = 1U;
        } else {
            vlSelf->top__DOT__u_dcache__DOT__miss_io_missReq_bits_occupy_way 
                = (0xfU & 0U);
            vlSelf->top__DOT__u_dcache__DOT__miss_io_missReq_bits_store_mask 
                = vlSelf->top__DOT__u_dcache__DOT__pipe__DOT__s2_hold_storeMask;
            vlSelf->top__DOT__u_dcache__DOT__miss_io_missReq_bits_store_data[0U] 
                = vlSelf->top__DOT__u_dcache__DOT__pipe__DOT__s2_hold_storeData[0U];
            vlSelf->top__DOT__u_dcache__DOT__miss_io_missReq_bits_store_data[1U] 
                = vlSelf->top__DOT__u_dcache__DOT__pipe__DOT__s2_hold_storeData[1U];
            vlSelf->top__DOT__u_dcache__DOT__miss_io_missReq_bits_store_data[2U] 
                = vlSelf->top__DOT__u_dcache__DOT__pipe__DOT__s2_hold_storeData[2U];
            vlSelf->top__DOT__u_dcache__DOT__miss_io_missReq_bits_store_data[3U] 
                = vlSelf->top__DOT__u_dcache__DOT__pipe__DOT__s2_hold_storeData[3U];
            vlSelf->top__DOT__u_dcache__DOT__miss_io_missReq_bits_store_data[4U] 
                = vlSelf->top__DOT__u_dcache__DOT__pipe__DOT__s2_hold_storeData[4U];
            vlSelf->top__DOT__u_dcache__DOT__miss_io_missReq_bits_store_data[5U] 
                = vlSelf->top__DOT__u_dcache__DOT__pipe__DOT__s2_hold_storeData[5U];
            vlSelf->top__DOT__u_dcache__DOT__miss_io_missReq_bits_store_data[6U] 
                = vlSelf->top__DOT__u_dcache__DOT__pipe__DOT__s2_hold_storeData[6U];
            vlSelf->top__DOT__u_dcache__DOT__miss_io_missReq_bits_store_data[7U] 
                = vlSelf->top__DOT__u_dcache__DOT__pipe__DOT__s2_hold_storeData[7U];
            vlSelf->top__DOT__u_dcache__DOT__miss_io_missReq_bits_store_data[8U] 
                = vlSelf->top__DOT__u_dcache__DOT__pipe__DOT__s2_hold_storeData[8U];
            vlSelf->top__DOT__u_dcache__DOT__miss_io_missReq_bits_store_data[9U] 
                = vlSelf->top__DOT__u_dcache__DOT__pipe__DOT__s2_hold_storeData[9U];
            vlSelf->top__DOT__u_dcache__DOT__miss_io_missReq_bits_store_data[0xaU] 
                = vlSelf->top__DOT__u_dcache__DOT__pipe__DOT__s2_hold_storeData[0xaU];
            vlSelf->top__DOT__u_dcache__DOT__miss_io_missReq_bits_store_data[0xbU] 
                = vlSelf->top__DOT__u_dcache__DOT__pipe__DOT__s2_hold_storeData[0xbU];
            vlSelf->top__DOT__u_dcache__DOT__miss_io_missReq_bits_store_data[0xcU] 
                = vlSelf->top__DOT__u_dcache__DOT__pipe__DOT__s2_hold_storeData[0xcU];
            vlSelf->top__DOT__u_dcache__DOT__miss_io_missReq_bits_store_data[0xdU] 
                = vlSelf->top__DOT__u_dcache__DOT__pipe__DOT__s2_hold_storeData[0xdU];
            vlSelf->top__DOT__u_dcache__DOT__miss_io_missReq_bits_store_data[0xeU] 
                = vlSelf->top__DOT__u_dcache__DOT__pipe__DOT__s2_hold_storeData[0xeU];
            vlSelf->top__DOT__u_dcache__DOT__miss_io_missReq_bits_store_data[0xfU] 
                = vlSelf->top__DOT__u_dcache__DOT__pipe__DOT__s2_hold_storeData[0xfU];
            vlSelf->top__DOT__u_dcache__DOT__miss_io_missReq_bits_scToUnique = 0U;
        }
        vlSelf->top__DOT__u_dcache__DOT__miss__DOT____VdfgTmp_hbb253312__0 
            = (0xffU & vlSelf->top__DOT__u_dcache__DOT__pipe__DOT__s2_hold_storeData[6U]);
        vlSelf->top__DOT__u_dcache__DOT__miss__DOT____VdfgTmp_hbb049a85__0 
            = (0xffU & (vlSelf->top__DOT__u_dcache__DOT__pipe__DOT__s2_hold_storeData[6U] 
                        >> 8U));
        vlSelf->top__DOT__u_dcache__DOT__miss__DOT____VdfgTmp_hbbdd1e45__0 
            = (0xffU & (vlSelf->top__DOT__u_dcache__DOT__pipe__DOT__s2_hold_storeData[6U] 
                        >> 0x10U));
        vlSelf->top__DOT__u_dcache__DOT__miss__DOT____VdfgTmp_hbbc4d9c1__0 
            = (vlSelf->top__DOT__u_dcache__DOT__pipe__DOT__s2_hold_storeData[6U] 
               >> 0x18U);
        vlSelf->top__DOT__u_dcache__DOT__miss__DOT____VdfgTmp_hbba6afa8__0 
            = (0xffU & vlSelf->top__DOT__u_dcache__DOT__pipe__DOT__s2_hold_storeData[7U]);
        vlSelf->top__DOT__u_dcache__DOT__miss__DOT____VdfgTmp_hbb861020__0 
            = (0xffU & (vlSelf->top__DOT__u_dcache__DOT__pipe__DOT__s2_hold_storeData[7U] 
                        >> 8U));
        vlSelf->top__DOT__u_dcache__DOT__miss__DOT____VdfgTmp_hb866f0fa__0 
            = (0xffU & (vlSelf->top__DOT__u_dcache__DOT__pipe__DOT__s2_hold_storeData[7U] 
                        >> 0x10U));
        vlSelf->top__DOT__u_dcache__DOT__miss__DOT____VdfgTmp_hb84641b8__0 
            = (vlSelf->top__DOT__u_dcache__DOT__pipe__DOT__s2_hold_storeData[7U] 
               >> 0x18U);
        vlSelf->top__DOT__u_dcache__DOT__miss__DOT____VdfgTmp_h5f49373e__0 
            = (0xffU & vlSelf->top__DOT__u_dcache__DOT__pipe__DOT__s2_hold_storeData[0xeU]);
        vlSelf->top__DOT__u_dcache__DOT__miss__DOT____VdfgTmp_h5f691111__0 
            = (0xffU & (vlSelf->top__DOT__u_dcache__DOT__pipe__DOT__s2_hold_storeData[0xeU] 
                        >> 8U));
        vlSelf->top__DOT__u_dcache__DOT__miss__DOT____VdfgTmp_h5f816a69__0 
            = (0xffU & (vlSelf->top__DOT__u_dcache__DOT__pipe__DOT__s2_hold_storeData[0xeU] 
                        >> 0x10U));
        vlSelf->top__DOT__u_dcache__DOT__miss__DOT____VdfgTmp_h5fa94e6d__0 
            = (vlSelf->top__DOT__u_dcache__DOT__pipe__DOT__s2_hold_storeData[0xeU] 
               >> 0x18U);
        vlSelf->top__DOT__u_dcache__DOT__miss__DOT____VdfgTmp_h5fcabb84__0 
            = (0xffU & vlSelf->top__DOT__u_dcache__DOT__pipe__DOT__s2_hold_storeData[0xfU]);
        vlSelf->top__DOT__u_dcache__DOT__miss__DOT____VdfgTmp_h5fe89884__0 
            = (0xffU & (vlSelf->top__DOT__u_dcache__DOT__pipe__DOT__s2_hold_storeData[0xfU] 
                        >> 8U));
        vlSelf->top__DOT__u_dcache__DOT__miss__DOT____VdfgTmp_h5c0af4d6__0 
            = (0xffU & (vlSelf->top__DOT__u_dcache__DOT__pipe__DOT__s2_hold_storeData[0xfU] 
                        >> 0x10U));
        vlSelf->top__DOT__u_dcache__DOT__miss__DOT____VdfgTmp_h5c2adfb4__0 
            = (vlSelf->top__DOT__u_dcache__DOT__pipe__DOT__s2_hold_storeData[0xfU] 
               >> 0x18U);
        vlSelf->top__DOT__u_dcache__DOT__miss__DOT____VdfgTmp_hb602e827__0 
            = (0xffU & vlSelf->top__DOT__u_dcache__DOT__pipe__DOT__s2_hold_storeData[4U]);
        vlSelf->top__DOT__u_dcache__DOT__miss__DOT____VdfgTmp_hb6e18faa__0 
            = (0xffU & (vlSelf->top__DOT__u_dcache__DOT__pipe__DOT__s2_hold_storeData[4U] 
                        >> 8U));
        vlSelf->top__DOT__u_dcache__DOT__miss__DOT____VdfgTmp_hb6c224f0__0 
            = (0xffU & (vlSelf->top__DOT__u_dcache__DOT__pipe__DOT__s2_hold_storeData[4U] 
                        >> 0x10U));
        vlSelf->top__DOT__u_dcache__DOT__miss__DOT____VdfgTmp_hb6dde874__0 
            = (vlSelf->top__DOT__u_dcache__DOT__pipe__DOT__s2_hold_storeData[4U] 
               >> 0x18U);
        vlSelf->top__DOT__u_dcache__DOT__miss__DOT____VdfgTmp_hb6bc48fd__0 
            = (0xffU & vlSelf->top__DOT__u_dcache__DOT__pipe__DOT__s2_hold_storeData[5U]);
        vlSelf->top__DOT__u_dcache__DOT__miss__DOT____VdfgTmp_hb69f2975__0 
            = (0xffU & (vlSelf->top__DOT__u_dcache__DOT__pipe__DOT__s2_hold_storeData[5U] 
                        >> 8U));
        vlSelf->top__DOT__u_dcache__DOT__miss__DOT____VdfgTmp_hb77f8759__0 
            = (0xffU & (vlSelf->top__DOT__u_dcache__DOT__pipe__DOT__s2_hold_storeData[5U] 
                        >> 0x10U));
        vlSelf->top__DOT__u_dcache__DOT__miss__DOT____VdfgTmp_hb75f5c3f__0 
            = (vlSelf->top__DOT__u_dcache__DOT__pipe__DOT__s2_hold_storeData[5U] 
               >> 0x18U);
        vlSelf->top__DOT__u_dcache__DOT__miss__DOT____VdfgTmp_hba26646b__0 
            = (0xffU & vlSelf->top__DOT__u_dcache__DOT__pipe__DOT__s2_hold_storeData[0xcU]);
        vlSelf->top__DOT__u_dcache__DOT__miss__DOT____VdfgTmp_hba06421e__0 
            = (0xffU & (vlSelf->top__DOT__u_dcache__DOT__pipe__DOT__s2_hold_storeData[0xcU] 
                        >> 8U));
        vlSelf->top__DOT__u_dcache__DOT__miss__DOT____VdfgTmp_hbae6293c__0 
            = (0xffU & (vlSelf->top__DOT__u_dcache__DOT__pipe__DOT__s2_hold_storeData[0xcU] 
                        >> 0x10U));
        vlSelf->top__DOT__u_dcache__DOT__miss__DOT____VdfgTmp_hbac63538__0 
            = (vlSelf->top__DOT__u_dcache__DOT__pipe__DOT__s2_hold_storeData[0xcU] 
               >> 0x18U);
        vlSelf->top__DOT__u_dcache__DOT__miss__DOT____VdfgTmp_hbaa02cb1__0 
            = (0xffU & vlSelf->top__DOT__u_dcache__DOT__pipe__DOT__s2_hold_storeData[0xdU]);
        vlSelf->top__DOT__u_dcache__DOT__miss__DOT____VdfgTmp_hba81c9b1__0 
            = (0xffU & (vlSelf->top__DOT__u_dcache__DOT__pipe__DOT__s2_hold_storeData[0xdU] 
                        >> 8U));
        vlSelf->top__DOT__u_dcache__DOT__miss__DOT____VdfgTmp_hbb63e36d__0 
            = (0xffU & (vlSelf->top__DOT__u_dcache__DOT__pipe__DOT__s2_hold_storeData[0xdU] 
                        >> 0x10U));
        vlSelf->top__DOT__u_dcache__DOT__miss__DOT____VdfgTmp_hbb438273__0 
            = (vlSelf->top__DOT__u_dcache__DOT__pipe__DOT__s2_hold_storeData[0xdU] 
               >> 0x18U);
        vlSelf->top__DOT__u_dcache__DOT__miss__DOT____VdfgTmp_hb44f5ec9__0 
            = (0xffU & vlSelf->top__DOT__u_dcache__DOT__pipe__DOT__s2_hold_storeData[0U]);
        vlSelf->top__DOT__u_dcache__DOT__miss__DOT____VdfgTmp_hb4efb944__0 
            = (0xffU & (vlSelf->top__DOT__u_dcache__DOT__pipe__DOT__s2_hold_storeData[0U] 
                        >> 8U));
        vlSelf->top__DOT__u_dcache__DOT__miss__DOT____VdfgTmp_hb4089796__0 
            = (0xffU & (vlSelf->top__DOT__u_dcache__DOT__pipe__DOT__s2_hold_storeData[0U] 
                        >> 0x10U));
        vlSelf->top__DOT__u_dcache__DOT__miss__DOT____VdfgTmp_hb4e0f212__0 
            = (vlSelf->top__DOT__u_dcache__DOT__pipe__DOT__s2_hold_storeData[0U] 
               >> 0x18U);
        vlSelf->top__DOT__u_dcache__DOT__miss__DOT____VdfgTmp_hb4c63a53__0 
            = (0xffU & vlSelf->top__DOT__u_dcache__DOT__pipe__DOT__s2_hold_storeData[1U]);
        vlSelf->top__DOT__u_dcache__DOT__miss__DOT____VdfgTmp_hb4a587db__0 
            = (0xffU & (vlSelf->top__DOT__u_dcache__DOT__pipe__DOT__s2_hold_storeData[1U] 
                        >> 8U));
        vlSelf->top__DOT__u_dcache__DOT__miss__DOT____VdfgTmp_hb484f503__0 
            = (0xffU & (vlSelf->top__DOT__u_dcache__DOT__pipe__DOT__s2_hold_storeData[1U] 
                        >> 0x10U));
        vlSelf->top__DOT__u_dcache__DOT__miss__DOT____VdfgTmp_hb5655291__0 
            = (vlSelf->top__DOT__u_dcache__DOT__pipe__DOT__s2_hold_storeData[1U] 
               >> 0x18U);
        vlSelf->top__DOT__u_dcache__DOT__miss__DOT____VdfgTmp_hb540b9bc__0 
            = (0xffU & vlSelf->top__DOT__u_dcache__DOT__pipe__DOT__s2_hold_storeData[2U]);
        vlSelf->top__DOT__u_dcache__DOT__miss__DOT____VdfgTmp_hb12a1c3f__0 
            = (0xffU & (vlSelf->top__DOT__u_dcache__DOT__pipe__DOT__s2_hold_storeData[2U] 
                        >> 8U));
        vlSelf->top__DOT__u_dcache__DOT__miss__DOT____VdfgTmp_hb11158e3__0 
            = (0xffU & (vlSelf->top__DOT__u_dcache__DOT__pipe__DOT__s2_hold_storeData[2U] 
                        >> 0x10U));
        vlSelf->top__DOT__u_dcache__DOT__miss__DOT____VdfgTmp_hb1f3eb67__0 
            = (vlSelf->top__DOT__u_dcache__DOT__pipe__DOT__s2_hold_storeData[2U] 
               >> 0x18U);
        vlSelf->top__DOT__u_dcache__DOT__miss__DOT____VdfgTmp_hb1c72106__0 
            = (0xffU & vlSelf->top__DOT__u_dcache__DOT__pipe__DOT__s2_hold_storeData[3U]);
        vlSelf->top__DOT__u_dcache__DOT__miss__DOT____VdfgTmp_hb1a47e8e__0 
            = (0xffU & (vlSelf->top__DOT__u_dcache__DOT__pipe__DOT__s2_hold_storeData[3U] 
                        >> 8U));
        vlSelf->top__DOT__u_dcache__DOT__miss__DOT____VdfgTmp_hb185e64c__0 
            = (0xffU & (vlSelf->top__DOT__u_dcache__DOT__pipe__DOT__s2_hold_storeData[3U] 
                        >> 0x10U));
        vlSelf->top__DOT__u_dcache__DOT__miss__DOT____VdfgTmp_hb66447f2__0 
            = (vlSelf->top__DOT__u_dcache__DOT__pipe__DOT__s2_hold_storeData[3U] 
               >> 0x18U);
        vlSelf->top__DOT__u_dcache__DOT__miss__DOT____VdfgTmp_hb82c5afd__0 
            = (0xffU & vlSelf->top__DOT__u_dcache__DOT__pipe__DOT__s2_hold_storeData[8U]);
        vlSelf->top__DOT__u_dcache__DOT__miss__DOT____VdfgTmp_hb80c38c8__0 
            = (0xffU & (vlSelf->top__DOT__u_dcache__DOT__pipe__DOT__s2_hold_storeData[8U] 
                        >> 8U));
        vlSelf->top__DOT__u_dcache__DOT__miss__DOT____VdfgTmp_hb8ec1b92__0 
            = (0xffU & (vlSelf->top__DOT__u_dcache__DOT__pipe__DOT__s2_hold_storeData[8U] 
                        >> 0x10U));
        vlSelf->top__DOT__u_dcache__DOT__miss__DOT____VdfgTmp_hb8b47b96__0 
            = (vlSelf->top__DOT__u_dcache__DOT__pipe__DOT__s2_hold_storeData[8U] 
               >> 0x18U);
        vlSelf->top__DOT__u_dcache__DOT__miss__DOT____VdfgTmp_hb8999e57__0 
            = (0xffU & vlSelf->top__DOT__u_dcache__DOT__pipe__DOT__s2_hold_storeData[9U]);
        vlSelf->top__DOT__u_dcache__DOT__miss__DOT____VdfgTmp_hb977bb57__0 
            = (0xffU & (vlSelf->top__DOT__u_dcache__DOT__pipe__DOT__s2_hold_storeData[9U] 
                        >> 8U));
        vlSelf->top__DOT__u_dcache__DOT__miss__DOT____VdfgTmp_hb959d117__0 
            = (0xffU & (vlSelf->top__DOT__u_dcache__DOT__pipe__DOT__s2_hold_storeData[9U] 
                        >> 0x10U));
        vlSelf->top__DOT__u_dcache__DOT__miss__DOT____VdfgTmp_hb939f415__0 
            = (vlSelf->top__DOT__u_dcache__DOT__pipe__DOT__s2_hold_storeData[9U] 
               >> 0x18U);
        vlSelf->top__DOT__u_dcache__DOT__miss__DOT____VdfgTmp_hb52f0d88__0 
            = (0xffU & vlSelf->top__DOT__u_dcache__DOT__pipe__DOT__s2_hold_storeData[0xaU]);
        vlSelf->top__DOT__u_dcache__DOT__miss__DOT____VdfgTmp_hb50f6f8b__0 
            = (0xffU & (vlSelf->top__DOT__u_dcache__DOT__pipe__DOT__s2_hold_storeData[0xaU] 
                        >> 8U));
        vlSelf->top__DOT__u_dcache__DOT__miss__DOT____VdfgTmp_hb5d774c7__0 
            = (0xffU & (vlSelf->top__DOT__u_dcache__DOT__pipe__DOT__s2_hold_storeData[0xaU] 
                        >> 0x10U));
        vlSelf->top__DOT__u_dcache__DOT__miss__DOT____VdfgTmp_hb5b78cc3__0 
            = (vlSelf->top__DOT__u_dcache__DOT__pipe__DOT__s2_hold_storeData[0xaU] 
               >> 0x18U);
        vlSelf->top__DOT__u_dcache__DOT__miss__DOT____VdfgTmp_hb5a89d22__0 
            = (0xffU & vlSelf->top__DOT__u_dcache__DOT__pipe__DOT__s2_hold_storeData[0xbU]);
        vlSelf->top__DOT__u_dcache__DOT__miss__DOT____VdfgTmp_hb58efa22__0 
            = (0xffU & (vlSelf->top__DOT__u_dcache__DOT__pipe__DOT__s2_hold_storeData[0xbU] 
                        >> 8U));
        vlSelf->top__DOT__u_dcache__DOT__miss__DOT____VdfgTmp_hba68da78__0 
            = (0xffU & (vlSelf->top__DOT__u_dcache__DOT__pipe__DOT__s2_hold_storeData[0xbU] 
                        >> 0x10U));
        vlSelf->top__DOT__u_dcache__DOT__miss__DOT____VdfgTmp_hba49315e__0 
            = (vlSelf->top__DOT__u_dcache__DOT__pipe__DOT__s2_hold_storeData[0xbU] 
               >> 0x18U);
        vlSelf->top__DOT__u_dcache__DOT__arb__DOT__sel = 0U;
        vlSelf->top__DOT__u_dcache__DOT__miss_io_missReq_bits_cmd 
            = vlSelf->top__DOT__u_dcache__DOT__pipe__DOT__s2_hold_cmd;
        vlSelf->top__DOT__u_dcache__DOT__miss_io_missReq_bits_source 
            = ((IData)(vlSelf->top__DOT__u_dcache__DOT__pipe__DOT__s2_store)
                ? 1U : 2U);
        vlSelf->top__DOT__u_dcache__DOT__miss_io_missReq_bits_addr 
            = (0xffffffffffc0ULL & vlSelf->top__DOT__u_dcache__DOT__pipe__DOT__s2_hold_addr);
        vlSelf->top__DOT__u_dcache__DOT__miss_io_missReq_bits_vaddr 
            = vlSelf->top__DOT__u_dcache__DOT__pipe__DOT__s2_hold_vaddr;
        vlSelf->top__DOT__u_dcache__DOT__miss_io_missReq_bits_full_overwrite 
            = (0xffffffffffffffffULL == vlSelf->top__DOT__u_dcache__DOT__pipe__DOT__s2_hold_storeMask);
        vlSelf->top__DOT__u_dcache__DOT__miss__DOT____VdfgTmp_h84fe6c56__0 
            = (1U & (IData)((vlSelf->top__DOT__u_dcache__DOT__pipe__DOT__s2_hold_storeMask 
                             >> 0x18U)));
        vlSelf->top__DOT__u_dcache__DOT__miss__DOT____VdfgTmp_h84e23ccb__0 
            = (1U & (IData)((vlSelf->top__DOT__u_dcache__DOT__pipe__DOT__s2_hold_storeMask 
                             >> 0x19U)));
        vlSelf->top__DOT__u_dcache__DOT__miss__DOT____VdfgTmp_h84a69f2c__0 
            = (1U & (IData)((vlSelf->top__DOT__u_dcache__DOT__pipe__DOT__s2_hold_storeMask 
                             >> 0x1aU)));
        vlSelf->top__DOT__u_dcache__DOT__miss__DOT____VdfgTmp_h84aacda1__0 
            = (1U & (IData)((vlSelf->top__DOT__u_dcache__DOT__pipe__DOT__s2_hold_storeMask 
                             >> 0x1bU)));
        vlSelf->top__DOT__u_dcache__DOT__miss__DOT____VdfgTmp_h84ae5efd__0 
            = (1U & (IData)((vlSelf->top__DOT__u_dcache__DOT__pipe__DOT__s2_hold_storeMask 
                             >> 0x1cU)));
        vlSelf->top__DOT__u_dcache__DOT__miss__DOT____VdfgTmp_h84d2afc8__0 
            = (1U & (IData)((vlSelf->top__DOT__u_dcache__DOT__pipe__DOT__s2_hold_storeMask 
                             >> 0x1dU)));
        vlSelf->top__DOT__u_dcache__DOT__miss__DOT____VdfgTmp_h84d6ce57__0 
            = (1U & (IData)((vlSelf->top__DOT__u_dcache__DOT__pipe__DOT__s2_hold_storeMask 
                             >> 0x1eU)));
        vlSelf->top__DOT__u_dcache__DOT__miss__DOT____VdfgTmp_h84da3d22__0 
            = (1U & (IData)((vlSelf->top__DOT__u_dcache__DOT__pipe__DOT__s2_hold_storeMask 
                             >> 0x1fU)));
        vlSelf->top__DOT__u_dcache__DOT__miss__DOT____VdfgTmp_h8560f0ec__0 
            = (1U & (IData)((vlSelf->top__DOT__u_dcache__DOT__pipe__DOT__s2_hold_storeMask 
                             >> 0x38U)));
        vlSelf->top__DOT__u_dcache__DOT__miss__DOT____VdfgTmp_h85240b49__0 
            = (1U & (IData)((vlSelf->top__DOT__u_dcache__DOT__pipe__DOT__s2_hold_storeMask 
                             >> 0x39U)));
        vlSelf->top__DOT__u_dcache__DOT__miss__DOT____VdfgTmp_h85281096__0 
            = (1U & (IData)((vlSelf->top__DOT__u_dcache__DOT__pipe__DOT__s2_hold_storeMask 
                             >> 0x3aU)));
        vlSelf->top__DOT__u_dcache__DOT__miss__DOT____VdfgTmp_h852c4973__0 
            = (1U & (IData)((vlSelf->top__DOT__u_dcache__DOT__pipe__DOT__s2_hold_storeMask 
                             >> 0x3bU)));
        vlSelf->top__DOT__u_dcache__DOT__miss__DOT____VdfgTmp_h852fc257__0 
            = (1U & (IData)((vlSelf->top__DOT__u_dcache__DOT__pipe__DOT__s2_hold_storeMask 
                             >> 0x3cU)));
        vlSelf->top__DOT__u_dcache__DOT__miss__DOT____VdfgTmp_h85545a4a__0 
            = (1U & (IData)((vlSelf->top__DOT__u_dcache__DOT__pipe__DOT__s2_hold_storeMask 
                             >> 0x3dU)));
        vlSelf->top__DOT__u_dcache__DOT__miss__DOT____VdfgTmp_h8557a2fd__0 
            = (1U & (IData)((vlSelf->top__DOT__u_dcache__DOT__pipe__DOT__s2_hold_storeMask 
                             >> 0x3eU)));
        vlSelf->top__DOT__u_dcache__DOT__miss__DOT____VdfgTmp_h855b98f0__0 
            = (IData)((vlSelf->top__DOT__u_dcache__DOT__pipe__DOT__s2_hold_storeMask 
                       >> 0x3fU));
        vlSelf->top__DOT__u_dcache__DOT__miss__DOT____VdfgTmp_h8406f9de__0 
            = (1U & (IData)((vlSelf->top__DOT__u_dcache__DOT__pipe__DOT__s2_hold_storeMask 
                             >> 0x10U)));
        vlSelf->top__DOT__u_dcache__DOT__miss__DOT____VdfgTmp_h840220cb__0 
            = (1U & (IData)((vlSelf->top__DOT__u_dcache__DOT__pipe__DOT__s2_hold_storeMask 
                             >> 0x11U)));
        vlSelf->top__DOT__u_dcache__DOT__miss__DOT____VdfgTmp_h84df5974__0 
            = (1U & (IData)((vlSelf->top__DOT__u_dcache__DOT__pipe__DOT__s2_hold_storeMask 
                             >> 0x12U)));
        vlSelf->top__DOT__u_dcache__DOT__miss__DOT____VdfgTmp_h84db0061__0 
            = (1U & (IData)((vlSelf->top__DOT__u_dcache__DOT__pipe__DOT__s2_hold_storeMask 
                             >> 0x13U)));
        vlSelf->top__DOT__u_dcache__DOT__miss__DOT____VdfgTmp_h84d76b75__0 
            = (1U & (IData)((vlSelf->top__DOT__u_dcache__DOT__pipe__DOT__s2_hold_storeMask 
                             >> 0x14U)));
        vlSelf->top__DOT__u_dcache__DOT__miss__DOT____VdfgTmp_h84d313c8__0 
            = (1U & (IData)((vlSelf->top__DOT__u_dcache__DOT__pipe__DOT__s2_hold_storeMask 
                             >> 0x15U)));
        vlSelf->top__DOT__u_dcache__DOT__miss__DOT____VdfgTmp_h84af490f__0 
            = (1U & (IData)((vlSelf->top__DOT__u_dcache__DOT__pipe__DOT__s2_hold_storeMask 
                             >> 0x16U)));
        vlSelf->top__DOT__u_dcache__DOT__miss__DOT____VdfgTmp_h84fa5c62__0 
            = (1U & (IData)((vlSelf->top__DOT__u_dcache__DOT__pipe__DOT__s2_hold_storeMask 
                             >> 0x17U)));
        vlSelf->top__DOT__u_dcache__DOT__miss__DOT____VdfgTmp_h849e9b6d__0 
            = (1U & (IData)((vlSelf->top__DOT__u_dcache__DOT__pipe__DOT__s2_hold_storeMask 
                             >> 0x30U)));
        vlSelf->top__DOT__u_dcache__DOT__miss__DOT____VdfgTmp_h85436a50__0 
            = (1U & (IData)((vlSelf->top__DOT__u_dcache__DOT__pipe__DOT__s2_hold_storeMask 
                             >> 0x31U)));
        vlSelf->top__DOT__u_dcache__DOT__miss__DOT____VdfgTmp_h85473bc7__0 
            = (1U & (IData)((vlSelf->top__DOT__u_dcache__DOT__pipe__DOT__s2_hold_storeMask 
                             >> 0x32U)));
        vlSelf->top__DOT__u_dcache__DOT__miss__DOT____VdfgTmp_h854caaaa__0 
            = (1U & (IData)((vlSelf->top__DOT__u_dcache__DOT__pipe__DOT__s2_hold_storeMask 
                             >> 0x33U)));
        vlSelf->top__DOT__u_dcache__DOT__miss__DOT____VdfgTmp_h854f6bca__0 
            = (1U & (IData)((vlSelf->top__DOT__u_dcache__DOT__pipe__DOT__s2_hold_storeMask 
                             >> 0x34U)));
        vlSelf->top__DOT__u_dcache__DOT__miss__DOT____VdfgTmp_h85733b57__0 
            = (1U & (IData)((vlSelf->top__DOT__u_dcache__DOT__pipe__DOT__s2_hold_storeMask 
                             >> 0x35U)));
        vlSelf->top__DOT__u_dcache__DOT__miss__DOT____VdfgTmp_h8578c8a0__0 
            = (1U & (IData)((vlSelf->top__DOT__u_dcache__DOT__pipe__DOT__s2_hold_storeMask 
                             >> 0x36U)));
        vlSelf->top__DOT__u_dcache__DOT__miss__DOT____VdfgTmp_h8579f2ad__0 
            = (1U & (IData)((vlSelf->top__DOT__u_dcache__DOT__pipe__DOT__s2_hold_storeMask 
                             >> 0x37U)));
        vlSelf->top__DOT__u_dcache__DOT__miss__DOT____VdfgTmp_h8442b70b__0 
            = (1U & (IData)(vlSelf->top__DOT__u_dcache__DOT__pipe__DOT__s2_hold_storeMask));
        vlSelf->top__DOT__u_dcache__DOT__miss__DOT____VdfgTmp_h8446e59e__0 
            = (1U & (IData)((vlSelf->top__DOT__u_dcache__DOT__pipe__DOT__s2_hold_storeMask 
                             >> 1U)));
        vlSelf->top__DOT__u_dcache__DOT__miss__DOT____VdfgTmp_h841e94a1__0 
            = (1U & (IData)((vlSelf->top__DOT__u_dcache__DOT__pipe__DOT__s2_hold_storeMask 
                             >> 2U)));
        vlSelf->top__DOT__u_dcache__DOT__miss__DOT____VdfgTmp_h84194534__0 
            = (1U & (IData)((vlSelf->top__DOT__u_dcache__DOT__pipe__DOT__s2_hold_storeMask 
                             >> 3U)));
        vlSelf->top__DOT__u_dcache__DOT__miss__DOT____VdfgTmp_h84162728__0 
            = (1U & (IData)((vlSelf->top__DOT__u_dcache__DOT__pipe__DOT__s2_hold_storeMask 
                             >> 4U)));
        vlSelf->top__DOT__u_dcache__DOT__miss__DOT____VdfgTmp_h8412d715__0 
            = (1U & (IData)((vlSelf->top__DOT__u_dcache__DOT__pipe__DOT__s2_hold_storeMask 
                             >> 5U)));
        vlSelf->top__DOT__u_dcache__DOT__miss__DOT____VdfgTmp_h84ee84c2__0 
            = (1U & (IData)((vlSelf->top__DOT__u_dcache__DOT__pipe__DOT__s2_hold_storeMask 
                             >> 6U)));
        vlSelf->top__DOT__u_dcache__DOT__miss__DOT____VdfgTmp_h84e9bdaf__0 
            = (1U & (IData)((vlSelf->top__DOT__u_dcache__DOT__pipe__DOT__s2_hold_storeMask 
                             >> 7U)));
        vlSelf->top__DOT__u_dcache__DOT__miss__DOT____VdfgTmp_h84e41280__0 
            = (1U & (IData)((vlSelf->top__DOT__u_dcache__DOT__pipe__DOT__s2_hold_storeMask 
                             >> 8U)));
        vlSelf->top__DOT__u_dcache__DOT__miss__DOT____VdfgTmp_h84e24395__0 
            = (1U & (IData)((vlSelf->top__DOT__u_dcache__DOT__pipe__DOT__s2_hold_storeMask 
                             >> 9U)));
        vlSelf->top__DOT__u_dcache__DOT__miss__DOT____VdfgTmp_h843e736a__0 
            = (1U & (IData)((vlSelf->top__DOT__u_dcache__DOT__pipe__DOT__s2_hold_storeMask 
                             >> 0xaU)));
        vlSelf->top__DOT__u_dcache__DOT__miss__DOT____VdfgTmp_h843a227f__0 
            = (1U & (IData)((vlSelf->top__DOT__u_dcache__DOT__pipe__DOT__s2_hold_storeMask 
                             >> 0xbU)));
        vlSelf->top__DOT__u_dcache__DOT__miss__DOT____VdfgTmp_h843503a7__0 
            = (1U & (IData)((vlSelf->top__DOT__u_dcache__DOT__pipe__DOT__s2_hold_storeMask 
                             >> 0xcU)));
        vlSelf->top__DOT__u_dcache__DOT__miss__DOT____VdfgTmp_h84313312__0 
            = (1U & (IData)((vlSelf->top__DOT__u_dcache__DOT__pipe__DOT__s2_hold_storeMask 
                             >> 0xdU)));
        vlSelf->top__DOT__u_dcache__DOT__miss__DOT____VdfgTmp_h840d600d__0 
            = (1U & (IData)((vlSelf->top__DOT__u_dcache__DOT__pipe__DOT__s2_hold_storeMask 
                             >> 0xeU)));
        vlSelf->top__DOT__u_dcache__DOT__miss__DOT____VdfgTmp_h84091078__0 
            = (1U & (IData)((vlSelf->top__DOT__u_dcache__DOT__pipe__DOT__s2_hold_storeMask 
                             >> 0xfU)));
        vlSelf->top__DOT__u_dcache__DOT__miss__DOT____VdfgTmp_h84dcdaae__0 
            = (1U & (IData)((vlSelf->top__DOT__u_dcache__DOT__pipe__DOT__s2_hold_storeMask 
                             >> 0x20U)));
        vlSelf->top__DOT__u_dcache__DOT__miss__DOT____VdfgTmp_h8483230b__0 
            = (1U & (IData)((vlSelf->top__DOT__u_dcache__DOT__pipe__DOT__s2_hold_storeMask 
                             >> 0x21U)));
        vlSelf->top__DOT__u_dcache__DOT__miss__DOT____VdfgTmp_h8487fd14__0 
            = (1U & (IData)((vlSelf->top__DOT__u_dcache__DOT__pipe__DOT__s2_hold_storeMask 
                             >> 0x22U)));
        vlSelf->top__DOT__u_dcache__DOT__miss__DOT____VdfgTmp_h848b63f1__0 
            = (1U & (IData)((vlSelf->top__DOT__u_dcache__DOT__pipe__DOT__s2_hold_storeMask 
                             >> 0x23U)));
        vlSelf->top__DOT__u_dcache__DOT__miss__DOT____VdfgTmp_h848faf95__0 
            = (1U & (IData)((vlSelf->top__DOT__u_dcache__DOT__pipe__DOT__s2_hold_storeMask 
                             >> 0x24U)));
        vlSelf->top__DOT__u_dcache__DOT__miss__DOT____VdfgTmp_h84b3f688__0 
            = (1U & (IData)((vlSelf->top__DOT__u_dcache__DOT__pipe__DOT__s2_hold_storeMask 
                             >> 0x25U)));
        vlSelf->top__DOT__u_dcache__DOT__miss__DOT____VdfgTmp_h84b78c7f__0 
            = (1U & (IData)((vlSelf->top__DOT__u_dcache__DOT__pipe__DOT__s2_hold_storeMask 
                             >> 0x26U)));
        vlSelf->top__DOT__u_dcache__DOT__miss__DOT____VdfgTmp_h84b8b072__0 
            = (1U & (IData)((vlSelf->top__DOT__u_dcache__DOT__pipe__DOT__s2_hold_storeMask 
                             >> 0x27U)));
        vlSelf->top__DOT__u_dcache__DOT__miss__DOT____VdfgTmp_h84bf3d39__0 
            = (1U & (IData)((vlSelf->top__DOT__u_dcache__DOT__pipe__DOT__s2_hold_storeMask 
                             >> 0x28U)));
        vlSelf->top__DOT__u_dcache__DOT__miss__DOT____VdfgTmp_h8561c004__0 
            = (1U & (IData)((vlSelf->top__DOT__u_dcache__DOT__pipe__DOT__s2_hold_storeMask 
                             >> 0x29U)));
        vlSelf->top__DOT__u_dcache__DOT__miss__DOT____VdfgTmp_h8565d8d3__0 
            = (1U & (IData)((vlSelf->top__DOT__u_dcache__DOT__pipe__DOT__s2_hold_storeMask 
                             >> 0x2aU)));
        vlSelf->top__DOT__u_dcache__DOT__miss__DOT____VdfgTmp_h856801be__0 
            = (1U & (IData)((vlSelf->top__DOT__u_dcache__DOT__pipe__DOT__s2_hold_storeMask 
                             >> 0x2bU)));
        vlSelf->top__DOT__u_dcache__DOT__miss__DOT____VdfgTmp_h856f0f1e__0 
            = (1U & (IData)((vlSelf->top__DOT__u_dcache__DOT__pipe__DOT__s2_hold_storeMask 
                             >> 0x2cU)));
        vlSelf->top__DOT__u_dcache__DOT__miss__DOT____VdfgTmp_h84931783__0 
            = (1U & (IData)((vlSelf->top__DOT__u_dcache__DOT__pipe__DOT__s2_hold_storeMask 
                             >> 0x2dU)));
        vlSelf->top__DOT__u_dcache__DOT__miss__DOT____VdfgTmp_h84976eb4__0 
            = (1U & (IData)((vlSelf->top__DOT__u_dcache__DOT__pipe__DOT__s2_hold_storeMask 
                             >> 0x2eU)));
        vlSelf->top__DOT__u_dcache__DOT__miss__DOT____VdfgTmp_h849b55b9__0 
            = (1U & (IData)((vlSelf->top__DOT__u_dcache__DOT__pipe__DOT__s2_hold_storeMask 
                             >> 0x2fU)));
    } else {
        vlSelf->top__DOT__u_dcache__DOT__miss_io_missReq_bits_word_idx = 0U;
        vlSelf->top__DOT__u_dcache__DOT__miss_io_missReq_bits_amo_data[0U] = 0U;
        vlSelf->top__DOT__u_dcache__DOT__miss_io_missReq_bits_amo_data[1U] = 0U;
        vlSelf->top__DOT__u_dcache__DOT__miss_io_missReq_bits_amo_data[2U] = 0U;
        vlSelf->top__DOT__u_dcache__DOT__miss_io_missReq_bits_amo_data[3U] = 0U;
        vlSelf->top__DOT__u_dcache__DOT__miss_io_missReq_bits_amo_mask = 0U;
        vlSelf->top__DOT__u_dcache__DOT__miss_io_missReq_bits_amo_cmp[0U] = 0U;
        vlSelf->top__DOT__u_dcache__DOT__miss_io_missReq_bits_amo_cmp[1U] = 0U;
        vlSelf->top__DOT__u_dcache__DOT__miss_io_missReq_bits_amo_cmp[2U] = 0U;
        vlSelf->top__DOT__u_dcache__DOT__miss_io_missReq_bits_amo_cmp[3U] = 0U;
        if (vlSelf->top__DOT__u_dcache__DOT__loads_0_io_miss_req_valid) {
            vlSelf->top__DOT__u_dcache__DOT__miss_io_missReq_bits_id 
                = vlSelf->top__DOT__u_dcache__DOT__loads_0__DOT__s2_req_id;
            if (vlSelf->top__DOT__u_dcache__DOT__loads_0__DOT__s2_upgrade) {
                vlSelf->top__DOT__u_dcache__DOT__miss_io_missReq_bits_occupy_way 
                    = (0xfU & (IData)(vlSelf->top__DOT__u_dcache__DOT__loads_0__DOT__s2_way_en));
                vlSelf->top__DOT__u_dcache__DOT__miss_io_missReq_bits_scToUnique = 1U;
            } else {
                vlSelf->top__DOT__u_dcache__DOT__miss_io_missReq_bits_occupy_way 
                    = (0xfU & 0U);
                vlSelf->top__DOT__u_dcache__DOT__miss_io_missReq_bits_scToUnique = 0U;
            }
            vlSelf->top__DOT__u_dcache__DOT__arb__DOT__sel = 1U;
            vlSelf->top__DOT__u_dcache__DOT__miss_io_missReq_bits_cmd 
                = vlSelf->top__DOT__u_dcache__DOT__loads_0__DOT__s2_req_cmd;
            vlSelf->top__DOT__u_dcache__DOT__miss_io_missReq_bits_source 
                = ((IData)(vlSelf->top__DOT__u_dcache__DOT__loads_0__DOT__s2_prefetch)
                    ? 4U : 0U);
            vlSelf->top__DOT__u_dcache__DOT__miss_io_missReq_bits_addr 
                = (0xffffffffffc0ULL & vlSelf->top__DOT__u_dcache__DOT__loads_0__DOT__s2_paddr);
            vlSelf->top__DOT__u_dcache__DOT__miss_io_missReq_bits_vaddr 
                = vlSelf->top__DOT__u_dcache__DOT__loads_0__DOT__s2_req_vaddr;
        } else {
            vlSelf->top__DOT__u_dcache__DOT__miss_io_missReq_bits_id 
                = vlSelf->top__DOT__u_dcache__DOT__loads_1__DOT__s2_req_id;
            if (vlSelf->top__DOT__u_dcache__DOT__loads_1__DOT__s2_upgrade) {
                vlSelf->top__DOT__u_dcache__DOT__miss_io_missReq_bits_occupy_way 
                    = (0xfU & (IData)(vlSelf->top__DOT__u_dcache__DOT__loads_1__DOT__s2_way_en));
                vlSelf->top__DOT__u_dcache__DOT__miss_io_missReq_bits_scToUnique = 1U;
            } else {
                vlSelf->top__DOT__u_dcache__DOT__miss_io_missReq_bits_occupy_way 
                    = (0xfU & 0U);
                vlSelf->top__DOT__u_dcache__DOT__miss_io_missReq_bits_scToUnique = 0U;
            }
            vlSelf->top__DOT__u_dcache__DOT__arb__DOT__sel = 2U;
            vlSelf->top__DOT__u_dcache__DOT__miss_io_missReq_bits_cmd 
                = vlSelf->top__DOT__u_dcache__DOT__loads_1__DOT__s2_req_cmd;
            vlSelf->top__DOT__u_dcache__DOT__miss_io_missReq_bits_source 
                = ((IData)(vlSelf->top__DOT__u_dcache__DOT__loads_1__DOT__s2_prefetch)
                    ? 4U : 0U);
            vlSelf->top__DOT__u_dcache__DOT__miss_io_missReq_bits_addr 
                = (0xffffffffffc0ULL & vlSelf->top__DOT__u_dcache__DOT__loads_1__DOT__s2_paddr);
            vlSelf->top__DOT__u_dcache__DOT__miss_io_missReq_bits_vaddr 
                = vlSelf->top__DOT__u_dcache__DOT__loads_1__DOT__s2_req_vaddr;
        }
        vlSelf->top__DOT__u_dcache__DOT__miss_io_missReq_bits_store_mask = 0ULL;
        vlSelf->top__DOT__u_dcache__DOT__miss_io_missReq_bits_store_data[0U] 
            = Vtop__ConstPool__CONST_h93e1b771_0[0U];
        vlSelf->top__DOT__u_dcache__DOT__miss_io_missReq_bits_store_data[1U] 
            = Vtop__ConstPool__CONST_h93e1b771_0[1U];
        vlSelf->top__DOT__u_dcache__DOT__miss_io_missReq_bits_store_data[2U] 
            = Vtop__ConstPool__CONST_h93e1b771_0[2U];
        vlSelf->top__DOT__u_dcache__DOT__miss_io_missReq_bits_store_data[3U] 
            = Vtop__ConstPool__CONST_h93e1b771_0[3U];
        vlSelf->top__DOT__u_dcache__DOT__miss_io_missReq_bits_store_data[4U] 
            = Vtop__ConstPool__CONST_h93e1b771_0[4U];
        vlSelf->top__DOT__u_dcache__DOT__miss_io_missReq_bits_store_data[5U] 
            = Vtop__ConstPool__CONST_h93e1b771_0[5U];
        vlSelf->top__DOT__u_dcache__DOT__miss_io_missReq_bits_store_data[6U] 
            = Vtop__ConstPool__CONST_h93e1b771_0[6U];
        vlSelf->top__DOT__u_dcache__DOT__miss_io_missReq_bits_store_data[7U] 
            = Vtop__ConstPool__CONST_h93e1b771_0[7U];
        vlSelf->top__DOT__u_dcache__DOT__miss_io_missReq_bits_store_data[8U] 
            = Vtop__ConstPool__CONST_h93e1b771_0[8U];
        vlSelf->top__DOT__u_dcache__DOT__miss_io_missReq_bits_store_data[9U] 
            = Vtop__ConstPool__CONST_h93e1b771_0[9U];
        vlSelf->top__DOT__u_dcache__DOT__miss_io_missReq_bits_store_data[0xaU] 
            = Vtop__ConstPool__CONST_h93e1b771_0[0xaU];
        vlSelf->top__DOT__u_dcache__DOT__miss_io_missReq_bits_store_data[0xbU] 
            = Vtop__ConstPool__CONST_h93e1b771_0[0xbU];
        vlSelf->top__DOT__u_dcache__DOT__miss_io_missReq_bits_store_data[0xcU] 
            = Vtop__ConstPool__CONST_h93e1b771_0[0xcU];
        vlSelf->top__DOT__u_dcache__DOT__miss_io_missReq_bits_store_data[0xdU] 
            = Vtop__ConstPool__CONST_h93e1b771_0[0xdU];
        vlSelf->top__DOT__u_dcache__DOT__miss_io_missReq_bits_store_data[0xeU] 
            = Vtop__ConstPool__CONST_h93e1b771_0[0xeU];
        vlSelf->top__DOT__u_dcache__DOT__miss_io_missReq_bits_store_data[0xfU] 
            = Vtop__ConstPool__CONST_h93e1b771_0[0xfU];
        vlSelf->top__DOT__u_dcache__DOT__miss__DOT____VdfgTmp_hbb253312__0 = 0U;
        vlSelf->top__DOT__u_dcache__DOT__miss__DOT____VdfgTmp_hbb049a85__0 = 0U;
        vlSelf->top__DOT__u_dcache__DOT__miss__DOT____VdfgTmp_hbbdd1e45__0 = 0U;
        vlSelf->top__DOT__u_dcache__DOT__miss__DOT____VdfgTmp_hbbc4d9c1__0 = 0U;
        vlSelf->top__DOT__u_dcache__DOT__miss__DOT____VdfgTmp_hbba6afa8__0 = 0U;
        vlSelf->top__DOT__u_dcache__DOT__miss__DOT____VdfgTmp_hbb861020__0 = 0U;
        vlSelf->top__DOT__u_dcache__DOT__miss__DOT____VdfgTmp_hb866f0fa__0 = 0U;
        vlSelf->top__DOT__u_dcache__DOT__miss__DOT____VdfgTmp_hb84641b8__0 = 0U;
        vlSelf->top__DOT__u_dcache__DOT__miss__DOT____VdfgTmp_h5f49373e__0 = 0U;
        vlSelf->top__DOT__u_dcache__DOT__miss__DOT____VdfgTmp_h5f691111__0 = 0U;
        vlSelf->top__DOT__u_dcache__DOT__miss__DOT____VdfgTmp_h5f816a69__0 = 0U;
        vlSelf->top__DOT__u_dcache__DOT__miss__DOT____VdfgTmp_h5fa94e6d__0 = 0U;
        vlSelf->top__DOT__u_dcache__DOT__miss__DOT____VdfgTmp_h5fcabb84__0 = 0U;
        vlSelf->top__DOT__u_dcache__DOT__miss__DOT____VdfgTmp_h5fe89884__0 = 0U;
        vlSelf->top__DOT__u_dcache__DOT__miss__DOT____VdfgTmp_h5c0af4d6__0 = 0U;
        vlSelf->top__DOT__u_dcache__DOT__miss__DOT____VdfgTmp_h5c2adfb4__0 = 0U;
        vlSelf->top__DOT__u_dcache__DOT__miss__DOT____VdfgTmp_hb602e827__0 = 0U;
        vlSelf->top__DOT__u_dcache__DOT__miss__DOT____VdfgTmp_hb6e18faa__0 = 0U;
        vlSelf->top__DOT__u_dcache__DOT__miss__DOT____VdfgTmp_hb6c224f0__0 = 0U;
        vlSelf->top__DOT__u_dcache__DOT__miss__DOT____VdfgTmp_hb6dde874__0 = 0U;
        vlSelf->top__DOT__u_dcache__DOT__miss__DOT____VdfgTmp_hb6bc48fd__0 = 0U;
        vlSelf->top__DOT__u_dcache__DOT__miss__DOT____VdfgTmp_hb69f2975__0 = 0U;
        vlSelf->top__DOT__u_dcache__DOT__miss__DOT____VdfgTmp_hb77f8759__0 = 0U;
        vlSelf->top__DOT__u_dcache__DOT__miss__DOT____VdfgTmp_hb75f5c3f__0 = 0U;
        vlSelf->top__DOT__u_dcache__DOT__miss__DOT____VdfgTmp_hba26646b__0 = 0U;
        vlSelf->top__DOT__u_dcache__DOT__miss__DOT____VdfgTmp_hba06421e__0 = 0U;
        vlSelf->top__DOT__u_dcache__DOT__miss__DOT____VdfgTmp_hbae6293c__0 = 0U;
        vlSelf->top__DOT__u_dcache__DOT__miss__DOT____VdfgTmp_hbac63538__0 = 0U;
        vlSelf->top__DOT__u_dcache__DOT__miss__DOT____VdfgTmp_hbaa02cb1__0 = 0U;
        vlSelf->top__DOT__u_dcache__DOT__miss__DOT____VdfgTmp_hba81c9b1__0 = 0U;
        vlSelf->top__DOT__u_dcache__DOT__miss__DOT____VdfgTmp_hbb63e36d__0 = 0U;
        vlSelf->top__DOT__u_dcache__DOT__miss__DOT____VdfgTmp_hbb438273__0 = 0U;
        vlSelf->top__DOT__u_dcache__DOT__miss__DOT____VdfgTmp_hb44f5ec9__0 = 0U;
        vlSelf->top__DOT__u_dcache__DOT__miss__DOT____VdfgTmp_hb4efb944__0 = 0U;
        vlSelf->top__DOT__u_dcache__DOT__miss__DOT____VdfgTmp_hb4089796__0 = 0U;
        vlSelf->top__DOT__u_dcache__DOT__miss__DOT____VdfgTmp_hb4e0f212__0 = 0U;
        vlSelf->top__DOT__u_dcache__DOT__miss__DOT____VdfgTmp_hb4c63a53__0 = 0U;
        vlSelf->top__DOT__u_dcache__DOT__miss__DOT____VdfgTmp_hb4a587db__0 = 0U;
        vlSelf->top__DOT__u_dcache__DOT__miss__DOT____VdfgTmp_hb484f503__0 = 0U;
        vlSelf->top__DOT__u_dcache__DOT__miss__DOT____VdfgTmp_hb5655291__0 = 0U;
        vlSelf->top__DOT__u_dcache__DOT__miss__DOT____VdfgTmp_hb540b9bc__0 = 0U;
        vlSelf->top__DOT__u_dcache__DOT__miss__DOT____VdfgTmp_hb12a1c3f__0 = 0U;
        vlSelf->top__DOT__u_dcache__DOT__miss__DOT____VdfgTmp_hb11158e3__0 = 0U;
        vlSelf->top__DOT__u_dcache__DOT__miss__DOT____VdfgTmp_hb1f3eb67__0 = 0U;
        vlSelf->top__DOT__u_dcache__DOT__miss__DOT____VdfgTmp_hb1c72106__0 = 0U;
        vlSelf->top__DOT__u_dcache__DOT__miss__DOT____VdfgTmp_hb1a47e8e__0 = 0U;
        vlSelf->top__DOT__u_dcache__DOT__miss__DOT____VdfgTmp_hb185e64c__0 = 0U;
        vlSelf->top__DOT__u_dcache__DOT__miss__DOT____VdfgTmp_hb66447f2__0 = 0U;
        vlSelf->top__DOT__u_dcache__DOT__miss__DOT____VdfgTmp_hb82c5afd__0 = 0U;
        vlSelf->top__DOT__u_dcache__DOT__miss__DOT____VdfgTmp_hb80c38c8__0 = 0U;
        vlSelf->top__DOT__u_dcache__DOT__miss__DOT____VdfgTmp_hb8ec1b92__0 = 0U;
        vlSelf->top__DOT__u_dcache__DOT__miss__DOT____VdfgTmp_hb8b47b96__0 = 0U;
        vlSelf->top__DOT__u_dcache__DOT__miss__DOT____VdfgTmp_hb8999e57__0 = 0U;
        vlSelf->top__DOT__u_dcache__DOT__miss__DOT____VdfgTmp_hb977bb57__0 = 0U;
        vlSelf->top__DOT__u_dcache__DOT__miss__DOT____VdfgTmp_hb959d117__0 = 0U;
        vlSelf->top__DOT__u_dcache__DOT__miss__DOT____VdfgTmp_hb939f415__0 = 0U;
        vlSelf->top__DOT__u_dcache__DOT__miss__DOT____VdfgTmp_hb52f0d88__0 = 0U;
        vlSelf->top__DOT__u_dcache__DOT__miss__DOT____VdfgTmp_hb50f6f8b__0 = 0U;
        vlSelf->top__DOT__u_dcache__DOT__miss__DOT____VdfgTmp_hb5d774c7__0 = 0U;
        vlSelf->top__DOT__u_dcache__DOT__miss__DOT____VdfgTmp_hb5b78cc3__0 = 0U;
        vlSelf->top__DOT__u_dcache__DOT__miss__DOT____VdfgTmp_hb5a89d22__0 = 0U;
        vlSelf->top__DOT__u_dcache__DOT__miss__DOT____VdfgTmp_hb58efa22__0 = 0U;
        vlSelf->top__DOT__u_dcache__DOT__miss__DOT____VdfgTmp_hba68da78__0 = 0U;
        vlSelf->top__DOT__u_dcache__DOT__miss__DOT____VdfgTmp_hba49315e__0 = 0U;
        vlSelf->top__DOT__u_dcache__DOT__miss_io_missReq_bits_full_overwrite = 0U;
        vlSelf->top__DOT__u_dcache__DOT__miss__DOT____VdfgTmp_h84fe6c56__0 = 0U;
        vlSelf->top__DOT__u_dcache__DOT__miss__DOT____VdfgTmp_h84e23ccb__0 = 0U;
        vlSelf->top__DOT__u_dcache__DOT__miss__DOT____VdfgTmp_h84a69f2c__0 = 0U;
        vlSelf->top__DOT__u_dcache__DOT__miss__DOT____VdfgTmp_h84aacda1__0 = 0U;
        vlSelf->top__DOT__u_dcache__DOT__miss__DOT____VdfgTmp_h84ae5efd__0 = 0U;
        vlSelf->top__DOT__u_dcache__DOT__miss__DOT____VdfgTmp_h84d2afc8__0 = 0U;
        vlSelf->top__DOT__u_dcache__DOT__miss__DOT____VdfgTmp_h84d6ce57__0 = 0U;
        vlSelf->top__DOT__u_dcache__DOT__miss__DOT____VdfgTmp_h84da3d22__0 = 0U;
        vlSelf->top__DOT__u_dcache__DOT__miss__DOT____VdfgTmp_h8560f0ec__0 = 0U;
        vlSelf->top__DOT__u_dcache__DOT__miss__DOT____VdfgTmp_h85240b49__0 = 0U;
        vlSelf->top__DOT__u_dcache__DOT__miss__DOT____VdfgTmp_h85281096__0 = 0U;
        vlSelf->top__DOT__u_dcache__DOT__miss__DOT____VdfgTmp_h852c4973__0 = 0U;
        vlSelf->top__DOT__u_dcache__DOT__miss__DOT____VdfgTmp_h852fc257__0 = 0U;
        vlSelf->top__DOT__u_dcache__DOT__miss__DOT____VdfgTmp_h85545a4a__0 = 0U;
        vlSelf->top__DOT__u_dcache__DOT__miss__DOT____VdfgTmp_h8557a2fd__0 = 0U;
        vlSelf->top__DOT__u_dcache__DOT__miss__DOT____VdfgTmp_h855b98f0__0 = 0U;
        vlSelf->top__DOT__u_dcache__DOT__miss__DOT____VdfgTmp_h8406f9de__0 = 0U;
        vlSelf->top__DOT__u_dcache__DOT__miss__DOT____VdfgTmp_h840220cb__0 = 0U;
        vlSelf->top__DOT__u_dcache__DOT__miss__DOT____VdfgTmp_h84df5974__0 = 0U;
        vlSelf->top__DOT__u_dcache__DOT__miss__DOT____VdfgTmp_h84db0061__0 = 0U;
        vlSelf->top__DOT__u_dcache__DOT__miss__DOT____VdfgTmp_h84d76b75__0 = 0U;
        vlSelf->top__DOT__u_dcache__DOT__miss__DOT____VdfgTmp_h84d313c8__0 = 0U;
        vlSelf->top__DOT__u_dcache__DOT__miss__DOT____VdfgTmp_h84af490f__0 = 0U;
        vlSelf->top__DOT__u_dcache__DOT__miss__DOT____VdfgTmp_h84fa5c62__0 = 0U;
        vlSelf->top__DOT__u_dcache__DOT__miss__DOT____VdfgTmp_h849e9b6d__0 = 0U;
        vlSelf->top__DOT__u_dcache__DOT__miss__DOT____VdfgTmp_h85436a50__0 = 0U;
        vlSelf->top__DOT__u_dcache__DOT__miss__DOT____VdfgTmp_h85473bc7__0 = 0U;
        vlSelf->top__DOT__u_dcache__DOT__miss__DOT____VdfgTmp_h854caaaa__0 = 0U;
        vlSelf->top__DOT__u_dcache__DOT__miss__DOT____VdfgTmp_h854f6bca__0 = 0U;
        vlSelf->top__DOT__u_dcache__DOT__miss__DOT____VdfgTmp_h85733b57__0 = 0U;
        vlSelf->top__DOT__u_dcache__DOT__miss__DOT____VdfgTmp_h8578c8a0__0 = 0U;
        vlSelf->top__DOT__u_dcache__DOT__miss__DOT____VdfgTmp_h8579f2ad__0 = 0U;
        vlSelf->top__DOT__u_dcache__DOT__miss__DOT____VdfgTmp_h8442b70b__0 = 0U;
        vlSelf->top__DOT__u_dcache__DOT__miss__DOT____VdfgTmp_h8446e59e__0 = 0U;
        vlSelf->top__DOT__u_dcache__DOT__miss__DOT____VdfgTmp_h841e94a1__0 = 0U;
        vlSelf->top__DOT__u_dcache__DOT__miss__DOT____VdfgTmp_h84194534__0 = 0U;
        vlSelf->top__DOT__u_dcache__DOT__miss__DOT____VdfgTmp_h84162728__0 = 0U;
        vlSelf->top__DOT__u_dcache__DOT__miss__DOT____VdfgTmp_h8412d715__0 = 0U;
        vlSelf->top__DOT__u_dcache__DOT__miss__DOT____VdfgTmp_h84ee84c2__0 = 0U;
        vlSelf->top__DOT__u_dcache__DOT__miss__DOT____VdfgTmp_h84e9bdaf__0 = 0U;
        vlSelf->top__DOT__u_dcache__DOT__miss__DOT____VdfgTmp_h84e41280__0 = 0U;
        vlSelf->top__DOT__u_dcache__DOT__miss__DOT____VdfgTmp_h84e24395__0 = 0U;
        vlSelf->top__DOT__u_dcache__DOT__miss__DOT____VdfgTmp_h843e736a__0 = 0U;
        vlSelf->top__DOT__u_dcache__DOT__miss__DOT____VdfgTmp_h843a227f__0 = 0U;
        vlSelf->top__DOT__u_dcache__DOT__miss__DOT____VdfgTmp_h843503a7__0 = 0U;
        vlSelf->top__DOT__u_dcache__DOT__miss__DOT____VdfgTmp_h84313312__0 = 0U;
        vlSelf->top__DOT__u_dcache__DOT__miss__DOT____VdfgTmp_h840d600d__0 = 0U;
        vlSelf->top__DOT__u_dcache__DOT__miss__DOT____VdfgTmp_h84091078__0 = 0U;
        vlSelf->top__DOT__u_dcache__DOT__miss__DOT____VdfgTmp_h84dcdaae__0 = 0U;
        vlSelf->top__DOT__u_dcache__DOT__miss__DOT____VdfgTmp_h8483230b__0 = 0U;
        vlSelf->top__DOT__u_dcache__DOT__miss__DOT____VdfgTmp_h8487fd14__0 = 0U;
        vlSelf->top__DOT__u_dcache__DOT__miss__DOT____VdfgTmp_h848b63f1__0 = 0U;
        vlSelf->top__DOT__u_dcache__DOT__miss__DOT____VdfgTmp_h848faf95__0 = 0U;
        vlSelf->top__DOT__u_dcache__DOT__miss__DOT____VdfgTmp_h84b3f688__0 = 0U;
        vlSelf->top__DOT__u_dcache__DOT__miss__DOT____VdfgTmp_h84b78c7f__0 = 0U;
        vlSelf->top__DOT__u_dcache__DOT__miss__DOT____VdfgTmp_h84b8b072__0 = 0U;
        vlSelf->top__DOT__u_dcache__DOT__miss__DOT____VdfgTmp_h84bf3d39__0 = 0U;
        vlSelf->top__DOT__u_dcache__DOT__miss__DOT____VdfgTmp_h8561c004__0 = 0U;
        vlSelf->top__DOT__u_dcache__DOT__miss__DOT____VdfgTmp_h8565d8d3__0 = 0U;
        vlSelf->top__DOT__u_dcache__DOT__miss__DOT____VdfgTmp_h856801be__0 = 0U;
        vlSelf->top__DOT__u_dcache__DOT__miss__DOT____VdfgTmp_h856f0f1e__0 = 0U;
        vlSelf->top__DOT__u_dcache__DOT__miss__DOT____VdfgTmp_h84931783__0 = 0U;
        vlSelf->top__DOT__u_dcache__DOT__miss__DOT____VdfgTmp_h84976eb4__0 = 0U;
        vlSelf->top__DOT__u_dcache__DOT__miss__DOT____VdfgTmp_h849b55b9__0 = 0U;
    }
    vlSelf->top__DOT__u_dcache__DOT__miss_io_missReq_valid 
        = ((IData)(vlSelf->top__DOT__u_dcache__DOT__pipe_io_missReq_valid) 
           | ((IData)(vlSelf->top__DOT__u_dcache__DOT__loads_0_io_miss_req_valid) 
              | (IData)(vlSelf->top__DOT__u_dcache__DOT__loads_1_io_miss_req_valid)));
    vlSelf->top__DOT__u_dcache__DOT__pipe__DOT__plru__DOT___GEN_1037 
        = ((0xdU == (0xffU & (IData)((vlSelf->top__DOT__u_dcache__DOT__loads_1__DOT__s2_req_vaddr 
                                      >> 6U)))) ? (IData)(vlSelf->top__DOT__u_dcache__DOT__pipe__DOT__plru__DOT__cur_1_13)
            : ((0xcU == (0xffU & (IData)((vlSelf->top__DOT__u_dcache__DOT__loads_1__DOT__s2_req_vaddr 
                                          >> 6U))))
                ? (IData)(vlSelf->top__DOT__u_dcache__DOT__pipe__DOT__plru__DOT__cur_1_12)
                : ((0xbU == (0xffU & (IData)((vlSelf->top__DOT__u_dcache__DOT__loads_1__DOT__s2_req_vaddr 
                                              >> 6U))))
                    ? (IData)(vlSelf->top__DOT__u_dcache__DOT__pipe__DOT__plru__DOT__cur_1_11)
                    : ((0xaU == (0xffU & (IData)((vlSelf->top__DOT__u_dcache__DOT__loads_1__DOT__s2_req_vaddr 
                                                  >> 6U))))
                        ? (IData)(vlSelf->top__DOT__u_dcache__DOT__pipe__DOT__plru__DOT__cur_1_10)
                        : ((9U == (0xffU & (IData)(
                                                   (vlSelf->top__DOT__u_dcache__DOT__loads_1__DOT__s2_req_vaddr 
                                                    >> 6U))))
                            ? (IData)(vlSelf->top__DOT__u_dcache__DOT__pipe__DOT__plru__DOT__cur_1_9)
                            : ((8U == (0xffU & (IData)(
                                                       (vlSelf->top__DOT__u_dcache__DOT__loads_1__DOT__s2_req_vaddr 
                                                        >> 6U))))
                                ? (IData)(vlSelf->top__DOT__u_dcache__DOT__pipe__DOT__plru__DOT__cur_1_8)
                                : ((7U == (0xffU & (IData)(
                                                           (vlSelf->top__DOT__u_dcache__DOT__loads_1__DOT__s2_req_vaddr 
                                                            >> 6U))))
                                    ? (IData)(vlSelf->top__DOT__u_dcache__DOT__pipe__DOT__plru__DOT__cur_1_7)
                                    : ((6U == (0xffU 
                                               & (IData)(
                                                         (vlSelf->top__DOT__u_dcache__DOT__loads_1__DOT__s2_req_vaddr 
                                                          >> 6U))))
                                        ? (IData)(vlSelf->top__DOT__u_dcache__DOT__pipe__DOT__plru__DOT__cur_1_6)
                                        : ((5U == (0xffU 
                                                   & (IData)(
                                                             (vlSelf->top__DOT__u_dcache__DOT__loads_1__DOT__s2_req_vaddr 
                                                              >> 6U))))
                                            ? (IData)(vlSelf->top__DOT__u_dcache__DOT__pipe__DOT__plru__DOT__cur_1_5)
                                            : ((4U 
                                                == 
                                                (0xffU 
                                                 & (IData)(
                                                           (vlSelf->top__DOT__u_dcache__DOT__loads_1__DOT__s2_req_vaddr 
                                                            >> 6U))))
                                                ? (IData)(vlSelf->top__DOT__u_dcache__DOT__pipe__DOT__plru__DOT__cur_1_4)
                                                : (
                                                   (3U 
                                                    == 
                                                    (0xffU 
                                                     & (IData)(
                                                               (vlSelf->top__DOT__u_dcache__DOT__loads_1__DOT__s2_req_vaddr 
                                                                >> 6U))))
                                                    ? (IData)(vlSelf->top__DOT__u_dcache__DOT__pipe__DOT__plru__DOT__cur_1_3)
                                                    : 
                                                   ((2U 
                                                     == 
                                                     (0xffU 
                                                      & (IData)(
                                                                (vlSelf->top__DOT__u_dcache__DOT__loads_1__DOT__s2_req_vaddr 
                                                                 >> 6U))))
                                                     ? (IData)(vlSelf->top__DOT__u_dcache__DOT__pipe__DOT__plru__DOT__cur_1_2)
                                                     : 
                                                    ((1U 
                                                      == 
                                                      (0xffU 
                                                       & (IData)(
                                                                 (vlSelf->top__DOT__u_dcache__DOT__loads_1__DOT__s2_req_vaddr 
                                                                  >> 6U))))
                                                      ? (IData)(vlSelf->top__DOT__u_dcache__DOT__pipe__DOT__plru__DOT__cur_1_1)
                                                      : (IData)(vlSelf->top__DOT__u_dcache__DOT__pipe__DOT__plru__DOT__cur_1_0))))))))))))));
    vlSelf->top__DOT__u_dcache__DOT__pipe__DOT__plru__DOT___GEN_255 
        = ((0xffU == (IData)(vlSelf->top__DOT__u_dcache__DOT__pipe__DOT__s1_hold_set))
            ? (IData)(vlSelf->top__DOT__u_dcache__DOT__pipe__DOT__plru__DOT__state_255)
            : ((0xfeU == (IData)(vlSelf->top__DOT__u_dcache__DOT__pipe__DOT__s1_hold_set))
                ? (IData)(vlSelf->top__DOT__u_dcache__DOT__pipe__DOT__plru__DOT__state_254)
                : ((0xfdU == (IData)(vlSelf->top__DOT__u_dcache__DOT__pipe__DOT__s1_hold_set))
                    ? (IData)(vlSelf->top__DOT__u_dcache__DOT__pipe__DOT__plru__DOT__state_253)
                    : (IData)(top__DOT__u_dcache__DOT__pipe__DOT__plru__DOT___GEN_252))));
    vlSelf->top__DOT__u_dcache__DOT__pipe__DOT___atomicWords_useMerge_T_6 
        = ((IData)(vlSelf->top__DOT__u_dcache__DOT__pipe__DOT__scOk) 
           | ((~ (IData)(vlSelf->top__DOT__u_dcache__DOT__pipe__DOT__casFail)) 
              & ((IData)(vlSelf->top__DOT__u_dcache__DOT__pipe__DOT__s3_cas) 
                 | ((IData)(vlSelf->top__DOT__u_dcache__DOT__pipe__DOT__refillMutate) 
                    & (IData)(vlSelf->top__DOT__u_dcache__DOT__pipe__DOT___s3_cas_T_4)))));
    vlSelf->top__DOT__u_dcache__DOT__pipe__DOT____VdfgTmp_h8e701929__0 
        = ((IData)(vlSelf->top__DOT__u_dcache__DOT__pipe__DOT__s3_alu) 
           | ((IData)(vlSelf->top__DOT__u_dcache__DOT__pipe__DOT__refillMutate) 
              & (IData)(vlSelf->top__DOT__u_dcache__DOT__pipe__DOT___s3_alu_T_16)));
    vlSelf->top__DOT__u_dcache__DOT__pipe__DOT__installCoh 
        = (((IData)(vlSelf->top__DOT__u_dcache__DOT__pipe__DOT__refillMutate) 
            | ((IData)(vlSelf->top__DOT__u_dcache__DOT__pipe__DOT__doInstall) 
               & (0U != vlSelf->top__DOT__u_dcache__DOT__pipe__DOT__s3_refill_storeMask)))
            ? 3U : (IData)(vlSelf->top__DOT__u_dcache__DOT__pipe__DOT__refillCoh));
    vlSelf->top__DOT__u_dcache__DOT__data_io_write_bits_bankMask 
        = ((IData)(vlSelf->top__DOT__u_dcache__DOT__pipe_io_pendingSnoop_valid)
            ? ((IData)(vlSelf->top__DOT__u_dcache__DOT__pipe__DOT__doInstall)
                ? 0xffU : 0U) : ((IData)(vlSelf->top__DOT__u_dcache__DOT__pipe__DOT__s3_store)
                                  ? ((0xffffffffffffffffULL 
                                      == vlSelf->top__DOT__u_dcache__DOT__pipe__DOT__s3_hold_storeMask)
                                      ? 0xffU : (IData)(vlSelf->top__DOT__u_dcache__DOT__pipe__DOT___storeBanks_T_18))
                                  : (IData)(vlSelf->top__DOT__u_dcache__DOT__pipe__DOT__atomicBanks)));
    vlSelf->top__DOT__u_dcache__DOT__pipe__DOT__doAtomicData 
        = ((IData)(vlSelf->top__DOT__u_dcache__DOT__pipe__DOT__s3_atomic) 
           & (0U != (IData)(vlSelf->top__DOT__u_dcache__DOT__pipe__DOT__atomicBanks)));
    if (vlSelf->top__DOT__u_dcache__DOT__pipe__DOT__s3_probe) {
        vlSelf->top__DOT__u_dcache__DOT__pipe_io_wbReq_bits_resp 
            = ((IData)(vlSelf->top__DOT__u_dcache__DOT__pipe__DOT__s3_hit)
                ? ((1U == (IData)(vlSelf->top__DOT__u_dcache__DOT__pipe__DOT__probeNew))
                    ? 1U : (((2U == (IData)(vlSelf->top__DOT__u_dcache__DOT__pipe__DOT__probeNew)) 
                             | (3U == (IData)(vlSelf->top__DOT__u_dcache__DOT__pipe__DOT__probeNew)))
                             ? 2U : 0U)) : 0U);
        vlSelf->top__DOT__u_dcache__DOT__pipe_io_wbReq_bits_passDirty 
            = (1U & ((IData)(vlSelf->top__DOT__u_dcache__DOT__pipe__DOT__probeNeedWb) 
                     & (3U == (IData)(vlSelf->top__DOT__u_dcache__DOT__pipe__DOT__s3_coh))));
        if (vlSelf->top__DOT__u_dcache__DOT__pipe__DOT__probeNeedWb) {
            vlSelf->top__DOT__u_dcache__DOT__pipe_io_wbReq_bits_data[0U] 
                = vlSelf->top__DOT__u_dcache__DOT__pipe__DOT___io_wbReq_bits_data_T[0U];
            vlSelf->top__DOT__u_dcache__DOT__pipe_io_wbReq_bits_data[1U] 
                = vlSelf->top__DOT__u_dcache__DOT__pipe__DOT___io_wbReq_bits_data_T[1U];
            vlSelf->top__DOT__u_dcache__DOT__pipe_io_wbReq_bits_data[2U] 
                = vlSelf->top__DOT__u_dcache__DOT__pipe__DOT___io_wbReq_bits_data_T[2U];
            vlSelf->top__DOT__u_dcache__DOT__pipe_io_wbReq_bits_data[3U] 
                = vlSelf->top__DOT__u_dcache__DOT__pipe__DOT___io_wbReq_bits_data_T[3U];
            vlSelf->top__DOT__u_dcache__DOT__pipe_io_wbReq_bits_data[4U] 
                = vlSelf->top__DOT__u_dcache__DOT__pipe__DOT___io_wbReq_bits_data_T[4U];
            vlSelf->top__DOT__u_dcache__DOT__pipe_io_wbReq_bits_data[5U] 
                = vlSelf->top__DOT__u_dcache__DOT__pipe__DOT___io_wbReq_bits_data_T[5U];
            vlSelf->top__DOT__u_dcache__DOT__pipe_io_wbReq_bits_data[6U] 
                = vlSelf->top__DOT__u_dcache__DOT__pipe__DOT___io_wbReq_bits_data_T[6U];
            vlSelf->top__DOT__u_dcache__DOT__pipe_io_wbReq_bits_data[7U] 
                = vlSelf->top__DOT__u_dcache__DOT__pipe__DOT___io_wbReq_bits_data_T[7U];
            vlSelf->top__DOT__u_dcache__DOT__pipe_io_wbReq_bits_data[8U] 
                = vlSelf->top__DOT__u_dcache__DOT__pipe__DOT___io_wbReq_bits_data_T[8U];
            vlSelf->top__DOT__u_dcache__DOT__pipe_io_wbReq_bits_data[9U] 
                = vlSelf->top__DOT__u_dcache__DOT__pipe__DOT___io_wbReq_bits_data_T[9U];
            vlSelf->top__DOT__u_dcache__DOT__pipe_io_wbReq_bits_data[0xaU] 
                = vlSelf->top__DOT__u_dcache__DOT__pipe__DOT___io_wbReq_bits_data_T[0xaU];
            vlSelf->top__DOT__u_dcache__DOT__pipe_io_wbReq_bits_data[0xbU] 
                = vlSelf->top__DOT__u_dcache__DOT__pipe__DOT___io_wbReq_bits_data_T[0xbU];
            vlSelf->top__DOT__u_dcache__DOT__pipe_io_wbReq_bits_data[0xcU] 
                = vlSelf->top__DOT__u_dcache__DOT__pipe__DOT___io_wbReq_bits_data_T[0xcU];
            vlSelf->top__DOT__u_dcache__DOT__pipe_io_wbReq_bits_data[0xdU] 
                = vlSelf->top__DOT__u_dcache__DOT__pipe__DOT___io_wbReq_bits_data_T[0xdU];
            vlSelf->top__DOT__u_dcache__DOT__pipe_io_wbReq_bits_data[0xeU] 
                = vlSelf->top__DOT__u_dcache__DOT__pipe__DOT___io_wbReq_bits_data_T[0xeU];
            vlSelf->top__DOT__u_dcache__DOT__pipe_io_wbReq_bits_data[0xfU] 
                = vlSelf->top__DOT__u_dcache__DOT__pipe__DOT___io_wbReq_bits_data_T[0xfU];
            vlSelf->top__DOT__u_dcache__DOT__pipe_io_wbReq_bits_opcode = 4U;
        } else {
            vlSelf->top__DOT__u_dcache__DOT__pipe_io_wbReq_bits_data[0U] 
                = Vtop__ConstPool__CONST_h93e1b771_0[0U];
            vlSelf->top__DOT__u_dcache__DOT__pipe_io_wbReq_bits_data[1U] 
                = Vtop__ConstPool__CONST_h93e1b771_0[1U];
            vlSelf->top__DOT__u_dcache__DOT__pipe_io_wbReq_bits_data[2U] 
                = Vtop__ConstPool__CONST_h93e1b771_0[2U];
            vlSelf->top__DOT__u_dcache__DOT__pipe_io_wbReq_bits_data[3U] 
                = Vtop__ConstPool__CONST_h93e1b771_0[3U];
            vlSelf->top__DOT__u_dcache__DOT__pipe_io_wbReq_bits_data[4U] 
                = Vtop__ConstPool__CONST_h93e1b771_0[4U];
            vlSelf->top__DOT__u_dcache__DOT__pipe_io_wbReq_bits_data[5U] 
                = Vtop__ConstPool__CONST_h93e1b771_0[5U];
            vlSelf->top__DOT__u_dcache__DOT__pipe_io_wbReq_bits_data[6U] 
                = Vtop__ConstPool__CONST_h93e1b771_0[6U];
            vlSelf->top__DOT__u_dcache__DOT__pipe_io_wbReq_bits_data[7U] 
                = Vtop__ConstPool__CONST_h93e1b771_0[7U];
            vlSelf->top__DOT__u_dcache__DOT__pipe_io_wbReq_bits_data[8U] 
                = Vtop__ConstPool__CONST_h93e1b771_0[8U];
            vlSelf->top__DOT__u_dcache__DOT__pipe_io_wbReq_bits_data[9U] 
                = Vtop__ConstPool__CONST_h93e1b771_0[9U];
            vlSelf->top__DOT__u_dcache__DOT__pipe_io_wbReq_bits_data[0xaU] 
                = Vtop__ConstPool__CONST_h93e1b771_0[0xaU];
            vlSelf->top__DOT__u_dcache__DOT__pipe_io_wbReq_bits_data[0xbU] 
                = Vtop__ConstPool__CONST_h93e1b771_0[0xbU];
            vlSelf->top__DOT__u_dcache__DOT__pipe_io_wbReq_bits_data[0xcU] 
                = Vtop__ConstPool__CONST_h93e1b771_0[0xcU];
            vlSelf->top__DOT__u_dcache__DOT__pipe_io_wbReq_bits_data[0xdU] 
                = Vtop__ConstPool__CONST_h93e1b771_0[0xdU];
            vlSelf->top__DOT__u_dcache__DOT__pipe_io_wbReq_bits_data[0xeU] 
                = Vtop__ConstPool__CONST_h93e1b771_0[0xeU];
            vlSelf->top__DOT__u_dcache__DOT__pipe_io_wbReq_bits_data[0xfU] 
                = Vtop__ConstPool__CONST_h93e1b771_0[0xfU];
            vlSelf->top__DOT__u_dcache__DOT__pipe_io_wbReq_bits_opcode = 3U;
        }
    } else {
        if (vlSelf->top__DOT__u_dcache__DOT__pipe__DOT__wbIsVictim) {
            vlSelf->top__DOT__u_dcache__DOT__pipe_io_wbReq_bits_resp = 0U;
            if (vlSelf->top__DOT__u_dcache__DOT__pipe__DOT__s3_replace_dirty) {
                vlSelf->top__DOT__u_dcache__DOT__pipe_io_wbReq_bits_data[0U] 
                    = vlSelf->top__DOT__u_dcache__DOT__pipe__DOT___io_wbReq_bits_data_T[0U];
                vlSelf->top__DOT__u_dcache__DOT__pipe_io_wbReq_bits_data[1U] 
                    = vlSelf->top__DOT__u_dcache__DOT__pipe__DOT___io_wbReq_bits_data_T[1U];
                vlSelf->top__DOT__u_dcache__DOT__pipe_io_wbReq_bits_data[2U] 
                    = vlSelf->top__DOT__u_dcache__DOT__pipe__DOT___io_wbReq_bits_data_T[2U];
                vlSelf->top__DOT__u_dcache__DOT__pipe_io_wbReq_bits_data[3U] 
                    = vlSelf->top__DOT__u_dcache__DOT__pipe__DOT___io_wbReq_bits_data_T[3U];
                vlSelf->top__DOT__u_dcache__DOT__pipe_io_wbReq_bits_data[4U] 
                    = vlSelf->top__DOT__u_dcache__DOT__pipe__DOT___io_wbReq_bits_data_T[4U];
                vlSelf->top__DOT__u_dcache__DOT__pipe_io_wbReq_bits_data[5U] 
                    = vlSelf->top__DOT__u_dcache__DOT__pipe__DOT___io_wbReq_bits_data_T[5U];
                vlSelf->top__DOT__u_dcache__DOT__pipe_io_wbReq_bits_data[6U] 
                    = vlSelf->top__DOT__u_dcache__DOT__pipe__DOT___io_wbReq_bits_data_T[6U];
                vlSelf->top__DOT__u_dcache__DOT__pipe_io_wbReq_bits_data[7U] 
                    = vlSelf->top__DOT__u_dcache__DOT__pipe__DOT___io_wbReq_bits_data_T[7U];
                vlSelf->top__DOT__u_dcache__DOT__pipe_io_wbReq_bits_data[8U] 
                    = vlSelf->top__DOT__u_dcache__DOT__pipe__DOT___io_wbReq_bits_data_T[8U];
                vlSelf->top__DOT__u_dcache__DOT__pipe_io_wbReq_bits_data[9U] 
                    = vlSelf->top__DOT__u_dcache__DOT__pipe__DOT___io_wbReq_bits_data_T[9U];
                vlSelf->top__DOT__u_dcache__DOT__pipe_io_wbReq_bits_data[0xaU] 
                    = vlSelf->top__DOT__u_dcache__DOT__pipe__DOT___io_wbReq_bits_data_T[0xaU];
                vlSelf->top__DOT__u_dcache__DOT__pipe_io_wbReq_bits_data[0xbU] 
                    = vlSelf->top__DOT__u_dcache__DOT__pipe__DOT___io_wbReq_bits_data_T[0xbU];
                vlSelf->top__DOT__u_dcache__DOT__pipe_io_wbReq_bits_data[0xcU] 
                    = vlSelf->top__DOT__u_dcache__DOT__pipe__DOT___io_wbReq_bits_data_T[0xcU];
                vlSelf->top__DOT__u_dcache__DOT__pipe_io_wbReq_bits_data[0xdU] 
                    = vlSelf->top__DOT__u_dcache__DOT__pipe__DOT___io_wbReq_bits_data_T[0xdU];
                vlSelf->top__DOT__u_dcache__DOT__pipe_io_wbReq_bits_data[0xeU] 
                    = vlSelf->top__DOT__u_dcache__DOT__pipe__DOT___io_wbReq_bits_data_T[0xeU];
                vlSelf->top__DOT__u_dcache__DOT__pipe_io_wbReq_bits_data[0xfU] 
                    = vlSelf->top__DOT__u_dcache__DOT__pipe__DOT___io_wbReq_bits_data_T[0xfU];
                vlSelf->top__DOT__u_dcache__DOT__pipe_io_wbReq_bits_opcode = 2U;
            } else {
                vlSelf->top__DOT__u_dcache__DOT__pipe_io_wbReq_bits_data[0U] 
                    = Vtop__ConstPool__CONST_h93e1b771_0[0U];
                vlSelf->top__DOT__u_dcache__DOT__pipe_io_wbReq_bits_data[1U] 
                    = Vtop__ConstPool__CONST_h93e1b771_0[1U];
                vlSelf->top__DOT__u_dcache__DOT__pipe_io_wbReq_bits_data[2U] 
                    = Vtop__ConstPool__CONST_h93e1b771_0[2U];
                vlSelf->top__DOT__u_dcache__DOT__pipe_io_wbReq_bits_data[3U] 
                    = Vtop__ConstPool__CONST_h93e1b771_0[3U];
                vlSelf->top__DOT__u_dcache__DOT__pipe_io_wbReq_bits_data[4U] 
                    = Vtop__ConstPool__CONST_h93e1b771_0[4U];
                vlSelf->top__DOT__u_dcache__DOT__pipe_io_wbReq_bits_data[5U] 
                    = Vtop__ConstPool__CONST_h93e1b771_0[5U];
                vlSelf->top__DOT__u_dcache__DOT__pipe_io_wbReq_bits_data[6U] 
                    = Vtop__ConstPool__CONST_h93e1b771_0[6U];
                vlSelf->top__DOT__u_dcache__DOT__pipe_io_wbReq_bits_data[7U] 
                    = Vtop__ConstPool__CONST_h93e1b771_0[7U];
                vlSelf->top__DOT__u_dcache__DOT__pipe_io_wbReq_bits_data[8U] 
                    = Vtop__ConstPool__CONST_h93e1b771_0[8U];
                vlSelf->top__DOT__u_dcache__DOT__pipe_io_wbReq_bits_data[9U] 
                    = Vtop__ConstPool__CONST_h93e1b771_0[9U];
                vlSelf->top__DOT__u_dcache__DOT__pipe_io_wbReq_bits_data[0xaU] 
                    = Vtop__ConstPool__CONST_h93e1b771_0[0xaU];
                vlSelf->top__DOT__u_dcache__DOT__pipe_io_wbReq_bits_data[0xbU] 
                    = Vtop__ConstPool__CONST_h93e1b771_0[0xbU];
                vlSelf->top__DOT__u_dcache__DOT__pipe_io_wbReq_bits_data[0xcU] 
                    = Vtop__ConstPool__CONST_h93e1b771_0[0xcU];
                vlSelf->top__DOT__u_dcache__DOT__pipe_io_wbReq_bits_data[0xdU] 
                    = Vtop__ConstPool__CONST_h93e1b771_0[0xdU];
                vlSelf->top__DOT__u_dcache__DOT__pipe_io_wbReq_bits_data[0xeU] 
                    = Vtop__ConstPool__CONST_h93e1b771_0[0xeU];
                vlSelf->top__DOT__u_dcache__DOT__pipe_io_wbReq_bits_data[0xfU] 
                    = Vtop__ConstPool__CONST_h93e1b771_0[0xfU];
                vlSelf->top__DOT__u_dcache__DOT__pipe_io_wbReq_bits_opcode = 0U;
            }
        } else {
            if (vlSelf->top__DOT__u_dcache__DOT__pipe__DOT__keepShared) {
                vlSelf->top__DOT__u_dcache__DOT__pipe_io_wbReq_bits_resp = 5U;
                vlSelf->top__DOT__u_dcache__DOT__pipe_io_wbReq_bits_opcode = 5U;
            } else {
                vlSelf->top__DOT__u_dcache__DOT__pipe_io_wbReq_bits_resp = 0U;
                vlSelf->top__DOT__u_dcache__DOT__pipe_io_wbReq_bits_opcode = 2U;
            }
            if (vlSelf->top__DOT__u_dcache__DOT__pipe__DOT__refillWb) {
                vlSelf->top__DOT__u_dcache__DOT__pipe_io_wbReq_bits_data[0U] 
                    = (IData)(vlSelf->top__DOT__u_dcache__DOT__pipe__DOT__refillLine_lo_lo_lo);
                vlSelf->top__DOT__u_dcache__DOT__pipe_io_wbReq_bits_data[1U] 
                    = (IData)((vlSelf->top__DOT__u_dcache__DOT__pipe__DOT__refillLine_lo_lo_lo 
                               >> 0x20U));
                vlSelf->top__DOT__u_dcache__DOT__pipe_io_wbReq_bits_data[2U] 
                    = (((IData)(vlSelf->top__DOT__u_dcache__DOT__pipe__DOT__refillLine_bytes_11) 
                        << 0x18U) | (((IData)(vlSelf->top__DOT__u_dcache__DOT__pipe__DOT__refillLine_bytes_10) 
                                      << 0x10U) | (
                                                   ((IData)(vlSelf->top__DOT__u_dcache__DOT__pipe__DOT__refillLine_bytes_9) 
                                                    << 8U) 
                                                   | (IData)(vlSelf->top__DOT__u_dcache__DOT__pipe__DOT__refillLine_bytes_8))));
                vlSelf->top__DOT__u_dcache__DOT__pipe_io_wbReq_bits_data[3U] 
                    = (((IData)(vlSelf->top__DOT__u_dcache__DOT__pipe__DOT__refillLine_bytes_15) 
                        << 0x18U) | (((IData)(vlSelf->top__DOT__u_dcache__DOT__pipe__DOT__refillLine_bytes_14) 
                                      << 0x10U) | (
                                                   ((IData)(vlSelf->top__DOT__u_dcache__DOT__pipe__DOT__refillLine_bytes_13) 
                                                    << 8U) 
                                                   | (IData)(vlSelf->top__DOT__u_dcache__DOT__pipe__DOT__refillLine_bytes_12))));
                vlSelf->top__DOT__u_dcache__DOT__pipe_io_wbReq_bits_data[4U] 
                    = (IData)(vlSelf->top__DOT__u_dcache__DOT__pipe__DOT__refillLine_lo_hi_lo);
                vlSelf->top__DOT__u_dcache__DOT__pipe_io_wbReq_bits_data[5U] 
                    = (IData)((vlSelf->top__DOT__u_dcache__DOT__pipe__DOT__refillLine_lo_hi_lo 
                               >> 0x20U));
                vlSelf->top__DOT__u_dcache__DOT__pipe_io_wbReq_bits_data[6U] 
                    = (((IData)(vlSelf->top__DOT__u_dcache__DOT__pipe__DOT__refillLine_bytes_27) 
                        << 0x18U) | (((IData)(vlSelf->top__DOT__u_dcache__DOT__pipe__DOT__refillLine_bytes_26) 
                                      << 0x10U) | (
                                                   ((IData)(vlSelf->top__DOT__u_dcache__DOT__pipe__DOT__refillLine_bytes_25) 
                                                    << 8U) 
                                                   | (IData)(vlSelf->top__DOT__u_dcache__DOT__pipe__DOT__refillLine_bytes_24))));
                vlSelf->top__DOT__u_dcache__DOT__pipe_io_wbReq_bits_data[7U] 
                    = (((IData)(vlSelf->top__DOT__u_dcache__DOT__pipe__DOT__refillLine_bytes_31) 
                        << 0x18U) | (((IData)(vlSelf->top__DOT__u_dcache__DOT__pipe__DOT__refillLine_bytes_30) 
                                      << 0x10U) | (
                                                   ((IData)(vlSelf->top__DOT__u_dcache__DOT__pipe__DOT__refillLine_bytes_29) 
                                                    << 8U) 
                                                   | (IData)(vlSelf->top__DOT__u_dcache__DOT__pipe__DOT__refillLine_bytes_28))));
                vlSelf->top__DOT__u_dcache__DOT__pipe_io_wbReq_bits_data[8U] 
                    = (IData)(vlSelf->top__DOT__u_dcache__DOT__pipe__DOT__refillLine_hi_lo_lo);
                vlSelf->top__DOT__u_dcache__DOT__pipe_io_wbReq_bits_data[9U] 
                    = (IData)((vlSelf->top__DOT__u_dcache__DOT__pipe__DOT__refillLine_hi_lo_lo 
                               >> 0x20U));
                vlSelf->top__DOT__u_dcache__DOT__pipe_io_wbReq_bits_data[0xaU] 
                    = (((IData)(vlSelf->top__DOT__u_dcache__DOT__pipe__DOT__refillLine_bytes_43) 
                        << 0x18U) | (((IData)(vlSelf->top__DOT__u_dcache__DOT__pipe__DOT__refillLine_bytes_42) 
                                      << 0x10U) | (
                                                   ((IData)(vlSelf->top__DOT__u_dcache__DOT__pipe__DOT__refillLine_bytes_41) 
                                                    << 8U) 
                                                   | (IData)(vlSelf->top__DOT__u_dcache__DOT__pipe__DOT__refillLine_bytes_40))));
                vlSelf->top__DOT__u_dcache__DOT__pipe_io_wbReq_bits_data[0xbU] 
                    = (((IData)(vlSelf->top__DOT__u_dcache__DOT__pipe__DOT__refillLine_bytes_47) 
                        << 0x18U) | (((IData)(vlSelf->top__DOT__u_dcache__DOT__pipe__DOT__refillLine_bytes_46) 
                                      << 0x10U) | (
                                                   ((IData)(vlSelf->top__DOT__u_dcache__DOT__pipe__DOT__refillLine_bytes_45) 
                                                    << 8U) 
                                                   | (IData)(vlSelf->top__DOT__u_dcache__DOT__pipe__DOT__refillLine_bytes_44))));
                vlSelf->top__DOT__u_dcache__DOT__pipe_io_wbReq_bits_data[0xcU] 
                    = (IData)(vlSelf->top__DOT__u_dcache__DOT__pipe__DOT__refillLine_hi_hi_lo);
                vlSelf->top__DOT__u_dcache__DOT__pipe_io_wbReq_bits_data[0xdU] 
                    = (IData)((vlSelf->top__DOT__u_dcache__DOT__pipe__DOT__refillLine_hi_hi_lo 
                               >> 0x20U));
                vlSelf->top__DOT__u_dcache__DOT__pipe_io_wbReq_bits_data[0xeU] 
                    = (((IData)(vlSelf->top__DOT__u_dcache__DOT__pipe__DOT__refillLine_bytes_59) 
                        << 0x18U) | (((IData)(vlSelf->top__DOT__u_dcache__DOT__pipe__DOT__refillLine_bytes_58) 
                                      << 0x10U) | (
                                                   ((IData)(vlSelf->top__DOT__u_dcache__DOT__pipe__DOT__refillLine_bytes_57) 
                                                    << 8U) 
                                                   | (IData)(vlSelf->top__DOT__u_dcache__DOT__pipe__DOT__refillLine_bytes_56))));
                vlSelf->top__DOT__u_dcache__DOT__pipe_io_wbReq_bits_data[0xfU] 
                    = (((IData)(vlSelf->top__DOT__u_dcache__DOT__pipe__DOT__refillLine_bytes_63) 
                        << 0x18U) | (((IData)(vlSelf->top__DOT__u_dcache__DOT__pipe__DOT__refillLine_bytes_62) 
                                      << 0x10U) | (
                                                   ((IData)(vlSelf->top__DOT__u_dcache__DOT__pipe__DOT__refillLine_bytes_61) 
                                                    << 8U) 
                                                   | (IData)(vlSelf->top__DOT__u_dcache__DOT__pipe__DOT__refillLine_bytes_60))));
            } else {
                vlSelf->top__DOT__u_dcache__DOT__pipe_io_wbReq_bits_data[0U] 
                    = Vtop__ConstPool__CONST_h93e1b771_0[0U];
                vlSelf->top__DOT__u_dcache__DOT__pipe_io_wbReq_bits_data[1U] 
                    = Vtop__ConstPool__CONST_h93e1b771_0[1U];
                vlSelf->top__DOT__u_dcache__DOT__pipe_io_wbReq_bits_data[2U] 
                    = Vtop__ConstPool__CONST_h93e1b771_0[2U];
                vlSelf->top__DOT__u_dcache__DOT__pipe_io_wbReq_bits_data[3U] 
                    = Vtop__ConstPool__CONST_h93e1b771_0[3U];
                vlSelf->top__DOT__u_dcache__DOT__pipe_io_wbReq_bits_data[4U] 
                    = Vtop__ConstPool__CONST_h93e1b771_0[4U];
                vlSelf->top__DOT__u_dcache__DOT__pipe_io_wbReq_bits_data[5U] 
                    = Vtop__ConstPool__CONST_h93e1b771_0[5U];
                vlSelf->top__DOT__u_dcache__DOT__pipe_io_wbReq_bits_data[6U] 
                    = Vtop__ConstPool__CONST_h93e1b771_0[6U];
                vlSelf->top__DOT__u_dcache__DOT__pipe_io_wbReq_bits_data[7U] 
                    = Vtop__ConstPool__CONST_h93e1b771_0[7U];
                vlSelf->top__DOT__u_dcache__DOT__pipe_io_wbReq_bits_data[8U] 
                    = Vtop__ConstPool__CONST_h93e1b771_0[8U];
                vlSelf->top__DOT__u_dcache__DOT__pipe_io_wbReq_bits_data[9U] 
                    = Vtop__ConstPool__CONST_h93e1b771_0[9U];
                vlSelf->top__DOT__u_dcache__DOT__pipe_io_wbReq_bits_data[0xaU] 
                    = Vtop__ConstPool__CONST_h93e1b771_0[0xaU];
                vlSelf->top__DOT__u_dcache__DOT__pipe_io_wbReq_bits_data[0xbU] 
                    = Vtop__ConstPool__CONST_h93e1b771_0[0xbU];
                vlSelf->top__DOT__u_dcache__DOT__pipe_io_wbReq_bits_data[0xcU] 
                    = Vtop__ConstPool__CONST_h93e1b771_0[0xcU];
                vlSelf->top__DOT__u_dcache__DOT__pipe_io_wbReq_bits_data[0xdU] 
                    = Vtop__ConstPool__CONST_h93e1b771_0[0xdU];
                vlSelf->top__DOT__u_dcache__DOT__pipe_io_wbReq_bits_data[0xeU] 
                    = Vtop__ConstPool__CONST_h93e1b771_0[0xeU];
                vlSelf->top__DOT__u_dcache__DOT__pipe_io_wbReq_bits_data[0xfU] 
                    = Vtop__ConstPool__CONST_h93e1b771_0[0xfU];
            }
        }
        vlSelf->top__DOT__u_dcache__DOT__pipe_io_wbReq_bits_passDirty 
            = (1U & ((~ (IData)(vlSelf->top__DOT__u_dcache__DOT__pipe__DOT__wbIsVictim)) 
                     | (IData)(vlSelf->top__DOT__u_dcache__DOT__pipe__DOT__s3_replace_dirty)));
    }
    vlSelf->top__DOT__u_dcache__DOT__pipe_io_wbReq_bits_addr 
        = ((IData)(vlSelf->top__DOT__u_dcache__DOT__pipe__DOT__wbIsVictim)
            ? vlSelf->top__DOT__u_dcache__DOT__pipe__DOT__s3_replace_addr
            : (0xffffffffffc0ULL & vlSelf->top__DOT__u_dcache__DOT__pipe__DOT__s3_hold_addr));
    vlSelf->top__DOT__u_dcache__DOT__pipe_io_replaceQuery_valid 
        = ((IData)(vlSelf->top__DOT__u_dcache__DOT__pipe__DOT__s1_valid) 
           & (IData)(vlSelf->top__DOT__u_dcache__DOT__pipe__DOT__replacing));
    vlSelf->top__DOT__u_dcache__DOT__miss__DOT___maskNext_T_2 
        = (vlSelf->top__DOT__u_dcache__DOT__miss__DOT__entries_0_storeMask 
           | vlSelf->top__DOT__u_dcache__DOT__miss_io_missReq_bits_store_mask);
    vlSelf->top__DOT__u_dcache__DOT__miss__DOT___maskNext_T_5 
        = (vlSelf->top__DOT__u_dcache__DOT__miss__DOT__entries_1_storeMask 
           | vlSelf->top__DOT__u_dcache__DOT__miss_io_missReq_bits_store_mask);
    vlSelf->top__DOT__u_dcache__DOT__miss__DOT___maskNext_T_8 
        = (vlSelf->top__DOT__u_dcache__DOT__miss__DOT__entries_2_storeMask 
           | vlSelf->top__DOT__u_dcache__DOT__miss_io_missReq_bits_store_mask);
    vlSelf->top__DOT__u_dcache__DOT__miss__DOT___maskNext_T_11 
        = (vlSelf->top__DOT__u_dcache__DOT__miss__DOT__entries_3_storeMask 
           | vlSelf->top__DOT__u_dcache__DOT__miss_io_missReq_bits_store_mask);
    vlSelf->top__DOT__u_dcache__DOT__miss__DOT___maskNext_T_14 
        = (vlSelf->top__DOT__u_dcache__DOT__miss__DOT__entries_4_storeMask 
           | vlSelf->top__DOT__u_dcache__DOT__miss_io_missReq_bits_store_mask);
    vlSelf->top__DOT__u_dcache__DOT__miss__DOT___maskNext_T_17 
        = (vlSelf->top__DOT__u_dcache__DOT__miss__DOT__entries_5_storeMask 
           | vlSelf->top__DOT__u_dcache__DOT__miss_io_missReq_bits_store_mask);
    vlSelf->top__DOT__u_dcache__DOT__miss__DOT___maskNext_T_20 
        = (vlSelf->top__DOT__u_dcache__DOT__miss__DOT__entries_6_storeMask 
           | vlSelf->top__DOT__u_dcache__DOT__miss_io_missReq_bits_store_mask);
    vlSelf->top__DOT__u_dcache__DOT__miss__DOT___maskNext_T_23 
        = (vlSelf->top__DOT__u_dcache__DOT__miss__DOT__entries_7_storeMask 
           | vlSelf->top__DOT__u_dcache__DOT__miss_io_missReq_bits_store_mask);
    vlSelf->top__DOT__u_dcache__DOT__miss__DOT___maskNext_T_26 
        = (vlSelf->top__DOT__u_dcache__DOT__miss__DOT__entries_8_storeMask 
           | vlSelf->top__DOT__u_dcache__DOT__miss_io_missReq_bits_store_mask);
    vlSelf->top__DOT__u_dcache__DOT__miss__DOT___maskNext_T_29 
        = (vlSelf->top__DOT__u_dcache__DOT__miss__DOT__entries_9_storeMask 
           | vlSelf->top__DOT__u_dcache__DOT__miss_io_missReq_bits_store_mask);
    vlSelf->top__DOT__u_dcache__DOT__miss__DOT___maskNext_T_32 
        = (vlSelf->top__DOT__u_dcache__DOT__miss__DOT__entries_10_storeMask 
           | vlSelf->top__DOT__u_dcache__DOT__miss_io_missReq_bits_store_mask);
    vlSelf->top__DOT__u_dcache__DOT__miss__DOT___maskNext_T_35 
        = (vlSelf->top__DOT__u_dcache__DOT__miss__DOT__entries_11_storeMask 
           | vlSelf->top__DOT__u_dcache__DOT__miss_io_missReq_bits_store_mask);
    vlSelf->top__DOT__u_dcache__DOT__miss__DOT___maskNext_T_38 
        = (vlSelf->top__DOT__u_dcache__DOT__miss__DOT__entries_12_storeMask 
           | vlSelf->top__DOT__u_dcache__DOT__miss_io_missReq_bits_store_mask);
    vlSelf->top__DOT__u_dcache__DOT__miss__DOT___maskNext_T_41 
        = (vlSelf->top__DOT__u_dcache__DOT__miss__DOT__entries_13_storeMask 
           | vlSelf->top__DOT__u_dcache__DOT__miss_io_missReq_bits_store_mask);
    vlSelf->top__DOT__u_dcache__DOT__miss__DOT___maskNext_T_44 
        = (vlSelf->top__DOT__u_dcache__DOT__miss__DOT__entries_14_storeMask 
           | vlSelf->top__DOT__u_dcache__DOT__miss_io_missReq_bits_store_mask);
    vlSelf->top__DOT__u_dcache__DOT__miss__DOT___maskNext_T_47 
        = (vlSelf->top__DOT__u_dcache__DOT__miss__DOT__entries_15_storeMask 
           | vlSelf->top__DOT__u_dcache__DOT__miss_io_missReq_bits_store_mask);
    if (vlSelf->top__DOT__u_dcache__DOT__miss__DOT____VdfgTmp_h84fe6c56__0) {
        vlSelf->top__DOT__u_dcache__DOT__miss__DOT__storeDataNext_bytes___05F24 
            = (0xffU & (IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT____VdfgTmp_hbb253312__0));
        vlSelf->top__DOT__u_dcache__DOT__miss__DOT__storeDataNext_bytes_1_24 
            = (0xffU & (IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT____VdfgTmp_hbb253312__0));
        vlSelf->top__DOT__u_dcache__DOT__miss__DOT__storeDataNext_bytes_2_24 
            = (0xffU & (IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT____VdfgTmp_hbb253312__0));
        vlSelf->top__DOT__u_dcache__DOT__miss__DOT__storeDataNext_bytes_3_24 
            = (0xffU & (IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT____VdfgTmp_hbb253312__0));
        vlSelf->top__DOT__u_dcache__DOT__miss__DOT__storeDataNext_bytes_4_24 
            = (0xffU & (IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT____VdfgTmp_hbb253312__0));
        vlSelf->top__DOT__u_dcache__DOT__miss__DOT__storeDataNext_bytes_5_24 
            = (0xffU & (IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT____VdfgTmp_hbb253312__0));
        vlSelf->top__DOT__u_dcache__DOT__miss__DOT__storeDataNext_bytes_6_24 
            = (0xffU & (IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT____VdfgTmp_hbb253312__0));
        vlSelf->top__DOT__u_dcache__DOT__miss__DOT__storeDataNext_bytes_7_24 
            = (0xffU & (IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT____VdfgTmp_hbb253312__0));
        vlSelf->top__DOT__u_dcache__DOT__miss__DOT__storeDataNext_bytes_8_24 
            = (0xffU & (IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT____VdfgTmp_hbb253312__0));
        vlSelf->top__DOT__u_dcache__DOT__miss__DOT__storeDataNext_bytes_9_24 
            = (0xffU & (IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT____VdfgTmp_hbb253312__0));
        vlSelf->top__DOT__u_dcache__DOT__miss__DOT__storeDataNext_bytes_10_24 
            = (0xffU & (IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT____VdfgTmp_hbb253312__0));
        vlSelf->top__DOT__u_dcache__DOT__miss__DOT__storeDataNext_bytes_11_24 
            = (0xffU & (IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT____VdfgTmp_hbb253312__0));
        vlSelf->top__DOT__u_dcache__DOT__miss__DOT__storeDataNext_bytes_12_24 
            = (0xffU & (IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT____VdfgTmp_hbb253312__0));
        vlSelf->top__DOT__u_dcache__DOT__miss__DOT__storeDataNext_bytes_13_24 
            = (0xffU & (IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT____VdfgTmp_hbb253312__0));
        vlSelf->top__DOT__u_dcache__DOT__miss__DOT__storeDataNext_bytes_14_24 
            = (0xffU & (IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT____VdfgTmp_hbb253312__0));
        vlSelf->top__DOT__u_dcache__DOT__miss__DOT__storeDataNext_bytes_15_24 
            = (0xffU & (IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT____VdfgTmp_hbb253312__0));
    } else {
        vlSelf->top__DOT__u_dcache__DOT__miss__DOT__storeDataNext_bytes___05F24 
            = (0xffU & vlSelf->top__DOT__u_dcache__DOT__miss__DOT__entries_0_storeData[6U]);
        vlSelf->top__DOT__u_dcache__DOT__miss__DOT__storeDataNext_bytes_1_24 
            = (0xffU & vlSelf->top__DOT__u_dcache__DOT__miss__DOT__entries_1_storeData[6U]);
        vlSelf->top__DOT__u_dcache__DOT__miss__DOT__storeDataNext_bytes_2_24 
            = (0xffU & vlSelf->top__DOT__u_dcache__DOT__miss__DOT__entries_2_storeData[6U]);
        vlSelf->top__DOT__u_dcache__DOT__miss__DOT__storeDataNext_bytes_3_24 
            = (0xffU & vlSelf->top__DOT__u_dcache__DOT__miss__DOT__entries_3_storeData[6U]);
        vlSelf->top__DOT__u_dcache__DOT__miss__DOT__storeDataNext_bytes_4_24 
            = (0xffU & vlSelf->top__DOT__u_dcache__DOT__miss__DOT__entries_4_storeData[6U]);
        vlSelf->top__DOT__u_dcache__DOT__miss__DOT__storeDataNext_bytes_5_24 
            = (0xffU & vlSelf->top__DOT__u_dcache__DOT__miss__DOT__entries_5_storeData[6U]);
        vlSelf->top__DOT__u_dcache__DOT__miss__DOT__storeDataNext_bytes_6_24 
            = (0xffU & vlSelf->top__DOT__u_dcache__DOT__miss__DOT__entries_6_storeData[6U]);
        vlSelf->top__DOT__u_dcache__DOT__miss__DOT__storeDataNext_bytes_7_24 
            = (0xffU & vlSelf->top__DOT__u_dcache__DOT__miss__DOT__entries_7_storeData[6U]);
        vlSelf->top__DOT__u_dcache__DOT__miss__DOT__storeDataNext_bytes_8_24 
            = (0xffU & vlSelf->top__DOT__u_dcache__DOT__miss__DOT__entries_8_storeData[6U]);
        vlSelf->top__DOT__u_dcache__DOT__miss__DOT__storeDataNext_bytes_9_24 
            = (0xffU & vlSelf->top__DOT__u_dcache__DOT__miss__DOT__entries_9_storeData[6U]);
        vlSelf->top__DOT__u_dcache__DOT__miss__DOT__storeDataNext_bytes_10_24 
            = (0xffU & vlSelf->top__DOT__u_dcache__DOT__miss__DOT__entries_10_storeData[6U]);
        vlSelf->top__DOT__u_dcache__DOT__miss__DOT__storeDataNext_bytes_11_24 
            = (0xffU & vlSelf->top__DOT__u_dcache__DOT__miss__DOT__entries_11_storeData[6U]);
        vlSelf->top__DOT__u_dcache__DOT__miss__DOT__storeDataNext_bytes_12_24 
            = (0xffU & vlSelf->top__DOT__u_dcache__DOT__miss__DOT__entries_12_storeData[6U]);
        vlSelf->top__DOT__u_dcache__DOT__miss__DOT__storeDataNext_bytes_13_24 
            = (0xffU & vlSelf->top__DOT__u_dcache__DOT__miss__DOT__entries_13_storeData[6U]);
        vlSelf->top__DOT__u_dcache__DOT__miss__DOT__storeDataNext_bytes_14_24 
            = (0xffU & vlSelf->top__DOT__u_dcache__DOT__miss__DOT__entries_14_storeData[6U]);
        vlSelf->top__DOT__u_dcache__DOT__miss__DOT__storeDataNext_bytes_15_24 
            = (0xffU & vlSelf->top__DOT__u_dcache__DOT__miss__DOT__entries_15_storeData[6U]);
    }
    if (vlSelf->top__DOT__u_dcache__DOT__miss__DOT____VdfgTmp_h84e23ccb__0) {
        vlSelf->top__DOT__u_dcache__DOT__miss__DOT__storeDataNext_bytes___05F25 
            = (0xffU & (IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT____VdfgTmp_hbb049a85__0));
        vlSelf->top__DOT__u_dcache__DOT__miss__DOT__storeDataNext_bytes_1_25 
            = (0xffU & (IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT____VdfgTmp_hbb049a85__0));
        vlSelf->top__DOT__u_dcache__DOT__miss__DOT__storeDataNext_bytes_2_25 
            = (0xffU & (IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT____VdfgTmp_hbb049a85__0));
        vlSelf->top__DOT__u_dcache__DOT__miss__DOT__storeDataNext_bytes_3_25 
            = (0xffU & (IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT____VdfgTmp_hbb049a85__0));
        vlSelf->top__DOT__u_dcache__DOT__miss__DOT__storeDataNext_bytes_4_25 
            = (0xffU & (IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT____VdfgTmp_hbb049a85__0));
        vlSelf->top__DOT__u_dcache__DOT__miss__DOT__storeDataNext_bytes_5_25 
            = (0xffU & (IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT____VdfgTmp_hbb049a85__0));
        vlSelf->top__DOT__u_dcache__DOT__miss__DOT__storeDataNext_bytes_6_25 
            = (0xffU & (IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT____VdfgTmp_hbb049a85__0));
        vlSelf->top__DOT__u_dcache__DOT__miss__DOT__storeDataNext_bytes_7_25 
            = (0xffU & (IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT____VdfgTmp_hbb049a85__0));
        vlSelf->top__DOT__u_dcache__DOT__miss__DOT__storeDataNext_bytes_8_25 
            = (0xffU & (IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT____VdfgTmp_hbb049a85__0));
        vlSelf->top__DOT__u_dcache__DOT__miss__DOT__storeDataNext_bytes_9_25 
            = (0xffU & (IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT____VdfgTmp_hbb049a85__0));
        vlSelf->top__DOT__u_dcache__DOT__miss__DOT__storeDataNext_bytes_10_25 
            = (0xffU & (IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT____VdfgTmp_hbb049a85__0));
        vlSelf->top__DOT__u_dcache__DOT__miss__DOT__storeDataNext_bytes_11_25 
            = (0xffU & (IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT____VdfgTmp_hbb049a85__0));
        vlSelf->top__DOT__u_dcache__DOT__miss__DOT__storeDataNext_bytes_12_25 
            = (0xffU & (IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT____VdfgTmp_hbb049a85__0));
        vlSelf->top__DOT__u_dcache__DOT__miss__DOT__storeDataNext_bytes_13_25 
            = (0xffU & (IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT____VdfgTmp_hbb049a85__0));
        vlSelf->top__DOT__u_dcache__DOT__miss__DOT__storeDataNext_bytes_14_25 
            = (0xffU & (IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT____VdfgTmp_hbb049a85__0));
        vlSelf->top__DOT__u_dcache__DOT__miss__DOT__storeDataNext_bytes_15_25 
            = (0xffU & (IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT____VdfgTmp_hbb049a85__0));
    } else {
        vlSelf->top__DOT__u_dcache__DOT__miss__DOT__storeDataNext_bytes___05F25 
            = (0xffU & ((vlSelf->top__DOT__u_dcache__DOT__miss__DOT__entries_0_storeData[6U] 
                         << 0x18U) | (vlSelf->top__DOT__u_dcache__DOT__miss__DOT__entries_0_storeData[6U] 
                                      >> 8U)));
        vlSelf->top__DOT__u_dcache__DOT__miss__DOT__storeDataNext_bytes_1_25 
            = (0xffU & ((vlSelf->top__DOT__u_dcache__DOT__miss__DOT__entries_1_storeData[6U] 
                         << 0x18U) | (vlSelf->top__DOT__u_dcache__DOT__miss__DOT__entries_1_storeData[6U] 
                                      >> 8U)));
        vlSelf->top__DOT__u_dcache__DOT__miss__DOT__storeDataNext_bytes_2_25 
            = (0xffU & ((vlSelf->top__DOT__u_dcache__DOT__miss__DOT__entries_2_storeData[6U] 
                         << 0x18U) | (vlSelf->top__DOT__u_dcache__DOT__miss__DOT__entries_2_storeData[6U] 
                                      >> 8U)));
        vlSelf->top__DOT__u_dcache__DOT__miss__DOT__storeDataNext_bytes_3_25 
            = (0xffU & ((vlSelf->top__DOT__u_dcache__DOT__miss__DOT__entries_3_storeData[6U] 
                         << 0x18U) | (vlSelf->top__DOT__u_dcache__DOT__miss__DOT__entries_3_storeData[6U] 
                                      >> 8U)));
        vlSelf->top__DOT__u_dcache__DOT__miss__DOT__storeDataNext_bytes_4_25 
            = (0xffU & ((vlSelf->top__DOT__u_dcache__DOT__miss__DOT__entries_4_storeData[6U] 
                         << 0x18U) | (vlSelf->top__DOT__u_dcache__DOT__miss__DOT__entries_4_storeData[6U] 
                                      >> 8U)));
        vlSelf->top__DOT__u_dcache__DOT__miss__DOT__storeDataNext_bytes_5_25 
            = (0xffU & ((vlSelf->top__DOT__u_dcache__DOT__miss__DOT__entries_5_storeData[6U] 
                         << 0x18U) | (vlSelf->top__DOT__u_dcache__DOT__miss__DOT__entries_5_storeData[6U] 
                                      >> 8U)));
        vlSelf->top__DOT__u_dcache__DOT__miss__DOT__storeDataNext_bytes_6_25 
            = (0xffU & ((vlSelf->top__DOT__u_dcache__DOT__miss__DOT__entries_6_storeData[6U] 
                         << 0x18U) | (vlSelf->top__DOT__u_dcache__DOT__miss__DOT__entries_6_storeData[6U] 
                                      >> 8U)));
        vlSelf->top__DOT__u_dcache__DOT__miss__DOT__storeDataNext_bytes_7_25 
            = (0xffU & ((vlSelf->top__DOT__u_dcache__DOT__miss__DOT__entries_7_storeData[6U] 
                         << 0x18U) | (vlSelf->top__DOT__u_dcache__DOT__miss__DOT__entries_7_storeData[6U] 
                                      >> 8U)));
        vlSelf->top__DOT__u_dcache__DOT__miss__DOT__storeDataNext_bytes_8_25 
            = (0xffU & ((vlSelf->top__DOT__u_dcache__DOT__miss__DOT__entries_8_storeData[6U] 
                         << 0x18U) | (vlSelf->top__DOT__u_dcache__DOT__miss__DOT__entries_8_storeData[6U] 
                                      >> 8U)));
        vlSelf->top__DOT__u_dcache__DOT__miss__DOT__storeDataNext_bytes_9_25 
            = (0xffU & ((vlSelf->top__DOT__u_dcache__DOT__miss__DOT__entries_9_storeData[6U] 
                         << 0x18U) | (vlSelf->top__DOT__u_dcache__DOT__miss__DOT__entries_9_storeData[6U] 
                                      >> 8U)));
        vlSelf->top__DOT__u_dcache__DOT__miss__DOT__storeDataNext_bytes_10_25 
            = (0xffU & ((vlSelf->top__DOT__u_dcache__DOT__miss__DOT__entries_10_storeData[6U] 
                         << 0x18U) | (vlSelf->top__DOT__u_dcache__DOT__miss__DOT__entries_10_storeData[6U] 
                                      >> 8U)));
        vlSelf->top__DOT__u_dcache__DOT__miss__DOT__storeDataNext_bytes_11_25 
            = (0xffU & ((vlSelf->top__DOT__u_dcache__DOT__miss__DOT__entries_11_storeData[6U] 
                         << 0x18U) | (vlSelf->top__DOT__u_dcache__DOT__miss__DOT__entries_11_storeData[6U] 
                                      >> 8U)));
        vlSelf->top__DOT__u_dcache__DOT__miss__DOT__storeDataNext_bytes_12_25 
            = (0xffU & ((vlSelf->top__DOT__u_dcache__DOT__miss__DOT__entries_12_storeData[6U] 
                         << 0x18U) | (vlSelf->top__DOT__u_dcache__DOT__miss__DOT__entries_12_storeData[6U] 
                                      >> 8U)));
        vlSelf->top__DOT__u_dcache__DOT__miss__DOT__storeDataNext_bytes_13_25 
            = (0xffU & ((vlSelf->top__DOT__u_dcache__DOT__miss__DOT__entries_13_storeData[6U] 
                         << 0x18U) | (vlSelf->top__DOT__u_dcache__DOT__miss__DOT__entries_13_storeData[6U] 
                                      >> 8U)));
        vlSelf->top__DOT__u_dcache__DOT__miss__DOT__storeDataNext_bytes_14_25 
            = (0xffU & ((vlSelf->top__DOT__u_dcache__DOT__miss__DOT__entries_14_storeData[6U] 
                         << 0x18U) | (vlSelf->top__DOT__u_dcache__DOT__miss__DOT__entries_14_storeData[6U] 
                                      >> 8U)));
        vlSelf->top__DOT__u_dcache__DOT__miss__DOT__storeDataNext_bytes_15_25 
            = (0xffU & ((vlSelf->top__DOT__u_dcache__DOT__miss__DOT__entries_15_storeData[6U] 
                         << 0x18U) | (vlSelf->top__DOT__u_dcache__DOT__miss__DOT__entries_15_storeData[6U] 
                                      >> 8U)));
    }
    if (vlSelf->top__DOT__u_dcache__DOT__miss__DOT____VdfgTmp_h84a69f2c__0) {
        vlSelf->top__DOT__u_dcache__DOT__miss__DOT__storeDataNext_bytes___05F26 
            = (0xffU & (IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT____VdfgTmp_hbbdd1e45__0));
        vlSelf->top__DOT__u_dcache__DOT__miss__DOT__storeDataNext_bytes_1_26 
            = (0xffU & (IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT____VdfgTmp_hbbdd1e45__0));
        vlSelf->top__DOT__u_dcache__DOT__miss__DOT__storeDataNext_bytes_2_26 
            = (0xffU & (IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT____VdfgTmp_hbbdd1e45__0));
        vlSelf->top__DOT__u_dcache__DOT__miss__DOT__storeDataNext_bytes_3_26 
            = (0xffU & (IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT____VdfgTmp_hbbdd1e45__0));
        vlSelf->top__DOT__u_dcache__DOT__miss__DOT__storeDataNext_bytes_4_26 
            = (0xffU & (IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT____VdfgTmp_hbbdd1e45__0));
        vlSelf->top__DOT__u_dcache__DOT__miss__DOT__storeDataNext_bytes_5_26 
            = (0xffU & (IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT____VdfgTmp_hbbdd1e45__0));
        vlSelf->top__DOT__u_dcache__DOT__miss__DOT__storeDataNext_bytes_6_26 
            = (0xffU & (IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT____VdfgTmp_hbbdd1e45__0));
        vlSelf->top__DOT__u_dcache__DOT__miss__DOT__storeDataNext_bytes_7_26 
            = (0xffU & (IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT____VdfgTmp_hbbdd1e45__0));
        vlSelf->top__DOT__u_dcache__DOT__miss__DOT__storeDataNext_bytes_8_26 
            = (0xffU & (IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT____VdfgTmp_hbbdd1e45__0));
        vlSelf->top__DOT__u_dcache__DOT__miss__DOT__storeDataNext_bytes_9_26 
            = (0xffU & (IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT____VdfgTmp_hbbdd1e45__0));
    } else {
        vlSelf->top__DOT__u_dcache__DOT__miss__DOT__storeDataNext_bytes___05F26 
            = (0xffU & ((vlSelf->top__DOT__u_dcache__DOT__miss__DOT__entries_0_storeData[6U] 
                         << 0x10U) | (vlSelf->top__DOT__u_dcache__DOT__miss__DOT__entries_0_storeData[6U] 
                                      >> 0x10U)));
        vlSelf->top__DOT__u_dcache__DOT__miss__DOT__storeDataNext_bytes_1_26 
            = (0xffU & ((vlSelf->top__DOT__u_dcache__DOT__miss__DOT__entries_1_storeData[6U] 
                         << 0x10U) | (vlSelf->top__DOT__u_dcache__DOT__miss__DOT__entries_1_storeData[6U] 
                                      >> 0x10U)));
        vlSelf->top__DOT__u_dcache__DOT__miss__DOT__storeDataNext_bytes_2_26 
            = (0xffU & ((vlSelf->top__DOT__u_dcache__DOT__miss__DOT__entries_2_storeData[6U] 
                         << 0x10U) | (vlSelf->top__DOT__u_dcache__DOT__miss__DOT__entries_2_storeData[6U] 
                                      >> 0x10U)));
        vlSelf->top__DOT__u_dcache__DOT__miss__DOT__storeDataNext_bytes_3_26 
            = (0xffU & ((vlSelf->top__DOT__u_dcache__DOT__miss__DOT__entries_3_storeData[6U] 
                         << 0x10U) | (vlSelf->top__DOT__u_dcache__DOT__miss__DOT__entries_3_storeData[6U] 
                                      >> 0x10U)));
        vlSelf->top__DOT__u_dcache__DOT__miss__DOT__storeDataNext_bytes_4_26 
            = (0xffU & ((vlSelf->top__DOT__u_dcache__DOT__miss__DOT__entries_4_storeData[6U] 
                         << 0x10U) | (vlSelf->top__DOT__u_dcache__DOT__miss__DOT__entries_4_storeData[6U] 
                                      >> 0x10U)));
        vlSelf->top__DOT__u_dcache__DOT__miss__DOT__storeDataNext_bytes_5_26 
            = (0xffU & ((vlSelf->top__DOT__u_dcache__DOT__miss__DOT__entries_5_storeData[6U] 
                         << 0x10U) | (vlSelf->top__DOT__u_dcache__DOT__miss__DOT__entries_5_storeData[6U] 
                                      >> 0x10U)));
        vlSelf->top__DOT__u_dcache__DOT__miss__DOT__storeDataNext_bytes_6_26 
            = (0xffU & ((vlSelf->top__DOT__u_dcache__DOT__miss__DOT__entries_6_storeData[6U] 
                         << 0x10U) | (vlSelf->top__DOT__u_dcache__DOT__miss__DOT__entries_6_storeData[6U] 
                                      >> 0x10U)));
        vlSelf->top__DOT__u_dcache__DOT__miss__DOT__storeDataNext_bytes_7_26 
            = (0xffU & ((vlSelf->top__DOT__u_dcache__DOT__miss__DOT__entries_7_storeData[6U] 
                         << 0x10U) | (vlSelf->top__DOT__u_dcache__DOT__miss__DOT__entries_7_storeData[6U] 
                                      >> 0x10U)));
        vlSelf->top__DOT__u_dcache__DOT__miss__DOT__storeDataNext_bytes_8_26 
            = (0xffU & ((vlSelf->top__DOT__u_dcache__DOT__miss__DOT__entries_8_storeData[6U] 
                         << 0x10U) | (vlSelf->top__DOT__u_dcache__DOT__miss__DOT__entries_8_storeData[6U] 
                                      >> 0x10U)));
        vlSelf->top__DOT__u_dcache__DOT__miss__DOT__storeDataNext_bytes_9_26 
            = (0xffU & ((vlSelf->top__DOT__u_dcache__DOT__miss__DOT__entries_9_storeData[6U] 
                         << 0x10U) | (vlSelf->top__DOT__u_dcache__DOT__miss__DOT__entries_9_storeData[6U] 
                                      >> 0x10U)));
    }
}
