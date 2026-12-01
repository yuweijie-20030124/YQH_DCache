// Verilated -*- C++ -*-
// DESCRIPTION: Verilator output: Design implementation internals
// See Vtop.h for the primary calling header

#include "verilated.h"
#include "verilated_dpi.h"

#include "Vtop__Syms.h"
#include "Vtop___024root.h"

VL_INLINE_OPT void Vtop___024root___nba_sequent__TOP__10(Vtop___024root* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    Vtop__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtop___024root___nba_sequent__TOP__10\n"); );
    // Init
    CData/*0:0*/ top__DOT__u_dcache__DOT__miss__DOT___rspIn_T;
    top__DOT__u_dcache__DOT__miss__DOT___rspIn_T = 0;
    CData/*0:0*/ top__DOT__u_dcache__DOT__wb__DOT___rspHit_T;
    top__DOT__u_dcache__DOT__wb__DOT___rspHit_T = 0;
    CData/*0:0*/ top__DOT__u_dcache__DOT__wb__DOT____VdfgTmp_h49964b8a__0;
    top__DOT__u_dcache__DOT__wb__DOT____VdfgTmp_h49964b8a__0 = 0;
    CData/*0:0*/ top__DOT__u_dcache__DOT__wb__DOT____VdfgTmp_h513b77c0__0;
    top__DOT__u_dcache__DOT__wb__DOT____VdfgTmp_h513b77c0__0 = 0;
    CData/*0:0*/ top__DOT__u_dcache__DOT__wb__DOT____VdfgTmp_hb77f26c5__0;
    top__DOT__u_dcache__DOT__wb__DOT____VdfgTmp_hb77f26c5__0 = 0;
    CData/*0:0*/ top__DOT__u_dcache__DOT__wb__DOT____VdfgTmp_hdd47adf7__0;
    top__DOT__u_dcache__DOT__wb__DOT____VdfgTmp_hdd47adf7__0 = 0;
    CData/*0:0*/ top__DOT__u_dcache__DOT__wb__DOT____VdfgTmp_he9c8a80a__0;
    top__DOT__u_dcache__DOT__wb__DOT____VdfgTmp_he9c8a80a__0 = 0;
    CData/*0:0*/ top__DOT__u_dcache__DOT__wb__DOT____VdfgTmp_h000bb456__0;
    top__DOT__u_dcache__DOT__wb__DOT____VdfgTmp_h000bb456__0 = 0;
    CData/*0:0*/ top__DOT__u_dcache__DOT__wb__DOT____VdfgTmp_h3cbaa088__0;
    top__DOT__u_dcache__DOT__wb__DOT____VdfgTmp_h3cbaa088__0 = 0;
    CData/*0:0*/ top__DOT__u_dcache__DOT__wb__DOT____VdfgTmp_h329273e4__0;
    top__DOT__u_dcache__DOT__wb__DOT____VdfgTmp_h329273e4__0 = 0;
    CData/*0:0*/ top__DOT__u_dcache__DOT__wb__DOT____VdfgTmp_h260bbbd8__0;
    top__DOT__u_dcache__DOT__wb__DOT____VdfgTmp_h260bbbd8__0 = 0;
    CData/*0:0*/ top__DOT__u_dcache__DOT__wb__DOT____VdfgTmp_h086075af__0;
    top__DOT__u_dcache__DOT__wb__DOT____VdfgTmp_h086075af__0 = 0;
    CData/*0:0*/ top__DOT__u_dcache__DOT__wb__DOT____VdfgTmp_h1cb32e73__0;
    top__DOT__u_dcache__DOT__wb__DOT____VdfgTmp_h1cb32e73__0 = 0;
    CData/*0:0*/ top__DOT__u_dcache__DOT__wb__DOT____VdfgTmp_hbc8383bb__0;
    top__DOT__u_dcache__DOT__wb__DOT____VdfgTmp_hbc8383bb__0 = 0;
    CData/*0:0*/ top__DOT__u_dcache__DOT__wb__DOT____VdfgTmp_h55048bcd__0;
    top__DOT__u_dcache__DOT__wb__DOT____VdfgTmp_h55048bcd__0 = 0;
    CData/*0:0*/ top__DOT__u_dcache__DOT__wb__DOT____VdfgTmp_hb831d981__0;
    top__DOT__u_dcache__DOT__wb__DOT____VdfgTmp_hb831d981__0 = 0;
    CData/*0:0*/ top__DOT__u_dcache__DOT__wb__DOT____VdfgTmp_h518e63ca__0;
    top__DOT__u_dcache__DOT__wb__DOT____VdfgTmp_h518e63ca__0 = 0;
    CData/*0:0*/ top__DOT__u_dcache__DOT__wb__DOT____VdfgTmp_h5e97d8cb__0;
    top__DOT__u_dcache__DOT__wb__DOT____VdfgTmp_h5e97d8cb__0 = 0;
    CData/*0:0*/ top__DOT__u_dcache__DOT__wb__DOT____VdfgTmp_h2bdaafd0__0;
    top__DOT__u_dcache__DOT__wb__DOT____VdfgTmp_h2bdaafd0__0 = 0;
    CData/*0:0*/ top__DOT__u_dcache__DOT__wb__DOT____VdfgTmp_h1beba581__0;
    top__DOT__u_dcache__DOT__wb__DOT____VdfgTmp_h1beba581__0 = 0;
    VlWide<3>/*95:0*/ __Vtemp_115;
    VlWide<3>/*95:0*/ __Vtemp_123;
    VlWide<3>/*95:0*/ __Vtemp_131;
    VlWide<3>/*95:0*/ __Vtemp_139;
    VlWide<3>/*95:0*/ __Vtemp_147;
    VlWide<3>/*95:0*/ __Vtemp_155;
    VlWide<3>/*95:0*/ __Vtemp_163;
    VlWide<3>/*95:0*/ __Vtemp_171;
    VlWide<3>/*95:0*/ __Vtemp_179;
    VlWide<3>/*95:0*/ __Vtemp_187;
    VlWide<3>/*95:0*/ __Vtemp_195;
    VlWide<3>/*95:0*/ __Vtemp_203;
    VlWide<3>/*95:0*/ __Vtemp_211;
    VlWide<3>/*95:0*/ __Vtemp_219;
    VlWide<3>/*95:0*/ __Vtemp_227;
    VlWide<3>/*95:0*/ __Vtemp_235;
    VlWide<3>/*95:0*/ __Vtemp_243;
    VlWide<3>/*95:0*/ __Vtemp_251;
    VlWide<3>/*95:0*/ __Vtemp_259;
    VlWide<3>/*95:0*/ __Vtemp_267;
    VlWide<3>/*95:0*/ __Vtemp_275;
    VlWide<3>/*95:0*/ __Vtemp_283;
    VlWide<3>/*95:0*/ __Vtemp_291;
    VlWide<3>/*95:0*/ __Vtemp_299;
    VlWide<3>/*95:0*/ __Vtemp_307;
    VlWide<3>/*95:0*/ __Vtemp_315;
    VlWide<3>/*95:0*/ __Vtemp_323;
    VlWide<3>/*95:0*/ __Vtemp_331;
    VlWide<3>/*95:0*/ __Vtemp_339;
    VlWide<3>/*95:0*/ __Vtemp_347;
    VlWide<3>/*95:0*/ __Vtemp_355;
    VlWide<3>/*95:0*/ __Vtemp_363;
    // Body
    vlSelf->top__DOT__io_l2_rxSnp_valid = ((IData)(vlSelf->snoop_ready) 
                                           & (IData)(vlSelf->top__DOT__u_l2__DOT__snp_valid));
    vlSelf->top__DOT__u_dcache__DOT__wb__DOT___T_2 
        = ((IData)(vlSelf->snoop_ready) & (IData)(vlSelf->top__DOT__io_l2_txDat_valid));
    vlSelf->top__DOT__io_l2_rxRsp_valid = ((IData)(vlSelf->snoop_ready) 
                                           & (IData)(vlSelf->top__DOT__u_l2__DOT__rsp_valid));
    vlSelf->top__DOT__io_l2_rxDat_valid = ((IData)(vlSelf->snoop_ready) 
                                           & (IData)(vlSelf->top__DOT__u_l2__DOT__dat_valid));
    vlSelf->top__DOT__u_dcache__DOT___T_12 = (((~ (IData)(vlSelf->top__DOT__io_l2_txRsp_bits_opcode)) 
                                               & (IData)(vlSelf->snoop_ready)) 
                                              & (0U 
                                                 != (IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT___ackValid_T)));
    vlSelf->top__DOT__u_dcache__DOT___T_11 = ((IData)(vlSelf->snoop_ready) 
                                              & (IData)(vlSelf->top__DOT__io_l2_txRsp_bits_opcode));
    vlSelf->top__DOT__u_dcache__DOT__miss__DOT___T_42 
        = ((IData)(vlSelf->snoop_ready) & (IData)(vlSelf->top__DOT__io_l2_req_valid));
    vlSelf->top__DOT__u_dcache__DOT__wb__DOT___T = 
        ((IData)(vlSelf->snoop_ready) & (IData)(vlSelf->top__DOT__io_l2_evt_valid));
    vlSelf->top__DOT__u_l2__DOT__snp_fire = ((IData)(vlSelf->top__DOT__io_l2_rxSnp_valid) 
                                             & (0U 
                                                != (IData)(vlSelf->top__DOT__u_dcache__DOT__probe__DOT___io_rxSnp_ready_T)));
    vlSelf->top__DOT__u_dcache__DOT__probe__DOT___T 
        = ((0U != (IData)(vlSelf->top__DOT__u_dcache__DOT__probe__DOT___io_rxSnp_ready_T)) 
           & (IData)(vlSelf->top__DOT__io_l2_rxSnp_valid));
    vlSelf->top__DOT__u_dcache__DOT__wb__DOT__datFire 
        = ((IData)(vlSelf->top__DOT__u_dcache__DOT__wb__DOT___T_2) 
           & (0U == (IData)(vlSelf->top__DOT__u_dcache__DOT__wb__DOT__datIdx)));
    vlSelf->top__DOT__u_dcache__DOT__wb__DOT__datFire_1 
        = ((IData)(vlSelf->top__DOT__u_dcache__DOT__wb__DOT___T_2) 
           & (1U == (IData)(vlSelf->top__DOT__u_dcache__DOT__wb__DOT__datIdx)));
    vlSelf->top__DOT__u_dcache__DOT__wb__DOT__datFire_2 
        = ((IData)(vlSelf->top__DOT__u_dcache__DOT__wb__DOT___T_2) 
           & (2U == (IData)(vlSelf->top__DOT__u_dcache__DOT__wb__DOT__datIdx)));
    vlSelf->top__DOT__u_dcache__DOT__wb__DOT__datFire_3 
        = ((IData)(vlSelf->top__DOT__u_dcache__DOT__wb__DOT___T_2) 
           & (3U == (IData)(vlSelf->top__DOT__u_dcache__DOT__wb__DOT__datIdx)));
    vlSelf->top__DOT__u_dcache__DOT__wb__DOT__datFire_4 
        = ((IData)(vlSelf->top__DOT__u_dcache__DOT__wb__DOT___T_2) 
           & (4U == (IData)(vlSelf->top__DOT__u_dcache__DOT__wb__DOT__datIdx)));
    vlSelf->top__DOT__u_dcache__DOT__wb__DOT__datFire_5 
        = ((IData)(vlSelf->top__DOT__u_dcache__DOT__wb__DOT___T_2) 
           & (5U == (IData)(vlSelf->top__DOT__u_dcache__DOT__wb__DOT__datIdx)));
    vlSelf->top__DOT__u_dcache__DOT__wb__DOT__datFire_6 
        = ((IData)(vlSelf->top__DOT__u_dcache__DOT__wb__DOT___T_2) 
           & (6U == (IData)(vlSelf->top__DOT__u_dcache__DOT__wb__DOT__datIdx)));
    vlSelf->top__DOT__u_dcache__DOT__wb__DOT__datFire_7 
        = ((IData)(vlSelf->top__DOT__u_dcache__DOT__wb__DOT___T_2) 
           & (7U == (IData)(vlSelf->top__DOT__u_dcache__DOT__wb__DOT__datIdx)));
    vlSelf->top__DOT__u_dcache__DOT__wb__DOT__datFire_8 
        = ((IData)(vlSelf->top__DOT__u_dcache__DOT__wb__DOT___T_2) 
           & (8U == (IData)(vlSelf->top__DOT__u_dcache__DOT__wb__DOT__datIdx)));
    vlSelf->top__DOT__u_dcache__DOT__wb__DOT__datFire_9 
        = ((IData)(vlSelf->top__DOT__u_dcache__DOT__wb__DOT___T_2) 
           & (9U == (IData)(vlSelf->top__DOT__u_dcache__DOT__wb__DOT__datIdx)));
    vlSelf->top__DOT__u_dcache__DOT__wb__DOT__datFire_10 
        = ((IData)(vlSelf->top__DOT__u_dcache__DOT__wb__DOT___T_2) 
           & (0xaU == (IData)(vlSelf->top__DOT__u_dcache__DOT__wb__DOT__datIdx)));
    vlSelf->top__DOT__u_dcache__DOT__wb__DOT__datFire_11 
        = ((IData)(vlSelf->top__DOT__u_dcache__DOT__wb__DOT___T_2) 
           & (0xbU == (IData)(vlSelf->top__DOT__u_dcache__DOT__wb__DOT__datIdx)));
    vlSelf->top__DOT__u_dcache__DOT__wb__DOT__datFire_12 
        = ((IData)(vlSelf->top__DOT__u_dcache__DOT__wb__DOT___T_2) 
           & (0xcU == (IData)(vlSelf->top__DOT__u_dcache__DOT__wb__DOT__datIdx)));
    vlSelf->top__DOT__u_dcache__DOT__wb__DOT__datFire_13 
        = ((IData)(vlSelf->top__DOT__u_dcache__DOT__wb__DOT___T_2) 
           & (0xdU == (IData)(vlSelf->top__DOT__u_dcache__DOT__wb__DOT__datIdx)));
    vlSelf->top__DOT__u_dcache__DOT__wb__DOT__datFire_14 
        = ((IData)(vlSelf->top__DOT__u_dcache__DOT__wb__DOT___T_2) 
           & (0xeU == (IData)(vlSelf->top__DOT__u_dcache__DOT__wb__DOT__datIdx)));
    vlSelf->top__DOT__u_dcache__DOT__wb__DOT__datFire_15 
        = ((IData)(vlSelf->top__DOT__u_dcache__DOT__wb__DOT___T_2) 
           & (0xfU == (IData)(vlSelf->top__DOT__u_dcache__DOT__wb__DOT__datIdx)));
    vlSelf->top__DOT__u_dcache__DOT__wb__DOT__datFire_16 
        = ((IData)(vlSelf->top__DOT__u_dcache__DOT__wb__DOT___T_2) 
           & (0x10U == (IData)(vlSelf->top__DOT__u_dcache__DOT__wb__DOT__datIdx)));
    vlSelf->top__DOT__u_dcache__DOT__wb__DOT__datFire_17 
        = ((IData)(vlSelf->top__DOT__u_dcache__DOT__wb__DOT___T_2) 
           & (0x11U == (IData)(vlSelf->top__DOT__u_dcache__DOT__wb__DOT__datIdx)));
    top__DOT__u_dcache__DOT__miss__DOT___rspIn_T = 
        ((IData)(vlSelf->top__DOT__u_dcache__DOT__miss_io_rxRsp_ready) 
         & ((IData)(vlSelf->top__DOT__io_l2_rxRsp_valid) 
            & (0x10U >= (IData)(vlSelf->top__DOT__u_l2__DOT__rsp_id))));
    vlSelf->top__DOT__u_l2__DOT__rsp_fire = ((IData)(vlSelf->top__DOT__io_l2_rxRsp_valid) 
                                             & ((IData)(vlSelf->top__DOT__u_dcache__DOT__rspToWb)
                                                 ? (IData)(vlSelf->top__DOT__u_dcache__DOT__wb_io_rxRsp_ready)
                                                 : 
                                                ((0x10U 
                                                  >= (IData)(vlSelf->top__DOT__u_l2__DOT__rsp_id)) 
                                                 & (IData)(vlSelf->top__DOT__u_dcache__DOT__miss_io_rxRsp_ready))));
    top__DOT__u_dcache__DOT__wb__DOT___rspHit_T = ((IData)(vlSelf->top__DOT__u_dcache__DOT__wb_io_rxRsp_ready) 
                                                   & ((IData)(vlSelf->top__DOT__io_l2_rxRsp_valid) 
                                                      & (IData)(vlSelf->top__DOT__u_dcache__DOT__rspToWb)));
    vlSelf->top__DOT__u_dcache__DOT__miss__DOT__datIn 
        = ((IData)(vlSelf->top__DOT__io_l2_rxDat_valid) 
           & (0x10U > (IData)(vlSelf->top__DOT__u_l2__DOT__dat_id)));
    vlSelf->top__DOT__u_dcache__DOT__miss__DOT____VdfgTmp_h01c11192__0 
        = ((IData)(vlSelf->top__DOT__u_dcache__DOT___T_12) 
           & (0U != (IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT___ackValid_T)));
    vlSelf->top__DOT__u_dcache__DOT__miss__DOT____VdfgTmp_h36a5709f__0 
        = ((IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT___T_42) 
           & (0U != (IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT___txValid_T)));
    vlSelf->top__DOT__u_dcache__DOT__wb__DOT__evtFire 
        = ((IData)(vlSelf->top__DOT__u_dcache__DOT__wb__DOT___T) 
           & (0U == (IData)(vlSelf->top__DOT__u_dcache__DOT__wb__DOT__evtIdx)));
    vlSelf->top__DOT__u_dcache__DOT__wb__DOT__evtFire_1 
        = ((IData)(vlSelf->top__DOT__u_dcache__DOT__wb__DOT___T) 
           & (1U == (IData)(vlSelf->top__DOT__u_dcache__DOT__wb__DOT__evtIdx)));
    vlSelf->top__DOT__u_dcache__DOT__wb__DOT__evtFire_2 
        = ((IData)(vlSelf->top__DOT__u_dcache__DOT__wb__DOT___T) 
           & (2U == (IData)(vlSelf->top__DOT__u_dcache__DOT__wb__DOT__evtIdx)));
    vlSelf->top__DOT__u_dcache__DOT__wb__DOT__evtFire_3 
        = ((IData)(vlSelf->top__DOT__u_dcache__DOT__wb__DOT___T) 
           & (3U == (IData)(vlSelf->top__DOT__u_dcache__DOT__wb__DOT__evtIdx)));
    vlSelf->top__DOT__u_dcache__DOT__wb__DOT__evtFire_4 
        = ((IData)(vlSelf->top__DOT__u_dcache__DOT__wb__DOT___T) 
           & (4U == (IData)(vlSelf->top__DOT__u_dcache__DOT__wb__DOT__evtIdx)));
    vlSelf->top__DOT__u_dcache__DOT__wb__DOT__evtFire_5 
        = ((IData)(vlSelf->top__DOT__u_dcache__DOT__wb__DOT___T) 
           & (5U == (IData)(vlSelf->top__DOT__u_dcache__DOT__wb__DOT__evtIdx)));
    vlSelf->top__DOT__u_dcache__DOT__wb__DOT__evtFire_6 
        = ((IData)(vlSelf->top__DOT__u_dcache__DOT__wb__DOT___T) 
           & (6U == (IData)(vlSelf->top__DOT__u_dcache__DOT__wb__DOT__evtIdx)));
    vlSelf->top__DOT__u_dcache__DOT__wb__DOT__evtFire_7 
        = ((IData)(vlSelf->top__DOT__u_dcache__DOT__wb__DOT___T) 
           & (7U == (IData)(vlSelf->top__DOT__u_dcache__DOT__wb__DOT__evtIdx)));
    vlSelf->top__DOT__u_dcache__DOT__wb__DOT__evtFire_8 
        = ((IData)(vlSelf->top__DOT__u_dcache__DOT__wb__DOT___T) 
           & (8U == (IData)(vlSelf->top__DOT__u_dcache__DOT__wb__DOT__evtIdx)));
    vlSelf->top__DOT__u_dcache__DOT__wb__DOT__evtFire_9 
        = ((IData)(vlSelf->top__DOT__u_dcache__DOT__wb__DOT___T) 
           & (9U == (IData)(vlSelf->top__DOT__u_dcache__DOT__wb__DOT__evtIdx)));
    vlSelf->top__DOT__u_dcache__DOT__wb__DOT__evtFire_10 
        = ((IData)(vlSelf->top__DOT__u_dcache__DOT__wb__DOT___T) 
           & (0xaU == (IData)(vlSelf->top__DOT__u_dcache__DOT__wb__DOT__evtIdx)));
    vlSelf->top__DOT__u_dcache__DOT__wb__DOT__evtFire_11 
        = ((IData)(vlSelf->top__DOT__u_dcache__DOT__wb__DOT___T) 
           & (0xbU == (IData)(vlSelf->top__DOT__u_dcache__DOT__wb__DOT__evtIdx)));
    vlSelf->top__DOT__u_dcache__DOT__wb__DOT__evtFire_12 
        = ((IData)(vlSelf->top__DOT__u_dcache__DOT__wb__DOT___T) 
           & (0xcU == (IData)(vlSelf->top__DOT__u_dcache__DOT__wb__DOT__evtIdx)));
    vlSelf->top__DOT__u_dcache__DOT__wb__DOT__evtFire_13 
        = ((IData)(vlSelf->top__DOT__u_dcache__DOT__wb__DOT___T) 
           & (0xdU == (IData)(vlSelf->top__DOT__u_dcache__DOT__wb__DOT__evtIdx)));
    vlSelf->top__DOT__u_dcache__DOT__wb__DOT__evtFire_14 
        = ((IData)(vlSelf->top__DOT__u_dcache__DOT__wb__DOT___T) 
           & (0xeU == (IData)(vlSelf->top__DOT__u_dcache__DOT__wb__DOT__evtIdx)));
    vlSelf->top__DOT__u_dcache__DOT__wb__DOT__evtFire_15 
        = ((IData)(vlSelf->top__DOT__u_dcache__DOT__wb__DOT___T) 
           & (0xfU == (IData)(vlSelf->top__DOT__u_dcache__DOT__wb__DOT__evtIdx)));
    vlSelf->top__DOT__u_dcache__DOT__wb__DOT__evtFire_16 
        = ((IData)(vlSelf->top__DOT__u_dcache__DOT__wb__DOT___T) 
           & (0x10U == (IData)(vlSelf->top__DOT__u_dcache__DOT__wb__DOT__evtIdx)));
    vlSelf->top__DOT__u_dcache__DOT__wb__DOT__evtFire_17 
        = ((IData)(vlSelf->top__DOT__u_dcache__DOT__wb__DOT___T) 
           & (0x11U == (IData)(vlSelf->top__DOT__u_dcache__DOT__wb__DOT__evtIdx)));
    vlSelf->top__DOT__u_dcache__DOT__probe__DOT___GEN_0 
        = (((IData)(vlSelf->top__DOT__u_dcache__DOT__probe__DOT___T) 
            & (0U == (IData)(vlSelf->top__DOT__u_dcache__DOT__probe__DOT__allocId)))
            ? 1U : (IData)(vlSelf->top__DOT__u_dcache__DOT__probe__DOT__entries_0_state));
    vlSelf->top__DOT__u_dcache__DOT__probe__DOT___GEN_8 
        = (((IData)(vlSelf->top__DOT__u_dcache__DOT__probe__DOT___T) 
            & (1U == (IData)(vlSelf->top__DOT__u_dcache__DOT__probe__DOT__allocId)))
            ? 1U : (IData)(vlSelf->top__DOT__u_dcache__DOT__probe__DOT__entries_1_state));
    vlSelf->top__DOT__u_dcache__DOT__probe__DOT___GEN_16 
        = (((IData)(vlSelf->top__DOT__u_dcache__DOT__probe__DOT___T) 
            & (2U == (IData)(vlSelf->top__DOT__u_dcache__DOT__probe__DOT__allocId)))
            ? 1U : (IData)(vlSelf->top__DOT__u_dcache__DOT__probe__DOT__entries_2_state));
    vlSelf->top__DOT__u_dcache__DOT__probe__DOT___GEN_24 
        = (((IData)(vlSelf->top__DOT__u_dcache__DOT__probe__DOT___T) 
            & (3U == (IData)(vlSelf->top__DOT__u_dcache__DOT__probe__DOT__allocId)))
            ? 1U : (IData)(vlSelf->top__DOT__u_dcache__DOT__probe__DOT__entries_3_state));
    vlSelf->top__DOT__u_dcache__DOT__probe__DOT___GEN_32 
        = (((IData)(vlSelf->top__DOT__u_dcache__DOT__probe__DOT___T) 
            & (4U == (IData)(vlSelf->top__DOT__u_dcache__DOT__probe__DOT__allocId)))
            ? 1U : (IData)(vlSelf->top__DOT__u_dcache__DOT__probe__DOT__entries_4_state));
    vlSelf->top__DOT__u_dcache__DOT__probe__DOT___GEN_40 
        = (((IData)(vlSelf->top__DOT__u_dcache__DOT__probe__DOT___T) 
            & (5U == (IData)(vlSelf->top__DOT__u_dcache__DOT__probe__DOT__allocId)))
            ? 1U : (IData)(vlSelf->top__DOT__u_dcache__DOT__probe__DOT__entries_5_state));
    vlSelf->top__DOT__u_dcache__DOT__probe__DOT___GEN_48 
        = (((IData)(vlSelf->top__DOT__u_dcache__DOT__probe__DOT___T) 
            & (6U == (IData)(vlSelf->top__DOT__u_dcache__DOT__probe__DOT__allocId)))
            ? 1U : (IData)(vlSelf->top__DOT__u_dcache__DOT__probe__DOT__entries_6_state));
    vlSelf->top__DOT__u_dcache__DOT__probe__DOT___GEN_56 
        = (((IData)(vlSelf->top__DOT__u_dcache__DOT__probe__DOT___T) 
            & (7U == (IData)(vlSelf->top__DOT__u_dcache__DOT__probe__DOT__allocId)))
            ? 1U : (IData)(vlSelf->top__DOT__u_dcache__DOT__probe__DOT__entries_7_state));
    vlSelf->top__DOT__u_dcache__DOT__probe__DOT___GEN_64 
        = (((IData)(vlSelf->top__DOT__u_dcache__DOT__probe__DOT___T) 
            & (8U == (IData)(vlSelf->top__DOT__u_dcache__DOT__probe__DOT__allocId)))
            ? 1U : (IData)(vlSelf->top__DOT__u_dcache__DOT__probe__DOT__entries_8_state));
    vlSelf->top__DOT__u_dcache__DOT__probe__DOT___GEN_72 
        = (((IData)(vlSelf->top__DOT__u_dcache__DOT__probe__DOT___T) 
            & (9U == (IData)(vlSelf->top__DOT__u_dcache__DOT__probe__DOT__allocId)))
            ? 1U : (IData)(vlSelf->top__DOT__u_dcache__DOT__probe__DOT__entries_9_state));
    vlSelf->top__DOT__u_dcache__DOT__probe__DOT___GEN_80 
        = (((IData)(vlSelf->top__DOT__u_dcache__DOT__probe__DOT___T) 
            & (0xaU == (IData)(vlSelf->top__DOT__u_dcache__DOT__probe__DOT__allocId)))
            ? 1U : (IData)(vlSelf->top__DOT__u_dcache__DOT__probe__DOT__entries_10_state));
    vlSelf->top__DOT__u_dcache__DOT__probe__DOT___GEN_88 
        = (((IData)(vlSelf->top__DOT__u_dcache__DOT__probe__DOT___T) 
            & (0xbU == (IData)(vlSelf->top__DOT__u_dcache__DOT__probe__DOT__allocId)))
            ? 1U : (IData)(vlSelf->top__DOT__u_dcache__DOT__probe__DOT__entries_11_state));
    vlSelf->top__DOT__u_dcache__DOT__probe__DOT___GEN_96 
        = (((IData)(vlSelf->top__DOT__u_dcache__DOT__probe__DOT___T) 
            & (0xcU == (IData)(vlSelf->top__DOT__u_dcache__DOT__probe__DOT__allocId)))
            ? 1U : (IData)(vlSelf->top__DOT__u_dcache__DOT__probe__DOT__entries_12_state));
    vlSelf->top__DOT__u_dcache__DOT__probe__DOT___GEN_104 
        = (((IData)(vlSelf->top__DOT__u_dcache__DOT__probe__DOT___T) 
            & (0xdU == (IData)(vlSelf->top__DOT__u_dcache__DOT__probe__DOT__allocId)))
            ? 1U : (IData)(vlSelf->top__DOT__u_dcache__DOT__probe__DOT__entries_13_state));
    vlSelf->top__DOT__u_dcache__DOT__probe__DOT___GEN_112 
        = (((IData)(vlSelf->top__DOT__u_dcache__DOT__probe__DOT___T) 
            & (0xeU == (IData)(vlSelf->top__DOT__u_dcache__DOT__probe__DOT__allocId)))
            ? 1U : (IData)(vlSelf->top__DOT__u_dcache__DOT__probe__DOT__entries_14_state));
    vlSelf->top__DOT__u_dcache__DOT__probe__DOT___GEN_120 
        = (((IData)(vlSelf->top__DOT__u_dcache__DOT__probe__DOT___T) 
            & (0xfU == (IData)(vlSelf->top__DOT__u_dcache__DOT__probe__DOT__allocId)))
            ? 1U : (IData)(vlSelf->top__DOT__u_dcache__DOT__probe__DOT__entries_15_state));
    vlSelf->top__DOT__u_dcache__DOT__wb__DOT____VdfgTmp_h44a4c461__0 
        = ((IData)(vlSelf->top__DOT__u_dcache__DOT__wb__DOT__datFire) 
           & (1U == (IData)(vlSelf->top__DOT__u_dcache__DOT__wb__DOT__entries_0_beatsLeft)));
    vlSelf->top__DOT__u_dcache__DOT__wb__DOT____VdfgTmp_h9f7997b3__0 
        = ((IData)(vlSelf->top__DOT__u_dcache__DOT__wb__DOT__datFire_1) 
           & (1U == (IData)(vlSelf->top__DOT__u_dcache__DOT__wb__DOT__entries_1_beatsLeft)));
    vlSelf->top__DOT__u_dcache__DOT__wb__DOT____VdfgTmp_hb64b176d__0 
        = ((IData)(vlSelf->top__DOT__u_dcache__DOT__wb__DOT__datFire_2) 
           & (1U == (IData)(vlSelf->top__DOT__u_dcache__DOT__wb__DOT__entries_2_beatsLeft)));
    vlSelf->top__DOT__u_dcache__DOT__wb__DOT____VdfgTmp_hbb8f77d8__0 
        = ((IData)(vlSelf->top__DOT__u_dcache__DOT__wb__DOT__datFire_3) 
           & (1U == (IData)(vlSelf->top__DOT__u_dcache__DOT__wb__DOT__entries_3_beatsLeft)));
    vlSelf->top__DOT__u_dcache__DOT__wb__DOT____VdfgTmp_hd818484a__0 
        = ((IData)(vlSelf->top__DOT__u_dcache__DOT__wb__DOT__datFire_4) 
           & (1U == (IData)(vlSelf->top__DOT__u_dcache__DOT__wb__DOT__entries_4_beatsLeft)));
    vlSelf->top__DOT__u_dcache__DOT__wb__DOT____VdfgTmp_ha7e6e247__0 
        = ((IData)(vlSelf->top__DOT__u_dcache__DOT__wb__DOT__datFire_5) 
           & (1U == (IData)(vlSelf->top__DOT__u_dcache__DOT__wb__DOT__entries_5_beatsLeft)));
    vlSelf->top__DOT__u_dcache__DOT__wb__DOT____VdfgTmp_h58b30a27__0 
        = ((IData)(vlSelf->top__DOT__u_dcache__DOT__wb__DOT__datFire_6) 
           & (1U == (IData)(vlSelf->top__DOT__u_dcache__DOT__wb__DOT__entries_6_beatsLeft)));
    vlSelf->top__DOT__u_dcache__DOT__wb__DOT____VdfgTmp_h7261da69__0 
        = ((IData)(vlSelf->top__DOT__u_dcache__DOT__wb__DOT__datFire_7) 
           & (1U == (IData)(vlSelf->top__DOT__u_dcache__DOT__wb__DOT__entries_7_beatsLeft)));
    vlSelf->top__DOT__u_dcache__DOT__wb__DOT____VdfgTmp_hc69b30ff__0 
        = ((IData)(vlSelf->top__DOT__u_dcache__DOT__wb__DOT__datFire_8) 
           & (1U == (IData)(vlSelf->top__DOT__u_dcache__DOT__wb__DOT__entries_8_beatsLeft)));
    vlSelf->top__DOT__u_dcache__DOT__wb__DOT____VdfgTmp_h8fd784de__0 
        = ((IData)(vlSelf->top__DOT__u_dcache__DOT__wb__DOT__datFire_9) 
           & (1U == (IData)(vlSelf->top__DOT__u_dcache__DOT__wb__DOT__entries_9_beatsLeft)));
    vlSelf->top__DOT__u_dcache__DOT__wb__DOT____VdfgTmp_hdfe31c5d__0 
        = ((IData)(vlSelf->top__DOT__u_dcache__DOT__wb__DOT__datFire_10) 
           & (1U == (IData)(vlSelf->top__DOT__u_dcache__DOT__wb__DOT__entries_10_beatsLeft)));
    vlSelf->top__DOT__u_dcache__DOT__wb__DOT____VdfgTmp_h76263f26__0 
        = ((IData)(vlSelf->top__DOT__u_dcache__DOT__wb__DOT__datFire_11) 
           & (1U == (IData)(vlSelf->top__DOT__u_dcache__DOT__wb__DOT__entries_11_beatsLeft)));
    vlSelf->top__DOT__u_dcache__DOT__wb__DOT____VdfgTmp_h2cade942__0 
        = ((IData)(vlSelf->top__DOT__u_dcache__DOT__wb__DOT__datFire_12) 
           & (1U == (IData)(vlSelf->top__DOT__u_dcache__DOT__wb__DOT__entries_12_beatsLeft)));
    vlSelf->top__DOT__u_dcache__DOT__wb__DOT____VdfgTmp_h00882367__0 
        = ((IData)(vlSelf->top__DOT__u_dcache__DOT__wb__DOT__datFire_13) 
           & (1U == (IData)(vlSelf->top__DOT__u_dcache__DOT__wb__DOT__entries_13_beatsLeft)));
    vlSelf->top__DOT__u_dcache__DOT__wb__DOT____VdfgTmp_hcef88128__0 
        = ((IData)(vlSelf->top__DOT__u_dcache__DOT__wb__DOT__datFire_14) 
           & (1U == (IData)(vlSelf->top__DOT__u_dcache__DOT__wb__DOT__entries_14_beatsLeft)));
    vlSelf->top__DOT__u_dcache__DOT__wb__DOT____VdfgTmp_h299ff452__0 
        = ((IData)(vlSelf->top__DOT__u_dcache__DOT__wb__DOT__datFire_15) 
           & (1U == (IData)(vlSelf->top__DOT__u_dcache__DOT__wb__DOT__entries_15_beatsLeft)));
    vlSelf->top__DOT__u_dcache__DOT__wb__DOT____VdfgTmp_h85035bc9__0 
        = ((IData)(vlSelf->top__DOT__u_dcache__DOT__wb__DOT__datFire_16) 
           & (1U == (IData)(vlSelf->top__DOT__u_dcache__DOT__wb__DOT__entries_16_beatsLeft)));
    vlSelf->top__DOT__u_dcache__DOT__wb__DOT____VdfgTmp_h6f396562__0 
        = ((IData)(vlSelf->top__DOT__u_dcache__DOT__wb__DOT__datFire_17) 
           & (1U == (IData)(vlSelf->top__DOT__u_dcache__DOT__wb__DOT__entries_17_beatsLeft)));
    vlSelf->top__DOT__u_dcache__DOT__miss__DOT__cmoRsp 
        = ((IData)(top__DOT__u_dcache__DOT__miss__DOT___rspIn_T) 
           & ((0x10U == (IData)(vlSelf->top__DOT__u_l2__DOT__rsp_id)) 
              & (4U == ((IData)(vlSelf->top__DOT__u_l2__DOT__rsp_writeback)
                         ? 3U : 1U))));
    vlSelf->top__DOT__u_dcache__DOT__miss__DOT__rspIn 
        = ((IData)(top__DOT__u_dcache__DOT__miss__DOT___rspIn_T) 
           & (0x10U > (IData)(vlSelf->top__DOT__u_l2__DOT__rsp_id)));
    vlSelf->top__DOT__u_dcache__DOT__wb__DOT__rspHit 
        = ((IData)(top__DOT__u_dcache__DOT__wb__DOT___rspHit_T) 
           & (0U == (IData)(vlSelf->top__DOT__u_dcache__DOT__wb__DOT__rspEnt)));
    vlSelf->top__DOT__u_dcache__DOT__wb__DOT__rspHit_1 
        = ((IData)(top__DOT__u_dcache__DOT__wb__DOT___rspHit_T) 
           & (1U == (IData)(vlSelf->top__DOT__u_dcache__DOT__wb__DOT__rspEnt)));
    vlSelf->top__DOT__u_dcache__DOT__wb__DOT__rspHit_2 
        = ((IData)(top__DOT__u_dcache__DOT__wb__DOT___rspHit_T) 
           & (2U == (IData)(vlSelf->top__DOT__u_dcache__DOT__wb__DOT__rspEnt)));
    vlSelf->top__DOT__u_dcache__DOT__wb__DOT__rspHit_3 
        = ((IData)(top__DOT__u_dcache__DOT__wb__DOT___rspHit_T) 
           & (3U == (IData)(vlSelf->top__DOT__u_dcache__DOT__wb__DOT__rspEnt)));
    vlSelf->top__DOT__u_dcache__DOT__wb__DOT__rspHit_4 
        = ((IData)(top__DOT__u_dcache__DOT__wb__DOT___rspHit_T) 
           & (4U == (IData)(vlSelf->top__DOT__u_dcache__DOT__wb__DOT__rspEnt)));
    vlSelf->top__DOT__u_dcache__DOT__wb__DOT__rspHit_5 
        = ((IData)(top__DOT__u_dcache__DOT__wb__DOT___rspHit_T) 
           & (5U == (IData)(vlSelf->top__DOT__u_dcache__DOT__wb__DOT__rspEnt)));
    vlSelf->top__DOT__u_dcache__DOT__wb__DOT__rspHit_6 
        = ((IData)(top__DOT__u_dcache__DOT__wb__DOT___rspHit_T) 
           & (6U == (IData)(vlSelf->top__DOT__u_dcache__DOT__wb__DOT__rspEnt)));
    vlSelf->top__DOT__u_dcache__DOT__wb__DOT__rspHit_7 
        = ((IData)(top__DOT__u_dcache__DOT__wb__DOT___rspHit_T) 
           & (7U == (IData)(vlSelf->top__DOT__u_dcache__DOT__wb__DOT__rspEnt)));
    vlSelf->top__DOT__u_dcache__DOT__wb__DOT__rspHit_8 
        = ((IData)(top__DOT__u_dcache__DOT__wb__DOT___rspHit_T) 
           & (8U == (IData)(vlSelf->top__DOT__u_dcache__DOT__wb__DOT__rspEnt)));
    vlSelf->top__DOT__u_dcache__DOT__wb__DOT__rspHit_9 
        = ((IData)(top__DOT__u_dcache__DOT__wb__DOT___rspHit_T) 
           & (9U == (IData)(vlSelf->top__DOT__u_dcache__DOT__wb__DOT__rspEnt)));
    vlSelf->top__DOT__u_dcache__DOT__wb__DOT__rspHit_10 
        = ((IData)(top__DOT__u_dcache__DOT__wb__DOT___rspHit_T) 
           & (0xaU == (IData)(vlSelf->top__DOT__u_dcache__DOT__wb__DOT__rspEnt)));
    vlSelf->top__DOT__u_dcache__DOT__wb__DOT__rspHit_11 
        = ((IData)(top__DOT__u_dcache__DOT__wb__DOT___rspHit_T) 
           & (0xbU == (IData)(vlSelf->top__DOT__u_dcache__DOT__wb__DOT__rspEnt)));
    vlSelf->top__DOT__u_dcache__DOT__wb__DOT__rspHit_12 
        = ((IData)(top__DOT__u_dcache__DOT__wb__DOT___rspHit_T) 
           & (0xcU == (IData)(vlSelf->top__DOT__u_dcache__DOT__wb__DOT__rspEnt)));
    vlSelf->top__DOT__u_dcache__DOT__wb__DOT__rspHit_13 
        = ((IData)(top__DOT__u_dcache__DOT__wb__DOT___rspHit_T) 
           & (0xdU == (IData)(vlSelf->top__DOT__u_dcache__DOT__wb__DOT__rspEnt)));
    vlSelf->top__DOT__u_dcache__DOT__wb__DOT__rspHit_14 
        = ((IData)(top__DOT__u_dcache__DOT__wb__DOT___rspHit_T) 
           & (0xeU == (IData)(vlSelf->top__DOT__u_dcache__DOT__wb__DOT__rspEnt)));
    vlSelf->top__DOT__u_dcache__DOT__wb__DOT__rspHit_15 
        = ((IData)(top__DOT__u_dcache__DOT__wb__DOT___rspHit_T) 
           & (0xfU == (IData)(vlSelf->top__DOT__u_dcache__DOT__wb__DOT__rspEnt)));
    vlSelf->top__DOT__u_dcache__DOT__wb__DOT__rspHit_16 
        = ((IData)(top__DOT__u_dcache__DOT__wb__DOT___rspHit_T) 
           & (0x10U == (IData)(vlSelf->top__DOT__u_dcache__DOT__wb__DOT__rspEnt)));
    vlSelf->top__DOT__u_dcache__DOT__wb__DOT__rspHit_17 
        = ((IData)(top__DOT__u_dcache__DOT__wb__DOT___rspHit_T) 
           & (0x11U == (IData)(vlSelf->top__DOT__u_dcache__DOT__wb__DOT__rspEnt)));
    if (vlSelf->top__DOT__u_dcache__DOT__miss__DOT__datIn) {
        vlSelf->top__DOT__io_forwardChi_bits_id = (0xfU 
                                                   & (IData)(vlSelf->top__DOT__u_l2__DOT__dat_id));
        vlSelf->top__DOT__u_dcache__DOT__miss__DOT___rxd_T_2 
            = ((0U == (0xfU & (IData)(vlSelf->top__DOT__u_l2__DOT__dat_id))) 
               & (IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT__entries_0_busy));
        vlSelf->top__DOT__u_dcache__DOT__miss__DOT___rxd_T_8 
            = ((1U == (0xfU & (IData)(vlSelf->top__DOT__u_l2__DOT__dat_id))) 
               & (IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT__entries_1_busy));
        vlSelf->top__DOT__u_dcache__DOT__miss__DOT___rxd_T_14 
            = ((2U == (0xfU & (IData)(vlSelf->top__DOT__u_l2__DOT__dat_id))) 
               & (IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT__entries_2_busy));
        vlSelf->top__DOT__u_dcache__DOT__miss__DOT___rxd_T_20 
            = ((3U == (0xfU & (IData)(vlSelf->top__DOT__u_l2__DOT__dat_id))) 
               & (IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT__entries_3_busy));
        vlSelf->top__DOT__u_dcache__DOT__miss__DOT___rxd_T_26 
            = ((4U == (0xfU & (IData)(vlSelf->top__DOT__u_l2__DOT__dat_id))) 
               & (IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT__entries_4_busy));
        vlSelf->top__DOT__u_dcache__DOT__miss__DOT___rxd_T_32 
            = ((5U == (0xfU & (IData)(vlSelf->top__DOT__u_l2__DOT__dat_id))) 
               & (IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT__entries_5_busy));
        vlSelf->top__DOT__u_dcache__DOT__miss__DOT___rxd_T_38 
            = ((6U == (0xfU & (IData)(vlSelf->top__DOT__u_l2__DOT__dat_id))) 
               & (IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT__entries_6_busy));
        vlSelf->top__DOT__u_dcache__DOT__miss__DOT___rxd_T_44 
            = ((7U == (0xfU & (IData)(vlSelf->top__DOT__u_l2__DOT__dat_id))) 
               & (IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT__entries_7_busy));
        vlSelf->top__DOT__u_dcache__DOT__miss__DOT___rxd_T_50 
            = ((8U == (0xfU & (IData)(vlSelf->top__DOT__u_l2__DOT__dat_id))) 
               & (IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT__entries_8_busy));
        vlSelf->top__DOT__u_dcache__DOT__miss__DOT___rxd_T_56 
            = ((9U == (0xfU & (IData)(vlSelf->top__DOT__u_l2__DOT__dat_id))) 
               & (IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT__entries_9_busy));
        vlSelf->top__DOT__u_dcache__DOT__miss__DOT___rxd_T_62 
            = ((0xaU == (0xfU & (IData)(vlSelf->top__DOT__u_l2__DOT__dat_id))) 
               & (IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT__entries_10_busy));
        vlSelf->top__DOT__u_dcache__DOT__miss__DOT___rxd_T_68 
            = ((0xbU == (0xfU & (IData)(vlSelf->top__DOT__u_l2__DOT__dat_id))) 
               & (IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT__entries_11_busy));
        vlSelf->top__DOT__u_dcache__DOT__miss__DOT___rxd_T_74 
            = ((0xcU == (0xfU & (IData)(vlSelf->top__DOT__u_l2__DOT__dat_id))) 
               & (IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT__entries_12_busy));
        vlSelf->top__DOT__u_dcache__DOT__miss__DOT___rxd_T_80 
            = ((0xdU == (0xfU & (IData)(vlSelf->top__DOT__u_l2__DOT__dat_id))) 
               & (IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT__entries_13_busy));
        vlSelf->top__DOT__u_dcache__DOT__miss__DOT___rxd_T_86 
            = ((0xeU == (0xfU & (IData)(vlSelf->top__DOT__u_l2__DOT__dat_id))) 
               & (IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT__entries_14_busy));
        vlSelf->top__DOT__u_dcache__DOT__miss__DOT___rxd_T_92 
            = ((0xfU == (0xfU & (IData)(vlSelf->top__DOT__u_l2__DOT__dat_id))) 
               & (IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT__entries_15_busy));
    } else {
        vlSelf->top__DOT__io_forwardChi_bits_id = 0U;
        vlSelf->top__DOT__u_dcache__DOT__miss__DOT___rxd_T_2 = 0U;
        vlSelf->top__DOT__u_dcache__DOT__miss__DOT___rxd_T_8 = 0U;
        vlSelf->top__DOT__u_dcache__DOT__miss__DOT___rxd_T_14 = 0U;
        vlSelf->top__DOT__u_dcache__DOT__miss__DOT___rxd_T_20 = 0U;
        vlSelf->top__DOT__u_dcache__DOT__miss__DOT___rxd_T_26 = 0U;
        vlSelf->top__DOT__u_dcache__DOT__miss__DOT___rxd_T_32 = 0U;
        vlSelf->top__DOT__u_dcache__DOT__miss__DOT___rxd_T_38 = 0U;
        vlSelf->top__DOT__u_dcache__DOT__miss__DOT___rxd_T_44 = 0U;
        vlSelf->top__DOT__u_dcache__DOT__miss__DOT___rxd_T_50 = 0U;
        vlSelf->top__DOT__u_dcache__DOT__miss__DOT___rxd_T_56 = 0U;
        vlSelf->top__DOT__u_dcache__DOT__miss__DOT___rxd_T_62 = 0U;
        vlSelf->top__DOT__u_dcache__DOT__miss__DOT___rxd_T_68 = 0U;
        vlSelf->top__DOT__u_dcache__DOT__miss__DOT___rxd_T_74 = 0U;
        vlSelf->top__DOT__u_dcache__DOT__miss__DOT___rxd_T_80 = 0U;
        vlSelf->top__DOT__u_dcache__DOT__miss__DOT___rxd_T_86 = 0U;
        vlSelf->top__DOT__u_dcache__DOT__miss__DOT___rxd_T_92 = 0U;
    }
    vlSelf->top__DOT__u_dcache__DOT__miss__DOT__compackNext 
        = (((IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT____VdfgTmp_h01c11192__0) 
            & (0U == (IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT__ackId))) 
           | ((~ (IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT__doAlloc)) 
              & (IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT__entries_0_compackDone)));
    vlSelf->top__DOT__u_dcache__DOT__miss__DOT__compackNext_1 
        = (((IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT____VdfgTmp_h01c11192__0) 
            & (1U == (IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT__ackId))) 
           | ((~ (IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT__doAlloc_1)) 
              & (IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT__entries_1_compackDone)));
    vlSelf->top__DOT__u_dcache__DOT__miss__DOT__compackNext_2 
        = (((IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT____VdfgTmp_h01c11192__0) 
            & (2U == (IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT__ackId))) 
           | ((~ (IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT__doAlloc_2)) 
              & (IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT__entries_2_compackDone)));
    vlSelf->top__DOT__u_dcache__DOT__miss__DOT__compackNext_3 
        = (((IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT____VdfgTmp_h01c11192__0) 
            & (3U == (IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT__ackId))) 
           | ((~ (IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT__doAlloc_3)) 
              & (IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT__entries_3_compackDone)));
    vlSelf->top__DOT__u_dcache__DOT__miss__DOT__compackNext_4 
        = (((IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT____VdfgTmp_h01c11192__0) 
            & (4U == (IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT__ackId))) 
           | ((~ (IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT__doAlloc_4)) 
              & (IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT__entries_4_compackDone)));
    vlSelf->top__DOT__u_dcache__DOT__miss__DOT__compackNext_5 
        = (((IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT____VdfgTmp_h01c11192__0) 
            & (5U == (IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT__ackId))) 
           | ((~ (IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT__doAlloc_5)) 
              & (IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT__entries_5_compackDone)));
    vlSelf->top__DOT__u_dcache__DOT__miss__DOT__compackNext_6 
        = (((IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT____VdfgTmp_h01c11192__0) 
            & (6U == (IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT__ackId))) 
           | ((~ (IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT__doAlloc_6)) 
              & (IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT__entries_6_compackDone)));
    vlSelf->top__DOT__u_dcache__DOT__miss__DOT__compackNext_7 
        = (((IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT____VdfgTmp_h01c11192__0) 
            & (7U == (IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT__ackId))) 
           | ((~ (IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT__doAlloc_7)) 
              & (IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT__entries_7_compackDone)));
    vlSelf->top__DOT__u_dcache__DOT__miss__DOT__compackNext_8 
        = (((IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT____VdfgTmp_h01c11192__0) 
            & (8U == (IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT__ackId))) 
           | ((~ (IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT__doAlloc_8)) 
              & (IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT__entries_8_compackDone)));
    vlSelf->top__DOT__u_dcache__DOT__miss__DOT__compackNext_9 
        = (((IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT____VdfgTmp_h01c11192__0) 
            & (9U == (IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT__ackId))) 
           | ((~ (IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT__doAlloc_9)) 
              & (IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT__entries_9_compackDone)));
    vlSelf->top__DOT__u_dcache__DOT__miss__DOT__compackNext_10 
        = (((IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT____VdfgTmp_h01c11192__0) 
            & (0xaU == (IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT__ackId))) 
           | ((~ (IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT__doAlloc_10)) 
              & (IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT__entries_10_compackDone)));
    vlSelf->top__DOT__u_dcache__DOT__miss__DOT__compackNext_11 
        = (((IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT____VdfgTmp_h01c11192__0) 
            & (0xbU == (IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT__ackId))) 
           | ((~ (IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT__doAlloc_11)) 
              & (IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT__entries_11_compackDone)));
    vlSelf->top__DOT__u_dcache__DOT__miss__DOT__compackNext_12 
        = (((IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT____VdfgTmp_h01c11192__0) 
            & (0xcU == (IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT__ackId))) 
           | ((~ (IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT__doAlloc_12)) 
              & (IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT__entries_12_compackDone)));
    vlSelf->top__DOT__u_dcache__DOT__miss__DOT__compackNext_13 
        = (((IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT____VdfgTmp_h01c11192__0) 
            & (0xdU == (IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT__ackId))) 
           | ((~ (IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT__doAlloc_13)) 
              & (IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT__entries_13_compackDone)));
    vlSelf->top__DOT__u_dcache__DOT__miss__DOT__compackNext_14 
        = (((IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT____VdfgTmp_h01c11192__0) 
            & (0xeU == (IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT__ackId))) 
           | ((~ (IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT__doAlloc_14)) 
              & (IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT__entries_14_compackDone)));
    vlSelf->top__DOT__u_dcache__DOT__miss__DOT__compackNext_15 
        = (((IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT____VdfgTmp_h01c11192__0) 
            & (0xfU == (IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT__ackId))) 
           | ((~ (IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT__doAlloc_15)) 
              & (IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT__entries_15_compackDone)));
    vlSelf->top__DOT__u_dcache__DOT__miss__DOT__txreqNext 
        = (((IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT____VdfgTmp_h36a5709f__0) 
            & (0U == (IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT__txId))) 
           | ((~ (IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT__doAlloc)) 
              & (IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT__entries_0_txreqDone)));
    vlSelf->top__DOT__u_dcache__DOT__miss__DOT__txreqNext_1 
        = (((IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT____VdfgTmp_h36a5709f__0) 
            & (1U == (IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT__txId))) 
           | ((~ (IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT__doAlloc_1)) 
              & (IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT__entries_1_txreqDone)));
    vlSelf->top__DOT__u_dcache__DOT__miss__DOT__txreqNext_2 
        = (((IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT____VdfgTmp_h36a5709f__0) 
            & (2U == (IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT__txId))) 
           | ((~ (IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT__doAlloc_2)) 
              & (IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT__entries_2_txreqDone)));
    vlSelf->top__DOT__u_dcache__DOT__miss__DOT__txreqNext_3 
        = (((IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT____VdfgTmp_h36a5709f__0) 
            & (3U == (IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT__txId))) 
           | ((~ (IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT__doAlloc_3)) 
              & (IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT__entries_3_txreqDone)));
    vlSelf->top__DOT__u_dcache__DOT__miss__DOT__txreqNext_4 
        = (((IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT____VdfgTmp_h36a5709f__0) 
            & (4U == (IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT__txId))) 
           | ((~ (IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT__doAlloc_4)) 
              & (IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT__entries_4_txreqDone)));
    vlSelf->top__DOT__u_dcache__DOT__miss__DOT__txreqNext_5 
        = (((IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT____VdfgTmp_h36a5709f__0) 
            & (5U == (IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT__txId))) 
           | ((~ (IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT__doAlloc_5)) 
              & (IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT__entries_5_txreqDone)));
    vlSelf->top__DOT__u_dcache__DOT__miss__DOT__txreqNext_6 
        = (((IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT____VdfgTmp_h36a5709f__0) 
            & (6U == (IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT__txId))) 
           | ((~ (IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT__doAlloc_6)) 
              & (IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT__entries_6_txreqDone)));
    vlSelf->top__DOT__u_dcache__DOT__miss__DOT__txreqNext_7 
        = (((IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT____VdfgTmp_h36a5709f__0) 
            & (7U == (IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT__txId))) 
           | ((~ (IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT__doAlloc_7)) 
              & (IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT__entries_7_txreqDone)));
    vlSelf->top__DOT__u_dcache__DOT__miss__DOT__txreqNext_8 
        = (((IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT____VdfgTmp_h36a5709f__0) 
            & (8U == (IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT__txId))) 
           | ((~ (IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT__doAlloc_8)) 
              & (IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT__entries_8_txreqDone)));
    vlSelf->top__DOT__u_dcache__DOT__miss__DOT__txreqNext_9 
        = (((IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT____VdfgTmp_h36a5709f__0) 
            & (9U == (IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT__txId))) 
           | ((~ (IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT__doAlloc_9)) 
              & (IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT__entries_9_txreqDone)));
    vlSelf->top__DOT__u_dcache__DOT__miss__DOT__txreqNext_10 
        = (((IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT____VdfgTmp_h36a5709f__0) 
            & (0xaU == (IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT__txId))) 
           | ((~ (IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT__doAlloc_10)) 
              & (IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT__entries_10_txreqDone)));
    vlSelf->top__DOT__u_dcache__DOT__miss__DOT__txreqNext_11 
        = (((IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT____VdfgTmp_h36a5709f__0) 
            & (0xbU == (IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT__txId))) 
           | ((~ (IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT__doAlloc_11)) 
              & (IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT__entries_11_txreqDone)));
    vlSelf->top__DOT__u_dcache__DOT__miss__DOT__txreqNext_12 
        = (((IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT____VdfgTmp_h36a5709f__0) 
            & (0xcU == (IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT__txId))) 
           | ((~ (IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT__doAlloc_12)) 
              & (IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT__entries_12_txreqDone)));
    vlSelf->top__DOT__u_dcache__DOT__miss__DOT__txreqNext_13 
        = (((IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT____VdfgTmp_h36a5709f__0) 
            & (0xdU == (IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT__txId))) 
           | ((~ (IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT__doAlloc_13)) 
              & (IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT__entries_13_txreqDone)));
    vlSelf->top__DOT__u_dcache__DOT__miss__DOT__txreqNext_14 
        = (((IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT____VdfgTmp_h36a5709f__0) 
            & (0xeU == (IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT__txId))) 
           | ((~ (IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT__doAlloc_14)) 
              & (IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT__entries_14_txreqDone)));
    vlSelf->top__DOT__u_dcache__DOT__miss__DOT__txreqNext_15 
        = (((IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT____VdfgTmp_h36a5709f__0) 
            & (0xfU == (IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT__txId))) 
           | ((~ (IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT__doAlloc_15)) 
              & (IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT__entries_15_txreqDone)));
    vlSelf->top__DOT__u_dcache__DOT__wb__DOT__dataSentNext 
        = ((IData)(vlSelf->top__DOT__u_dcache__DOT__wb__DOT____VdfgTmp_h44a4c461__0) 
           | ((~ (IData)(vlSelf->top__DOT__u_dcache__DOT__wb__DOT__doAlloc)) 
              & (IData)(vlSelf->top__DOT__u_dcache__DOT__wb__DOT__entries_0_dataSent)));
    vlSelf->top__DOT__u_dcache__DOT__wb__DOT__dataSentNext_1 
        = ((IData)(vlSelf->top__DOT__u_dcache__DOT__wb__DOT____VdfgTmp_h9f7997b3__0) 
           | ((~ (IData)(vlSelf->top__DOT__u_dcache__DOT__wb__DOT__doAlloc_1)) 
              & (IData)(vlSelf->top__DOT__u_dcache__DOT__wb__DOT__entries_1_dataSent)));
    vlSelf->top__DOT__u_dcache__DOT__wb__DOT__dataSentNext_2 
        = ((IData)(vlSelf->top__DOT__u_dcache__DOT__wb__DOT____VdfgTmp_hb64b176d__0) 
           | ((~ (IData)(vlSelf->top__DOT__u_dcache__DOT__wb__DOT__doAlloc_2)) 
              & (IData)(vlSelf->top__DOT__u_dcache__DOT__wb__DOT__entries_2_dataSent)));
    vlSelf->top__DOT__u_dcache__DOT__wb__DOT__dataSentNext_3 
        = ((IData)(vlSelf->top__DOT__u_dcache__DOT__wb__DOT____VdfgTmp_hbb8f77d8__0) 
           | ((~ (IData)(vlSelf->top__DOT__u_dcache__DOT__wb__DOT__doAlloc_3)) 
              & (IData)(vlSelf->top__DOT__u_dcache__DOT__wb__DOT__entries_3_dataSent)));
    vlSelf->top__DOT__u_dcache__DOT__wb__DOT__dataSentNext_4 
        = ((IData)(vlSelf->top__DOT__u_dcache__DOT__wb__DOT____VdfgTmp_hd818484a__0) 
           | ((~ (IData)(vlSelf->top__DOT__u_dcache__DOT__wb__DOT__doAlloc_4)) 
              & (IData)(vlSelf->top__DOT__u_dcache__DOT__wb__DOT__entries_4_dataSent)));
    vlSelf->top__DOT__u_dcache__DOT__wb__DOT__dataSentNext_5 
        = ((IData)(vlSelf->top__DOT__u_dcache__DOT__wb__DOT____VdfgTmp_ha7e6e247__0) 
           | ((~ (IData)(vlSelf->top__DOT__u_dcache__DOT__wb__DOT__doAlloc_5)) 
              & (IData)(vlSelf->top__DOT__u_dcache__DOT__wb__DOT__entries_5_dataSent)));
    vlSelf->top__DOT__u_dcache__DOT__wb__DOT__dataSentNext_6 
        = ((IData)(vlSelf->top__DOT__u_dcache__DOT__wb__DOT____VdfgTmp_h58b30a27__0) 
           | ((~ (IData)(vlSelf->top__DOT__u_dcache__DOT__wb__DOT__doAlloc_6)) 
              & (IData)(vlSelf->top__DOT__u_dcache__DOT__wb__DOT__entries_6_dataSent)));
    vlSelf->top__DOT__u_dcache__DOT__wb__DOT__dataSentNext_7 
        = ((IData)(vlSelf->top__DOT__u_dcache__DOT__wb__DOT____VdfgTmp_h7261da69__0) 
           | ((~ (IData)(vlSelf->top__DOT__u_dcache__DOT__wb__DOT__doAlloc_7)) 
              & (IData)(vlSelf->top__DOT__u_dcache__DOT__wb__DOT__entries_7_dataSent)));
    vlSelf->top__DOT__u_dcache__DOT__wb__DOT__dataSentNext_8 
        = ((IData)(vlSelf->top__DOT__u_dcache__DOT__wb__DOT____VdfgTmp_hc69b30ff__0) 
           | ((~ (IData)(vlSelf->top__DOT__u_dcache__DOT__wb__DOT__doAlloc_8)) 
              & (IData)(vlSelf->top__DOT__u_dcache__DOT__wb__DOT__entries_8_dataSent)));
    vlSelf->top__DOT__u_dcache__DOT__wb__DOT__dataSentNext_9 
        = ((IData)(vlSelf->top__DOT__u_dcache__DOT__wb__DOT____VdfgTmp_h8fd784de__0) 
           | ((~ (IData)(vlSelf->top__DOT__u_dcache__DOT__wb__DOT__doAlloc_9)) 
              & (IData)(vlSelf->top__DOT__u_dcache__DOT__wb__DOT__entries_9_dataSent)));
    vlSelf->top__DOT__u_dcache__DOT__wb__DOT__dataSentNext_10 
        = ((IData)(vlSelf->top__DOT__u_dcache__DOT__wb__DOT____VdfgTmp_hdfe31c5d__0) 
           | ((~ (IData)(vlSelf->top__DOT__u_dcache__DOT__wb__DOT__doAlloc_10)) 
              & (IData)(vlSelf->top__DOT__u_dcache__DOT__wb__DOT__entries_10_dataSent)));
    vlSelf->top__DOT__u_dcache__DOT__wb__DOT__dataSentNext_11 
        = ((IData)(vlSelf->top__DOT__u_dcache__DOT__wb__DOT____VdfgTmp_h76263f26__0) 
           | ((~ (IData)(vlSelf->top__DOT__u_dcache__DOT__wb__DOT__doAlloc_11)) 
              & (IData)(vlSelf->top__DOT__u_dcache__DOT__wb__DOT__entries_11_dataSent)));
    vlSelf->top__DOT__u_dcache__DOT__wb__DOT__dataSentNext_12 
        = ((IData)(vlSelf->top__DOT__u_dcache__DOT__wb__DOT____VdfgTmp_h2cade942__0) 
           | ((~ (IData)(vlSelf->top__DOT__u_dcache__DOT__wb__DOT__doAlloc_12)) 
              & (IData)(vlSelf->top__DOT__u_dcache__DOT__wb__DOT__entries_12_dataSent)));
    vlSelf->top__DOT__u_dcache__DOT__wb__DOT__dataSentNext_13 
        = ((IData)(vlSelf->top__DOT__u_dcache__DOT__wb__DOT____VdfgTmp_h00882367__0) 
           | ((~ (IData)(vlSelf->top__DOT__u_dcache__DOT__wb__DOT__doAlloc_13)) 
              & (IData)(vlSelf->top__DOT__u_dcache__DOT__wb__DOT__entries_13_dataSent)));
    vlSelf->top__DOT__u_dcache__DOT__wb__DOT__dataSentNext_14 
        = ((IData)(vlSelf->top__DOT__u_dcache__DOT__wb__DOT____VdfgTmp_hcef88128__0) 
           | ((~ (IData)(vlSelf->top__DOT__u_dcache__DOT__wb__DOT__doAlloc_14)) 
              & (IData)(vlSelf->top__DOT__u_dcache__DOT__wb__DOT__entries_14_dataSent)));
    vlSelf->top__DOT__u_dcache__DOT__wb__DOT__dataSentNext_15 
        = ((IData)(vlSelf->top__DOT__u_dcache__DOT__wb__DOT____VdfgTmp_h299ff452__0) 
           | ((~ (IData)(vlSelf->top__DOT__u_dcache__DOT__wb__DOT__doAlloc_15)) 
              & (IData)(vlSelf->top__DOT__u_dcache__DOT__wb__DOT__entries_15_dataSent)));
    vlSelf->top__DOT__u_dcache__DOT__wb__DOT__dataSentNext_16 
        = ((IData)(vlSelf->top__DOT__u_dcache__DOT__wb__DOT____VdfgTmp_h85035bc9__0) 
           | ((~ (IData)(vlSelf->top__DOT__u_dcache__DOT__wb__DOT__doAlloc_16)) 
              & (IData)(vlSelf->top__DOT__u_dcache__DOT__wb__DOT__entries_16_dataSent)));
    vlSelf->top__DOT__u_dcache__DOT__wb__DOT__dataSentNext_17 
        = ((IData)(vlSelf->top__DOT__u_dcache__DOT__wb__DOT____VdfgTmp_h6f396562__0) 
           | ((~ (IData)(vlSelf->top__DOT__u_dcache__DOT__wb__DOT__doAlloc_17)) 
              & (IData)(vlSelf->top__DOT__u_dcache__DOT__wb__DOT__entries_17_dataSent)));
    vlSelf->top__DOT__u_dcache__DOT__miss__DOT___GEN_3621 
        = ((IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT__cmoRsp)
            ? 3U : (IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT__cmoState));
    vlSelf->top__DOT__u_dcache__DOT__miss__DOT___GEN_3622 
        = ((~ (IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT__cmoRsp)) 
           & (IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT__cmoErr));
    vlSelf->top__DOT__u_dcache__DOT__miss__DOT__rxr 
        = ((IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT__rspIn) 
           & ((0U == (0xfU & (IData)(vlSelf->top__DOT__u_l2__DOT__rsp_id))) 
              & ((IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT__entries_0_busy) 
                 & (IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT__rspDone))));
    vlSelf->top__DOT__u_dcache__DOT__miss__DOT__rxr_1 
        = ((IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT__rspIn) 
           & ((1U == (0xfU & (IData)(vlSelf->top__DOT__u_l2__DOT__rsp_id))) 
              & ((IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT__entries_1_busy) 
                 & (IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT__rspDone))));
    vlSelf->top__DOT__u_dcache__DOT__miss__DOT__rxr_2 
        = ((IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT__rspIn) 
           & ((2U == (0xfU & (IData)(vlSelf->top__DOT__u_l2__DOT__rsp_id))) 
              & ((IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT__entries_2_busy) 
                 & (IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT__rspDone))));
    vlSelf->top__DOT__u_dcache__DOT__miss__DOT__rxr_3 
        = ((IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT__rspIn) 
           & ((3U == (0xfU & (IData)(vlSelf->top__DOT__u_l2__DOT__rsp_id))) 
              & ((IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT__entries_3_busy) 
                 & (IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT__rspDone))));
    vlSelf->top__DOT__u_dcache__DOT__miss__DOT__rxr_4 
        = ((IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT__rspIn) 
           & ((4U == (0xfU & (IData)(vlSelf->top__DOT__u_l2__DOT__rsp_id))) 
              & ((IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT__entries_4_busy) 
                 & (IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT__rspDone))));
    vlSelf->top__DOT__u_dcache__DOT__miss__DOT__rxr_5 
        = ((IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT__rspIn) 
           & ((5U == (0xfU & (IData)(vlSelf->top__DOT__u_l2__DOT__rsp_id))) 
              & ((IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT__entries_5_busy) 
                 & (IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT__rspDone))));
    vlSelf->top__DOT__u_dcache__DOT__miss__DOT__rxr_6 
        = ((IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT__rspIn) 
           & ((6U == (0xfU & (IData)(vlSelf->top__DOT__u_l2__DOT__rsp_id))) 
              & ((IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT__entries_6_busy) 
                 & (IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT__rspDone))));
    vlSelf->top__DOT__u_dcache__DOT__miss__DOT__rxr_7 
        = ((IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT__rspIn) 
           & ((7U == (0xfU & (IData)(vlSelf->top__DOT__u_l2__DOT__rsp_id))) 
              & ((IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT__entries_7_busy) 
                 & (IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT__rspDone))));
    vlSelf->top__DOT__u_dcache__DOT__miss__DOT__rxr_8 
        = ((IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT__rspIn) 
           & ((8U == (0xfU & (IData)(vlSelf->top__DOT__u_l2__DOT__rsp_id))) 
              & ((IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT__entries_8_busy) 
                 & (IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT__rspDone))));
    vlSelf->top__DOT__u_dcache__DOT__miss__DOT__rxr_9 
        = ((IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT__rspIn) 
           & ((9U == (0xfU & (IData)(vlSelf->top__DOT__u_l2__DOT__rsp_id))) 
              & ((IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT__entries_9_busy) 
                 & (IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT__rspDone))));
    vlSelf->top__DOT__u_dcache__DOT__miss__DOT__rxr_10 
        = ((IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT__rspIn) 
           & ((0xaU == (0xfU & (IData)(vlSelf->top__DOT__u_l2__DOT__rsp_id))) 
              & ((IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT__entries_10_busy) 
                 & (IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT__rspDone))));
    vlSelf->top__DOT__u_dcache__DOT__miss__DOT__rxr_11 
        = ((IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT__rspIn) 
           & ((0xbU == (0xfU & (IData)(vlSelf->top__DOT__u_l2__DOT__rsp_id))) 
              & ((IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT__entries_11_busy) 
                 & (IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT__rspDone))));
    vlSelf->top__DOT__u_dcache__DOT__miss__DOT__rxr_12 
        = ((IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT__rspIn) 
           & ((0xcU == (0xfU & (IData)(vlSelf->top__DOT__u_l2__DOT__rsp_id))) 
              & ((IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT__entries_12_busy) 
                 & (IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT__rspDone))));
    vlSelf->top__DOT__u_dcache__DOT__miss__DOT__rxr_13 
        = ((IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT__rspIn) 
           & ((0xdU == (0xfU & (IData)(vlSelf->top__DOT__u_l2__DOT__rsp_id))) 
              & ((IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT__entries_13_busy) 
                 & (IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT__rspDone))));
    vlSelf->top__DOT__u_dcache__DOT__miss__DOT__rxr_14 
        = ((IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT__rspIn) 
           & ((0xeU == (0xfU & (IData)(vlSelf->top__DOT__u_l2__DOT__rsp_id))) 
              & ((IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT__entries_14_busy) 
                 & (IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT__rspDone))));
    vlSelf->top__DOT__u_dcache__DOT__miss__DOT__rxr_15 
        = ((IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT__rspIn) 
           & ((0xfU == (0xfU & (IData)(vlSelf->top__DOT__u_l2__DOT__rsp_id))) 
              & ((IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT__entries_15_busy) 
                 & (IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT__rspDone))));
    top__DOT__u_dcache__DOT__wb__DOT____VdfgTmp_h49964b8a__0 
        = ((IData)(vlSelf->top__DOT__u_dcache__DOT__wb__DOT__rspHit) 
           & (IData)(vlSelf->top__DOT__u_dcache__DOT__wb__DOT__isComp));
    vlSelf->top__DOT__u_dcache__DOT__wb__DOT__rspSeenNext 
        = (((~ (IData)(vlSelf->top__DOT__u_dcache__DOT__wb__DOT__entries_0_rspSeen)) 
            & (IData)(vlSelf->top__DOT__u_dcache__DOT__wb__DOT__rspHit)) 
           | ((~ (IData)(vlSelf->top__DOT__u_dcache__DOT__wb__DOT__doAlloc)) 
              & (IData)(vlSelf->top__DOT__u_dcache__DOT__wb__DOT__entries_0_rspSeen)));
    vlSelf->top__DOT__u_dcache__DOT__wb__DOT__dbidValidNext 
        = (((IData)(vlSelf->top__DOT__u_dcache__DOT__wb__DOT__rspHit) 
            & ((~ (IData)(vlSelf->top__DOT__u_dcache__DOT__wb__DOT__entries_0_dbidValid)) 
               & (IData)(vlSelf->top__DOT__u_dcache__DOT__wb__DOT__isDbid))) 
           | ((~ (IData)(vlSelf->top__DOT__u_dcache__DOT__wb__DOT__doAlloc)) 
              & (IData)(vlSelf->top__DOT__u_dcache__DOT__wb__DOT__entries_0_dbidValid)));
    top__DOT__u_dcache__DOT__wb__DOT____VdfgTmp_h513b77c0__0 
        = ((IData)(vlSelf->top__DOT__u_dcache__DOT__wb__DOT__rspHit_1) 
           & (IData)(vlSelf->top__DOT__u_dcache__DOT__wb__DOT__isComp));
    vlSelf->top__DOT__u_dcache__DOT__wb__DOT__rspSeenNext_1 
        = (((~ (IData)(vlSelf->top__DOT__u_dcache__DOT__wb__DOT__entries_1_rspSeen)) 
            & (IData)(vlSelf->top__DOT__u_dcache__DOT__wb__DOT__rspHit_1)) 
           | ((~ (IData)(vlSelf->top__DOT__u_dcache__DOT__wb__DOT__doAlloc_1)) 
              & (IData)(vlSelf->top__DOT__u_dcache__DOT__wb__DOT__entries_1_rspSeen)));
    vlSelf->top__DOT__u_dcache__DOT__wb__DOT__dbidValidNext_1 
        = (((IData)(vlSelf->top__DOT__u_dcache__DOT__wb__DOT__rspHit_1) 
            & ((~ (IData)(vlSelf->top__DOT__u_dcache__DOT__wb__DOT__entries_1_dbidValid)) 
               & (IData)(vlSelf->top__DOT__u_dcache__DOT__wb__DOT__isDbid))) 
           | ((~ (IData)(vlSelf->top__DOT__u_dcache__DOT__wb__DOT__doAlloc_1)) 
              & (IData)(vlSelf->top__DOT__u_dcache__DOT__wb__DOT__entries_1_dbidValid)));
    top__DOT__u_dcache__DOT__wb__DOT____VdfgTmp_hb77f26c5__0 
        = ((IData)(vlSelf->top__DOT__u_dcache__DOT__wb__DOT__rspHit_2) 
           & (IData)(vlSelf->top__DOT__u_dcache__DOT__wb__DOT__isComp));
    vlSelf->top__DOT__u_dcache__DOT__wb__DOT__rspSeenNext_2 
        = (((~ (IData)(vlSelf->top__DOT__u_dcache__DOT__wb__DOT__entries_2_rspSeen)) 
            & (IData)(vlSelf->top__DOT__u_dcache__DOT__wb__DOT__rspHit_2)) 
           | ((~ (IData)(vlSelf->top__DOT__u_dcache__DOT__wb__DOT__doAlloc_2)) 
              & (IData)(vlSelf->top__DOT__u_dcache__DOT__wb__DOT__entries_2_rspSeen)));
    vlSelf->top__DOT__u_dcache__DOT__wb__DOT__dbidValidNext_2 
        = (((IData)(vlSelf->top__DOT__u_dcache__DOT__wb__DOT__rspHit_2) 
            & ((~ (IData)(vlSelf->top__DOT__u_dcache__DOT__wb__DOT__entries_2_dbidValid)) 
               & (IData)(vlSelf->top__DOT__u_dcache__DOT__wb__DOT__isDbid))) 
           | ((~ (IData)(vlSelf->top__DOT__u_dcache__DOT__wb__DOT__doAlloc_2)) 
              & (IData)(vlSelf->top__DOT__u_dcache__DOT__wb__DOT__entries_2_dbidValid)));
    top__DOT__u_dcache__DOT__wb__DOT____VdfgTmp_hdd47adf7__0 
        = ((IData)(vlSelf->top__DOT__u_dcache__DOT__wb__DOT__rspHit_3) 
           & (IData)(vlSelf->top__DOT__u_dcache__DOT__wb__DOT__isComp));
    vlSelf->top__DOT__u_dcache__DOT__wb__DOT__rspSeenNext_3 
        = (((~ (IData)(vlSelf->top__DOT__u_dcache__DOT__wb__DOT__entries_3_rspSeen)) 
            & (IData)(vlSelf->top__DOT__u_dcache__DOT__wb__DOT__rspHit_3)) 
           | ((~ (IData)(vlSelf->top__DOT__u_dcache__DOT__wb__DOT__doAlloc_3)) 
              & (IData)(vlSelf->top__DOT__u_dcache__DOT__wb__DOT__entries_3_rspSeen)));
    vlSelf->top__DOT__u_dcache__DOT__wb__DOT__dbidValidNext_3 
        = (((IData)(vlSelf->top__DOT__u_dcache__DOT__wb__DOT__rspHit_3) 
            & ((~ (IData)(vlSelf->top__DOT__u_dcache__DOT__wb__DOT__entries_3_dbidValid)) 
               & (IData)(vlSelf->top__DOT__u_dcache__DOT__wb__DOT__isDbid))) 
           | ((~ (IData)(vlSelf->top__DOT__u_dcache__DOT__wb__DOT__doAlloc_3)) 
              & (IData)(vlSelf->top__DOT__u_dcache__DOT__wb__DOT__entries_3_dbidValid)));
    top__DOT__u_dcache__DOT__wb__DOT____VdfgTmp_he9c8a80a__0 
        = ((IData)(vlSelf->top__DOT__u_dcache__DOT__wb__DOT__rspHit_4) 
           & (IData)(vlSelf->top__DOT__u_dcache__DOT__wb__DOT__isComp));
    vlSelf->top__DOT__u_dcache__DOT__wb__DOT__rspSeenNext_4 
        = (((~ (IData)(vlSelf->top__DOT__u_dcache__DOT__wb__DOT__entries_4_rspSeen)) 
            & (IData)(vlSelf->top__DOT__u_dcache__DOT__wb__DOT__rspHit_4)) 
           | ((~ (IData)(vlSelf->top__DOT__u_dcache__DOT__wb__DOT__doAlloc_4)) 
              & (IData)(vlSelf->top__DOT__u_dcache__DOT__wb__DOT__entries_4_rspSeen)));
    vlSelf->top__DOT__u_dcache__DOT__wb__DOT__dbidValidNext_4 
        = (((IData)(vlSelf->top__DOT__u_dcache__DOT__wb__DOT__rspHit_4) 
            & ((~ (IData)(vlSelf->top__DOT__u_dcache__DOT__wb__DOT__entries_4_dbidValid)) 
               & (IData)(vlSelf->top__DOT__u_dcache__DOT__wb__DOT__isDbid))) 
           | ((~ (IData)(vlSelf->top__DOT__u_dcache__DOT__wb__DOT__doAlloc_4)) 
              & (IData)(vlSelf->top__DOT__u_dcache__DOT__wb__DOT__entries_4_dbidValid)));
    top__DOT__u_dcache__DOT__wb__DOT____VdfgTmp_h000bb456__0 
        = ((IData)(vlSelf->top__DOT__u_dcache__DOT__wb__DOT__rspHit_5) 
           & (IData)(vlSelf->top__DOT__u_dcache__DOT__wb__DOT__isComp));
    vlSelf->top__DOT__u_dcache__DOT__wb__DOT__rspSeenNext_5 
        = (((~ (IData)(vlSelf->top__DOT__u_dcache__DOT__wb__DOT__entries_5_rspSeen)) 
            & (IData)(vlSelf->top__DOT__u_dcache__DOT__wb__DOT__rspHit_5)) 
           | ((~ (IData)(vlSelf->top__DOT__u_dcache__DOT__wb__DOT__doAlloc_5)) 
              & (IData)(vlSelf->top__DOT__u_dcache__DOT__wb__DOT__entries_5_rspSeen)));
    vlSelf->top__DOT__u_dcache__DOT__wb__DOT__dbidValidNext_5 
        = (((IData)(vlSelf->top__DOT__u_dcache__DOT__wb__DOT__rspHit_5) 
            & ((~ (IData)(vlSelf->top__DOT__u_dcache__DOT__wb__DOT__entries_5_dbidValid)) 
               & (IData)(vlSelf->top__DOT__u_dcache__DOT__wb__DOT__isDbid))) 
           | ((~ (IData)(vlSelf->top__DOT__u_dcache__DOT__wb__DOT__doAlloc_5)) 
              & (IData)(vlSelf->top__DOT__u_dcache__DOT__wb__DOT__entries_5_dbidValid)));
    top__DOT__u_dcache__DOT__wb__DOT____VdfgTmp_h3cbaa088__0 
        = ((IData)(vlSelf->top__DOT__u_dcache__DOT__wb__DOT__rspHit_6) 
           & (IData)(vlSelf->top__DOT__u_dcache__DOT__wb__DOT__isComp));
    vlSelf->top__DOT__u_dcache__DOT__wb__DOT__rspSeenNext_6 
        = (((~ (IData)(vlSelf->top__DOT__u_dcache__DOT__wb__DOT__entries_6_rspSeen)) 
            & (IData)(vlSelf->top__DOT__u_dcache__DOT__wb__DOT__rspHit_6)) 
           | ((~ (IData)(vlSelf->top__DOT__u_dcache__DOT__wb__DOT__doAlloc_6)) 
              & (IData)(vlSelf->top__DOT__u_dcache__DOT__wb__DOT__entries_6_rspSeen)));
    vlSelf->top__DOT__u_dcache__DOT__wb__DOT__dbidValidNext_6 
        = (((IData)(vlSelf->top__DOT__u_dcache__DOT__wb__DOT__rspHit_6) 
            & ((~ (IData)(vlSelf->top__DOT__u_dcache__DOT__wb__DOT__entries_6_dbidValid)) 
               & (IData)(vlSelf->top__DOT__u_dcache__DOT__wb__DOT__isDbid))) 
           | ((~ (IData)(vlSelf->top__DOT__u_dcache__DOT__wb__DOT__doAlloc_6)) 
              & (IData)(vlSelf->top__DOT__u_dcache__DOT__wb__DOT__entries_6_dbidValid)));
    top__DOT__u_dcache__DOT__wb__DOT____VdfgTmp_h329273e4__0 
        = ((IData)(vlSelf->top__DOT__u_dcache__DOT__wb__DOT__rspHit_7) 
           & (IData)(vlSelf->top__DOT__u_dcache__DOT__wb__DOT__isComp));
    vlSelf->top__DOT__u_dcache__DOT__wb__DOT__rspSeenNext_7 
        = (((~ (IData)(vlSelf->top__DOT__u_dcache__DOT__wb__DOT__entries_7_rspSeen)) 
            & (IData)(vlSelf->top__DOT__u_dcache__DOT__wb__DOT__rspHit_7)) 
           | ((~ (IData)(vlSelf->top__DOT__u_dcache__DOT__wb__DOT__doAlloc_7)) 
              & (IData)(vlSelf->top__DOT__u_dcache__DOT__wb__DOT__entries_7_rspSeen)));
    vlSelf->top__DOT__u_dcache__DOT__wb__DOT__dbidValidNext_7 
        = (((IData)(vlSelf->top__DOT__u_dcache__DOT__wb__DOT__rspHit_7) 
            & ((~ (IData)(vlSelf->top__DOT__u_dcache__DOT__wb__DOT__entries_7_dbidValid)) 
               & (IData)(vlSelf->top__DOT__u_dcache__DOT__wb__DOT__isDbid))) 
           | ((~ (IData)(vlSelf->top__DOT__u_dcache__DOT__wb__DOT__doAlloc_7)) 
              & (IData)(vlSelf->top__DOT__u_dcache__DOT__wb__DOT__entries_7_dbidValid)));
    top__DOT__u_dcache__DOT__wb__DOT____VdfgTmp_h260bbbd8__0 
        = ((IData)(vlSelf->top__DOT__u_dcache__DOT__wb__DOT__rspHit_8) 
           & (IData)(vlSelf->top__DOT__u_dcache__DOT__wb__DOT__isComp));
    vlSelf->top__DOT__u_dcache__DOT__wb__DOT__rspSeenNext_8 
        = (((~ (IData)(vlSelf->top__DOT__u_dcache__DOT__wb__DOT__entries_8_rspSeen)) 
            & (IData)(vlSelf->top__DOT__u_dcache__DOT__wb__DOT__rspHit_8)) 
           | ((~ (IData)(vlSelf->top__DOT__u_dcache__DOT__wb__DOT__doAlloc_8)) 
              & (IData)(vlSelf->top__DOT__u_dcache__DOT__wb__DOT__entries_8_rspSeen)));
    vlSelf->top__DOT__u_dcache__DOT__wb__DOT__dbidValidNext_8 
        = (((IData)(vlSelf->top__DOT__u_dcache__DOT__wb__DOT__rspHit_8) 
            & ((~ (IData)(vlSelf->top__DOT__u_dcache__DOT__wb__DOT__entries_8_dbidValid)) 
               & (IData)(vlSelf->top__DOT__u_dcache__DOT__wb__DOT__isDbid))) 
           | ((~ (IData)(vlSelf->top__DOT__u_dcache__DOT__wb__DOT__doAlloc_8)) 
              & (IData)(vlSelf->top__DOT__u_dcache__DOT__wb__DOT__entries_8_dbidValid)));
    top__DOT__u_dcache__DOT__wb__DOT____VdfgTmp_h086075af__0 
        = ((IData)(vlSelf->top__DOT__u_dcache__DOT__wb__DOT__rspHit_9) 
           & (IData)(vlSelf->top__DOT__u_dcache__DOT__wb__DOT__isComp));
    vlSelf->top__DOT__u_dcache__DOT__wb__DOT__rspSeenNext_9 
        = (((~ (IData)(vlSelf->top__DOT__u_dcache__DOT__wb__DOT__entries_9_rspSeen)) 
            & (IData)(vlSelf->top__DOT__u_dcache__DOT__wb__DOT__rspHit_9)) 
           | ((~ (IData)(vlSelf->top__DOT__u_dcache__DOT__wb__DOT__doAlloc_9)) 
              & (IData)(vlSelf->top__DOT__u_dcache__DOT__wb__DOT__entries_9_rspSeen)));
    vlSelf->top__DOT__u_dcache__DOT__wb__DOT__dbidValidNext_9 
        = (((IData)(vlSelf->top__DOT__u_dcache__DOT__wb__DOT__rspHit_9) 
            & ((~ (IData)(vlSelf->top__DOT__u_dcache__DOT__wb__DOT__entries_9_dbidValid)) 
               & (IData)(vlSelf->top__DOT__u_dcache__DOT__wb__DOT__isDbid))) 
           | ((~ (IData)(vlSelf->top__DOT__u_dcache__DOT__wb__DOT__doAlloc_9)) 
              & (IData)(vlSelf->top__DOT__u_dcache__DOT__wb__DOT__entries_9_dbidValid)));
    top__DOT__u_dcache__DOT__wb__DOT____VdfgTmp_h1cb32e73__0 
        = ((IData)(vlSelf->top__DOT__u_dcache__DOT__wb__DOT__rspHit_10) 
           & (IData)(vlSelf->top__DOT__u_dcache__DOT__wb__DOT__isComp));
    vlSelf->top__DOT__u_dcache__DOT__wb__DOT__rspSeenNext_10 
        = (((~ (IData)(vlSelf->top__DOT__u_dcache__DOT__wb__DOT__entries_10_rspSeen)) 
            & (IData)(vlSelf->top__DOT__u_dcache__DOT__wb__DOT__rspHit_10)) 
           | ((~ (IData)(vlSelf->top__DOT__u_dcache__DOT__wb__DOT__doAlloc_10)) 
              & (IData)(vlSelf->top__DOT__u_dcache__DOT__wb__DOT__entries_10_rspSeen)));
    vlSelf->top__DOT__u_dcache__DOT__wb__DOT__dbidValidNext_10 
        = (((IData)(vlSelf->top__DOT__u_dcache__DOT__wb__DOT__rspHit_10) 
            & ((~ (IData)(vlSelf->top__DOT__u_dcache__DOT__wb__DOT__entries_10_dbidValid)) 
               & (IData)(vlSelf->top__DOT__u_dcache__DOT__wb__DOT__isDbid))) 
           | ((~ (IData)(vlSelf->top__DOT__u_dcache__DOT__wb__DOT__doAlloc_10)) 
              & (IData)(vlSelf->top__DOT__u_dcache__DOT__wb__DOT__entries_10_dbidValid)));
    top__DOT__u_dcache__DOT__wb__DOT____VdfgTmp_hbc8383bb__0 
        = ((IData)(vlSelf->top__DOT__u_dcache__DOT__wb__DOT__rspHit_11) 
           & (IData)(vlSelf->top__DOT__u_dcache__DOT__wb__DOT__isComp));
    vlSelf->top__DOT__u_dcache__DOT__wb__DOT__rspSeenNext_11 
        = (((~ (IData)(vlSelf->top__DOT__u_dcache__DOT__wb__DOT__entries_11_rspSeen)) 
            & (IData)(vlSelf->top__DOT__u_dcache__DOT__wb__DOT__rspHit_11)) 
           | ((~ (IData)(vlSelf->top__DOT__u_dcache__DOT__wb__DOT__doAlloc_11)) 
              & (IData)(vlSelf->top__DOT__u_dcache__DOT__wb__DOT__entries_11_rspSeen)));
    vlSelf->top__DOT__u_dcache__DOT__wb__DOT__dbidValidNext_11 
        = (((IData)(vlSelf->top__DOT__u_dcache__DOT__wb__DOT__rspHit_11) 
            & ((~ (IData)(vlSelf->top__DOT__u_dcache__DOT__wb__DOT__entries_11_dbidValid)) 
               & (IData)(vlSelf->top__DOT__u_dcache__DOT__wb__DOT__isDbid))) 
           | ((~ (IData)(vlSelf->top__DOT__u_dcache__DOT__wb__DOT__doAlloc_11)) 
              & (IData)(vlSelf->top__DOT__u_dcache__DOT__wb__DOT__entries_11_dbidValid)));
    top__DOT__u_dcache__DOT__wb__DOT____VdfgTmp_h55048bcd__0 
        = ((IData)(vlSelf->top__DOT__u_dcache__DOT__wb__DOT__rspHit_12) 
           & (IData)(vlSelf->top__DOT__u_dcache__DOT__wb__DOT__isComp));
    vlSelf->top__DOT__u_dcache__DOT__wb__DOT__rspSeenNext_12 
        = (((~ (IData)(vlSelf->top__DOT__u_dcache__DOT__wb__DOT__entries_12_rspSeen)) 
            & (IData)(vlSelf->top__DOT__u_dcache__DOT__wb__DOT__rspHit_12)) 
           | ((~ (IData)(vlSelf->top__DOT__u_dcache__DOT__wb__DOT__doAlloc_12)) 
              & (IData)(vlSelf->top__DOT__u_dcache__DOT__wb__DOT__entries_12_rspSeen)));
    vlSelf->top__DOT__u_dcache__DOT__wb__DOT__dbidValidNext_12 
        = (((IData)(vlSelf->top__DOT__u_dcache__DOT__wb__DOT__rspHit_12) 
            & ((~ (IData)(vlSelf->top__DOT__u_dcache__DOT__wb__DOT__entries_12_dbidValid)) 
               & (IData)(vlSelf->top__DOT__u_dcache__DOT__wb__DOT__isDbid))) 
           | ((~ (IData)(vlSelf->top__DOT__u_dcache__DOT__wb__DOT__doAlloc_12)) 
              & (IData)(vlSelf->top__DOT__u_dcache__DOT__wb__DOT__entries_12_dbidValid)));
    top__DOT__u_dcache__DOT__wb__DOT____VdfgTmp_hb831d981__0 
        = ((IData)(vlSelf->top__DOT__u_dcache__DOT__wb__DOT__rspHit_13) 
           & (IData)(vlSelf->top__DOT__u_dcache__DOT__wb__DOT__isComp));
    vlSelf->top__DOT__u_dcache__DOT__wb__DOT__rspSeenNext_13 
        = (((~ (IData)(vlSelf->top__DOT__u_dcache__DOT__wb__DOT__entries_13_rspSeen)) 
            & (IData)(vlSelf->top__DOT__u_dcache__DOT__wb__DOT__rspHit_13)) 
           | ((~ (IData)(vlSelf->top__DOT__u_dcache__DOT__wb__DOT__doAlloc_13)) 
              & (IData)(vlSelf->top__DOT__u_dcache__DOT__wb__DOT__entries_13_rspSeen)));
    vlSelf->top__DOT__u_dcache__DOT__wb__DOT__dbidValidNext_13 
        = (((IData)(vlSelf->top__DOT__u_dcache__DOT__wb__DOT__rspHit_13) 
            & ((~ (IData)(vlSelf->top__DOT__u_dcache__DOT__wb__DOT__entries_13_dbidValid)) 
               & (IData)(vlSelf->top__DOT__u_dcache__DOT__wb__DOT__isDbid))) 
           | ((~ (IData)(vlSelf->top__DOT__u_dcache__DOT__wb__DOT__doAlloc_13)) 
              & (IData)(vlSelf->top__DOT__u_dcache__DOT__wb__DOT__entries_13_dbidValid)));
    top__DOT__u_dcache__DOT__wb__DOT____VdfgTmp_h518e63ca__0 
        = ((IData)(vlSelf->top__DOT__u_dcache__DOT__wb__DOT__rspHit_14) 
           & (IData)(vlSelf->top__DOT__u_dcache__DOT__wb__DOT__isComp));
    vlSelf->top__DOT__u_dcache__DOT__wb__DOT__rspSeenNext_14 
        = (((~ (IData)(vlSelf->top__DOT__u_dcache__DOT__wb__DOT__entries_14_rspSeen)) 
            & (IData)(vlSelf->top__DOT__u_dcache__DOT__wb__DOT__rspHit_14)) 
           | ((~ (IData)(vlSelf->top__DOT__u_dcache__DOT__wb__DOT__doAlloc_14)) 
              & (IData)(vlSelf->top__DOT__u_dcache__DOT__wb__DOT__entries_14_rspSeen)));
    vlSelf->top__DOT__u_dcache__DOT__wb__DOT__dbidValidNext_14 
        = (((IData)(vlSelf->top__DOT__u_dcache__DOT__wb__DOT__rspHit_14) 
            & ((~ (IData)(vlSelf->top__DOT__u_dcache__DOT__wb__DOT__entries_14_dbidValid)) 
               & (IData)(vlSelf->top__DOT__u_dcache__DOT__wb__DOT__isDbid))) 
           | ((~ (IData)(vlSelf->top__DOT__u_dcache__DOT__wb__DOT__doAlloc_14)) 
              & (IData)(vlSelf->top__DOT__u_dcache__DOT__wb__DOT__entries_14_dbidValid)));
    top__DOT__u_dcache__DOT__wb__DOT____VdfgTmp_h5e97d8cb__0 
        = ((IData)(vlSelf->top__DOT__u_dcache__DOT__wb__DOT__rspHit_15) 
           & (IData)(vlSelf->top__DOT__u_dcache__DOT__wb__DOT__isComp));
    vlSelf->top__DOT__u_dcache__DOT__wb__DOT__rspSeenNext_15 
        = (((~ (IData)(vlSelf->top__DOT__u_dcache__DOT__wb__DOT__entries_15_rspSeen)) 
            & (IData)(vlSelf->top__DOT__u_dcache__DOT__wb__DOT__rspHit_15)) 
           | ((~ (IData)(vlSelf->top__DOT__u_dcache__DOT__wb__DOT__doAlloc_15)) 
              & (IData)(vlSelf->top__DOT__u_dcache__DOT__wb__DOT__entries_15_rspSeen)));
    vlSelf->top__DOT__u_dcache__DOT__wb__DOT__dbidValidNext_15 
        = (((IData)(vlSelf->top__DOT__u_dcache__DOT__wb__DOT__rspHit_15) 
            & ((~ (IData)(vlSelf->top__DOT__u_dcache__DOT__wb__DOT__entries_15_dbidValid)) 
               & (IData)(vlSelf->top__DOT__u_dcache__DOT__wb__DOT__isDbid))) 
           | ((~ (IData)(vlSelf->top__DOT__u_dcache__DOT__wb__DOT__doAlloc_15)) 
              & (IData)(vlSelf->top__DOT__u_dcache__DOT__wb__DOT__entries_15_dbidValid)));
    top__DOT__u_dcache__DOT__wb__DOT____VdfgTmp_h2bdaafd0__0 
        = ((IData)(vlSelf->top__DOT__u_dcache__DOT__wb__DOT__rspHit_16) 
           & (IData)(vlSelf->top__DOT__u_dcache__DOT__wb__DOT__isComp));
    vlSelf->top__DOT__u_dcache__DOT__wb__DOT__rspSeenNext_16 
        = (((~ (IData)(vlSelf->top__DOT__u_dcache__DOT__wb__DOT__entries_16_rspSeen)) 
            & (IData)(vlSelf->top__DOT__u_dcache__DOT__wb__DOT__rspHit_16)) 
           | ((~ (IData)(vlSelf->top__DOT__u_dcache__DOT__wb__DOT__doAlloc_16)) 
              & (IData)(vlSelf->top__DOT__u_dcache__DOT__wb__DOT__entries_16_rspSeen)));
    vlSelf->top__DOT__u_dcache__DOT__wb__DOT__dbidValidNext_16 
        = (((IData)(vlSelf->top__DOT__u_dcache__DOT__wb__DOT__rspHit_16) 
            & ((~ (IData)(vlSelf->top__DOT__u_dcache__DOT__wb__DOT__entries_16_dbidValid)) 
               & (IData)(vlSelf->top__DOT__u_dcache__DOT__wb__DOT__isDbid))) 
           | ((~ (IData)(vlSelf->top__DOT__u_dcache__DOT__wb__DOT__doAlloc_16)) 
              & (IData)(vlSelf->top__DOT__u_dcache__DOT__wb__DOT__entries_16_dbidValid)));
    top__DOT__u_dcache__DOT__wb__DOT____VdfgTmp_h1beba581__0 
        = ((IData)(vlSelf->top__DOT__u_dcache__DOT__wb__DOT__rspHit_17) 
           & (IData)(vlSelf->top__DOT__u_dcache__DOT__wb__DOT__isComp));
    vlSelf->top__DOT__u_dcache__DOT__wb__DOT__rspSeenNext_17 
        = (((~ (IData)(vlSelf->top__DOT__u_dcache__DOT__wb__DOT__entries_17_rspSeen)) 
            & (IData)(vlSelf->top__DOT__u_dcache__DOT__wb__DOT__rspHit_17)) 
           | ((~ (IData)(vlSelf->top__DOT__u_dcache__DOT__wb__DOT__doAlloc_17)) 
              & (IData)(vlSelf->top__DOT__u_dcache__DOT__wb__DOT__entries_17_rspSeen)));
    vlSelf->top__DOT__u_dcache__DOT__wb__DOT__dbidValidNext_17 
        = (((IData)(vlSelf->top__DOT__u_dcache__DOT__wb__DOT__rspHit_17) 
            & ((~ (IData)(vlSelf->top__DOT__u_dcache__DOT__wb__DOT__entries_17_dbidValid)) 
               & (IData)(vlSelf->top__DOT__u_dcache__DOT__wb__DOT__isDbid))) 
           | ((~ (IData)(vlSelf->top__DOT__u_dcache__DOT__wb__DOT__doAlloc_17)) 
              & (IData)(vlSelf->top__DOT__u_dcache__DOT__wb__DOT__entries_17_dbidValid)));
    if ((5U == (IData)(vlSelf->top__DOT__io_forwardChi_bits_id))) {
        if ((0U != (IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT___dupBeat_T_5))) {
            if (vlSelf->top__DOT__u_l2__DOT__dat_half) {
                vlSelf->top__DOT__u_dcache__DOT__miss__DOT___GEN_4614[0U] 
                    = vlSelf->top__DOT__u_dcache__DOT__miss__DOT__entries_5_data[8U];
                vlSelf->top__DOT__u_dcache__DOT__miss__DOT___GEN_4614[1U] 
                    = vlSelf->top__DOT__u_dcache__DOT__miss__DOT__entries_5_data[9U];
                vlSelf->top__DOT__u_dcache__DOT__miss__DOT___GEN_4614[2U] 
                    = vlSelf->top__DOT__u_dcache__DOT__miss__DOT__entries_5_data[0xaU];
                vlSelf->top__DOT__u_dcache__DOT__miss__DOT___GEN_4614[3U] 
                    = vlSelf->top__DOT__u_dcache__DOT__miss__DOT__entries_5_data[0xbU];
                vlSelf->top__DOT__u_dcache__DOT__miss__DOT___GEN_4614[4U] 
                    = vlSelf->top__DOT__u_dcache__DOT__miss__DOT__entries_5_data[0xcU];
                vlSelf->top__DOT__u_dcache__DOT__miss__DOT___GEN_4614[5U] 
                    = vlSelf->top__DOT__u_dcache__DOT__miss__DOT__entries_5_data[0xdU];
                vlSelf->top__DOT__u_dcache__DOT__miss__DOT___GEN_4614[6U] 
                    = vlSelf->top__DOT__u_dcache__DOT__miss__DOT__entries_5_data[0xeU];
                vlSelf->top__DOT__u_dcache__DOT__miss__DOT___GEN_4614[7U] 
                    = vlSelf->top__DOT__u_dcache__DOT__miss__DOT__entries_5_data[0xfU];
            } else {
                vlSelf->top__DOT__u_dcache__DOT__miss__DOT___GEN_4614[0U] 
                    = vlSelf->top__DOT__u_dcache__DOT__miss__DOT__entries_5_data[0U];
                vlSelf->top__DOT__u_dcache__DOT__miss__DOT___GEN_4614[1U] 
                    = vlSelf->top__DOT__u_dcache__DOT__miss__DOT__entries_5_data[1U];
                vlSelf->top__DOT__u_dcache__DOT__miss__DOT___GEN_4614[2U] 
                    = vlSelf->top__DOT__u_dcache__DOT__miss__DOT__entries_5_data[2U];
                vlSelf->top__DOT__u_dcache__DOT__miss__DOT___GEN_4614[3U] 
                    = vlSelf->top__DOT__u_dcache__DOT__miss__DOT__entries_5_data[3U];
                vlSelf->top__DOT__u_dcache__DOT__miss__DOT___GEN_4614[4U] 
                    = vlSelf->top__DOT__u_dcache__DOT__miss__DOT__entries_5_data[4U];
                vlSelf->top__DOT__u_dcache__DOT__miss__DOT___GEN_4614[5U] 
                    = vlSelf->top__DOT__u_dcache__DOT__miss__DOT__entries_5_data[5U];
                vlSelf->top__DOT__u_dcache__DOT__miss__DOT___GEN_4614[6U] 
                    = vlSelf->top__DOT__u_dcache__DOT__miss__DOT__entries_5_data[6U];
                vlSelf->top__DOT__u_dcache__DOT__miss__DOT___GEN_4614[7U] 
                    = vlSelf->top__DOT__u_dcache__DOT__miss__DOT__entries_5_data[7U];
            }
        } else {
            vlSelf->top__DOT__u_dcache__DOT__miss__DOT___GEN_4614[0U] 
                = vlSelf->top__DOT__u_dcache__DOT__miss__DOT__mergedBeat_5[0U];
            vlSelf->top__DOT__u_dcache__DOT__miss__DOT___GEN_4614[1U] 
                = vlSelf->top__DOT__u_dcache__DOT__miss__DOT__mergedBeat_5[1U];
            vlSelf->top__DOT__u_dcache__DOT__miss__DOT___GEN_4614[2U] 
                = vlSelf->top__DOT__u_dcache__DOT__miss__DOT__mergedBeat_5[2U];
            vlSelf->top__DOT__u_dcache__DOT__miss__DOT___GEN_4614[3U] 
                = vlSelf->top__DOT__u_dcache__DOT__miss__DOT__mergedBeat_5[3U];
            vlSelf->top__DOT__u_dcache__DOT__miss__DOT___GEN_4614[4U] 
                = vlSelf->top__DOT__u_dcache__DOT__miss__DOT__mergedBeat_5[4U];
            vlSelf->top__DOT__u_dcache__DOT__miss__DOT___GEN_4614[5U] 
                = vlSelf->top__DOT__u_dcache__DOT__miss__DOT__mergedBeat_5[5U];
            vlSelf->top__DOT__u_dcache__DOT__miss__DOT___GEN_4614[6U] 
                = vlSelf->top__DOT__u_dcache__DOT__miss__DOT__mergedBeat_5[6U];
            vlSelf->top__DOT__u_dcache__DOT__miss__DOT___GEN_4614[7U] 
                = vlSelf->top__DOT__u_dcache__DOT__miss__DOT__mergedBeat_5[7U];
        }
    } else if ((4U == (IData)(vlSelf->top__DOT__io_forwardChi_bits_id))) {
        if ((0U != (IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT___dupBeat_T_4))) {
            if (vlSelf->top__DOT__u_l2__DOT__dat_half) {
                vlSelf->top__DOT__u_dcache__DOT__miss__DOT___GEN_4614[0U] 
                    = vlSelf->top__DOT__u_dcache__DOT__miss__DOT__entries_4_data[8U];
                vlSelf->top__DOT__u_dcache__DOT__miss__DOT___GEN_4614[1U] 
                    = vlSelf->top__DOT__u_dcache__DOT__miss__DOT__entries_4_data[9U];
                vlSelf->top__DOT__u_dcache__DOT__miss__DOT___GEN_4614[2U] 
                    = vlSelf->top__DOT__u_dcache__DOT__miss__DOT__entries_4_data[0xaU];
                vlSelf->top__DOT__u_dcache__DOT__miss__DOT___GEN_4614[3U] 
                    = vlSelf->top__DOT__u_dcache__DOT__miss__DOT__entries_4_data[0xbU];
                vlSelf->top__DOT__u_dcache__DOT__miss__DOT___GEN_4614[4U] 
                    = vlSelf->top__DOT__u_dcache__DOT__miss__DOT__entries_4_data[0xcU];
                vlSelf->top__DOT__u_dcache__DOT__miss__DOT___GEN_4614[5U] 
                    = vlSelf->top__DOT__u_dcache__DOT__miss__DOT__entries_4_data[0xdU];
                vlSelf->top__DOT__u_dcache__DOT__miss__DOT___GEN_4614[6U] 
                    = vlSelf->top__DOT__u_dcache__DOT__miss__DOT__entries_4_data[0xeU];
                vlSelf->top__DOT__u_dcache__DOT__miss__DOT___GEN_4614[7U] 
                    = vlSelf->top__DOT__u_dcache__DOT__miss__DOT__entries_4_data[0xfU];
            } else {
                vlSelf->top__DOT__u_dcache__DOT__miss__DOT___GEN_4614[0U] 
                    = vlSelf->top__DOT__u_dcache__DOT__miss__DOT__entries_4_data[0U];
                vlSelf->top__DOT__u_dcache__DOT__miss__DOT___GEN_4614[1U] 
                    = vlSelf->top__DOT__u_dcache__DOT__miss__DOT__entries_4_data[1U];
                vlSelf->top__DOT__u_dcache__DOT__miss__DOT___GEN_4614[2U] 
                    = vlSelf->top__DOT__u_dcache__DOT__miss__DOT__entries_4_data[2U];
                vlSelf->top__DOT__u_dcache__DOT__miss__DOT___GEN_4614[3U] 
                    = vlSelf->top__DOT__u_dcache__DOT__miss__DOT__entries_4_data[3U];
                vlSelf->top__DOT__u_dcache__DOT__miss__DOT___GEN_4614[4U] 
                    = vlSelf->top__DOT__u_dcache__DOT__miss__DOT__entries_4_data[4U];
                vlSelf->top__DOT__u_dcache__DOT__miss__DOT___GEN_4614[5U] 
                    = vlSelf->top__DOT__u_dcache__DOT__miss__DOT__entries_4_data[5U];
                vlSelf->top__DOT__u_dcache__DOT__miss__DOT___GEN_4614[6U] 
                    = vlSelf->top__DOT__u_dcache__DOT__miss__DOT__entries_4_data[6U];
                vlSelf->top__DOT__u_dcache__DOT__miss__DOT___GEN_4614[7U] 
                    = vlSelf->top__DOT__u_dcache__DOT__miss__DOT__entries_4_data[7U];
            }
        } else {
            vlSelf->top__DOT__u_dcache__DOT__miss__DOT___GEN_4614[0U] 
                = vlSelf->top__DOT__u_dcache__DOT__miss__DOT__mergedBeat_4[0U];
            vlSelf->top__DOT__u_dcache__DOT__miss__DOT___GEN_4614[1U] 
                = vlSelf->top__DOT__u_dcache__DOT__miss__DOT__mergedBeat_4[1U];
            vlSelf->top__DOT__u_dcache__DOT__miss__DOT___GEN_4614[2U] 
                = vlSelf->top__DOT__u_dcache__DOT__miss__DOT__mergedBeat_4[2U];
            vlSelf->top__DOT__u_dcache__DOT__miss__DOT___GEN_4614[3U] 
                = vlSelf->top__DOT__u_dcache__DOT__miss__DOT__mergedBeat_4[3U];
            vlSelf->top__DOT__u_dcache__DOT__miss__DOT___GEN_4614[4U] 
                = vlSelf->top__DOT__u_dcache__DOT__miss__DOT__mergedBeat_4[4U];
            vlSelf->top__DOT__u_dcache__DOT__miss__DOT___GEN_4614[5U] 
                = vlSelf->top__DOT__u_dcache__DOT__miss__DOT__mergedBeat_4[5U];
            vlSelf->top__DOT__u_dcache__DOT__miss__DOT___GEN_4614[6U] 
                = vlSelf->top__DOT__u_dcache__DOT__miss__DOT__mergedBeat_4[6U];
            vlSelf->top__DOT__u_dcache__DOT__miss__DOT___GEN_4614[7U] 
                = vlSelf->top__DOT__u_dcache__DOT__miss__DOT__mergedBeat_4[7U];
        }
    } else if ((3U == (IData)(vlSelf->top__DOT__io_forwardChi_bits_id))) {
        if ((0U != (IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT___dupBeat_T_3))) {
            if (vlSelf->top__DOT__u_l2__DOT__dat_half) {
                vlSelf->top__DOT__u_dcache__DOT__miss__DOT___GEN_4614[0U] 
                    = vlSelf->top__DOT__u_dcache__DOT__miss__DOT__entries_3_data[8U];
                vlSelf->top__DOT__u_dcache__DOT__miss__DOT___GEN_4614[1U] 
                    = vlSelf->top__DOT__u_dcache__DOT__miss__DOT__entries_3_data[9U];
                vlSelf->top__DOT__u_dcache__DOT__miss__DOT___GEN_4614[2U] 
                    = vlSelf->top__DOT__u_dcache__DOT__miss__DOT__entries_3_data[0xaU];
                vlSelf->top__DOT__u_dcache__DOT__miss__DOT___GEN_4614[3U] 
                    = vlSelf->top__DOT__u_dcache__DOT__miss__DOT__entries_3_data[0xbU];
                vlSelf->top__DOT__u_dcache__DOT__miss__DOT___GEN_4614[4U] 
                    = vlSelf->top__DOT__u_dcache__DOT__miss__DOT__entries_3_data[0xcU];
                vlSelf->top__DOT__u_dcache__DOT__miss__DOT___GEN_4614[5U] 
                    = vlSelf->top__DOT__u_dcache__DOT__miss__DOT__entries_3_data[0xdU];
                vlSelf->top__DOT__u_dcache__DOT__miss__DOT___GEN_4614[6U] 
                    = vlSelf->top__DOT__u_dcache__DOT__miss__DOT__entries_3_data[0xeU];
                vlSelf->top__DOT__u_dcache__DOT__miss__DOT___GEN_4614[7U] 
                    = vlSelf->top__DOT__u_dcache__DOT__miss__DOT__entries_3_data[0xfU];
            } else {
                vlSelf->top__DOT__u_dcache__DOT__miss__DOT___GEN_4614[0U] 
                    = vlSelf->top__DOT__u_dcache__DOT__miss__DOT__entries_3_data[0U];
                vlSelf->top__DOT__u_dcache__DOT__miss__DOT___GEN_4614[1U] 
                    = vlSelf->top__DOT__u_dcache__DOT__miss__DOT__entries_3_data[1U];
                vlSelf->top__DOT__u_dcache__DOT__miss__DOT___GEN_4614[2U] 
                    = vlSelf->top__DOT__u_dcache__DOT__miss__DOT__entries_3_data[2U];
                vlSelf->top__DOT__u_dcache__DOT__miss__DOT___GEN_4614[3U] 
                    = vlSelf->top__DOT__u_dcache__DOT__miss__DOT__entries_3_data[3U];
                vlSelf->top__DOT__u_dcache__DOT__miss__DOT___GEN_4614[4U] 
                    = vlSelf->top__DOT__u_dcache__DOT__miss__DOT__entries_3_data[4U];
                vlSelf->top__DOT__u_dcache__DOT__miss__DOT___GEN_4614[5U] 
                    = vlSelf->top__DOT__u_dcache__DOT__miss__DOT__entries_3_data[5U];
                vlSelf->top__DOT__u_dcache__DOT__miss__DOT___GEN_4614[6U] 
                    = vlSelf->top__DOT__u_dcache__DOT__miss__DOT__entries_3_data[6U];
                vlSelf->top__DOT__u_dcache__DOT__miss__DOT___GEN_4614[7U] 
                    = vlSelf->top__DOT__u_dcache__DOT__miss__DOT__entries_3_data[7U];
            }
        } else {
            vlSelf->top__DOT__u_dcache__DOT__miss__DOT___GEN_4614[0U] 
                = vlSelf->top__DOT__u_dcache__DOT__miss__DOT__mergedBeat_3[0U];
            vlSelf->top__DOT__u_dcache__DOT__miss__DOT___GEN_4614[1U] 
                = vlSelf->top__DOT__u_dcache__DOT__miss__DOT__mergedBeat_3[1U];
            vlSelf->top__DOT__u_dcache__DOT__miss__DOT___GEN_4614[2U] 
                = vlSelf->top__DOT__u_dcache__DOT__miss__DOT__mergedBeat_3[2U];
            vlSelf->top__DOT__u_dcache__DOT__miss__DOT___GEN_4614[3U] 
                = vlSelf->top__DOT__u_dcache__DOT__miss__DOT__mergedBeat_3[3U];
            vlSelf->top__DOT__u_dcache__DOT__miss__DOT___GEN_4614[4U] 
                = vlSelf->top__DOT__u_dcache__DOT__miss__DOT__mergedBeat_3[4U];
            vlSelf->top__DOT__u_dcache__DOT__miss__DOT___GEN_4614[5U] 
                = vlSelf->top__DOT__u_dcache__DOT__miss__DOT__mergedBeat_3[5U];
            vlSelf->top__DOT__u_dcache__DOT__miss__DOT___GEN_4614[6U] 
                = vlSelf->top__DOT__u_dcache__DOT__miss__DOT__mergedBeat_3[6U];
            vlSelf->top__DOT__u_dcache__DOT__miss__DOT___GEN_4614[7U] 
                = vlSelf->top__DOT__u_dcache__DOT__miss__DOT__mergedBeat_3[7U];
        }
    } else if ((2U == (IData)(vlSelf->top__DOT__io_forwardChi_bits_id))) {
        if ((0U != (IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT___dupBeat_T_2))) {
            if (vlSelf->top__DOT__u_l2__DOT__dat_half) {
                vlSelf->top__DOT__u_dcache__DOT__miss__DOT___GEN_4614[0U] 
                    = vlSelf->top__DOT__u_dcache__DOT__miss__DOT__entries_2_data[8U];
                vlSelf->top__DOT__u_dcache__DOT__miss__DOT___GEN_4614[1U] 
                    = vlSelf->top__DOT__u_dcache__DOT__miss__DOT__entries_2_data[9U];
                vlSelf->top__DOT__u_dcache__DOT__miss__DOT___GEN_4614[2U] 
                    = vlSelf->top__DOT__u_dcache__DOT__miss__DOT__entries_2_data[0xaU];
                vlSelf->top__DOT__u_dcache__DOT__miss__DOT___GEN_4614[3U] 
                    = vlSelf->top__DOT__u_dcache__DOT__miss__DOT__entries_2_data[0xbU];
                vlSelf->top__DOT__u_dcache__DOT__miss__DOT___GEN_4614[4U] 
                    = vlSelf->top__DOT__u_dcache__DOT__miss__DOT__entries_2_data[0xcU];
                vlSelf->top__DOT__u_dcache__DOT__miss__DOT___GEN_4614[5U] 
                    = vlSelf->top__DOT__u_dcache__DOT__miss__DOT__entries_2_data[0xdU];
                vlSelf->top__DOT__u_dcache__DOT__miss__DOT___GEN_4614[6U] 
                    = vlSelf->top__DOT__u_dcache__DOT__miss__DOT__entries_2_data[0xeU];
                vlSelf->top__DOT__u_dcache__DOT__miss__DOT___GEN_4614[7U] 
                    = vlSelf->top__DOT__u_dcache__DOT__miss__DOT__entries_2_data[0xfU];
            } else {
                vlSelf->top__DOT__u_dcache__DOT__miss__DOT___GEN_4614[0U] 
                    = vlSelf->top__DOT__u_dcache__DOT__miss__DOT__entries_2_data[0U];
                vlSelf->top__DOT__u_dcache__DOT__miss__DOT___GEN_4614[1U] 
                    = vlSelf->top__DOT__u_dcache__DOT__miss__DOT__entries_2_data[1U];
                vlSelf->top__DOT__u_dcache__DOT__miss__DOT___GEN_4614[2U] 
                    = vlSelf->top__DOT__u_dcache__DOT__miss__DOT__entries_2_data[2U];
                vlSelf->top__DOT__u_dcache__DOT__miss__DOT___GEN_4614[3U] 
                    = vlSelf->top__DOT__u_dcache__DOT__miss__DOT__entries_2_data[3U];
                vlSelf->top__DOT__u_dcache__DOT__miss__DOT___GEN_4614[4U] 
                    = vlSelf->top__DOT__u_dcache__DOT__miss__DOT__entries_2_data[4U];
                vlSelf->top__DOT__u_dcache__DOT__miss__DOT___GEN_4614[5U] 
                    = vlSelf->top__DOT__u_dcache__DOT__miss__DOT__entries_2_data[5U];
                vlSelf->top__DOT__u_dcache__DOT__miss__DOT___GEN_4614[6U] 
                    = vlSelf->top__DOT__u_dcache__DOT__miss__DOT__entries_2_data[6U];
                vlSelf->top__DOT__u_dcache__DOT__miss__DOT___GEN_4614[7U] 
                    = vlSelf->top__DOT__u_dcache__DOT__miss__DOT__entries_2_data[7U];
            }
        } else {
            vlSelf->top__DOT__u_dcache__DOT__miss__DOT___GEN_4614[0U] 
                = vlSelf->top__DOT__u_dcache__DOT__miss__DOT__mergedBeat_2[0U];
            vlSelf->top__DOT__u_dcache__DOT__miss__DOT___GEN_4614[1U] 
                = vlSelf->top__DOT__u_dcache__DOT__miss__DOT__mergedBeat_2[1U];
            vlSelf->top__DOT__u_dcache__DOT__miss__DOT___GEN_4614[2U] 
                = vlSelf->top__DOT__u_dcache__DOT__miss__DOT__mergedBeat_2[2U];
            vlSelf->top__DOT__u_dcache__DOT__miss__DOT___GEN_4614[3U] 
                = vlSelf->top__DOT__u_dcache__DOT__miss__DOT__mergedBeat_2[3U];
            vlSelf->top__DOT__u_dcache__DOT__miss__DOT___GEN_4614[4U] 
                = vlSelf->top__DOT__u_dcache__DOT__miss__DOT__mergedBeat_2[4U];
            vlSelf->top__DOT__u_dcache__DOT__miss__DOT___GEN_4614[5U] 
                = vlSelf->top__DOT__u_dcache__DOT__miss__DOT__mergedBeat_2[5U];
            vlSelf->top__DOT__u_dcache__DOT__miss__DOT___GEN_4614[6U] 
                = vlSelf->top__DOT__u_dcache__DOT__miss__DOT__mergedBeat_2[6U];
            vlSelf->top__DOT__u_dcache__DOT__miss__DOT___GEN_4614[7U] 
                = vlSelf->top__DOT__u_dcache__DOT__miss__DOT__mergedBeat_2[7U];
        }
    } else if ((1U == (IData)(vlSelf->top__DOT__io_forwardChi_bits_id))) {
        if ((0U != (IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT___dupBeat_T_1))) {
            if (vlSelf->top__DOT__u_l2__DOT__dat_half) {
                vlSelf->top__DOT__u_dcache__DOT__miss__DOT___GEN_4614[0U] 
                    = vlSelf->top__DOT__u_dcache__DOT__miss__DOT__entries_1_data[8U];
                vlSelf->top__DOT__u_dcache__DOT__miss__DOT___GEN_4614[1U] 
                    = vlSelf->top__DOT__u_dcache__DOT__miss__DOT__entries_1_data[9U];
                vlSelf->top__DOT__u_dcache__DOT__miss__DOT___GEN_4614[2U] 
                    = vlSelf->top__DOT__u_dcache__DOT__miss__DOT__entries_1_data[0xaU];
                vlSelf->top__DOT__u_dcache__DOT__miss__DOT___GEN_4614[3U] 
                    = vlSelf->top__DOT__u_dcache__DOT__miss__DOT__entries_1_data[0xbU];
                vlSelf->top__DOT__u_dcache__DOT__miss__DOT___GEN_4614[4U] 
                    = vlSelf->top__DOT__u_dcache__DOT__miss__DOT__entries_1_data[0xcU];
                vlSelf->top__DOT__u_dcache__DOT__miss__DOT___GEN_4614[5U] 
                    = vlSelf->top__DOT__u_dcache__DOT__miss__DOT__entries_1_data[0xdU];
                vlSelf->top__DOT__u_dcache__DOT__miss__DOT___GEN_4614[6U] 
                    = vlSelf->top__DOT__u_dcache__DOT__miss__DOT__entries_1_data[0xeU];
                vlSelf->top__DOT__u_dcache__DOT__miss__DOT___GEN_4614[7U] 
                    = vlSelf->top__DOT__u_dcache__DOT__miss__DOT__entries_1_data[0xfU];
            } else {
                vlSelf->top__DOT__u_dcache__DOT__miss__DOT___GEN_4614[0U] 
                    = vlSelf->top__DOT__u_dcache__DOT__miss__DOT__entries_1_data[0U];
                vlSelf->top__DOT__u_dcache__DOT__miss__DOT___GEN_4614[1U] 
                    = vlSelf->top__DOT__u_dcache__DOT__miss__DOT__entries_1_data[1U];
                vlSelf->top__DOT__u_dcache__DOT__miss__DOT___GEN_4614[2U] 
                    = vlSelf->top__DOT__u_dcache__DOT__miss__DOT__entries_1_data[2U];
                vlSelf->top__DOT__u_dcache__DOT__miss__DOT___GEN_4614[3U] 
                    = vlSelf->top__DOT__u_dcache__DOT__miss__DOT__entries_1_data[3U];
                vlSelf->top__DOT__u_dcache__DOT__miss__DOT___GEN_4614[4U] 
                    = vlSelf->top__DOT__u_dcache__DOT__miss__DOT__entries_1_data[4U];
                vlSelf->top__DOT__u_dcache__DOT__miss__DOT___GEN_4614[5U] 
                    = vlSelf->top__DOT__u_dcache__DOT__miss__DOT__entries_1_data[5U];
                vlSelf->top__DOT__u_dcache__DOT__miss__DOT___GEN_4614[6U] 
                    = vlSelf->top__DOT__u_dcache__DOT__miss__DOT__entries_1_data[6U];
                vlSelf->top__DOT__u_dcache__DOT__miss__DOT___GEN_4614[7U] 
                    = vlSelf->top__DOT__u_dcache__DOT__miss__DOT__entries_1_data[7U];
            }
        } else {
            vlSelf->top__DOT__u_dcache__DOT__miss__DOT___GEN_4614[0U] 
                = vlSelf->top__DOT__u_dcache__DOT__miss__DOT__mergedBeat_1[0U];
            vlSelf->top__DOT__u_dcache__DOT__miss__DOT___GEN_4614[1U] 
                = vlSelf->top__DOT__u_dcache__DOT__miss__DOT__mergedBeat_1[1U];
            vlSelf->top__DOT__u_dcache__DOT__miss__DOT___GEN_4614[2U] 
                = vlSelf->top__DOT__u_dcache__DOT__miss__DOT__mergedBeat_1[2U];
            vlSelf->top__DOT__u_dcache__DOT__miss__DOT___GEN_4614[3U] 
                = vlSelf->top__DOT__u_dcache__DOT__miss__DOT__mergedBeat_1[3U];
            vlSelf->top__DOT__u_dcache__DOT__miss__DOT___GEN_4614[4U] 
                = vlSelf->top__DOT__u_dcache__DOT__miss__DOT__mergedBeat_1[4U];
            vlSelf->top__DOT__u_dcache__DOT__miss__DOT___GEN_4614[5U] 
                = vlSelf->top__DOT__u_dcache__DOT__miss__DOT__mergedBeat_1[5U];
            vlSelf->top__DOT__u_dcache__DOT__miss__DOT___GEN_4614[6U] 
                = vlSelf->top__DOT__u_dcache__DOT__miss__DOT__mergedBeat_1[6U];
            vlSelf->top__DOT__u_dcache__DOT__miss__DOT___GEN_4614[7U] 
                = vlSelf->top__DOT__u_dcache__DOT__miss__DOT__mergedBeat_1[7U];
        }
    } else if ((0U != (IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT___dupBeat_T))) {
        if (vlSelf->top__DOT__u_l2__DOT__dat_half) {
            vlSelf->top__DOT__u_dcache__DOT__miss__DOT___GEN_4614[0U] 
                = vlSelf->top__DOT__u_dcache__DOT__miss__DOT__entries_0_data[8U];
            vlSelf->top__DOT__u_dcache__DOT__miss__DOT___GEN_4614[1U] 
                = vlSelf->top__DOT__u_dcache__DOT__miss__DOT__entries_0_data[9U];
            vlSelf->top__DOT__u_dcache__DOT__miss__DOT___GEN_4614[2U] 
                = vlSelf->top__DOT__u_dcache__DOT__miss__DOT__entries_0_data[0xaU];
            vlSelf->top__DOT__u_dcache__DOT__miss__DOT___GEN_4614[3U] 
                = vlSelf->top__DOT__u_dcache__DOT__miss__DOT__entries_0_data[0xbU];
            vlSelf->top__DOT__u_dcache__DOT__miss__DOT___GEN_4614[4U] 
                = vlSelf->top__DOT__u_dcache__DOT__miss__DOT__entries_0_data[0xcU];
            vlSelf->top__DOT__u_dcache__DOT__miss__DOT___GEN_4614[5U] 
                = vlSelf->top__DOT__u_dcache__DOT__miss__DOT__entries_0_data[0xdU];
            vlSelf->top__DOT__u_dcache__DOT__miss__DOT___GEN_4614[6U] 
                = vlSelf->top__DOT__u_dcache__DOT__miss__DOT__entries_0_data[0xeU];
            vlSelf->top__DOT__u_dcache__DOT__miss__DOT___GEN_4614[7U] 
                = vlSelf->top__DOT__u_dcache__DOT__miss__DOT__entries_0_data[0xfU];
        } else {
            vlSelf->top__DOT__u_dcache__DOT__miss__DOT___GEN_4614[0U] 
                = vlSelf->top__DOT__u_dcache__DOT__miss__DOT__entries_0_data[0U];
            vlSelf->top__DOT__u_dcache__DOT__miss__DOT___GEN_4614[1U] 
                = vlSelf->top__DOT__u_dcache__DOT__miss__DOT__entries_0_data[1U];
            vlSelf->top__DOT__u_dcache__DOT__miss__DOT___GEN_4614[2U] 
                = vlSelf->top__DOT__u_dcache__DOT__miss__DOT__entries_0_data[2U];
            vlSelf->top__DOT__u_dcache__DOT__miss__DOT___GEN_4614[3U] 
                = vlSelf->top__DOT__u_dcache__DOT__miss__DOT__entries_0_data[3U];
            vlSelf->top__DOT__u_dcache__DOT__miss__DOT___GEN_4614[4U] 
                = vlSelf->top__DOT__u_dcache__DOT__miss__DOT__entries_0_data[4U];
            vlSelf->top__DOT__u_dcache__DOT__miss__DOT___GEN_4614[5U] 
                = vlSelf->top__DOT__u_dcache__DOT__miss__DOT__entries_0_data[5U];
            vlSelf->top__DOT__u_dcache__DOT__miss__DOT___GEN_4614[6U] 
                = vlSelf->top__DOT__u_dcache__DOT__miss__DOT__entries_0_data[6U];
            vlSelf->top__DOT__u_dcache__DOT__miss__DOT___GEN_4614[7U] 
                = vlSelf->top__DOT__u_dcache__DOT__miss__DOT__entries_0_data[7U];
        }
    } else {
        vlSelf->top__DOT__u_dcache__DOT__miss__DOT___GEN_4614[0U] 
            = vlSelf->top__DOT__u_dcache__DOT__miss__DOT__mergedBeat[0U];
        vlSelf->top__DOT__u_dcache__DOT__miss__DOT___GEN_4614[1U] 
            = vlSelf->top__DOT__u_dcache__DOT__miss__DOT__mergedBeat[1U];
        vlSelf->top__DOT__u_dcache__DOT__miss__DOT___GEN_4614[2U] 
            = vlSelf->top__DOT__u_dcache__DOT__miss__DOT__mergedBeat[2U];
        vlSelf->top__DOT__u_dcache__DOT__miss__DOT___GEN_4614[3U] 
            = vlSelf->top__DOT__u_dcache__DOT__miss__DOT__mergedBeat[3U];
        vlSelf->top__DOT__u_dcache__DOT__miss__DOT___GEN_4614[4U] 
            = vlSelf->top__DOT__u_dcache__DOT__miss__DOT__mergedBeat[4U];
        vlSelf->top__DOT__u_dcache__DOT__miss__DOT___GEN_4614[5U] 
            = vlSelf->top__DOT__u_dcache__DOT__miss__DOT__mergedBeat[5U];
        vlSelf->top__DOT__u_dcache__DOT__miss__DOT___GEN_4614[6U] 
            = vlSelf->top__DOT__u_dcache__DOT__miss__DOT__mergedBeat[6U];
        vlSelf->top__DOT__u_dcache__DOT__miss__DOT___GEN_4614[7U] 
            = vlSelf->top__DOT__u_dcache__DOT__miss__DOT__mergedBeat[7U];
    }
    vlSelf->top__DOT__u_dcache__DOT__miss__DOT__rxd 
        = ((~ ((IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT__entries_0_dataDone) 
               | (0x12U == (IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT__entries_0_opcode)))) 
           & (IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT___rxd_T_2));
    vlSelf->top__DOT__u_dcache__DOT__miss__DOT__rxd_1 
        = ((~ ((IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT__entries_1_dataDone) 
               | (0x12U == (IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT__entries_1_opcode)))) 
           & (IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT___rxd_T_8));
    vlSelf->top__DOT__u_dcache__DOT__miss__DOT__rxd_2 
        = ((~ ((IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT__entries_2_dataDone) 
               | (0x12U == (IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT__entries_2_opcode)))) 
           & (IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT___rxd_T_14));
    vlSelf->top__DOT__u_dcache__DOT__miss__DOT__rxd_3 
        = ((~ ((IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT__entries_3_dataDone) 
               | (0x12U == (IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT__entries_3_opcode)))) 
           & (IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT___rxd_T_20));
    vlSelf->top__DOT__u_dcache__DOT__miss__DOT__rxd_4 
        = ((~ ((IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT__entries_4_dataDone) 
               | (0x12U == (IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT__entries_4_opcode)))) 
           & (IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT___rxd_T_26));
    vlSelf->top__DOT__u_dcache__DOT__miss__DOT__rxd_5 
        = ((~ ((IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT__entries_5_dataDone) 
               | (0x12U == (IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT__entries_5_opcode)))) 
           & (IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT___rxd_T_32));
    vlSelf->top__DOT__u_dcache__DOT__miss__DOT__rxd_6 
        = ((~ ((IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT__entries_6_dataDone) 
               | (0x12U == (IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT__entries_6_opcode)))) 
           & (IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT___rxd_T_38));
    vlSelf->top__DOT__u_dcache__DOT__miss__DOT__rxd_7 
        = ((~ ((IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT__entries_7_dataDone) 
               | (0x12U == (IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT__entries_7_opcode)))) 
           & (IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT___rxd_T_44));
    vlSelf->top__DOT__u_dcache__DOT__miss__DOT__rxd_8 
        = ((~ ((IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT__entries_8_dataDone) 
               | (0x12U == (IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT__entries_8_opcode)))) 
           & (IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT___rxd_T_50));
    vlSelf->top__DOT__u_dcache__DOT__miss__DOT__rxd_9 
        = ((~ ((IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT__entries_9_dataDone) 
               | (0x12U == (IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT__entries_9_opcode)))) 
           & (IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT___rxd_T_56));
    vlSelf->top__DOT__u_dcache__DOT__miss__DOT__rxd_10 
        = ((~ ((IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT__entries_10_dataDone) 
               | (0x12U == (IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT__entries_10_opcode)))) 
           & (IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT___rxd_T_62));
    vlSelf->top__DOT__u_dcache__DOT__miss__DOT__rxd_11 
        = ((~ ((IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT__entries_11_dataDone) 
               | (0x12U == (IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT__entries_11_opcode)))) 
           & (IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT___rxd_T_68));
    vlSelf->top__DOT__u_dcache__DOT__miss__DOT__rxd_12 
        = ((~ ((IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT__entries_12_dataDone) 
               | (0x12U == (IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT__entries_12_opcode)))) 
           & (IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT___rxd_T_74));
    vlSelf->top__DOT__u_dcache__DOT__miss__DOT__rxd_13 
        = ((~ ((IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT__entries_13_dataDone) 
               | (0x12U == (IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT__entries_13_opcode)))) 
           & (IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT___rxd_T_80));
    vlSelf->top__DOT__u_dcache__DOT__miss__DOT__rxd_14 
        = ((~ ((IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT__entries_14_dataDone) 
               | (0x12U == (IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT__entries_14_opcode)))) 
           & (IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT___rxd_T_86));
    vlSelf->top__DOT__u_dcache__DOT__miss__DOT__rxd_15 
        = ((~ ((IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT__entries_15_dataDone) 
               | (0x12U == (IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT__entries_15_opcode)))) 
           & (IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT___rxd_T_92));
    vlSelf->top__DOT__u_dcache__DOT__miss__DOT__seen 
        = ((IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT__entries_0_dbidValid) 
           | (IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT__rxr));
    vlSelf->top__DOT__u_dcache__DOT__miss__DOT__seen_1 
        = ((IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT__entries_1_dbidValid) 
           | (IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT__rxr_1));
    vlSelf->top__DOT__u_dcache__DOT__miss__DOT__seen_2 
        = ((IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT__entries_2_dbidValid) 
           | (IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT__rxr_2));
    vlSelf->top__DOT__u_dcache__DOT__miss__DOT__seen_3 
        = ((IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT__entries_3_dbidValid) 
           | (IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT__rxr_3));
    vlSelf->top__DOT__u_dcache__DOT__miss__DOT__seen_4 
        = ((IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT__entries_4_dbidValid) 
           | (IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT__rxr_4));
    vlSelf->top__DOT__u_dcache__DOT__miss__DOT__seen_5 
        = ((IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT__entries_5_dbidValid) 
           | (IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT__rxr_5));
    vlSelf->top__DOT__u_dcache__DOT__miss__DOT__seen_6 
        = ((IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT__entries_6_dbidValid) 
           | (IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT__rxr_6));
    vlSelf->top__DOT__u_dcache__DOT__miss__DOT__seen_7 
        = ((IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT__entries_7_dbidValid) 
           | (IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT__rxr_7));
    vlSelf->top__DOT__u_dcache__DOT__miss__DOT__seen_8 
        = ((IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT__entries_8_dbidValid) 
           | (IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT__rxr_8));
    vlSelf->top__DOT__u_dcache__DOT__miss__DOT__seen_9 
        = ((IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT__entries_9_dbidValid) 
           | (IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT__rxr_9));
    vlSelf->top__DOT__u_dcache__DOT__miss__DOT__seen_10 
        = ((IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT__entries_10_dbidValid) 
           | (IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT__rxr_10));
    vlSelf->top__DOT__u_dcache__DOT__miss__DOT__seen_11 
        = ((IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT__entries_11_dbidValid) 
           | (IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT__rxr_11));
    vlSelf->top__DOT__u_dcache__DOT__miss__DOT__seen_12 
        = ((IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT__entries_12_dbidValid) 
           | (IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT__rxr_12));
    vlSelf->top__DOT__u_dcache__DOT__miss__DOT__seen_13 
        = ((IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT__entries_13_dbidValid) 
           | (IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT__rxr_13));
    vlSelf->top__DOT__u_dcache__DOT__miss__DOT__seen_14 
        = ((IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT__entries_14_dbidValid) 
           | (IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT__rxr_14));
    vlSelf->top__DOT__u_dcache__DOT__miss__DOT__seen_15 
        = ((IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT__entries_15_dbidValid) 
           | (IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT__rxr_15));
    vlSelf->top__DOT__u_dcache__DOT__wb__DOT__compNext 
        = ((IData)(top__DOT__u_dcache__DOT__wb__DOT____VdfgTmp_h49964b8a__0) 
           | ((~ (IData)(vlSelf->top__DOT__u_dcache__DOT__wb__DOT__doAlloc)) 
              & (IData)(vlSelf->top__DOT__u_dcache__DOT__wb__DOT__entries_0_compGot)));
    vlSelf->top__DOT__u_dcache__DOT__wb__DOT__entering 
        = (((IData)(vlSelf->top__DOT__u_dcache__DOT__wb__DOT___entering_T) 
            & ((2U == (IData)(vlSelf->top__DOT__u_dcache__DOT__wb__DOT__entries_0_state)) 
               & (IData)(vlSelf->top__DOT__u_dcache__DOT__wb__DOT__dbidValidNext))) 
           & ((~ (IData)(vlSelf->top__DOT__u_dcache__DOT__wb__DOT__entries_0_dataSent)) 
              & (0U == (IData)(vlSelf->top__DOT__u_dcache__DOT__wb__DOT__entries_0_beatsLeft))));
    vlSelf->top__DOT__u_dcache__DOT__wb__DOT__compNext_1 
        = ((IData)(top__DOT__u_dcache__DOT__wb__DOT____VdfgTmp_h513b77c0__0) 
           | ((~ (IData)(vlSelf->top__DOT__u_dcache__DOT__wb__DOT__doAlloc_1)) 
              & (IData)(vlSelf->top__DOT__u_dcache__DOT__wb__DOT__entries_1_compGot)));
    vlSelf->top__DOT__u_dcache__DOT__wb__DOT__entering_1 
        = (((IData)(vlSelf->top__DOT__u_dcache__DOT__wb__DOT___entering_T_7) 
            & ((2U == (IData)(vlSelf->top__DOT__u_dcache__DOT__wb__DOT__entries_1_state)) 
               & (IData)(vlSelf->top__DOT__u_dcache__DOT__wb__DOT__dbidValidNext_1))) 
           & ((~ (IData)(vlSelf->top__DOT__u_dcache__DOT__wb__DOT__entries_1_dataSent)) 
              & (0U == (IData)(vlSelf->top__DOT__u_dcache__DOT__wb__DOT__entries_1_beatsLeft))));
    vlSelf->top__DOT__u_dcache__DOT__wb__DOT__compNext_2 
        = ((IData)(top__DOT__u_dcache__DOT__wb__DOT____VdfgTmp_hb77f26c5__0) 
           | ((~ (IData)(vlSelf->top__DOT__u_dcache__DOT__wb__DOT__doAlloc_2)) 
              & (IData)(vlSelf->top__DOT__u_dcache__DOT__wb__DOT__entries_2_compGot)));
    vlSelf->top__DOT__u_dcache__DOT__wb__DOT__entering_2 
        = (((IData)(vlSelf->top__DOT__u_dcache__DOT__wb__DOT___entering_T_14) 
            & ((2U == (IData)(vlSelf->top__DOT__u_dcache__DOT__wb__DOT__entries_2_state)) 
               & (IData)(vlSelf->top__DOT__u_dcache__DOT__wb__DOT__dbidValidNext_2))) 
           & ((~ (IData)(vlSelf->top__DOT__u_dcache__DOT__wb__DOT__entries_2_dataSent)) 
              & (0U == (IData)(vlSelf->top__DOT__u_dcache__DOT__wb__DOT__entries_2_beatsLeft))));
    vlSelf->top__DOT__u_dcache__DOT__wb__DOT__compNext_3 
        = ((IData)(top__DOT__u_dcache__DOT__wb__DOT____VdfgTmp_hdd47adf7__0) 
           | ((~ (IData)(vlSelf->top__DOT__u_dcache__DOT__wb__DOT__doAlloc_3)) 
              & (IData)(vlSelf->top__DOT__u_dcache__DOT__wb__DOT__entries_3_compGot)));
    vlSelf->top__DOT__u_dcache__DOT__wb__DOT__entering_3 
        = (((IData)(vlSelf->top__DOT__u_dcache__DOT__wb__DOT___entering_T_21) 
            & ((2U == (IData)(vlSelf->top__DOT__u_dcache__DOT__wb__DOT__entries_3_state)) 
               & (IData)(vlSelf->top__DOT__u_dcache__DOT__wb__DOT__dbidValidNext_3))) 
           & ((~ (IData)(vlSelf->top__DOT__u_dcache__DOT__wb__DOT__entries_3_dataSent)) 
              & (0U == (IData)(vlSelf->top__DOT__u_dcache__DOT__wb__DOT__entries_3_beatsLeft))));
    vlSelf->top__DOT__u_dcache__DOT__wb__DOT__compNext_4 
        = ((IData)(top__DOT__u_dcache__DOT__wb__DOT____VdfgTmp_he9c8a80a__0) 
           | ((~ (IData)(vlSelf->top__DOT__u_dcache__DOT__wb__DOT__doAlloc_4)) 
              & (IData)(vlSelf->top__DOT__u_dcache__DOT__wb__DOT__entries_4_compGot)));
    vlSelf->top__DOT__u_dcache__DOT__wb__DOT__entering_4 
        = (((IData)(vlSelf->top__DOT__u_dcache__DOT__wb__DOT___entering_T_28) 
            & ((2U == (IData)(vlSelf->top__DOT__u_dcache__DOT__wb__DOT__entries_4_state)) 
               & (IData)(vlSelf->top__DOT__u_dcache__DOT__wb__DOT__dbidValidNext_4))) 
           & ((~ (IData)(vlSelf->top__DOT__u_dcache__DOT__wb__DOT__entries_4_dataSent)) 
              & (0U == (IData)(vlSelf->top__DOT__u_dcache__DOT__wb__DOT__entries_4_beatsLeft))));
    vlSelf->top__DOT__u_dcache__DOT__wb__DOT__compNext_5 
        = ((IData)(top__DOT__u_dcache__DOT__wb__DOT____VdfgTmp_h000bb456__0) 
           | ((~ (IData)(vlSelf->top__DOT__u_dcache__DOT__wb__DOT__doAlloc_5)) 
              & (IData)(vlSelf->top__DOT__u_dcache__DOT__wb__DOT__entries_5_compGot)));
    vlSelf->top__DOT__u_dcache__DOT__wb__DOT__entering_5 
        = (((IData)(vlSelf->top__DOT__u_dcache__DOT__wb__DOT___entering_T_35) 
            & ((2U == (IData)(vlSelf->top__DOT__u_dcache__DOT__wb__DOT__entries_5_state)) 
               & (IData)(vlSelf->top__DOT__u_dcache__DOT__wb__DOT__dbidValidNext_5))) 
           & ((~ (IData)(vlSelf->top__DOT__u_dcache__DOT__wb__DOT__entries_5_dataSent)) 
              & (0U == (IData)(vlSelf->top__DOT__u_dcache__DOT__wb__DOT__entries_5_beatsLeft))));
    vlSelf->top__DOT__u_dcache__DOT__wb__DOT__compNext_6 
        = ((IData)(top__DOT__u_dcache__DOT__wb__DOT____VdfgTmp_h3cbaa088__0) 
           | ((~ (IData)(vlSelf->top__DOT__u_dcache__DOT__wb__DOT__doAlloc_6)) 
              & (IData)(vlSelf->top__DOT__u_dcache__DOT__wb__DOT__entries_6_compGot)));
    vlSelf->top__DOT__u_dcache__DOT__wb__DOT__entering_6 
        = (((IData)(vlSelf->top__DOT__u_dcache__DOT__wb__DOT___entering_T_42) 
            & ((2U == (IData)(vlSelf->top__DOT__u_dcache__DOT__wb__DOT__entries_6_state)) 
               & (IData)(vlSelf->top__DOT__u_dcache__DOT__wb__DOT__dbidValidNext_6))) 
           & ((~ (IData)(vlSelf->top__DOT__u_dcache__DOT__wb__DOT__entries_6_dataSent)) 
              & (0U == (IData)(vlSelf->top__DOT__u_dcache__DOT__wb__DOT__entries_6_beatsLeft))));
    vlSelf->top__DOT__u_dcache__DOT__wb__DOT__compNext_7 
        = ((IData)(top__DOT__u_dcache__DOT__wb__DOT____VdfgTmp_h329273e4__0) 
           | ((~ (IData)(vlSelf->top__DOT__u_dcache__DOT__wb__DOT__doAlloc_7)) 
              & (IData)(vlSelf->top__DOT__u_dcache__DOT__wb__DOT__entries_7_compGot)));
    vlSelf->top__DOT__u_dcache__DOT__wb__DOT__entering_7 
        = (((IData)(vlSelf->top__DOT__u_dcache__DOT__wb__DOT___entering_T_49) 
            & ((2U == (IData)(vlSelf->top__DOT__u_dcache__DOT__wb__DOT__entries_7_state)) 
               & (IData)(vlSelf->top__DOT__u_dcache__DOT__wb__DOT__dbidValidNext_7))) 
           & ((~ (IData)(vlSelf->top__DOT__u_dcache__DOT__wb__DOT__entries_7_dataSent)) 
              & (0U == (IData)(vlSelf->top__DOT__u_dcache__DOT__wb__DOT__entries_7_beatsLeft))));
    vlSelf->top__DOT__u_dcache__DOT__wb__DOT__compNext_8 
        = ((IData)(top__DOT__u_dcache__DOT__wb__DOT____VdfgTmp_h260bbbd8__0) 
           | ((~ (IData)(vlSelf->top__DOT__u_dcache__DOT__wb__DOT__doAlloc_8)) 
              & (IData)(vlSelf->top__DOT__u_dcache__DOT__wb__DOT__entries_8_compGot)));
    vlSelf->top__DOT__u_dcache__DOT__wb__DOT__entering_8 
        = (((IData)(vlSelf->top__DOT__u_dcache__DOT__wb__DOT___entering_T_56) 
            & ((2U == (IData)(vlSelf->top__DOT__u_dcache__DOT__wb__DOT__entries_8_state)) 
               & (IData)(vlSelf->top__DOT__u_dcache__DOT__wb__DOT__dbidValidNext_8))) 
           & ((~ (IData)(vlSelf->top__DOT__u_dcache__DOT__wb__DOT__entries_8_dataSent)) 
              & (0U == (IData)(vlSelf->top__DOT__u_dcache__DOT__wb__DOT__entries_8_beatsLeft))));
    vlSelf->top__DOT__u_dcache__DOT__wb__DOT__compNext_9 
        = ((IData)(top__DOT__u_dcache__DOT__wb__DOT____VdfgTmp_h086075af__0) 
           | ((~ (IData)(vlSelf->top__DOT__u_dcache__DOT__wb__DOT__doAlloc_9)) 
              & (IData)(vlSelf->top__DOT__u_dcache__DOT__wb__DOT__entries_9_compGot)));
    vlSelf->top__DOT__u_dcache__DOT__wb__DOT__entering_9 
        = (((IData)(vlSelf->top__DOT__u_dcache__DOT__wb__DOT___entering_T_63) 
            & ((2U == (IData)(vlSelf->top__DOT__u_dcache__DOT__wb__DOT__entries_9_state)) 
               & (IData)(vlSelf->top__DOT__u_dcache__DOT__wb__DOT__dbidValidNext_9))) 
           & ((~ (IData)(vlSelf->top__DOT__u_dcache__DOT__wb__DOT__entries_9_dataSent)) 
              & (0U == (IData)(vlSelf->top__DOT__u_dcache__DOT__wb__DOT__entries_9_beatsLeft))));
    vlSelf->top__DOT__u_dcache__DOT__wb__DOT__compNext_10 
        = ((IData)(top__DOT__u_dcache__DOT__wb__DOT____VdfgTmp_h1cb32e73__0) 
           | ((~ (IData)(vlSelf->top__DOT__u_dcache__DOT__wb__DOT__doAlloc_10)) 
              & (IData)(vlSelf->top__DOT__u_dcache__DOT__wb__DOT__entries_10_compGot)));
    vlSelf->top__DOT__u_dcache__DOT__wb__DOT__entering_10 
        = (((IData)(vlSelf->top__DOT__u_dcache__DOT__wb__DOT___entering_T_70) 
            & ((2U == (IData)(vlSelf->top__DOT__u_dcache__DOT__wb__DOT__entries_10_state)) 
               & (IData)(vlSelf->top__DOT__u_dcache__DOT__wb__DOT__dbidValidNext_10))) 
           & ((~ (IData)(vlSelf->top__DOT__u_dcache__DOT__wb__DOT__entries_10_dataSent)) 
              & (0U == (IData)(vlSelf->top__DOT__u_dcache__DOT__wb__DOT__entries_10_beatsLeft))));
    vlSelf->top__DOT__u_dcache__DOT__wb__DOT__compNext_11 
        = ((IData)(top__DOT__u_dcache__DOT__wb__DOT____VdfgTmp_hbc8383bb__0) 
           | ((~ (IData)(vlSelf->top__DOT__u_dcache__DOT__wb__DOT__doAlloc_11)) 
              & (IData)(vlSelf->top__DOT__u_dcache__DOT__wb__DOT__entries_11_compGot)));
    vlSelf->top__DOT__u_dcache__DOT__wb__DOT__entering_11 
        = (((IData)(vlSelf->top__DOT__u_dcache__DOT__wb__DOT___entering_T_77) 
            & ((2U == (IData)(vlSelf->top__DOT__u_dcache__DOT__wb__DOT__entries_11_state)) 
               & (IData)(vlSelf->top__DOT__u_dcache__DOT__wb__DOT__dbidValidNext_11))) 
           & ((~ (IData)(vlSelf->top__DOT__u_dcache__DOT__wb__DOT__entries_11_dataSent)) 
              & (0U == (IData)(vlSelf->top__DOT__u_dcache__DOT__wb__DOT__entries_11_beatsLeft))));
    vlSelf->top__DOT__u_dcache__DOT__wb__DOT__compNext_12 
        = ((IData)(top__DOT__u_dcache__DOT__wb__DOT____VdfgTmp_h55048bcd__0) 
           | ((~ (IData)(vlSelf->top__DOT__u_dcache__DOT__wb__DOT__doAlloc_12)) 
              & (IData)(vlSelf->top__DOT__u_dcache__DOT__wb__DOT__entries_12_compGot)));
    vlSelf->top__DOT__u_dcache__DOT__wb__DOT__entering_12 
        = (((IData)(vlSelf->top__DOT__u_dcache__DOT__wb__DOT___entering_T_84) 
            & ((2U == (IData)(vlSelf->top__DOT__u_dcache__DOT__wb__DOT__entries_12_state)) 
               & (IData)(vlSelf->top__DOT__u_dcache__DOT__wb__DOT__dbidValidNext_12))) 
           & ((~ (IData)(vlSelf->top__DOT__u_dcache__DOT__wb__DOT__entries_12_dataSent)) 
              & (0U == (IData)(vlSelf->top__DOT__u_dcache__DOT__wb__DOT__entries_12_beatsLeft))));
    vlSelf->top__DOT__u_dcache__DOT__wb__DOT__compNext_13 
        = ((IData)(top__DOT__u_dcache__DOT__wb__DOT____VdfgTmp_hb831d981__0) 
           | ((~ (IData)(vlSelf->top__DOT__u_dcache__DOT__wb__DOT__doAlloc_13)) 
              & (IData)(vlSelf->top__DOT__u_dcache__DOT__wb__DOT__entries_13_compGot)));
    vlSelf->top__DOT__u_dcache__DOT__wb__DOT__entering_13 
        = (((IData)(vlSelf->top__DOT__u_dcache__DOT__wb__DOT___entering_T_91) 
            & ((2U == (IData)(vlSelf->top__DOT__u_dcache__DOT__wb__DOT__entries_13_state)) 
               & (IData)(vlSelf->top__DOT__u_dcache__DOT__wb__DOT__dbidValidNext_13))) 
           & ((~ (IData)(vlSelf->top__DOT__u_dcache__DOT__wb__DOT__entries_13_dataSent)) 
              & (0U == (IData)(vlSelf->top__DOT__u_dcache__DOT__wb__DOT__entries_13_beatsLeft))));
    vlSelf->top__DOT__u_dcache__DOT__wb__DOT__compNext_14 
        = ((IData)(top__DOT__u_dcache__DOT__wb__DOT____VdfgTmp_h518e63ca__0) 
           | ((~ (IData)(vlSelf->top__DOT__u_dcache__DOT__wb__DOT__doAlloc_14)) 
              & (IData)(vlSelf->top__DOT__u_dcache__DOT__wb__DOT__entries_14_compGot)));
    vlSelf->top__DOT__u_dcache__DOT__wb__DOT__entering_14 
        = (((IData)(vlSelf->top__DOT__u_dcache__DOT__wb__DOT___entering_T_98) 
            & ((2U == (IData)(vlSelf->top__DOT__u_dcache__DOT__wb__DOT__entries_14_state)) 
               & (IData)(vlSelf->top__DOT__u_dcache__DOT__wb__DOT__dbidValidNext_14))) 
           & ((~ (IData)(vlSelf->top__DOT__u_dcache__DOT__wb__DOT__entries_14_dataSent)) 
              & (0U == (IData)(vlSelf->top__DOT__u_dcache__DOT__wb__DOT__entries_14_beatsLeft))));
    vlSelf->top__DOT__u_dcache__DOT__wb__DOT__compNext_15 
        = ((IData)(top__DOT__u_dcache__DOT__wb__DOT____VdfgTmp_h5e97d8cb__0) 
           | ((~ (IData)(vlSelf->top__DOT__u_dcache__DOT__wb__DOT__doAlloc_15)) 
              & (IData)(vlSelf->top__DOT__u_dcache__DOT__wb__DOT__entries_15_compGot)));
    vlSelf->top__DOT__u_dcache__DOT__wb__DOT__entering_15 
        = (((IData)(vlSelf->top__DOT__u_dcache__DOT__wb__DOT___entering_T_105) 
            & ((2U == (IData)(vlSelf->top__DOT__u_dcache__DOT__wb__DOT__entries_15_state)) 
               & (IData)(vlSelf->top__DOT__u_dcache__DOT__wb__DOT__dbidValidNext_15))) 
           & ((~ (IData)(vlSelf->top__DOT__u_dcache__DOT__wb__DOT__entries_15_dataSent)) 
              & (0U == (IData)(vlSelf->top__DOT__u_dcache__DOT__wb__DOT__entries_15_beatsLeft))));
    vlSelf->top__DOT__u_dcache__DOT__wb__DOT__compNext_16 
        = ((IData)(top__DOT__u_dcache__DOT__wb__DOT____VdfgTmp_h2bdaafd0__0) 
           | ((~ (IData)(vlSelf->top__DOT__u_dcache__DOT__wb__DOT__doAlloc_16)) 
              & (IData)(vlSelf->top__DOT__u_dcache__DOT__wb__DOT__entries_16_compGot)));
    vlSelf->top__DOT__u_dcache__DOT__wb__DOT__entering_16 
        = (((IData)(vlSelf->top__DOT__u_dcache__DOT__wb__DOT___entering_T_112) 
            & ((2U == (IData)(vlSelf->top__DOT__u_dcache__DOT__wb__DOT__entries_16_state)) 
               & (IData)(vlSelf->top__DOT__u_dcache__DOT__wb__DOT__dbidValidNext_16))) 
           & ((~ (IData)(vlSelf->top__DOT__u_dcache__DOT__wb__DOT__entries_16_dataSent)) 
              & (0U == (IData)(vlSelf->top__DOT__u_dcache__DOT__wb__DOT__entries_16_beatsLeft))));
    vlSelf->top__DOT__u_dcache__DOT__wb__DOT__compNext_17 
        = ((IData)(top__DOT__u_dcache__DOT__wb__DOT____VdfgTmp_h1beba581__0) 
           | ((~ (IData)(vlSelf->top__DOT__u_dcache__DOT__wb__DOT__doAlloc_17)) 
              & (IData)(vlSelf->top__DOT__u_dcache__DOT__wb__DOT__entries_17_compGot)));
    vlSelf->top__DOT__u_dcache__DOT__wb__DOT__entering_17 
        = (((IData)(vlSelf->top__DOT__u_dcache__DOT__wb__DOT___entering_T_119) 
            & ((2U == (IData)(vlSelf->top__DOT__u_dcache__DOT__wb__DOT__entries_17_state)) 
               & (IData)(vlSelf->top__DOT__u_dcache__DOT__wb__DOT__dbidValidNext_17))) 
           & ((~ (IData)(vlSelf->top__DOT__u_dcache__DOT__wb__DOT__entries_17_dataSent)) 
              & (0U == (IData)(vlSelf->top__DOT__u_dcache__DOT__wb__DOT__entries_17_beatsLeft))));
    if ((0xbU == (IData)(vlSelf->top__DOT__io_forwardChi_bits_id))) {
        if ((0U != (IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT___dupBeat_T_11))) {
            if (vlSelf->top__DOT__u_l2__DOT__dat_half) {
                vlSelf->top__DOT__u_dcache__DOT__miss__DOT___GEN_4620[0U] 
                    = vlSelf->top__DOT__u_dcache__DOT__miss__DOT__entries_11_data[8U];
                vlSelf->top__DOT__u_dcache__DOT__miss__DOT___GEN_4620[1U] 
                    = vlSelf->top__DOT__u_dcache__DOT__miss__DOT__entries_11_data[9U];
                vlSelf->top__DOT__u_dcache__DOT__miss__DOT___GEN_4620[2U] 
                    = vlSelf->top__DOT__u_dcache__DOT__miss__DOT__entries_11_data[0xaU];
                vlSelf->top__DOT__u_dcache__DOT__miss__DOT___GEN_4620[3U] 
                    = vlSelf->top__DOT__u_dcache__DOT__miss__DOT__entries_11_data[0xbU];
                vlSelf->top__DOT__u_dcache__DOT__miss__DOT___GEN_4620[4U] 
                    = vlSelf->top__DOT__u_dcache__DOT__miss__DOT__entries_11_data[0xcU];
                vlSelf->top__DOT__u_dcache__DOT__miss__DOT___GEN_4620[5U] 
                    = vlSelf->top__DOT__u_dcache__DOT__miss__DOT__entries_11_data[0xdU];
                vlSelf->top__DOT__u_dcache__DOT__miss__DOT___GEN_4620[6U] 
                    = vlSelf->top__DOT__u_dcache__DOT__miss__DOT__entries_11_data[0xeU];
                vlSelf->top__DOT__u_dcache__DOT__miss__DOT___GEN_4620[7U] 
                    = vlSelf->top__DOT__u_dcache__DOT__miss__DOT__entries_11_data[0xfU];
            } else {
                vlSelf->top__DOT__u_dcache__DOT__miss__DOT___GEN_4620[0U] 
                    = vlSelf->top__DOT__u_dcache__DOT__miss__DOT__entries_11_data[0U];
                vlSelf->top__DOT__u_dcache__DOT__miss__DOT___GEN_4620[1U] 
                    = vlSelf->top__DOT__u_dcache__DOT__miss__DOT__entries_11_data[1U];
                vlSelf->top__DOT__u_dcache__DOT__miss__DOT___GEN_4620[2U] 
                    = vlSelf->top__DOT__u_dcache__DOT__miss__DOT__entries_11_data[2U];
                vlSelf->top__DOT__u_dcache__DOT__miss__DOT___GEN_4620[3U] 
                    = vlSelf->top__DOT__u_dcache__DOT__miss__DOT__entries_11_data[3U];
                vlSelf->top__DOT__u_dcache__DOT__miss__DOT___GEN_4620[4U] 
                    = vlSelf->top__DOT__u_dcache__DOT__miss__DOT__entries_11_data[4U];
                vlSelf->top__DOT__u_dcache__DOT__miss__DOT___GEN_4620[5U] 
                    = vlSelf->top__DOT__u_dcache__DOT__miss__DOT__entries_11_data[5U];
                vlSelf->top__DOT__u_dcache__DOT__miss__DOT___GEN_4620[6U] 
                    = vlSelf->top__DOT__u_dcache__DOT__miss__DOT__entries_11_data[6U];
                vlSelf->top__DOT__u_dcache__DOT__miss__DOT___GEN_4620[7U] 
                    = vlSelf->top__DOT__u_dcache__DOT__miss__DOT__entries_11_data[7U];
            }
        } else {
            vlSelf->top__DOT__u_dcache__DOT__miss__DOT___GEN_4620[0U] 
                = vlSelf->top__DOT__u_dcache__DOT__miss__DOT__mergedBeat_11[0U];
            vlSelf->top__DOT__u_dcache__DOT__miss__DOT___GEN_4620[1U] 
                = vlSelf->top__DOT__u_dcache__DOT__miss__DOT__mergedBeat_11[1U];
            vlSelf->top__DOT__u_dcache__DOT__miss__DOT___GEN_4620[2U] 
                = vlSelf->top__DOT__u_dcache__DOT__miss__DOT__mergedBeat_11[2U];
            vlSelf->top__DOT__u_dcache__DOT__miss__DOT___GEN_4620[3U] 
                = vlSelf->top__DOT__u_dcache__DOT__miss__DOT__mergedBeat_11[3U];
            vlSelf->top__DOT__u_dcache__DOT__miss__DOT___GEN_4620[4U] 
                = vlSelf->top__DOT__u_dcache__DOT__miss__DOT__mergedBeat_11[4U];
            vlSelf->top__DOT__u_dcache__DOT__miss__DOT___GEN_4620[5U] 
                = vlSelf->top__DOT__u_dcache__DOT__miss__DOT__mergedBeat_11[5U];
            vlSelf->top__DOT__u_dcache__DOT__miss__DOT___GEN_4620[6U] 
                = vlSelf->top__DOT__u_dcache__DOT__miss__DOT__mergedBeat_11[6U];
            vlSelf->top__DOT__u_dcache__DOT__miss__DOT___GEN_4620[7U] 
                = vlSelf->top__DOT__u_dcache__DOT__miss__DOT__mergedBeat_11[7U];
        }
    } else if ((0xaU == (IData)(vlSelf->top__DOT__io_forwardChi_bits_id))) {
        if ((0U != (IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT___dupBeat_T_10))) {
            if (vlSelf->top__DOT__u_l2__DOT__dat_half) {
                vlSelf->top__DOT__u_dcache__DOT__miss__DOT___GEN_4620[0U] 
                    = vlSelf->top__DOT__u_dcache__DOT__miss__DOT__entries_10_data[8U];
                vlSelf->top__DOT__u_dcache__DOT__miss__DOT___GEN_4620[1U] 
                    = vlSelf->top__DOT__u_dcache__DOT__miss__DOT__entries_10_data[9U];
                vlSelf->top__DOT__u_dcache__DOT__miss__DOT___GEN_4620[2U] 
                    = vlSelf->top__DOT__u_dcache__DOT__miss__DOT__entries_10_data[0xaU];
                vlSelf->top__DOT__u_dcache__DOT__miss__DOT___GEN_4620[3U] 
                    = vlSelf->top__DOT__u_dcache__DOT__miss__DOT__entries_10_data[0xbU];
                vlSelf->top__DOT__u_dcache__DOT__miss__DOT___GEN_4620[4U] 
                    = vlSelf->top__DOT__u_dcache__DOT__miss__DOT__entries_10_data[0xcU];
                vlSelf->top__DOT__u_dcache__DOT__miss__DOT___GEN_4620[5U] 
                    = vlSelf->top__DOT__u_dcache__DOT__miss__DOT__entries_10_data[0xdU];
                vlSelf->top__DOT__u_dcache__DOT__miss__DOT___GEN_4620[6U] 
                    = vlSelf->top__DOT__u_dcache__DOT__miss__DOT__entries_10_data[0xeU];
                vlSelf->top__DOT__u_dcache__DOT__miss__DOT___GEN_4620[7U] 
                    = vlSelf->top__DOT__u_dcache__DOT__miss__DOT__entries_10_data[0xfU];
            } else {
                vlSelf->top__DOT__u_dcache__DOT__miss__DOT___GEN_4620[0U] 
                    = vlSelf->top__DOT__u_dcache__DOT__miss__DOT__entries_10_data[0U];
                vlSelf->top__DOT__u_dcache__DOT__miss__DOT___GEN_4620[1U] 
                    = vlSelf->top__DOT__u_dcache__DOT__miss__DOT__entries_10_data[1U];
                vlSelf->top__DOT__u_dcache__DOT__miss__DOT___GEN_4620[2U] 
                    = vlSelf->top__DOT__u_dcache__DOT__miss__DOT__entries_10_data[2U];
                vlSelf->top__DOT__u_dcache__DOT__miss__DOT___GEN_4620[3U] 
                    = vlSelf->top__DOT__u_dcache__DOT__miss__DOT__entries_10_data[3U];
                vlSelf->top__DOT__u_dcache__DOT__miss__DOT___GEN_4620[4U] 
                    = vlSelf->top__DOT__u_dcache__DOT__miss__DOT__entries_10_data[4U];
                vlSelf->top__DOT__u_dcache__DOT__miss__DOT___GEN_4620[5U] 
                    = vlSelf->top__DOT__u_dcache__DOT__miss__DOT__entries_10_data[5U];
                vlSelf->top__DOT__u_dcache__DOT__miss__DOT___GEN_4620[6U] 
                    = vlSelf->top__DOT__u_dcache__DOT__miss__DOT__entries_10_data[6U];
                vlSelf->top__DOT__u_dcache__DOT__miss__DOT___GEN_4620[7U] 
                    = vlSelf->top__DOT__u_dcache__DOT__miss__DOT__entries_10_data[7U];
            }
        } else {
            vlSelf->top__DOT__u_dcache__DOT__miss__DOT___GEN_4620[0U] 
                = vlSelf->top__DOT__u_dcache__DOT__miss__DOT__mergedBeat_10[0U];
            vlSelf->top__DOT__u_dcache__DOT__miss__DOT___GEN_4620[1U] 
                = vlSelf->top__DOT__u_dcache__DOT__miss__DOT__mergedBeat_10[1U];
            vlSelf->top__DOT__u_dcache__DOT__miss__DOT___GEN_4620[2U] 
                = vlSelf->top__DOT__u_dcache__DOT__miss__DOT__mergedBeat_10[2U];
            vlSelf->top__DOT__u_dcache__DOT__miss__DOT___GEN_4620[3U] 
                = vlSelf->top__DOT__u_dcache__DOT__miss__DOT__mergedBeat_10[3U];
            vlSelf->top__DOT__u_dcache__DOT__miss__DOT___GEN_4620[4U] 
                = vlSelf->top__DOT__u_dcache__DOT__miss__DOT__mergedBeat_10[4U];
            vlSelf->top__DOT__u_dcache__DOT__miss__DOT___GEN_4620[5U] 
                = vlSelf->top__DOT__u_dcache__DOT__miss__DOT__mergedBeat_10[5U];
            vlSelf->top__DOT__u_dcache__DOT__miss__DOT___GEN_4620[6U] 
                = vlSelf->top__DOT__u_dcache__DOT__miss__DOT__mergedBeat_10[6U];
            vlSelf->top__DOT__u_dcache__DOT__miss__DOT___GEN_4620[7U] 
                = vlSelf->top__DOT__u_dcache__DOT__miss__DOT__mergedBeat_10[7U];
        }
    } else if ((9U == (IData)(vlSelf->top__DOT__io_forwardChi_bits_id))) {
        if ((0U != (IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT___dupBeat_T_9))) {
            if (vlSelf->top__DOT__u_l2__DOT__dat_half) {
                vlSelf->top__DOT__u_dcache__DOT__miss__DOT___GEN_4620[0U] 
                    = vlSelf->top__DOT__u_dcache__DOT__miss__DOT__entries_9_data[8U];
                vlSelf->top__DOT__u_dcache__DOT__miss__DOT___GEN_4620[1U] 
                    = vlSelf->top__DOT__u_dcache__DOT__miss__DOT__entries_9_data[9U];
                vlSelf->top__DOT__u_dcache__DOT__miss__DOT___GEN_4620[2U] 
                    = vlSelf->top__DOT__u_dcache__DOT__miss__DOT__entries_9_data[0xaU];
                vlSelf->top__DOT__u_dcache__DOT__miss__DOT___GEN_4620[3U] 
                    = vlSelf->top__DOT__u_dcache__DOT__miss__DOT__entries_9_data[0xbU];
                vlSelf->top__DOT__u_dcache__DOT__miss__DOT___GEN_4620[4U] 
                    = vlSelf->top__DOT__u_dcache__DOT__miss__DOT__entries_9_data[0xcU];
                vlSelf->top__DOT__u_dcache__DOT__miss__DOT___GEN_4620[5U] 
                    = vlSelf->top__DOT__u_dcache__DOT__miss__DOT__entries_9_data[0xdU];
                vlSelf->top__DOT__u_dcache__DOT__miss__DOT___GEN_4620[6U] 
                    = vlSelf->top__DOT__u_dcache__DOT__miss__DOT__entries_9_data[0xeU];
                vlSelf->top__DOT__u_dcache__DOT__miss__DOT___GEN_4620[7U] 
                    = vlSelf->top__DOT__u_dcache__DOT__miss__DOT__entries_9_data[0xfU];
            } else {
                vlSelf->top__DOT__u_dcache__DOT__miss__DOT___GEN_4620[0U] 
                    = vlSelf->top__DOT__u_dcache__DOT__miss__DOT__entries_9_data[0U];
                vlSelf->top__DOT__u_dcache__DOT__miss__DOT___GEN_4620[1U] 
                    = vlSelf->top__DOT__u_dcache__DOT__miss__DOT__entries_9_data[1U];
                vlSelf->top__DOT__u_dcache__DOT__miss__DOT___GEN_4620[2U] 
                    = vlSelf->top__DOT__u_dcache__DOT__miss__DOT__entries_9_data[2U];
                vlSelf->top__DOT__u_dcache__DOT__miss__DOT___GEN_4620[3U] 
                    = vlSelf->top__DOT__u_dcache__DOT__miss__DOT__entries_9_data[3U];
                vlSelf->top__DOT__u_dcache__DOT__miss__DOT___GEN_4620[4U] 
                    = vlSelf->top__DOT__u_dcache__DOT__miss__DOT__entries_9_data[4U];
                vlSelf->top__DOT__u_dcache__DOT__miss__DOT___GEN_4620[5U] 
                    = vlSelf->top__DOT__u_dcache__DOT__miss__DOT__entries_9_data[5U];
                vlSelf->top__DOT__u_dcache__DOT__miss__DOT___GEN_4620[6U] 
                    = vlSelf->top__DOT__u_dcache__DOT__miss__DOT__entries_9_data[6U];
                vlSelf->top__DOT__u_dcache__DOT__miss__DOT___GEN_4620[7U] 
                    = vlSelf->top__DOT__u_dcache__DOT__miss__DOT__entries_9_data[7U];
            }
        } else {
            vlSelf->top__DOT__u_dcache__DOT__miss__DOT___GEN_4620[0U] 
                = vlSelf->top__DOT__u_dcache__DOT__miss__DOT__mergedBeat_9[0U];
            vlSelf->top__DOT__u_dcache__DOT__miss__DOT___GEN_4620[1U] 
                = vlSelf->top__DOT__u_dcache__DOT__miss__DOT__mergedBeat_9[1U];
            vlSelf->top__DOT__u_dcache__DOT__miss__DOT___GEN_4620[2U] 
                = vlSelf->top__DOT__u_dcache__DOT__miss__DOT__mergedBeat_9[2U];
            vlSelf->top__DOT__u_dcache__DOT__miss__DOT___GEN_4620[3U] 
                = vlSelf->top__DOT__u_dcache__DOT__miss__DOT__mergedBeat_9[3U];
            vlSelf->top__DOT__u_dcache__DOT__miss__DOT___GEN_4620[4U] 
                = vlSelf->top__DOT__u_dcache__DOT__miss__DOT__mergedBeat_9[4U];
            vlSelf->top__DOT__u_dcache__DOT__miss__DOT___GEN_4620[5U] 
                = vlSelf->top__DOT__u_dcache__DOT__miss__DOT__mergedBeat_9[5U];
            vlSelf->top__DOT__u_dcache__DOT__miss__DOT___GEN_4620[6U] 
                = vlSelf->top__DOT__u_dcache__DOT__miss__DOT__mergedBeat_9[6U];
            vlSelf->top__DOT__u_dcache__DOT__miss__DOT___GEN_4620[7U] 
                = vlSelf->top__DOT__u_dcache__DOT__miss__DOT__mergedBeat_9[7U];
        }
    } else if ((8U == (IData)(vlSelf->top__DOT__io_forwardChi_bits_id))) {
        if ((0U != (IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT___dupBeat_T_8))) {
            if (vlSelf->top__DOT__u_l2__DOT__dat_half) {
                vlSelf->top__DOT__u_dcache__DOT__miss__DOT___GEN_4620[0U] 
                    = vlSelf->top__DOT__u_dcache__DOT__miss__DOT__entries_8_data[8U];
                vlSelf->top__DOT__u_dcache__DOT__miss__DOT___GEN_4620[1U] 
                    = vlSelf->top__DOT__u_dcache__DOT__miss__DOT__entries_8_data[9U];
                vlSelf->top__DOT__u_dcache__DOT__miss__DOT___GEN_4620[2U] 
                    = vlSelf->top__DOT__u_dcache__DOT__miss__DOT__entries_8_data[0xaU];
                vlSelf->top__DOT__u_dcache__DOT__miss__DOT___GEN_4620[3U] 
                    = vlSelf->top__DOT__u_dcache__DOT__miss__DOT__entries_8_data[0xbU];
                vlSelf->top__DOT__u_dcache__DOT__miss__DOT___GEN_4620[4U] 
                    = vlSelf->top__DOT__u_dcache__DOT__miss__DOT__entries_8_data[0xcU];
                vlSelf->top__DOT__u_dcache__DOT__miss__DOT___GEN_4620[5U] 
                    = vlSelf->top__DOT__u_dcache__DOT__miss__DOT__entries_8_data[0xdU];
                vlSelf->top__DOT__u_dcache__DOT__miss__DOT___GEN_4620[6U] 
                    = vlSelf->top__DOT__u_dcache__DOT__miss__DOT__entries_8_data[0xeU];
                vlSelf->top__DOT__u_dcache__DOT__miss__DOT___GEN_4620[7U] 
                    = vlSelf->top__DOT__u_dcache__DOT__miss__DOT__entries_8_data[0xfU];
            } else {
                vlSelf->top__DOT__u_dcache__DOT__miss__DOT___GEN_4620[0U] 
                    = vlSelf->top__DOT__u_dcache__DOT__miss__DOT__entries_8_data[0U];
                vlSelf->top__DOT__u_dcache__DOT__miss__DOT___GEN_4620[1U] 
                    = vlSelf->top__DOT__u_dcache__DOT__miss__DOT__entries_8_data[1U];
                vlSelf->top__DOT__u_dcache__DOT__miss__DOT___GEN_4620[2U] 
                    = vlSelf->top__DOT__u_dcache__DOT__miss__DOT__entries_8_data[2U];
                vlSelf->top__DOT__u_dcache__DOT__miss__DOT___GEN_4620[3U] 
                    = vlSelf->top__DOT__u_dcache__DOT__miss__DOT__entries_8_data[3U];
                vlSelf->top__DOT__u_dcache__DOT__miss__DOT___GEN_4620[4U] 
                    = vlSelf->top__DOT__u_dcache__DOT__miss__DOT__entries_8_data[4U];
                vlSelf->top__DOT__u_dcache__DOT__miss__DOT___GEN_4620[5U] 
                    = vlSelf->top__DOT__u_dcache__DOT__miss__DOT__entries_8_data[5U];
                vlSelf->top__DOT__u_dcache__DOT__miss__DOT___GEN_4620[6U] 
                    = vlSelf->top__DOT__u_dcache__DOT__miss__DOT__entries_8_data[6U];
                vlSelf->top__DOT__u_dcache__DOT__miss__DOT___GEN_4620[7U] 
                    = vlSelf->top__DOT__u_dcache__DOT__miss__DOT__entries_8_data[7U];
            }
        } else {
            vlSelf->top__DOT__u_dcache__DOT__miss__DOT___GEN_4620[0U] 
                = vlSelf->top__DOT__u_dcache__DOT__miss__DOT__mergedBeat_8[0U];
            vlSelf->top__DOT__u_dcache__DOT__miss__DOT___GEN_4620[1U] 
                = vlSelf->top__DOT__u_dcache__DOT__miss__DOT__mergedBeat_8[1U];
            vlSelf->top__DOT__u_dcache__DOT__miss__DOT___GEN_4620[2U] 
                = vlSelf->top__DOT__u_dcache__DOT__miss__DOT__mergedBeat_8[2U];
            vlSelf->top__DOT__u_dcache__DOT__miss__DOT___GEN_4620[3U] 
                = vlSelf->top__DOT__u_dcache__DOT__miss__DOT__mergedBeat_8[3U];
            vlSelf->top__DOT__u_dcache__DOT__miss__DOT___GEN_4620[4U] 
                = vlSelf->top__DOT__u_dcache__DOT__miss__DOT__mergedBeat_8[4U];
            vlSelf->top__DOT__u_dcache__DOT__miss__DOT___GEN_4620[5U] 
                = vlSelf->top__DOT__u_dcache__DOT__miss__DOT__mergedBeat_8[5U];
            vlSelf->top__DOT__u_dcache__DOT__miss__DOT___GEN_4620[6U] 
                = vlSelf->top__DOT__u_dcache__DOT__miss__DOT__mergedBeat_8[6U];
            vlSelf->top__DOT__u_dcache__DOT__miss__DOT___GEN_4620[7U] 
                = vlSelf->top__DOT__u_dcache__DOT__miss__DOT__mergedBeat_8[7U];
        }
    } else if ((7U == (IData)(vlSelf->top__DOT__io_forwardChi_bits_id))) {
        if ((0U != (IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT___dupBeat_T_7))) {
            if (vlSelf->top__DOT__u_l2__DOT__dat_half) {
                vlSelf->top__DOT__u_dcache__DOT__miss__DOT___GEN_4620[0U] 
                    = vlSelf->top__DOT__u_dcache__DOT__miss__DOT__entries_7_data[8U];
                vlSelf->top__DOT__u_dcache__DOT__miss__DOT___GEN_4620[1U] 
                    = vlSelf->top__DOT__u_dcache__DOT__miss__DOT__entries_7_data[9U];
                vlSelf->top__DOT__u_dcache__DOT__miss__DOT___GEN_4620[2U] 
                    = vlSelf->top__DOT__u_dcache__DOT__miss__DOT__entries_7_data[0xaU];
                vlSelf->top__DOT__u_dcache__DOT__miss__DOT___GEN_4620[3U] 
                    = vlSelf->top__DOT__u_dcache__DOT__miss__DOT__entries_7_data[0xbU];
                vlSelf->top__DOT__u_dcache__DOT__miss__DOT___GEN_4620[4U] 
                    = vlSelf->top__DOT__u_dcache__DOT__miss__DOT__entries_7_data[0xcU];
                vlSelf->top__DOT__u_dcache__DOT__miss__DOT___GEN_4620[5U] 
                    = vlSelf->top__DOT__u_dcache__DOT__miss__DOT__entries_7_data[0xdU];
                vlSelf->top__DOT__u_dcache__DOT__miss__DOT___GEN_4620[6U] 
                    = vlSelf->top__DOT__u_dcache__DOT__miss__DOT__entries_7_data[0xeU];
                vlSelf->top__DOT__u_dcache__DOT__miss__DOT___GEN_4620[7U] 
                    = vlSelf->top__DOT__u_dcache__DOT__miss__DOT__entries_7_data[0xfU];
            } else {
                vlSelf->top__DOT__u_dcache__DOT__miss__DOT___GEN_4620[0U] 
                    = vlSelf->top__DOT__u_dcache__DOT__miss__DOT__entries_7_data[0U];
                vlSelf->top__DOT__u_dcache__DOT__miss__DOT___GEN_4620[1U] 
                    = vlSelf->top__DOT__u_dcache__DOT__miss__DOT__entries_7_data[1U];
                vlSelf->top__DOT__u_dcache__DOT__miss__DOT___GEN_4620[2U] 
                    = vlSelf->top__DOT__u_dcache__DOT__miss__DOT__entries_7_data[2U];
                vlSelf->top__DOT__u_dcache__DOT__miss__DOT___GEN_4620[3U] 
                    = vlSelf->top__DOT__u_dcache__DOT__miss__DOT__entries_7_data[3U];
                vlSelf->top__DOT__u_dcache__DOT__miss__DOT___GEN_4620[4U] 
                    = vlSelf->top__DOT__u_dcache__DOT__miss__DOT__entries_7_data[4U];
                vlSelf->top__DOT__u_dcache__DOT__miss__DOT___GEN_4620[5U] 
                    = vlSelf->top__DOT__u_dcache__DOT__miss__DOT__entries_7_data[5U];
                vlSelf->top__DOT__u_dcache__DOT__miss__DOT___GEN_4620[6U] 
                    = vlSelf->top__DOT__u_dcache__DOT__miss__DOT__entries_7_data[6U];
                vlSelf->top__DOT__u_dcache__DOT__miss__DOT___GEN_4620[7U] 
                    = vlSelf->top__DOT__u_dcache__DOT__miss__DOT__entries_7_data[7U];
            }
        } else {
            vlSelf->top__DOT__u_dcache__DOT__miss__DOT___GEN_4620[0U] 
                = vlSelf->top__DOT__u_dcache__DOT__miss__DOT__mergedBeat_7[0U];
            vlSelf->top__DOT__u_dcache__DOT__miss__DOT___GEN_4620[1U] 
                = vlSelf->top__DOT__u_dcache__DOT__miss__DOT__mergedBeat_7[1U];
            vlSelf->top__DOT__u_dcache__DOT__miss__DOT___GEN_4620[2U] 
                = vlSelf->top__DOT__u_dcache__DOT__miss__DOT__mergedBeat_7[2U];
            vlSelf->top__DOT__u_dcache__DOT__miss__DOT___GEN_4620[3U] 
                = vlSelf->top__DOT__u_dcache__DOT__miss__DOT__mergedBeat_7[3U];
            vlSelf->top__DOT__u_dcache__DOT__miss__DOT___GEN_4620[4U] 
                = vlSelf->top__DOT__u_dcache__DOT__miss__DOT__mergedBeat_7[4U];
            vlSelf->top__DOT__u_dcache__DOT__miss__DOT___GEN_4620[5U] 
                = vlSelf->top__DOT__u_dcache__DOT__miss__DOT__mergedBeat_7[5U];
            vlSelf->top__DOT__u_dcache__DOT__miss__DOT___GEN_4620[6U] 
                = vlSelf->top__DOT__u_dcache__DOT__miss__DOT__mergedBeat_7[6U];
            vlSelf->top__DOT__u_dcache__DOT__miss__DOT___GEN_4620[7U] 
                = vlSelf->top__DOT__u_dcache__DOT__miss__DOT__mergedBeat_7[7U];
        }
    } else if ((6U == (IData)(vlSelf->top__DOT__io_forwardChi_bits_id))) {
        if ((0U != (IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT___dupBeat_T_6))) {
            if (vlSelf->top__DOT__u_l2__DOT__dat_half) {
                vlSelf->top__DOT__u_dcache__DOT__miss__DOT___GEN_4620[0U] 
                    = vlSelf->top__DOT__u_dcache__DOT__miss__DOT__entries_6_data[8U];
                vlSelf->top__DOT__u_dcache__DOT__miss__DOT___GEN_4620[1U] 
                    = vlSelf->top__DOT__u_dcache__DOT__miss__DOT__entries_6_data[9U];
                vlSelf->top__DOT__u_dcache__DOT__miss__DOT___GEN_4620[2U] 
                    = vlSelf->top__DOT__u_dcache__DOT__miss__DOT__entries_6_data[0xaU];
                vlSelf->top__DOT__u_dcache__DOT__miss__DOT___GEN_4620[3U] 
                    = vlSelf->top__DOT__u_dcache__DOT__miss__DOT__entries_6_data[0xbU];
                vlSelf->top__DOT__u_dcache__DOT__miss__DOT___GEN_4620[4U] 
                    = vlSelf->top__DOT__u_dcache__DOT__miss__DOT__entries_6_data[0xcU];
                vlSelf->top__DOT__u_dcache__DOT__miss__DOT___GEN_4620[5U] 
                    = vlSelf->top__DOT__u_dcache__DOT__miss__DOT__entries_6_data[0xdU];
                vlSelf->top__DOT__u_dcache__DOT__miss__DOT___GEN_4620[6U] 
                    = vlSelf->top__DOT__u_dcache__DOT__miss__DOT__entries_6_data[0xeU];
                vlSelf->top__DOT__u_dcache__DOT__miss__DOT___GEN_4620[7U] 
                    = vlSelf->top__DOT__u_dcache__DOT__miss__DOT__entries_6_data[0xfU];
            } else {
                vlSelf->top__DOT__u_dcache__DOT__miss__DOT___GEN_4620[0U] 
                    = vlSelf->top__DOT__u_dcache__DOT__miss__DOT__entries_6_data[0U];
                vlSelf->top__DOT__u_dcache__DOT__miss__DOT___GEN_4620[1U] 
                    = vlSelf->top__DOT__u_dcache__DOT__miss__DOT__entries_6_data[1U];
                vlSelf->top__DOT__u_dcache__DOT__miss__DOT___GEN_4620[2U] 
                    = vlSelf->top__DOT__u_dcache__DOT__miss__DOT__entries_6_data[2U];
                vlSelf->top__DOT__u_dcache__DOT__miss__DOT___GEN_4620[3U] 
                    = vlSelf->top__DOT__u_dcache__DOT__miss__DOT__entries_6_data[3U];
                vlSelf->top__DOT__u_dcache__DOT__miss__DOT___GEN_4620[4U] 
                    = vlSelf->top__DOT__u_dcache__DOT__miss__DOT__entries_6_data[4U];
                vlSelf->top__DOT__u_dcache__DOT__miss__DOT___GEN_4620[5U] 
                    = vlSelf->top__DOT__u_dcache__DOT__miss__DOT__entries_6_data[5U];
                vlSelf->top__DOT__u_dcache__DOT__miss__DOT___GEN_4620[6U] 
                    = vlSelf->top__DOT__u_dcache__DOT__miss__DOT__entries_6_data[6U];
                vlSelf->top__DOT__u_dcache__DOT__miss__DOT___GEN_4620[7U] 
                    = vlSelf->top__DOT__u_dcache__DOT__miss__DOT__entries_6_data[7U];
            }
        } else {
            vlSelf->top__DOT__u_dcache__DOT__miss__DOT___GEN_4620[0U] 
                = vlSelf->top__DOT__u_dcache__DOT__miss__DOT__mergedBeat_6[0U];
            vlSelf->top__DOT__u_dcache__DOT__miss__DOT___GEN_4620[1U] 
                = vlSelf->top__DOT__u_dcache__DOT__miss__DOT__mergedBeat_6[1U];
            vlSelf->top__DOT__u_dcache__DOT__miss__DOT___GEN_4620[2U] 
                = vlSelf->top__DOT__u_dcache__DOT__miss__DOT__mergedBeat_6[2U];
            vlSelf->top__DOT__u_dcache__DOT__miss__DOT___GEN_4620[3U] 
                = vlSelf->top__DOT__u_dcache__DOT__miss__DOT__mergedBeat_6[3U];
            vlSelf->top__DOT__u_dcache__DOT__miss__DOT___GEN_4620[4U] 
                = vlSelf->top__DOT__u_dcache__DOT__miss__DOT__mergedBeat_6[4U];
            vlSelf->top__DOT__u_dcache__DOT__miss__DOT___GEN_4620[5U] 
                = vlSelf->top__DOT__u_dcache__DOT__miss__DOT__mergedBeat_6[5U];
            vlSelf->top__DOT__u_dcache__DOT__miss__DOT___GEN_4620[6U] 
                = vlSelf->top__DOT__u_dcache__DOT__miss__DOT__mergedBeat_6[6U];
            vlSelf->top__DOT__u_dcache__DOT__miss__DOT___GEN_4620[7U] 
                = vlSelf->top__DOT__u_dcache__DOT__miss__DOT__mergedBeat_6[7U];
        }
    } else {
        vlSelf->top__DOT__u_dcache__DOT__miss__DOT___GEN_4620[0U] 
            = vlSelf->top__DOT__u_dcache__DOT__miss__DOT___GEN_4614[0U];
        vlSelf->top__DOT__u_dcache__DOT__miss__DOT___GEN_4620[1U] 
            = vlSelf->top__DOT__u_dcache__DOT__miss__DOT___GEN_4614[1U];
        vlSelf->top__DOT__u_dcache__DOT__miss__DOT___GEN_4620[2U] 
            = vlSelf->top__DOT__u_dcache__DOT__miss__DOT___GEN_4614[2U];
        vlSelf->top__DOT__u_dcache__DOT__miss__DOT___GEN_4620[3U] 
            = vlSelf->top__DOT__u_dcache__DOT__miss__DOT___GEN_4614[3U];
        vlSelf->top__DOT__u_dcache__DOT__miss__DOT___GEN_4620[4U] 
            = vlSelf->top__DOT__u_dcache__DOT__miss__DOT___GEN_4614[4U];
        vlSelf->top__DOT__u_dcache__DOT__miss__DOT___GEN_4620[5U] 
            = vlSelf->top__DOT__u_dcache__DOT__miss__DOT___GEN_4614[5U];
        vlSelf->top__DOT__u_dcache__DOT__miss__DOT___GEN_4620[6U] 
            = vlSelf->top__DOT__u_dcache__DOT__miss__DOT___GEN_4614[6U];
        vlSelf->top__DOT__u_dcache__DOT__miss__DOT___GEN_4620[7U] 
            = vlSelf->top__DOT__u_dcache__DOT__miss__DOT___GEN_4614[7U];
    }
    vlSelf->top__DOT__u_dcache__DOT__miss__DOT___step1_T_1 
        = ((~ (IData)((0U != (IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT___dupBeat_T)))) 
           & (IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT__rxd));
    vlSelf->top__DOT__u_dcache__DOT__miss__DOT___GEN_377 
        = (((IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT___rxd_T_2) 
            & (IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT__entries_0_dataDone)) 
           | (((IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT___rxd_T_2) 
               & (0x12U == (IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT__entries_0_opcode))) 
              | (((IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT__rxd) 
                  & (0U != (IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT___dupBeat_T))) 
                 | ((~ (IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT__doAlloc)) 
                    & (IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT__entries_0_error)))));
    vlSelf->top__DOT__u_dcache__DOT__miss__DOT___step1_T_6 
        = ((~ (IData)((0U != (IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT___dupBeat_T_1)))) 
           & (IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT__rxd_1));
    vlSelf->top__DOT__u_dcache__DOT__miss__DOT___GEN_576 
        = (((IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT___rxd_T_8) 
            & (IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT__entries_1_dataDone)) 
           | (((IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT___rxd_T_8) 
               & (0x12U == (IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT__entries_1_opcode))) 
              | (((IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT__rxd_1) 
                  & (0U != (IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT___dupBeat_T_1))) 
                 | ((~ (IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT__doAlloc_1)) 
                    & (IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT__entries_1_error)))));
    vlSelf->top__DOT__u_dcache__DOT__miss__DOT___step1_T_11 
        = ((~ (IData)((0U != (IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT___dupBeat_T_2)))) 
           & (IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT__rxd_2));
    vlSelf->top__DOT__u_dcache__DOT__miss__DOT___GEN_775 
        = (((IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT___rxd_T_14) 
            & (IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT__entries_2_dataDone)) 
           | (((IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT___rxd_T_14) 
               & (0x12U == (IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT__entries_2_opcode))) 
              | (((IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT__rxd_2) 
                  & (0U != (IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT___dupBeat_T_2))) 
                 | ((~ (IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT__doAlloc_2)) 
                    & (IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT__entries_2_error)))));
    vlSelf->top__DOT__u_dcache__DOT__miss__DOT___step1_T_16 
        = ((~ (IData)((0U != (IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT___dupBeat_T_3)))) 
           & (IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT__rxd_3));
    vlSelf->top__DOT__u_dcache__DOT__miss__DOT___GEN_974 
        = (((IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT___rxd_T_20) 
            & (IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT__entries_3_dataDone)) 
           | (((IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT___rxd_T_20) 
               & (0x12U == (IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT__entries_3_opcode))) 
              | (((IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT__rxd_3) 
                  & (0U != (IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT___dupBeat_T_3))) 
                 | ((~ (IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT__doAlloc_3)) 
                    & (IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT__entries_3_error)))));
    vlSelf->top__DOT__u_dcache__DOT__miss__DOT___step1_T_21 
        = ((~ (IData)((0U != (IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT___dupBeat_T_4)))) 
           & (IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT__rxd_4));
    vlSelf->top__DOT__u_dcache__DOT__miss__DOT___GEN_1173 
        = (((IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT___rxd_T_26) 
            & (IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT__entries_4_dataDone)) 
           | (((IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT___rxd_T_26) 
               & (0x12U == (IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT__entries_4_opcode))) 
              | (((IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT__rxd_4) 
                  & (0U != (IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT___dupBeat_T_4))) 
                 | ((~ (IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT__doAlloc_4)) 
                    & (IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT__entries_4_error)))));
    vlSelf->top__DOT__u_dcache__DOT__miss__DOT___step1_T_26 
        = ((~ (IData)((0U != (IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT___dupBeat_T_5)))) 
           & (IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT__rxd_5));
    vlSelf->top__DOT__u_dcache__DOT__miss__DOT___GEN_1372 
        = (((IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT___rxd_T_32) 
            & (IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT__entries_5_dataDone)) 
           | (((IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT___rxd_T_32) 
               & (0x12U == (IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT__entries_5_opcode))) 
              | (((IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT__rxd_5) 
                  & (0U != (IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT___dupBeat_T_5))) 
                 | ((~ (IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT__doAlloc_5)) 
                    & (IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT__entries_5_error)))));
    vlSelf->top__DOT__u_dcache__DOT__miss__DOT___step1_T_31 
        = ((~ (IData)((0U != (IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT___dupBeat_T_6)))) 
           & (IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT__rxd_6));
    vlSelf->top__DOT__u_dcache__DOT__miss__DOT___GEN_1571 
        = (((IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT___rxd_T_38) 
            & (IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT__entries_6_dataDone)) 
           | (((IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT___rxd_T_38) 
               & (0x12U == (IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT__entries_6_opcode))) 
              | (((IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT__rxd_6) 
                  & (0U != (IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT___dupBeat_T_6))) 
                 | ((~ (IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT__doAlloc_6)) 
                    & (IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT__entries_6_error)))));
    vlSelf->top__DOT__u_dcache__DOT__miss__DOT___step1_T_36 
        = ((~ (IData)((0U != (IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT___dupBeat_T_7)))) 
           & (IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT__rxd_7));
    vlSelf->top__DOT__u_dcache__DOT__miss__DOT___GEN_1770 
        = (((IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT___rxd_T_44) 
            & (IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT__entries_7_dataDone)) 
           | (((IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT___rxd_T_44) 
               & (0x12U == (IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT__entries_7_opcode))) 
              | (((IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT__rxd_7) 
                  & (0U != (IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT___dupBeat_T_7))) 
                 | ((~ (IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT__doAlloc_7)) 
                    & (IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT__entries_7_error)))));
    vlSelf->top__DOT__u_dcache__DOT__miss__DOT___step1_T_41 
        = ((~ (IData)((0U != (IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT___dupBeat_T_8)))) 
           & (IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT__rxd_8));
    vlSelf->top__DOT__u_dcache__DOT__miss__DOT___GEN_1969 
        = (((IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT___rxd_T_50) 
            & (IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT__entries_8_dataDone)) 
           | (((IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT___rxd_T_50) 
               & (0x12U == (IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT__entries_8_opcode))) 
              | (((IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT__rxd_8) 
                  & (0U != (IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT___dupBeat_T_8))) 
                 | ((~ (IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT__doAlloc_8)) 
                    & (IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT__entries_8_error)))));
    vlSelf->top__DOT__u_dcache__DOT__miss__DOT___step1_T_46 
        = ((~ (IData)((0U != (IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT___dupBeat_T_9)))) 
           & (IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT__rxd_9));
    vlSelf->top__DOT__u_dcache__DOT__miss__DOT___GEN_2168 
        = (((IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT___rxd_T_56) 
            & (IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT__entries_9_dataDone)) 
           | (((IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT___rxd_T_56) 
               & (0x12U == (IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT__entries_9_opcode))) 
              | (((IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT__rxd_9) 
                  & (0U != (IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT___dupBeat_T_9))) 
                 | ((~ (IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT__doAlloc_9)) 
                    & (IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT__entries_9_error)))));
    vlSelf->top__DOT__u_dcache__DOT__miss__DOT___step1_T_51 
        = ((~ (IData)((0U != (IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT___dupBeat_T_10)))) 
           & (IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT__rxd_10));
    vlSelf->top__DOT__u_dcache__DOT__miss__DOT___GEN_2367 
        = (((IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT___rxd_T_62) 
            & (IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT__entries_10_dataDone)) 
           | (((IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT___rxd_T_62) 
               & (0x12U == (IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT__entries_10_opcode))) 
              | (((IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT__rxd_10) 
                  & (0U != (IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT___dupBeat_T_10))) 
                 | ((~ (IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT__doAlloc_10)) 
                    & (IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT__entries_10_error)))));
    vlSelf->top__DOT__u_dcache__DOT__miss__DOT___step1_T_56 
        = ((~ (IData)((0U != (IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT___dupBeat_T_11)))) 
           & (IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT__rxd_11));
    vlSelf->top__DOT__u_dcache__DOT__miss__DOT___GEN_2566 
        = (((IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT___rxd_T_68) 
            & (IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT__entries_11_dataDone)) 
           | (((IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT___rxd_T_68) 
               & (0x12U == (IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT__entries_11_opcode))) 
              | (((IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT__rxd_11) 
                  & (0U != (IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT___dupBeat_T_11))) 
                 | ((~ (IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT__doAlloc_11)) 
                    & (IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT__entries_11_error)))));
    vlSelf->top__DOT__u_dcache__DOT__miss__DOT___step1_T_61 
        = ((~ (IData)((0U != (IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT___dupBeat_T_12)))) 
           & (IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT__rxd_12));
    vlSelf->top__DOT__u_dcache__DOT__miss__DOT___GEN_2765 
        = (((IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT___rxd_T_74) 
            & (IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT__entries_12_dataDone)) 
           | (((IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT___rxd_T_74) 
               & (0x12U == (IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT__entries_12_opcode))) 
              | (((IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT__rxd_12) 
                  & (0U != (IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT___dupBeat_T_12))) 
                 | ((~ (IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT__doAlloc_12)) 
                    & (IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT__entries_12_error)))));
    vlSelf->top__DOT__u_dcache__DOT__miss__DOT___step1_T_66 
        = ((~ (IData)((0U != (IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT___dupBeat_T_13)))) 
           & (IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT__rxd_13));
    vlSelf->top__DOT__u_dcache__DOT__miss__DOT___GEN_2964 
        = (((IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT___rxd_T_80) 
            & (IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT__entries_13_dataDone)) 
           | (((IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT___rxd_T_80) 
               & (0x12U == (IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT__entries_13_opcode))) 
              | (((IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT__rxd_13) 
                  & (0U != (IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT___dupBeat_T_13))) 
                 | ((~ (IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT__doAlloc_13)) 
                    & (IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT__entries_13_error)))));
    vlSelf->top__DOT__u_dcache__DOT__miss__DOT___step1_T_71 
        = ((~ (IData)((0U != (IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT___dupBeat_T_14)))) 
           & (IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT__rxd_14));
    vlSelf->top__DOT__u_dcache__DOT__miss__DOT___GEN_3163 
        = (((IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT___rxd_T_86) 
            & (IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT__entries_14_dataDone)) 
           | (((IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT___rxd_T_86) 
               & (0x12U == (IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT__entries_14_opcode))) 
              | (((IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT__rxd_14) 
                  & (0U != (IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT___dupBeat_T_14))) 
                 | ((~ (IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT__doAlloc_14)) 
                    & (IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT__entries_14_error)))));
    vlSelf->top__DOT__u_dcache__DOT__miss__DOT___step1_T_76 
        = ((~ (IData)((0U != (IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT___dupBeat_T_15)))) 
           & (IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT__rxd_15));
    vlSelf->top__DOT__u_dcache__DOT__miss__DOT___GEN_3362 
        = (((IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT___rxd_T_92) 
            & (IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT__entries_15_dataDone)) 
           | (((IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT___rxd_T_92) 
               & (0x12U == (IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT__entries_15_opcode))) 
              | (((IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT__rxd_15) 
                  & (0U != (IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT___dupBeat_T_15))) 
                 | ((~ (IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT__doAlloc_15)) 
                    & (IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT__entries_15_error)))));
    vlSelf->top__DOT__u_dcache__DOT__wb__DOT__freeNow 
        = ((IData)(vlSelf->top__DOT__u_dcache__DOT__wb__DOT__entries_0_busy) 
           & (((((0U == (IData)(vlSelf->top__DOT__u_dcache__DOT__wb__DOT__entries_0_opcode)) 
                 & ((2U == (IData)(vlSelf->top__DOT__u_dcache__DOT__wb__DOT__entries_0_state)) 
                    & (IData)(top__DOT__u_dcache__DOT__wb__DOT____VdfgTmp_h49964b8a__0))) 
                | ((IData)(vlSelf->top__DOT__u_dcache__DOT__wb__DOT___evtWant_T_6) 
                   & ((IData)(vlSelf->top__DOT__u_dcache__DOT__wb__DOT__dataSentNext) 
                      & (IData)(vlSelf->top__DOT__u_dcache__DOT__wb__DOT__compNext)))) 
               | ((3U == (IData)(vlSelf->top__DOT__u_dcache__DOT__wb__DOT__entries_0_opcode)) 
                  & ((IData)(vlSelf->top__DOT__u_dcache__DOT___T_11) 
                     & (0U == (IData)(vlSelf->top__DOT__u_dcache__DOT__wb__DOT__rspIdx))))) 
              | ((4U == (IData)(vlSelf->top__DOT__u_dcache__DOT__wb__DOT__entries_0_opcode)) 
                 & (IData)(vlSelf->top__DOT__u_dcache__DOT__wb__DOT____VdfgTmp_h44a4c461__0))));
    vlSelf->top__DOT__u_dcache__DOT__wb__DOT___GEN_407 
        = ((IData)(vlSelf->top__DOT__u_dcache__DOT__wb__DOT__entering)
            ? 3U : ((IData)(vlSelf->top__DOT__u_dcache__DOT__wb__DOT__doAlloc)
                     ? ((4U == (IData)(vlSelf->top__DOT__u_dcache__DOT__pipe_io_wbReq_bits_opcode))
                         ? 3U : 1U) : (IData)(vlSelf->top__DOT__u_dcache__DOT__wb__DOT__entries_0_state)));
    vlSelf->top__DOT__u_dcache__DOT__wb__DOT__freeNow_1 
        = ((IData)(vlSelf->top__DOT__u_dcache__DOT__wb__DOT__entries_1_busy) 
           & (((((0U == (IData)(vlSelf->top__DOT__u_dcache__DOT__wb__DOT__entries_1_opcode)) 
                 & ((2U == (IData)(vlSelf->top__DOT__u_dcache__DOT__wb__DOT__entries_1_state)) 
                    & (IData)(top__DOT__u_dcache__DOT__wb__DOT____VdfgTmp_h513b77c0__0))) 
                | ((IData)(vlSelf->top__DOT__u_dcache__DOT__wb__DOT___evtWant_T_15) 
                   & ((IData)(vlSelf->top__DOT__u_dcache__DOT__wb__DOT__dataSentNext_1) 
                      & (IData)(vlSelf->top__DOT__u_dcache__DOT__wb__DOT__compNext_1)))) 
               | ((3U == (IData)(vlSelf->top__DOT__u_dcache__DOT__wb__DOT__entries_1_opcode)) 
                  & ((IData)(vlSelf->top__DOT__u_dcache__DOT___T_11) 
                     & (1U == (IData)(vlSelf->top__DOT__u_dcache__DOT__wb__DOT__rspIdx))))) 
              | ((4U == (IData)(vlSelf->top__DOT__u_dcache__DOT__wb__DOT__entries_1_opcode)) 
                 & (IData)(vlSelf->top__DOT__u_dcache__DOT__wb__DOT____VdfgTmp_h9f7997b3__0))));
    vlSelf->top__DOT__u_dcache__DOT__wb__DOT___GEN_438 
        = ((IData)(vlSelf->top__DOT__u_dcache__DOT__wb__DOT__entering_1)
            ? 3U : ((IData)(vlSelf->top__DOT__u_dcache__DOT__wb__DOT__doAlloc_1)
                     ? ((4U == (IData)(vlSelf->top__DOT__u_dcache__DOT__pipe_io_wbReq_bits_opcode))
                         ? 3U : 1U) : (IData)(vlSelf->top__DOT__u_dcache__DOT__wb__DOT__entries_1_state)));
    vlSelf->top__DOT__u_dcache__DOT__wb__DOT__freeNow_2 
        = ((IData)(vlSelf->top__DOT__u_dcache__DOT__wb__DOT__entries_2_busy) 
           & (((((0U == (IData)(vlSelf->top__DOT__u_dcache__DOT__wb__DOT__entries_2_opcode)) 
                 & ((2U == (IData)(vlSelf->top__DOT__u_dcache__DOT__wb__DOT__entries_2_state)) 
                    & (IData)(top__DOT__u_dcache__DOT__wb__DOT____VdfgTmp_hb77f26c5__0))) 
                | ((IData)(vlSelf->top__DOT__u_dcache__DOT__wb__DOT___evtWant_T_24) 
                   & ((IData)(vlSelf->top__DOT__u_dcache__DOT__wb__DOT__dataSentNext_2) 
                      & (IData)(vlSelf->top__DOT__u_dcache__DOT__wb__DOT__compNext_2)))) 
               | ((3U == (IData)(vlSelf->top__DOT__u_dcache__DOT__wb__DOT__entries_2_opcode)) 
                  & ((IData)(vlSelf->top__DOT__u_dcache__DOT___T_11) 
                     & (2U == (IData)(vlSelf->top__DOT__u_dcache__DOT__wb__DOT__rspIdx))))) 
              | ((4U == (IData)(vlSelf->top__DOT__u_dcache__DOT__wb__DOT__entries_2_opcode)) 
                 & (IData)(vlSelf->top__DOT__u_dcache__DOT__wb__DOT____VdfgTmp_hb64b176d__0))));
    vlSelf->top__DOT__u_dcache__DOT__wb__DOT___GEN_469 
        = ((IData)(vlSelf->top__DOT__u_dcache__DOT__wb__DOT__entering_2)
            ? 3U : ((IData)(vlSelf->top__DOT__u_dcache__DOT__wb__DOT__doAlloc_2)
                     ? ((4U == (IData)(vlSelf->top__DOT__u_dcache__DOT__pipe_io_wbReq_bits_opcode))
                         ? 3U : 1U) : (IData)(vlSelf->top__DOT__u_dcache__DOT__wb__DOT__entries_2_state)));
    vlSelf->top__DOT__u_dcache__DOT__wb__DOT__freeNow_3 
        = ((IData)(vlSelf->top__DOT__u_dcache__DOT__wb__DOT__entries_3_busy) 
           & (((((0U == (IData)(vlSelf->top__DOT__u_dcache__DOT__wb__DOT__entries_3_opcode)) 
                 & ((2U == (IData)(vlSelf->top__DOT__u_dcache__DOT__wb__DOT__entries_3_state)) 
                    & (IData)(top__DOT__u_dcache__DOT__wb__DOT____VdfgTmp_hdd47adf7__0))) 
                | ((IData)(vlSelf->top__DOT__u_dcache__DOT__wb__DOT___evtWant_T_33) 
                   & ((IData)(vlSelf->top__DOT__u_dcache__DOT__wb__DOT__dataSentNext_3) 
                      & (IData)(vlSelf->top__DOT__u_dcache__DOT__wb__DOT__compNext_3)))) 
               | ((3U == (IData)(vlSelf->top__DOT__u_dcache__DOT__wb__DOT__entries_3_opcode)) 
                  & ((IData)(vlSelf->top__DOT__u_dcache__DOT___T_11) 
                     & (3U == (IData)(vlSelf->top__DOT__u_dcache__DOT__wb__DOT__rspIdx))))) 
              | ((4U == (IData)(vlSelf->top__DOT__u_dcache__DOT__wb__DOT__entries_3_opcode)) 
                 & (IData)(vlSelf->top__DOT__u_dcache__DOT__wb__DOT____VdfgTmp_hbb8f77d8__0))));
    vlSelf->top__DOT__u_dcache__DOT__wb__DOT___GEN_500 
        = ((IData)(vlSelf->top__DOT__u_dcache__DOT__wb__DOT__entering_3)
            ? 3U : ((IData)(vlSelf->top__DOT__u_dcache__DOT__wb__DOT__doAlloc_3)
                     ? ((4U == (IData)(vlSelf->top__DOT__u_dcache__DOT__pipe_io_wbReq_bits_opcode))
                         ? 3U : 1U) : (IData)(vlSelf->top__DOT__u_dcache__DOT__wb__DOT__entries_3_state)));
    vlSelf->top__DOT__u_dcache__DOT__wb__DOT__freeNow_4 
        = ((IData)(vlSelf->top__DOT__u_dcache__DOT__wb__DOT__entries_4_busy) 
           & (((((0U == (IData)(vlSelf->top__DOT__u_dcache__DOT__wb__DOT__entries_4_opcode)) 
                 & ((2U == (IData)(vlSelf->top__DOT__u_dcache__DOT__wb__DOT__entries_4_state)) 
                    & (IData)(top__DOT__u_dcache__DOT__wb__DOT____VdfgTmp_he9c8a80a__0))) 
                | ((IData)(vlSelf->top__DOT__u_dcache__DOT__wb__DOT___evtWant_T_42) 
                   & ((IData)(vlSelf->top__DOT__u_dcache__DOT__wb__DOT__dataSentNext_4) 
                      & (IData)(vlSelf->top__DOT__u_dcache__DOT__wb__DOT__compNext_4)))) 
               | ((3U == (IData)(vlSelf->top__DOT__u_dcache__DOT__wb__DOT__entries_4_opcode)) 
                  & ((IData)(vlSelf->top__DOT__u_dcache__DOT___T_11) 
                     & (4U == (IData)(vlSelf->top__DOT__u_dcache__DOT__wb__DOT__rspIdx))))) 
              | ((4U == (IData)(vlSelf->top__DOT__u_dcache__DOT__wb__DOT__entries_4_opcode)) 
                 & (IData)(vlSelf->top__DOT__u_dcache__DOT__wb__DOT____VdfgTmp_hd818484a__0))));
    vlSelf->top__DOT__u_dcache__DOT__wb__DOT___GEN_531 
        = ((IData)(vlSelf->top__DOT__u_dcache__DOT__wb__DOT__entering_4)
            ? 3U : ((IData)(vlSelf->top__DOT__u_dcache__DOT__wb__DOT__doAlloc_4)
                     ? ((4U == (IData)(vlSelf->top__DOT__u_dcache__DOT__pipe_io_wbReq_bits_opcode))
                         ? 3U : 1U) : (IData)(vlSelf->top__DOT__u_dcache__DOT__wb__DOT__entries_4_state)));
    vlSelf->top__DOT__u_dcache__DOT__wb__DOT__freeNow_5 
        = ((IData)(vlSelf->top__DOT__u_dcache__DOT__wb__DOT__entries_5_busy) 
           & (((((0U == (IData)(vlSelf->top__DOT__u_dcache__DOT__wb__DOT__entries_5_opcode)) 
                 & ((2U == (IData)(vlSelf->top__DOT__u_dcache__DOT__wb__DOT__entries_5_state)) 
                    & (IData)(top__DOT__u_dcache__DOT__wb__DOT____VdfgTmp_h000bb456__0))) 
                | ((IData)(vlSelf->top__DOT__u_dcache__DOT__wb__DOT___evtWant_T_51) 
                   & ((IData)(vlSelf->top__DOT__u_dcache__DOT__wb__DOT__dataSentNext_5) 
                      & (IData)(vlSelf->top__DOT__u_dcache__DOT__wb__DOT__compNext_5)))) 
               | ((3U == (IData)(vlSelf->top__DOT__u_dcache__DOT__wb__DOT__entries_5_opcode)) 
                  & ((IData)(vlSelf->top__DOT__u_dcache__DOT___T_11) 
                     & (5U == (IData)(vlSelf->top__DOT__u_dcache__DOT__wb__DOT__rspIdx))))) 
              | ((4U == (IData)(vlSelf->top__DOT__u_dcache__DOT__wb__DOT__entries_5_opcode)) 
                 & (IData)(vlSelf->top__DOT__u_dcache__DOT__wb__DOT____VdfgTmp_ha7e6e247__0))));
    vlSelf->top__DOT__u_dcache__DOT__wb__DOT___GEN_562 
        = ((IData)(vlSelf->top__DOT__u_dcache__DOT__wb__DOT__entering_5)
            ? 3U : ((IData)(vlSelf->top__DOT__u_dcache__DOT__wb__DOT__doAlloc_5)
                     ? ((4U == (IData)(vlSelf->top__DOT__u_dcache__DOT__pipe_io_wbReq_bits_opcode))
                         ? 3U : 1U) : (IData)(vlSelf->top__DOT__u_dcache__DOT__wb__DOT__entries_5_state)));
    vlSelf->top__DOT__u_dcache__DOT__wb__DOT__freeNow_6 
        = ((IData)(vlSelf->top__DOT__u_dcache__DOT__wb__DOT__entries_6_busy) 
           & (((((0U == (IData)(vlSelf->top__DOT__u_dcache__DOT__wb__DOT__entries_6_opcode)) 
                 & ((2U == (IData)(vlSelf->top__DOT__u_dcache__DOT__wb__DOT__entries_6_state)) 
                    & (IData)(top__DOT__u_dcache__DOT__wb__DOT____VdfgTmp_h3cbaa088__0))) 
                | ((IData)(vlSelf->top__DOT__u_dcache__DOT__wb__DOT___evtWant_T_60) 
                   & ((IData)(vlSelf->top__DOT__u_dcache__DOT__wb__DOT__dataSentNext_6) 
                      & (IData)(vlSelf->top__DOT__u_dcache__DOT__wb__DOT__compNext_6)))) 
               | ((3U == (IData)(vlSelf->top__DOT__u_dcache__DOT__wb__DOT__entries_6_opcode)) 
                  & ((IData)(vlSelf->top__DOT__u_dcache__DOT___T_11) 
                     & (6U == (IData)(vlSelf->top__DOT__u_dcache__DOT__wb__DOT__rspIdx))))) 
              | ((4U == (IData)(vlSelf->top__DOT__u_dcache__DOT__wb__DOT__entries_6_opcode)) 
                 & (IData)(vlSelf->top__DOT__u_dcache__DOT__wb__DOT____VdfgTmp_h58b30a27__0))));
    vlSelf->top__DOT__u_dcache__DOT__wb__DOT___GEN_593 
        = ((IData)(vlSelf->top__DOT__u_dcache__DOT__wb__DOT__entering_6)
            ? 3U : ((IData)(vlSelf->top__DOT__u_dcache__DOT__wb__DOT__doAlloc_6)
                     ? ((4U == (IData)(vlSelf->top__DOT__u_dcache__DOT__pipe_io_wbReq_bits_opcode))
                         ? 3U : 1U) : (IData)(vlSelf->top__DOT__u_dcache__DOT__wb__DOT__entries_6_state)));
    vlSelf->top__DOT__u_dcache__DOT__wb__DOT__freeNow_7 
        = ((IData)(vlSelf->top__DOT__u_dcache__DOT__wb__DOT__entries_7_busy) 
           & (((((0U == (IData)(vlSelf->top__DOT__u_dcache__DOT__wb__DOT__entries_7_opcode)) 
                 & ((2U == (IData)(vlSelf->top__DOT__u_dcache__DOT__wb__DOT__entries_7_state)) 
                    & (IData)(top__DOT__u_dcache__DOT__wb__DOT____VdfgTmp_h329273e4__0))) 
                | ((IData)(vlSelf->top__DOT__u_dcache__DOT__wb__DOT___evtWant_T_69) 
                   & ((IData)(vlSelf->top__DOT__u_dcache__DOT__wb__DOT__dataSentNext_7) 
                      & (IData)(vlSelf->top__DOT__u_dcache__DOT__wb__DOT__compNext_7)))) 
               | ((3U == (IData)(vlSelf->top__DOT__u_dcache__DOT__wb__DOT__entries_7_opcode)) 
                  & ((IData)(vlSelf->top__DOT__u_dcache__DOT___T_11) 
                     & (7U == (IData)(vlSelf->top__DOT__u_dcache__DOT__wb__DOT__rspIdx))))) 
              | ((4U == (IData)(vlSelf->top__DOT__u_dcache__DOT__wb__DOT__entries_7_opcode)) 
                 & (IData)(vlSelf->top__DOT__u_dcache__DOT__wb__DOT____VdfgTmp_h7261da69__0))));
    vlSelf->top__DOT__u_dcache__DOT__wb__DOT___GEN_624 
        = ((IData)(vlSelf->top__DOT__u_dcache__DOT__wb__DOT__entering_7)
            ? 3U : ((IData)(vlSelf->top__DOT__u_dcache__DOT__wb__DOT__doAlloc_7)
                     ? ((4U == (IData)(vlSelf->top__DOT__u_dcache__DOT__pipe_io_wbReq_bits_opcode))
                         ? 3U : 1U) : (IData)(vlSelf->top__DOT__u_dcache__DOT__wb__DOT__entries_7_state)));
    vlSelf->top__DOT__u_dcache__DOT__wb__DOT__freeNow_8 
        = ((IData)(vlSelf->top__DOT__u_dcache__DOT__wb__DOT__entries_8_busy) 
           & (((((0U == (IData)(vlSelf->top__DOT__u_dcache__DOT__wb__DOT__entries_8_opcode)) 
                 & ((2U == (IData)(vlSelf->top__DOT__u_dcache__DOT__wb__DOT__entries_8_state)) 
                    & (IData)(top__DOT__u_dcache__DOT__wb__DOT____VdfgTmp_h260bbbd8__0))) 
                | ((IData)(vlSelf->top__DOT__u_dcache__DOT__wb__DOT___evtWant_T_78) 
                   & ((IData)(vlSelf->top__DOT__u_dcache__DOT__wb__DOT__dataSentNext_8) 
                      & (IData)(vlSelf->top__DOT__u_dcache__DOT__wb__DOT__compNext_8)))) 
               | ((3U == (IData)(vlSelf->top__DOT__u_dcache__DOT__wb__DOT__entries_8_opcode)) 
                  & ((IData)(vlSelf->top__DOT__u_dcache__DOT___T_11) 
                     & (8U == (IData)(vlSelf->top__DOT__u_dcache__DOT__wb__DOT__rspIdx))))) 
              | ((4U == (IData)(vlSelf->top__DOT__u_dcache__DOT__wb__DOT__entries_8_opcode)) 
                 & (IData)(vlSelf->top__DOT__u_dcache__DOT__wb__DOT____VdfgTmp_hc69b30ff__0))));
    vlSelf->top__DOT__u_dcache__DOT__wb__DOT___GEN_655 
        = ((IData)(vlSelf->top__DOT__u_dcache__DOT__wb__DOT__entering_8)
            ? 3U : ((IData)(vlSelf->top__DOT__u_dcache__DOT__wb__DOT__doAlloc_8)
                     ? ((4U == (IData)(vlSelf->top__DOT__u_dcache__DOT__pipe_io_wbReq_bits_opcode))
                         ? 3U : 1U) : (IData)(vlSelf->top__DOT__u_dcache__DOT__wb__DOT__entries_8_state)));
    vlSelf->top__DOT__u_dcache__DOT__wb__DOT__freeNow_9 
        = ((IData)(vlSelf->top__DOT__u_dcache__DOT__wb__DOT__entries_9_busy) 
           & (((((0U == (IData)(vlSelf->top__DOT__u_dcache__DOT__wb__DOT__entries_9_opcode)) 
                 & ((2U == (IData)(vlSelf->top__DOT__u_dcache__DOT__wb__DOT__entries_9_state)) 
                    & (IData)(top__DOT__u_dcache__DOT__wb__DOT____VdfgTmp_h086075af__0))) 
                | ((IData)(vlSelf->top__DOT__u_dcache__DOT__wb__DOT___evtWant_T_87) 
                   & ((IData)(vlSelf->top__DOT__u_dcache__DOT__wb__DOT__dataSentNext_9) 
                      & (IData)(vlSelf->top__DOT__u_dcache__DOT__wb__DOT__compNext_9)))) 
               | ((3U == (IData)(vlSelf->top__DOT__u_dcache__DOT__wb__DOT__entries_9_opcode)) 
                  & ((IData)(vlSelf->top__DOT__u_dcache__DOT___T_11) 
                     & (9U == (IData)(vlSelf->top__DOT__u_dcache__DOT__wb__DOT__rspIdx))))) 
              | ((4U == (IData)(vlSelf->top__DOT__u_dcache__DOT__wb__DOT__entries_9_opcode)) 
                 & (IData)(vlSelf->top__DOT__u_dcache__DOT__wb__DOT____VdfgTmp_h8fd784de__0))));
    vlSelf->top__DOT__u_dcache__DOT__wb__DOT___GEN_686 
        = ((IData)(vlSelf->top__DOT__u_dcache__DOT__wb__DOT__entering_9)
            ? 3U : ((IData)(vlSelf->top__DOT__u_dcache__DOT__wb__DOT__doAlloc_9)
                     ? ((4U == (IData)(vlSelf->top__DOT__u_dcache__DOT__pipe_io_wbReq_bits_opcode))
                         ? 3U : 1U) : (IData)(vlSelf->top__DOT__u_dcache__DOT__wb__DOT__entries_9_state)));
    vlSelf->top__DOT__u_dcache__DOT__wb__DOT__freeNow_10 
        = ((IData)(vlSelf->top__DOT__u_dcache__DOT__wb__DOT__entries_10_busy) 
           & (((((0U == (IData)(vlSelf->top__DOT__u_dcache__DOT__wb__DOT__entries_10_opcode)) 
                 & ((2U == (IData)(vlSelf->top__DOT__u_dcache__DOT__wb__DOT__entries_10_state)) 
                    & (IData)(top__DOT__u_dcache__DOT__wb__DOT____VdfgTmp_h1cb32e73__0))) 
                | ((IData)(vlSelf->top__DOT__u_dcache__DOT__wb__DOT___evtWant_T_96) 
                   & ((IData)(vlSelf->top__DOT__u_dcache__DOT__wb__DOT__dataSentNext_10) 
                      & (IData)(vlSelf->top__DOT__u_dcache__DOT__wb__DOT__compNext_10)))) 
               | ((3U == (IData)(vlSelf->top__DOT__u_dcache__DOT__wb__DOT__entries_10_opcode)) 
                  & ((IData)(vlSelf->top__DOT__u_dcache__DOT___T_11) 
                     & (0xaU == (IData)(vlSelf->top__DOT__u_dcache__DOT__wb__DOT__rspIdx))))) 
              | ((4U == (IData)(vlSelf->top__DOT__u_dcache__DOT__wb__DOT__entries_10_opcode)) 
                 & (IData)(vlSelf->top__DOT__u_dcache__DOT__wb__DOT____VdfgTmp_hdfe31c5d__0))));
    vlSelf->top__DOT__u_dcache__DOT__wb__DOT___GEN_717 
        = ((IData)(vlSelf->top__DOT__u_dcache__DOT__wb__DOT__entering_10)
            ? 3U : ((IData)(vlSelf->top__DOT__u_dcache__DOT__wb__DOT__doAlloc_10)
                     ? ((4U == (IData)(vlSelf->top__DOT__u_dcache__DOT__pipe_io_wbReq_bits_opcode))
                         ? 3U : 1U) : (IData)(vlSelf->top__DOT__u_dcache__DOT__wb__DOT__entries_10_state)));
    vlSelf->top__DOT__u_dcache__DOT__wb__DOT__freeNow_11 
        = ((IData)(vlSelf->top__DOT__u_dcache__DOT__wb__DOT__entries_11_busy) 
           & (((((0U == (IData)(vlSelf->top__DOT__u_dcache__DOT__wb__DOT__entries_11_opcode)) 
                 & ((2U == (IData)(vlSelf->top__DOT__u_dcache__DOT__wb__DOT__entries_11_state)) 
                    & (IData)(top__DOT__u_dcache__DOT__wb__DOT____VdfgTmp_hbc8383bb__0))) 
                | ((IData)(vlSelf->top__DOT__u_dcache__DOT__wb__DOT___evtWant_T_105) 
                   & ((IData)(vlSelf->top__DOT__u_dcache__DOT__wb__DOT__dataSentNext_11) 
                      & (IData)(vlSelf->top__DOT__u_dcache__DOT__wb__DOT__compNext_11)))) 
               | ((3U == (IData)(vlSelf->top__DOT__u_dcache__DOT__wb__DOT__entries_11_opcode)) 
                  & ((IData)(vlSelf->top__DOT__u_dcache__DOT___T_11) 
                     & (0xbU == (IData)(vlSelf->top__DOT__u_dcache__DOT__wb__DOT__rspIdx))))) 
              | ((4U == (IData)(vlSelf->top__DOT__u_dcache__DOT__wb__DOT__entries_11_opcode)) 
                 & (IData)(vlSelf->top__DOT__u_dcache__DOT__wb__DOT____VdfgTmp_h76263f26__0))));
    vlSelf->top__DOT__u_dcache__DOT__wb__DOT___GEN_748 
        = ((IData)(vlSelf->top__DOT__u_dcache__DOT__wb__DOT__entering_11)
            ? 3U : ((IData)(vlSelf->top__DOT__u_dcache__DOT__wb__DOT__doAlloc_11)
                     ? ((4U == (IData)(vlSelf->top__DOT__u_dcache__DOT__pipe_io_wbReq_bits_opcode))
                         ? 3U : 1U) : (IData)(vlSelf->top__DOT__u_dcache__DOT__wb__DOT__entries_11_state)));
    vlSelf->top__DOT__u_dcache__DOT__wb__DOT__freeNow_12 
        = ((IData)(vlSelf->top__DOT__u_dcache__DOT__wb__DOT__entries_12_busy) 
           & (((((0U == (IData)(vlSelf->top__DOT__u_dcache__DOT__wb__DOT__entries_12_opcode)) 
                 & ((2U == (IData)(vlSelf->top__DOT__u_dcache__DOT__wb__DOT__entries_12_state)) 
                    & (IData)(top__DOT__u_dcache__DOT__wb__DOT____VdfgTmp_h55048bcd__0))) 
                | ((IData)(vlSelf->top__DOT__u_dcache__DOT__wb__DOT___evtWant_T_114) 
                   & ((IData)(vlSelf->top__DOT__u_dcache__DOT__wb__DOT__dataSentNext_12) 
                      & (IData)(vlSelf->top__DOT__u_dcache__DOT__wb__DOT__compNext_12)))) 
               | ((3U == (IData)(vlSelf->top__DOT__u_dcache__DOT__wb__DOT__entries_12_opcode)) 
                  & ((IData)(vlSelf->top__DOT__u_dcache__DOT___T_11) 
                     & (0xcU == (IData)(vlSelf->top__DOT__u_dcache__DOT__wb__DOT__rspIdx))))) 
              | ((4U == (IData)(vlSelf->top__DOT__u_dcache__DOT__wb__DOT__entries_12_opcode)) 
                 & (IData)(vlSelf->top__DOT__u_dcache__DOT__wb__DOT____VdfgTmp_h2cade942__0))));
    vlSelf->top__DOT__u_dcache__DOT__wb__DOT___GEN_779 
        = ((IData)(vlSelf->top__DOT__u_dcache__DOT__wb__DOT__entering_12)
            ? 3U : ((IData)(vlSelf->top__DOT__u_dcache__DOT__wb__DOT__doAlloc_12)
                     ? ((4U == (IData)(vlSelf->top__DOT__u_dcache__DOT__pipe_io_wbReq_bits_opcode))
                         ? 3U : 1U) : (IData)(vlSelf->top__DOT__u_dcache__DOT__wb__DOT__entries_12_state)));
    vlSelf->top__DOT__u_dcache__DOT__wb__DOT__freeNow_13 
        = ((IData)(vlSelf->top__DOT__u_dcache__DOT__wb__DOT__entries_13_busy) 
           & (((((0U == (IData)(vlSelf->top__DOT__u_dcache__DOT__wb__DOT__entries_13_opcode)) 
                 & ((2U == (IData)(vlSelf->top__DOT__u_dcache__DOT__wb__DOT__entries_13_state)) 
                    & (IData)(top__DOT__u_dcache__DOT__wb__DOT____VdfgTmp_hb831d981__0))) 
                | ((IData)(vlSelf->top__DOT__u_dcache__DOT__wb__DOT___evtWant_T_123) 
                   & ((IData)(vlSelf->top__DOT__u_dcache__DOT__wb__DOT__dataSentNext_13) 
                      & (IData)(vlSelf->top__DOT__u_dcache__DOT__wb__DOT__compNext_13)))) 
               | ((3U == (IData)(vlSelf->top__DOT__u_dcache__DOT__wb__DOT__entries_13_opcode)) 
                  & ((IData)(vlSelf->top__DOT__u_dcache__DOT___T_11) 
                     & (0xdU == (IData)(vlSelf->top__DOT__u_dcache__DOT__wb__DOT__rspIdx))))) 
              | ((4U == (IData)(vlSelf->top__DOT__u_dcache__DOT__wb__DOT__entries_13_opcode)) 
                 & (IData)(vlSelf->top__DOT__u_dcache__DOT__wb__DOT____VdfgTmp_h00882367__0))));
    vlSelf->top__DOT__u_dcache__DOT__wb__DOT___GEN_810 
        = ((IData)(vlSelf->top__DOT__u_dcache__DOT__wb__DOT__entering_13)
            ? 3U : ((IData)(vlSelf->top__DOT__u_dcache__DOT__wb__DOT__doAlloc_13)
                     ? ((4U == (IData)(vlSelf->top__DOT__u_dcache__DOT__pipe_io_wbReq_bits_opcode))
                         ? 3U : 1U) : (IData)(vlSelf->top__DOT__u_dcache__DOT__wb__DOT__entries_13_state)));
    vlSelf->top__DOT__u_dcache__DOT__wb__DOT__freeNow_14 
        = ((IData)(vlSelf->top__DOT__u_dcache__DOT__wb__DOT__entries_14_busy) 
           & (((((0U == (IData)(vlSelf->top__DOT__u_dcache__DOT__wb__DOT__entries_14_opcode)) 
                 & ((2U == (IData)(vlSelf->top__DOT__u_dcache__DOT__wb__DOT__entries_14_state)) 
                    & (IData)(top__DOT__u_dcache__DOT__wb__DOT____VdfgTmp_h518e63ca__0))) 
                | ((IData)(vlSelf->top__DOT__u_dcache__DOT__wb__DOT___evtWant_T_132) 
                   & ((IData)(vlSelf->top__DOT__u_dcache__DOT__wb__DOT__dataSentNext_14) 
                      & (IData)(vlSelf->top__DOT__u_dcache__DOT__wb__DOT__compNext_14)))) 
               | ((3U == (IData)(vlSelf->top__DOT__u_dcache__DOT__wb__DOT__entries_14_opcode)) 
                  & ((IData)(vlSelf->top__DOT__u_dcache__DOT___T_11) 
                     & (0xeU == (IData)(vlSelf->top__DOT__u_dcache__DOT__wb__DOT__rspIdx))))) 
              | ((4U == (IData)(vlSelf->top__DOT__u_dcache__DOT__wb__DOT__entries_14_opcode)) 
                 & (IData)(vlSelf->top__DOT__u_dcache__DOT__wb__DOT____VdfgTmp_hcef88128__0))));
    vlSelf->top__DOT__u_dcache__DOT__wb__DOT___GEN_841 
        = ((IData)(vlSelf->top__DOT__u_dcache__DOT__wb__DOT__entering_14)
            ? 3U : ((IData)(vlSelf->top__DOT__u_dcache__DOT__wb__DOT__doAlloc_14)
                     ? ((4U == (IData)(vlSelf->top__DOT__u_dcache__DOT__pipe_io_wbReq_bits_opcode))
                         ? 3U : 1U) : (IData)(vlSelf->top__DOT__u_dcache__DOT__wb__DOT__entries_14_state)));
    vlSelf->top__DOT__u_dcache__DOT__wb__DOT__freeNow_15 
        = ((IData)(vlSelf->top__DOT__u_dcache__DOT__wb__DOT__entries_15_busy) 
           & (((((0U == (IData)(vlSelf->top__DOT__u_dcache__DOT__wb__DOT__entries_15_opcode)) 
                 & ((2U == (IData)(vlSelf->top__DOT__u_dcache__DOT__wb__DOT__entries_15_state)) 
                    & (IData)(top__DOT__u_dcache__DOT__wb__DOT____VdfgTmp_h5e97d8cb__0))) 
                | ((IData)(vlSelf->top__DOT__u_dcache__DOT__wb__DOT___evtWant_T_141) 
                   & ((IData)(vlSelf->top__DOT__u_dcache__DOT__wb__DOT__dataSentNext_15) 
                      & (IData)(vlSelf->top__DOT__u_dcache__DOT__wb__DOT__compNext_15)))) 
               | ((3U == (IData)(vlSelf->top__DOT__u_dcache__DOT__wb__DOT__entries_15_opcode)) 
                  & ((IData)(vlSelf->top__DOT__u_dcache__DOT___T_11) 
                     & (0xfU == (IData)(vlSelf->top__DOT__u_dcache__DOT__wb__DOT__rspIdx))))) 
              | ((4U == (IData)(vlSelf->top__DOT__u_dcache__DOT__wb__DOT__entries_15_opcode)) 
                 & (IData)(vlSelf->top__DOT__u_dcache__DOT__wb__DOT____VdfgTmp_h299ff452__0))));
    vlSelf->top__DOT__u_dcache__DOT__wb__DOT___GEN_872 
        = ((IData)(vlSelf->top__DOT__u_dcache__DOT__wb__DOT__entering_15)
            ? 3U : ((IData)(vlSelf->top__DOT__u_dcache__DOT__wb__DOT__doAlloc_15)
                     ? ((4U == (IData)(vlSelf->top__DOT__u_dcache__DOT__pipe_io_wbReq_bits_opcode))
                         ? 3U : 1U) : (IData)(vlSelf->top__DOT__u_dcache__DOT__wb__DOT__entries_15_state)));
    vlSelf->top__DOT__u_dcache__DOT__wb__DOT__freeNow_16 
        = ((IData)(vlSelf->top__DOT__u_dcache__DOT__wb__DOT__entries_16_busy) 
           & (((((0U == (IData)(vlSelf->top__DOT__u_dcache__DOT__wb__DOT__entries_16_opcode)) 
                 & ((2U == (IData)(vlSelf->top__DOT__u_dcache__DOT__wb__DOT__entries_16_state)) 
                    & (IData)(top__DOT__u_dcache__DOT__wb__DOT____VdfgTmp_h2bdaafd0__0))) 
                | ((IData)(vlSelf->top__DOT__u_dcache__DOT__wb__DOT___evtWant_T_150) 
                   & ((IData)(vlSelf->top__DOT__u_dcache__DOT__wb__DOT__dataSentNext_16) 
                      & (IData)(vlSelf->top__DOT__u_dcache__DOT__wb__DOT__compNext_16)))) 
               | ((3U == (IData)(vlSelf->top__DOT__u_dcache__DOT__wb__DOT__entries_16_opcode)) 
                  & ((IData)(vlSelf->top__DOT__u_dcache__DOT___T_11) 
                     & (0x10U == (IData)(vlSelf->top__DOT__u_dcache__DOT__wb__DOT__rspIdx))))) 
              | ((4U == (IData)(vlSelf->top__DOT__u_dcache__DOT__wb__DOT__entries_16_opcode)) 
                 & (IData)(vlSelf->top__DOT__u_dcache__DOT__wb__DOT____VdfgTmp_h85035bc9__0))));
    vlSelf->top__DOT__u_dcache__DOT__wb__DOT___GEN_903 
        = ((IData)(vlSelf->top__DOT__u_dcache__DOT__wb__DOT__entering_16)
            ? 3U : ((IData)(vlSelf->top__DOT__u_dcache__DOT__wb__DOT__doAlloc_16)
                     ? ((4U == (IData)(vlSelf->top__DOT__u_dcache__DOT__pipe_io_wbReq_bits_opcode))
                         ? 3U : 1U) : (IData)(vlSelf->top__DOT__u_dcache__DOT__wb__DOT__entries_16_state)));
    vlSelf->top__DOT__u_dcache__DOT__wb__DOT__freeNow_17 
        = ((IData)(vlSelf->top__DOT__u_dcache__DOT__wb__DOT__entries_17_busy) 
           & (((((0U == (IData)(vlSelf->top__DOT__u_dcache__DOT__wb__DOT__entries_17_opcode)) 
                 & ((2U == (IData)(vlSelf->top__DOT__u_dcache__DOT__wb__DOT__entries_17_state)) 
                    & (IData)(top__DOT__u_dcache__DOT__wb__DOT____VdfgTmp_h1beba581__0))) 
                | ((IData)(vlSelf->top__DOT__u_dcache__DOT__wb__DOT___evtWant_T_159) 
                   & ((IData)(vlSelf->top__DOT__u_dcache__DOT__wb__DOT__dataSentNext_17) 
                      & (IData)(vlSelf->top__DOT__u_dcache__DOT__wb__DOT__compNext_17)))) 
               | ((3U == (IData)(vlSelf->top__DOT__u_dcache__DOT__wb__DOT__entries_17_opcode)) 
                  & ((IData)(vlSelf->top__DOT__u_dcache__DOT___T_11) 
                     & (0x11U == (IData)(vlSelf->top__DOT__u_dcache__DOT__wb__DOT__rspIdx))))) 
              | ((4U == (IData)(vlSelf->top__DOT__u_dcache__DOT__wb__DOT__entries_17_opcode)) 
                 & (IData)(vlSelf->top__DOT__u_dcache__DOT__wb__DOT____VdfgTmp_h6f396562__0))));
    vlSelf->top__DOT__u_dcache__DOT__wb__DOT___GEN_934 
        = ((IData)(vlSelf->top__DOT__u_dcache__DOT__wb__DOT__entering_17)
            ? 3U : ((IData)(vlSelf->top__DOT__u_dcache__DOT__wb__DOT__doAlloc_17)
                     ? ((4U == (IData)(vlSelf->top__DOT__u_dcache__DOT__pipe_io_wbReq_bits_opcode))
                         ? 3U : 1U) : (IData)(vlSelf->top__DOT__u_dcache__DOT__wb__DOT__entries_17_state)));
    if (vlSelf->top__DOT__u_dcache__DOT__miss__DOT___step1_T_1) {
        if (vlSelf->top__DOT__u_l2__DOT__dat_half) {
            vlSelf->top__DOT__u_dcache__DOT__miss__DOT__step1[0U] 
                = vlSelf->top__DOT__u_dcache__DOT__miss__DOT___step1_T_2[0U];
            vlSelf->top__DOT__u_dcache__DOT__miss__DOT__step1[1U] 
                = vlSelf->top__DOT__u_dcache__DOT__miss__DOT___step1_T_2[1U];
            vlSelf->top__DOT__u_dcache__DOT__miss__DOT__step1[2U] 
                = vlSelf->top__DOT__u_dcache__DOT__miss__DOT___step1_T_2[2U];
            vlSelf->top__DOT__u_dcache__DOT__miss__DOT__step1[3U] 
                = vlSelf->top__DOT__u_dcache__DOT__miss__DOT___step1_T_2[3U];
            vlSelf->top__DOT__u_dcache__DOT__miss__DOT__step1[4U] 
                = vlSelf->top__DOT__u_dcache__DOT__miss__DOT___step1_T_2[4U];
            vlSelf->top__DOT__u_dcache__DOT__miss__DOT__step1[5U] 
                = vlSelf->top__DOT__u_dcache__DOT__miss__DOT___step1_T_2[5U];
            vlSelf->top__DOT__u_dcache__DOT__miss__DOT__step1[6U] 
                = vlSelf->top__DOT__u_dcache__DOT__miss__DOT___step1_T_2[6U];
            vlSelf->top__DOT__u_dcache__DOT__miss__DOT__step1[7U] 
                = vlSelf->top__DOT__u_dcache__DOT__miss__DOT___step1_T_2[7U];
            vlSelf->top__DOT__u_dcache__DOT__miss__DOT__step1[8U] 
                = vlSelf->top__DOT__u_dcache__DOT__miss__DOT___step1_T_2[8U];
            vlSelf->top__DOT__u_dcache__DOT__miss__DOT__step1[9U] 
                = vlSelf->top__DOT__u_dcache__DOT__miss__DOT___step1_T_2[9U];
            vlSelf->top__DOT__u_dcache__DOT__miss__DOT__step1[0xaU] 
                = vlSelf->top__DOT__u_dcache__DOT__miss__DOT___step1_T_2[0xaU];
            vlSelf->top__DOT__u_dcache__DOT__miss__DOT__step1[0xbU] 
                = vlSelf->top__DOT__u_dcache__DOT__miss__DOT___step1_T_2[0xbU];
            vlSelf->top__DOT__u_dcache__DOT__miss__DOT__step1[0xcU] 
                = vlSelf->top__DOT__u_dcache__DOT__miss__DOT___step1_T_2[0xcU];
            vlSelf->top__DOT__u_dcache__DOT__miss__DOT__step1[0xdU] 
                = vlSelf->top__DOT__u_dcache__DOT__miss__DOT___step1_T_2[0xdU];
            vlSelf->top__DOT__u_dcache__DOT__miss__DOT__step1[0xeU] 
                = vlSelf->top__DOT__u_dcache__DOT__miss__DOT___step1_T_2[0xeU];
            vlSelf->top__DOT__u_dcache__DOT__miss__DOT__step1[0xfU] 
                = vlSelf->top__DOT__u_dcache__DOT__miss__DOT___step1_T_2[0xfU];
        } else {
            vlSelf->top__DOT__u_dcache__DOT__miss__DOT__step1[0U] 
                = vlSelf->top__DOT__u_dcache__DOT__miss__DOT___step1_T_3[0U];
            vlSelf->top__DOT__u_dcache__DOT__miss__DOT__step1[1U] 
                = vlSelf->top__DOT__u_dcache__DOT__miss__DOT___step1_T_3[1U];
            vlSelf->top__DOT__u_dcache__DOT__miss__DOT__step1[2U] 
                = vlSelf->top__DOT__u_dcache__DOT__miss__DOT___step1_T_3[2U];
            vlSelf->top__DOT__u_dcache__DOT__miss__DOT__step1[3U] 
                = vlSelf->top__DOT__u_dcache__DOT__miss__DOT___step1_T_3[3U];
            vlSelf->top__DOT__u_dcache__DOT__miss__DOT__step1[4U] 
                = vlSelf->top__DOT__u_dcache__DOT__miss__DOT___step1_T_3[4U];
            vlSelf->top__DOT__u_dcache__DOT__miss__DOT__step1[5U] 
                = vlSelf->top__DOT__u_dcache__DOT__miss__DOT___step1_T_3[5U];
            vlSelf->top__DOT__u_dcache__DOT__miss__DOT__step1[6U] 
                = vlSelf->top__DOT__u_dcache__DOT__miss__DOT___step1_T_3[6U];
            vlSelf->top__DOT__u_dcache__DOT__miss__DOT__step1[7U] 
                = vlSelf->top__DOT__u_dcache__DOT__miss__DOT___step1_T_3[7U];
            vlSelf->top__DOT__u_dcache__DOT__miss__DOT__step1[8U] 
                = vlSelf->top__DOT__u_dcache__DOT__miss__DOT___step1_T_3[8U];
            vlSelf->top__DOT__u_dcache__DOT__miss__DOT__step1[9U] 
                = vlSelf->top__DOT__u_dcache__DOT__miss__DOT___step1_T_3[9U];
            vlSelf->top__DOT__u_dcache__DOT__miss__DOT__step1[0xaU] 
                = vlSelf->top__DOT__u_dcache__DOT__miss__DOT___step1_T_3[0xaU];
            vlSelf->top__DOT__u_dcache__DOT__miss__DOT__step1[0xbU] 
                = vlSelf->top__DOT__u_dcache__DOT__miss__DOT___step1_T_3[0xbU];
            vlSelf->top__DOT__u_dcache__DOT__miss__DOT__step1[0xcU] 
                = vlSelf->top__DOT__u_dcache__DOT__miss__DOT___step1_T_3[0xcU];
            vlSelf->top__DOT__u_dcache__DOT__miss__DOT__step1[0xdU] 
                = vlSelf->top__DOT__u_dcache__DOT__miss__DOT___step1_T_3[0xdU];
            vlSelf->top__DOT__u_dcache__DOT__miss__DOT__step1[0xeU] 
                = vlSelf->top__DOT__u_dcache__DOT__miss__DOT___step1_T_3[0xeU];
            vlSelf->top__DOT__u_dcache__DOT__miss__DOT__step1[0xfU] 
                = vlSelf->top__DOT__u_dcache__DOT__miss__DOT___step1_T_3[0xfU];
        }
    } else {
        vlSelf->top__DOT__u_dcache__DOT__miss__DOT__step1[0U] 
            = vlSelf->top__DOT__u_dcache__DOT__miss__DOT__step0[0U];
        vlSelf->top__DOT__u_dcache__DOT__miss__DOT__step1[1U] 
            = vlSelf->top__DOT__u_dcache__DOT__miss__DOT__step0[1U];
        vlSelf->top__DOT__u_dcache__DOT__miss__DOT__step1[2U] 
            = vlSelf->top__DOT__u_dcache__DOT__miss__DOT__step0[2U];
        vlSelf->top__DOT__u_dcache__DOT__miss__DOT__step1[3U] 
            = vlSelf->top__DOT__u_dcache__DOT__miss__DOT__step0[3U];
        vlSelf->top__DOT__u_dcache__DOT__miss__DOT__step1[4U] 
            = vlSelf->top__DOT__u_dcache__DOT__miss__DOT__step0[4U];
        vlSelf->top__DOT__u_dcache__DOT__miss__DOT__step1[5U] 
            = vlSelf->top__DOT__u_dcache__DOT__miss__DOT__step0[5U];
        vlSelf->top__DOT__u_dcache__DOT__miss__DOT__step1[6U] 
            = vlSelf->top__DOT__u_dcache__DOT__miss__DOT__step0[6U];
        vlSelf->top__DOT__u_dcache__DOT__miss__DOT__step1[7U] 
            = vlSelf->top__DOT__u_dcache__DOT__miss__DOT__step0[7U];
        vlSelf->top__DOT__u_dcache__DOT__miss__DOT__step1[8U] 
            = vlSelf->top__DOT__u_dcache__DOT__miss__DOT__step0[8U];
        vlSelf->top__DOT__u_dcache__DOT__miss__DOT__step1[9U] 
            = vlSelf->top__DOT__u_dcache__DOT__miss__DOT__step0[9U];
        vlSelf->top__DOT__u_dcache__DOT__miss__DOT__step1[0xaU] 
            = vlSelf->top__DOT__u_dcache__DOT__miss__DOT__step0[0xaU];
        vlSelf->top__DOT__u_dcache__DOT__miss__DOT__step1[0xbU] 
            = vlSelf->top__DOT__u_dcache__DOT__miss__DOT__step0[0xbU];
        vlSelf->top__DOT__u_dcache__DOT__miss__DOT__step1[0xcU] 
            = vlSelf->top__DOT__u_dcache__DOT__miss__DOT__step0[0xcU];
        vlSelf->top__DOT__u_dcache__DOT__miss__DOT__step1[0xdU] 
            = vlSelf->top__DOT__u_dcache__DOT__miss__DOT__step0[0xdU];
        vlSelf->top__DOT__u_dcache__DOT__miss__DOT__step1[0xeU] 
            = vlSelf->top__DOT__u_dcache__DOT__miss__DOT__step0[0xeU];
        vlSelf->top__DOT__u_dcache__DOT__miss__DOT__step1[0xfU] 
            = vlSelf->top__DOT__u_dcache__DOT__miss__DOT__step0[0xfU];
    }
    vlSelf->top__DOT__u_dcache__DOT__miss__DOT___GEN_380 
        = (((IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT__entries_0_dbid) 
            != (0x80U ^ (IData)(vlSelf->top__DOT__u_l2__DOT__rsp_id))) 
           | (((IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT__entries_0_resp) 
               != ((IData)(vlSelf->top__DOT__u_l2__DOT__rsp_unique)
                    ? 2U : 0U)) | ((0U != (IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT__entries_0_respErr)) 
                                   | (IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT___GEN_377))));
    if (vlSelf->top__DOT__u_dcache__DOT__miss__DOT__rxr) {
        vlSelf->top__DOT__u_dcache__DOT__miss__DOT___GEN_388 
            = vlSelf->top__DOT__u_dcache__DOT__miss__DOT___GEN_381;
        vlSelf->top__DOT__u_dcache__DOT__miss__DOT___GEN_389 
            = vlSelf->top__DOT__u_dcache__DOT__miss__DOT___GEN_382;
        vlSelf->top__DOT__u_dcache__DOT__miss__DOT___GEN_390 
            = vlSelf->top__DOT__u_dcache__DOT__miss__DOT___GEN_383;
        if (vlSelf->top__DOT__u_dcache__DOT__miss__DOT__entries_0_dbidValid) {
            vlSelf->top__DOT__u_dcache__DOT__miss__DOT___GEN_392 
                = vlSelf->top__DOT__u_dcache__DOT__miss__DOT__entries_0_compId;
            vlSelf->top__DOT__u_dcache__DOT__miss__DOT___GEN_391 
                = vlSelf->top__DOT__u_dcache__DOT__miss__DOT__entries_0_traceTag;
            vlSelf->top__DOT__u_dcache__DOT__miss__DOT___GEN_394 
                = vlSelf->top__DOT__u_dcache__DOT__miss__DOT___GEN_380;
        } else {
            vlSelf->top__DOT__u_dcache__DOT__miss__DOT___GEN_392 = 0U;
            vlSelf->top__DOT__u_dcache__DOT__miss__DOT___GEN_391 
                = vlSelf->top__DOT__u_l2__DOT__rsp_trace;
            vlSelf->top__DOT__u_dcache__DOT__miss__DOT___GEN_394 
                = vlSelf->top__DOT__u_dcache__DOT__miss__DOT___GEN_377;
        }
    } else {
        vlSelf->top__DOT__u_dcache__DOT__miss__DOT___GEN_388 
            = vlSelf->top__DOT__u_dcache__DOT__miss__DOT__entries_0_dbid;
        vlSelf->top__DOT__u_dcache__DOT__miss__DOT___GEN_389 
            = vlSelf->top__DOT__u_dcache__DOT__miss__DOT__entries_0_resp;
        vlSelf->top__DOT__u_dcache__DOT__miss__DOT___GEN_390 
            = vlSelf->top__DOT__u_dcache__DOT__miss__DOT__entries_0_respErr;
        vlSelf->top__DOT__u_dcache__DOT__miss__DOT___GEN_392 
            = vlSelf->top__DOT__u_dcache__DOT__miss__DOT__entries_0_compId;
        vlSelf->top__DOT__u_dcache__DOT__miss__DOT___GEN_391 
            = vlSelf->top__DOT__u_dcache__DOT__miss__DOT__entries_0_traceTag;
        vlSelf->top__DOT__u_dcache__DOT__miss__DOT___GEN_394 
            = vlSelf->top__DOT__u_dcache__DOT__miss__DOT___GEN_377;
    }
    if (vlSelf->top__DOT__u_dcache__DOT__miss__DOT___step1_T_6) {
        if (vlSelf->top__DOT__u_l2__DOT__dat_half) {
            vlSelf->top__DOT__u_dcache__DOT__miss__DOT__step1_1[0U] 
                = vlSelf->top__DOT__u_dcache__DOT__miss__DOT___step1_T_7[0U];
            vlSelf->top__DOT__u_dcache__DOT__miss__DOT__step1_1[1U] 
                = vlSelf->top__DOT__u_dcache__DOT__miss__DOT___step1_T_7[1U];
            vlSelf->top__DOT__u_dcache__DOT__miss__DOT__step1_1[2U] 
                = vlSelf->top__DOT__u_dcache__DOT__miss__DOT___step1_T_7[2U];
            vlSelf->top__DOT__u_dcache__DOT__miss__DOT__step1_1[3U] 
                = vlSelf->top__DOT__u_dcache__DOT__miss__DOT___step1_T_7[3U];
            vlSelf->top__DOT__u_dcache__DOT__miss__DOT__step1_1[4U] 
                = vlSelf->top__DOT__u_dcache__DOT__miss__DOT___step1_T_7[4U];
            vlSelf->top__DOT__u_dcache__DOT__miss__DOT__step1_1[5U] 
                = vlSelf->top__DOT__u_dcache__DOT__miss__DOT___step1_T_7[5U];
            vlSelf->top__DOT__u_dcache__DOT__miss__DOT__step1_1[6U] 
                = vlSelf->top__DOT__u_dcache__DOT__miss__DOT___step1_T_7[6U];
            vlSelf->top__DOT__u_dcache__DOT__miss__DOT__step1_1[7U] 
                = vlSelf->top__DOT__u_dcache__DOT__miss__DOT___step1_T_7[7U];
            vlSelf->top__DOT__u_dcache__DOT__miss__DOT__step1_1[8U] 
                = vlSelf->top__DOT__u_dcache__DOT__miss__DOT___step1_T_7[8U];
            vlSelf->top__DOT__u_dcache__DOT__miss__DOT__step1_1[9U] 
                = vlSelf->top__DOT__u_dcache__DOT__miss__DOT___step1_T_7[9U];
            vlSelf->top__DOT__u_dcache__DOT__miss__DOT__step1_1[0xaU] 
                = vlSelf->top__DOT__u_dcache__DOT__miss__DOT___step1_T_7[0xaU];
            vlSelf->top__DOT__u_dcache__DOT__miss__DOT__step1_1[0xbU] 
                = vlSelf->top__DOT__u_dcache__DOT__miss__DOT___step1_T_7[0xbU];
            vlSelf->top__DOT__u_dcache__DOT__miss__DOT__step1_1[0xcU] 
                = vlSelf->top__DOT__u_dcache__DOT__miss__DOT___step1_T_7[0xcU];
            vlSelf->top__DOT__u_dcache__DOT__miss__DOT__step1_1[0xdU] 
                = vlSelf->top__DOT__u_dcache__DOT__miss__DOT___step1_T_7[0xdU];
            vlSelf->top__DOT__u_dcache__DOT__miss__DOT__step1_1[0xeU] 
                = vlSelf->top__DOT__u_dcache__DOT__miss__DOT___step1_T_7[0xeU];
            vlSelf->top__DOT__u_dcache__DOT__miss__DOT__step1_1[0xfU] 
                = vlSelf->top__DOT__u_dcache__DOT__miss__DOT___step1_T_7[0xfU];
        } else {
            vlSelf->top__DOT__u_dcache__DOT__miss__DOT__step1_1[0U] 
                = vlSelf->top__DOT__u_dcache__DOT__miss__DOT___step1_T_8[0U];
            vlSelf->top__DOT__u_dcache__DOT__miss__DOT__step1_1[1U] 
                = vlSelf->top__DOT__u_dcache__DOT__miss__DOT___step1_T_8[1U];
            vlSelf->top__DOT__u_dcache__DOT__miss__DOT__step1_1[2U] 
                = vlSelf->top__DOT__u_dcache__DOT__miss__DOT___step1_T_8[2U];
            vlSelf->top__DOT__u_dcache__DOT__miss__DOT__step1_1[3U] 
                = vlSelf->top__DOT__u_dcache__DOT__miss__DOT___step1_T_8[3U];
            vlSelf->top__DOT__u_dcache__DOT__miss__DOT__step1_1[4U] 
                = vlSelf->top__DOT__u_dcache__DOT__miss__DOT___step1_T_8[4U];
            vlSelf->top__DOT__u_dcache__DOT__miss__DOT__step1_1[5U] 
                = vlSelf->top__DOT__u_dcache__DOT__miss__DOT___step1_T_8[5U];
            vlSelf->top__DOT__u_dcache__DOT__miss__DOT__step1_1[6U] 
                = vlSelf->top__DOT__u_dcache__DOT__miss__DOT___step1_T_8[6U];
            vlSelf->top__DOT__u_dcache__DOT__miss__DOT__step1_1[7U] 
                = vlSelf->top__DOT__u_dcache__DOT__miss__DOT___step1_T_8[7U];
            vlSelf->top__DOT__u_dcache__DOT__miss__DOT__step1_1[8U] 
                = vlSelf->top__DOT__u_dcache__DOT__miss__DOT___step1_T_8[8U];
            vlSelf->top__DOT__u_dcache__DOT__miss__DOT__step1_1[9U] 
                = vlSelf->top__DOT__u_dcache__DOT__miss__DOT___step1_T_8[9U];
            vlSelf->top__DOT__u_dcache__DOT__miss__DOT__step1_1[0xaU] 
                = vlSelf->top__DOT__u_dcache__DOT__miss__DOT___step1_T_8[0xaU];
            vlSelf->top__DOT__u_dcache__DOT__miss__DOT__step1_1[0xbU] 
                = vlSelf->top__DOT__u_dcache__DOT__miss__DOT___step1_T_8[0xbU];
            vlSelf->top__DOT__u_dcache__DOT__miss__DOT__step1_1[0xcU] 
                = vlSelf->top__DOT__u_dcache__DOT__miss__DOT___step1_T_8[0xcU];
            vlSelf->top__DOT__u_dcache__DOT__miss__DOT__step1_1[0xdU] 
                = vlSelf->top__DOT__u_dcache__DOT__miss__DOT___step1_T_8[0xdU];
            vlSelf->top__DOT__u_dcache__DOT__miss__DOT__step1_1[0xeU] 
                = vlSelf->top__DOT__u_dcache__DOT__miss__DOT___step1_T_8[0xeU];
            vlSelf->top__DOT__u_dcache__DOT__miss__DOT__step1_1[0xfU] 
                = vlSelf->top__DOT__u_dcache__DOT__miss__DOT___step1_T_8[0xfU];
        }
    } else {
        vlSelf->top__DOT__u_dcache__DOT__miss__DOT__step1_1[0U] 
            = vlSelf->top__DOT__u_dcache__DOT__miss__DOT__step0_1[0U];
        vlSelf->top__DOT__u_dcache__DOT__miss__DOT__step1_1[1U] 
            = vlSelf->top__DOT__u_dcache__DOT__miss__DOT__step0_1[1U];
        vlSelf->top__DOT__u_dcache__DOT__miss__DOT__step1_1[2U] 
            = vlSelf->top__DOT__u_dcache__DOT__miss__DOT__step0_1[2U];
        vlSelf->top__DOT__u_dcache__DOT__miss__DOT__step1_1[3U] 
            = vlSelf->top__DOT__u_dcache__DOT__miss__DOT__step0_1[3U];
        vlSelf->top__DOT__u_dcache__DOT__miss__DOT__step1_1[4U] 
            = vlSelf->top__DOT__u_dcache__DOT__miss__DOT__step0_1[4U];
        vlSelf->top__DOT__u_dcache__DOT__miss__DOT__step1_1[5U] 
            = vlSelf->top__DOT__u_dcache__DOT__miss__DOT__step0_1[5U];
        vlSelf->top__DOT__u_dcache__DOT__miss__DOT__step1_1[6U] 
            = vlSelf->top__DOT__u_dcache__DOT__miss__DOT__step0_1[6U];
        vlSelf->top__DOT__u_dcache__DOT__miss__DOT__step1_1[7U] 
            = vlSelf->top__DOT__u_dcache__DOT__miss__DOT__step0_1[7U];
        vlSelf->top__DOT__u_dcache__DOT__miss__DOT__step1_1[8U] 
            = vlSelf->top__DOT__u_dcache__DOT__miss__DOT__step0_1[8U];
        vlSelf->top__DOT__u_dcache__DOT__miss__DOT__step1_1[9U] 
            = vlSelf->top__DOT__u_dcache__DOT__miss__DOT__step0_1[9U];
        vlSelf->top__DOT__u_dcache__DOT__miss__DOT__step1_1[0xaU] 
            = vlSelf->top__DOT__u_dcache__DOT__miss__DOT__step0_1[0xaU];
        vlSelf->top__DOT__u_dcache__DOT__miss__DOT__step1_1[0xbU] 
            = vlSelf->top__DOT__u_dcache__DOT__miss__DOT__step0_1[0xbU];
        vlSelf->top__DOT__u_dcache__DOT__miss__DOT__step1_1[0xcU] 
            = vlSelf->top__DOT__u_dcache__DOT__miss__DOT__step0_1[0xcU];
        vlSelf->top__DOT__u_dcache__DOT__miss__DOT__step1_1[0xdU] 
            = vlSelf->top__DOT__u_dcache__DOT__miss__DOT__step0_1[0xdU];
        vlSelf->top__DOT__u_dcache__DOT__miss__DOT__step1_1[0xeU] 
            = vlSelf->top__DOT__u_dcache__DOT__miss__DOT__step0_1[0xeU];
        vlSelf->top__DOT__u_dcache__DOT__miss__DOT__step1_1[0xfU] 
            = vlSelf->top__DOT__u_dcache__DOT__miss__DOT__step0_1[0xfU];
    }
    vlSelf->top__DOT__u_dcache__DOT__miss__DOT___GEN_579 
        = (((IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT__entries_1_dbid) 
            != (0x80U ^ (IData)(vlSelf->top__DOT__u_l2__DOT__rsp_id))) 
           | (((IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT__entries_1_resp) 
               != ((IData)(vlSelf->top__DOT__u_l2__DOT__rsp_unique)
                    ? 2U : 0U)) | ((0U != (IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT__entries_1_respErr)) 
                                   | (IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT___GEN_576))));
    if (vlSelf->top__DOT__u_dcache__DOT__miss__DOT__rxr_1) {
        vlSelf->top__DOT__u_dcache__DOT__miss__DOT___GEN_587 
            = vlSelf->top__DOT__u_dcache__DOT__miss__DOT___GEN_580;
        vlSelf->top__DOT__u_dcache__DOT__miss__DOT___GEN_588 
            = vlSelf->top__DOT__u_dcache__DOT__miss__DOT___GEN_581;
        vlSelf->top__DOT__u_dcache__DOT__miss__DOT___GEN_589 
            = vlSelf->top__DOT__u_dcache__DOT__miss__DOT___GEN_582;
        if (vlSelf->top__DOT__u_dcache__DOT__miss__DOT__entries_1_dbidValid) {
            vlSelf->top__DOT__u_dcache__DOT__miss__DOT___GEN_591 
                = vlSelf->top__DOT__u_dcache__DOT__miss__DOT__entries_1_compId;
            vlSelf->top__DOT__u_dcache__DOT__miss__DOT___GEN_590 
                = vlSelf->top__DOT__u_dcache__DOT__miss__DOT__entries_1_traceTag;
            vlSelf->top__DOT__u_dcache__DOT__miss__DOT___GEN_593 
                = vlSelf->top__DOT__u_dcache__DOT__miss__DOT___GEN_579;
        } else {
            vlSelf->top__DOT__u_dcache__DOT__miss__DOT___GEN_591 = 0U;
            vlSelf->top__DOT__u_dcache__DOT__miss__DOT___GEN_590 
                = vlSelf->top__DOT__u_l2__DOT__rsp_trace;
            vlSelf->top__DOT__u_dcache__DOT__miss__DOT___GEN_593 
                = vlSelf->top__DOT__u_dcache__DOT__miss__DOT___GEN_576;
        }
    } else {
        vlSelf->top__DOT__u_dcache__DOT__miss__DOT___GEN_587 
            = vlSelf->top__DOT__u_dcache__DOT__miss__DOT__entries_1_dbid;
        vlSelf->top__DOT__u_dcache__DOT__miss__DOT___GEN_588 
            = vlSelf->top__DOT__u_dcache__DOT__miss__DOT__entries_1_resp;
        vlSelf->top__DOT__u_dcache__DOT__miss__DOT___GEN_589 
            = vlSelf->top__DOT__u_dcache__DOT__miss__DOT__entries_1_respErr;
        vlSelf->top__DOT__u_dcache__DOT__miss__DOT___GEN_591 
            = vlSelf->top__DOT__u_dcache__DOT__miss__DOT__entries_1_compId;
        vlSelf->top__DOT__u_dcache__DOT__miss__DOT___GEN_590 
            = vlSelf->top__DOT__u_dcache__DOT__miss__DOT__entries_1_traceTag;
        vlSelf->top__DOT__u_dcache__DOT__miss__DOT___GEN_593 
            = vlSelf->top__DOT__u_dcache__DOT__miss__DOT___GEN_576;
    }
    if (vlSelf->top__DOT__u_dcache__DOT__miss__DOT___step1_T_11) {
        if (vlSelf->top__DOT__u_l2__DOT__dat_half) {
            vlSelf->top__DOT__u_dcache__DOT__miss__DOT__step1_2[0U] 
                = vlSelf->top__DOT__u_dcache__DOT__miss__DOT___step1_T_12[0U];
            vlSelf->top__DOT__u_dcache__DOT__miss__DOT__step1_2[1U] 
                = vlSelf->top__DOT__u_dcache__DOT__miss__DOT___step1_T_12[1U];
            vlSelf->top__DOT__u_dcache__DOT__miss__DOT__step1_2[2U] 
                = vlSelf->top__DOT__u_dcache__DOT__miss__DOT___step1_T_12[2U];
            vlSelf->top__DOT__u_dcache__DOT__miss__DOT__step1_2[3U] 
                = vlSelf->top__DOT__u_dcache__DOT__miss__DOT___step1_T_12[3U];
            vlSelf->top__DOT__u_dcache__DOT__miss__DOT__step1_2[4U] 
                = vlSelf->top__DOT__u_dcache__DOT__miss__DOT___step1_T_12[4U];
            vlSelf->top__DOT__u_dcache__DOT__miss__DOT__step1_2[5U] 
                = vlSelf->top__DOT__u_dcache__DOT__miss__DOT___step1_T_12[5U];
            vlSelf->top__DOT__u_dcache__DOT__miss__DOT__step1_2[6U] 
                = vlSelf->top__DOT__u_dcache__DOT__miss__DOT___step1_T_12[6U];
            vlSelf->top__DOT__u_dcache__DOT__miss__DOT__step1_2[7U] 
                = vlSelf->top__DOT__u_dcache__DOT__miss__DOT___step1_T_12[7U];
            vlSelf->top__DOT__u_dcache__DOT__miss__DOT__step1_2[8U] 
                = vlSelf->top__DOT__u_dcache__DOT__miss__DOT___step1_T_12[8U];
            vlSelf->top__DOT__u_dcache__DOT__miss__DOT__step1_2[9U] 
                = vlSelf->top__DOT__u_dcache__DOT__miss__DOT___step1_T_12[9U];
            vlSelf->top__DOT__u_dcache__DOT__miss__DOT__step1_2[0xaU] 
                = vlSelf->top__DOT__u_dcache__DOT__miss__DOT___step1_T_12[0xaU];
            vlSelf->top__DOT__u_dcache__DOT__miss__DOT__step1_2[0xbU] 
                = vlSelf->top__DOT__u_dcache__DOT__miss__DOT___step1_T_12[0xbU];
            vlSelf->top__DOT__u_dcache__DOT__miss__DOT__step1_2[0xcU] 
                = vlSelf->top__DOT__u_dcache__DOT__miss__DOT___step1_T_12[0xcU];
            vlSelf->top__DOT__u_dcache__DOT__miss__DOT__step1_2[0xdU] 
                = vlSelf->top__DOT__u_dcache__DOT__miss__DOT___step1_T_12[0xdU];
            vlSelf->top__DOT__u_dcache__DOT__miss__DOT__step1_2[0xeU] 
                = vlSelf->top__DOT__u_dcache__DOT__miss__DOT___step1_T_12[0xeU];
            vlSelf->top__DOT__u_dcache__DOT__miss__DOT__step1_2[0xfU] 
                = vlSelf->top__DOT__u_dcache__DOT__miss__DOT___step1_T_12[0xfU];
        } else {
            vlSelf->top__DOT__u_dcache__DOT__miss__DOT__step1_2[0U] 
                = vlSelf->top__DOT__u_dcache__DOT__miss__DOT___step1_T_13[0U];
            vlSelf->top__DOT__u_dcache__DOT__miss__DOT__step1_2[1U] 
                = vlSelf->top__DOT__u_dcache__DOT__miss__DOT___step1_T_13[1U];
            vlSelf->top__DOT__u_dcache__DOT__miss__DOT__step1_2[2U] 
                = vlSelf->top__DOT__u_dcache__DOT__miss__DOT___step1_T_13[2U];
            vlSelf->top__DOT__u_dcache__DOT__miss__DOT__step1_2[3U] 
                = vlSelf->top__DOT__u_dcache__DOT__miss__DOT___step1_T_13[3U];
            vlSelf->top__DOT__u_dcache__DOT__miss__DOT__step1_2[4U] 
                = vlSelf->top__DOT__u_dcache__DOT__miss__DOT___step1_T_13[4U];
            vlSelf->top__DOT__u_dcache__DOT__miss__DOT__step1_2[5U] 
                = vlSelf->top__DOT__u_dcache__DOT__miss__DOT___step1_T_13[5U];
            vlSelf->top__DOT__u_dcache__DOT__miss__DOT__step1_2[6U] 
                = vlSelf->top__DOT__u_dcache__DOT__miss__DOT___step1_T_13[6U];
            vlSelf->top__DOT__u_dcache__DOT__miss__DOT__step1_2[7U] 
                = vlSelf->top__DOT__u_dcache__DOT__miss__DOT___step1_T_13[7U];
            vlSelf->top__DOT__u_dcache__DOT__miss__DOT__step1_2[8U] 
                = vlSelf->top__DOT__u_dcache__DOT__miss__DOT___step1_T_13[8U];
            vlSelf->top__DOT__u_dcache__DOT__miss__DOT__step1_2[9U] 
                = vlSelf->top__DOT__u_dcache__DOT__miss__DOT___step1_T_13[9U];
            vlSelf->top__DOT__u_dcache__DOT__miss__DOT__step1_2[0xaU] 
                = vlSelf->top__DOT__u_dcache__DOT__miss__DOT___step1_T_13[0xaU];
            vlSelf->top__DOT__u_dcache__DOT__miss__DOT__step1_2[0xbU] 
                = vlSelf->top__DOT__u_dcache__DOT__miss__DOT___step1_T_13[0xbU];
            vlSelf->top__DOT__u_dcache__DOT__miss__DOT__step1_2[0xcU] 
                = vlSelf->top__DOT__u_dcache__DOT__miss__DOT___step1_T_13[0xcU];
            vlSelf->top__DOT__u_dcache__DOT__miss__DOT__step1_2[0xdU] 
                = vlSelf->top__DOT__u_dcache__DOT__miss__DOT___step1_T_13[0xdU];
            vlSelf->top__DOT__u_dcache__DOT__miss__DOT__step1_2[0xeU] 
                = vlSelf->top__DOT__u_dcache__DOT__miss__DOT___step1_T_13[0xeU];
            vlSelf->top__DOT__u_dcache__DOT__miss__DOT__step1_2[0xfU] 
                = vlSelf->top__DOT__u_dcache__DOT__miss__DOT___step1_T_13[0xfU];
        }
    } else {
        vlSelf->top__DOT__u_dcache__DOT__miss__DOT__step1_2[0U] 
            = vlSelf->top__DOT__u_dcache__DOT__miss__DOT__step0_2[0U];
        vlSelf->top__DOT__u_dcache__DOT__miss__DOT__step1_2[1U] 
            = vlSelf->top__DOT__u_dcache__DOT__miss__DOT__step0_2[1U];
        vlSelf->top__DOT__u_dcache__DOT__miss__DOT__step1_2[2U] 
            = vlSelf->top__DOT__u_dcache__DOT__miss__DOT__step0_2[2U];
        vlSelf->top__DOT__u_dcache__DOT__miss__DOT__step1_2[3U] 
            = vlSelf->top__DOT__u_dcache__DOT__miss__DOT__step0_2[3U];
        vlSelf->top__DOT__u_dcache__DOT__miss__DOT__step1_2[4U] 
            = vlSelf->top__DOT__u_dcache__DOT__miss__DOT__step0_2[4U];
        vlSelf->top__DOT__u_dcache__DOT__miss__DOT__step1_2[5U] 
            = vlSelf->top__DOT__u_dcache__DOT__miss__DOT__step0_2[5U];
        vlSelf->top__DOT__u_dcache__DOT__miss__DOT__step1_2[6U] 
            = vlSelf->top__DOT__u_dcache__DOT__miss__DOT__step0_2[6U];
        vlSelf->top__DOT__u_dcache__DOT__miss__DOT__step1_2[7U] 
            = vlSelf->top__DOT__u_dcache__DOT__miss__DOT__step0_2[7U];
        vlSelf->top__DOT__u_dcache__DOT__miss__DOT__step1_2[8U] 
            = vlSelf->top__DOT__u_dcache__DOT__miss__DOT__step0_2[8U];
        vlSelf->top__DOT__u_dcache__DOT__miss__DOT__step1_2[9U] 
            = vlSelf->top__DOT__u_dcache__DOT__miss__DOT__step0_2[9U];
        vlSelf->top__DOT__u_dcache__DOT__miss__DOT__step1_2[0xaU] 
            = vlSelf->top__DOT__u_dcache__DOT__miss__DOT__step0_2[0xaU];
        vlSelf->top__DOT__u_dcache__DOT__miss__DOT__step1_2[0xbU] 
            = vlSelf->top__DOT__u_dcache__DOT__miss__DOT__step0_2[0xbU];
        vlSelf->top__DOT__u_dcache__DOT__miss__DOT__step1_2[0xcU] 
            = vlSelf->top__DOT__u_dcache__DOT__miss__DOT__step0_2[0xcU];
        vlSelf->top__DOT__u_dcache__DOT__miss__DOT__step1_2[0xdU] 
            = vlSelf->top__DOT__u_dcache__DOT__miss__DOT__step0_2[0xdU];
        vlSelf->top__DOT__u_dcache__DOT__miss__DOT__step1_2[0xeU] 
            = vlSelf->top__DOT__u_dcache__DOT__miss__DOT__step0_2[0xeU];
        vlSelf->top__DOT__u_dcache__DOT__miss__DOT__step1_2[0xfU] 
            = vlSelf->top__DOT__u_dcache__DOT__miss__DOT__step0_2[0xfU];
    }
    vlSelf->top__DOT__u_dcache__DOT__miss__DOT___GEN_778 
        = (((IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT__entries_2_dbid) 
            != (0x80U ^ (IData)(vlSelf->top__DOT__u_l2__DOT__rsp_id))) 
           | (((IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT__entries_2_resp) 
               != ((IData)(vlSelf->top__DOT__u_l2__DOT__rsp_unique)
                    ? 2U : 0U)) | ((0U != (IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT__entries_2_respErr)) 
                                   | (IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT___GEN_775))));
    if (vlSelf->top__DOT__u_dcache__DOT__miss__DOT__rxr_2) {
        vlSelf->top__DOT__u_dcache__DOT__miss__DOT___GEN_786 
            = vlSelf->top__DOT__u_dcache__DOT__miss__DOT___GEN_779;
        vlSelf->top__DOT__u_dcache__DOT__miss__DOT___GEN_787 
            = vlSelf->top__DOT__u_dcache__DOT__miss__DOT___GEN_780;
        vlSelf->top__DOT__u_dcache__DOT__miss__DOT___GEN_788 
            = vlSelf->top__DOT__u_dcache__DOT__miss__DOT___GEN_781;
        if (vlSelf->top__DOT__u_dcache__DOT__miss__DOT__entries_2_dbidValid) {
            vlSelf->top__DOT__u_dcache__DOT__miss__DOT___GEN_790 
                = vlSelf->top__DOT__u_dcache__DOT__miss__DOT__entries_2_compId;
            vlSelf->top__DOT__u_dcache__DOT__miss__DOT___GEN_789 
                = vlSelf->top__DOT__u_dcache__DOT__miss__DOT__entries_2_traceTag;
            vlSelf->top__DOT__u_dcache__DOT__miss__DOT___GEN_792 
                = vlSelf->top__DOT__u_dcache__DOT__miss__DOT___GEN_778;
        } else {
            vlSelf->top__DOT__u_dcache__DOT__miss__DOT___GEN_790 = 0U;
            vlSelf->top__DOT__u_dcache__DOT__miss__DOT___GEN_789 
                = vlSelf->top__DOT__u_l2__DOT__rsp_trace;
            vlSelf->top__DOT__u_dcache__DOT__miss__DOT___GEN_792 
                = vlSelf->top__DOT__u_dcache__DOT__miss__DOT___GEN_775;
        }
    } else {
        vlSelf->top__DOT__u_dcache__DOT__miss__DOT___GEN_786 
            = vlSelf->top__DOT__u_dcache__DOT__miss__DOT__entries_2_dbid;
        vlSelf->top__DOT__u_dcache__DOT__miss__DOT___GEN_787 
            = vlSelf->top__DOT__u_dcache__DOT__miss__DOT__entries_2_resp;
        vlSelf->top__DOT__u_dcache__DOT__miss__DOT___GEN_788 
            = vlSelf->top__DOT__u_dcache__DOT__miss__DOT__entries_2_respErr;
        vlSelf->top__DOT__u_dcache__DOT__miss__DOT___GEN_790 
            = vlSelf->top__DOT__u_dcache__DOT__miss__DOT__entries_2_compId;
        vlSelf->top__DOT__u_dcache__DOT__miss__DOT___GEN_789 
            = vlSelf->top__DOT__u_dcache__DOT__miss__DOT__entries_2_traceTag;
        vlSelf->top__DOT__u_dcache__DOT__miss__DOT___GEN_792 
            = vlSelf->top__DOT__u_dcache__DOT__miss__DOT___GEN_775;
    }
    if (vlSelf->top__DOT__u_dcache__DOT__miss__DOT___step1_T_16) {
        if (vlSelf->top__DOT__u_l2__DOT__dat_half) {
            vlSelf->top__DOT__u_dcache__DOT__miss__DOT__step1_3[0U] 
                = vlSelf->top__DOT__u_dcache__DOT__miss__DOT___step1_T_17[0U];
            vlSelf->top__DOT__u_dcache__DOT__miss__DOT__step1_3[1U] 
                = vlSelf->top__DOT__u_dcache__DOT__miss__DOT___step1_T_17[1U];
            vlSelf->top__DOT__u_dcache__DOT__miss__DOT__step1_3[2U] 
                = vlSelf->top__DOT__u_dcache__DOT__miss__DOT___step1_T_17[2U];
            vlSelf->top__DOT__u_dcache__DOT__miss__DOT__step1_3[3U] 
                = vlSelf->top__DOT__u_dcache__DOT__miss__DOT___step1_T_17[3U];
            vlSelf->top__DOT__u_dcache__DOT__miss__DOT__step1_3[4U] 
                = vlSelf->top__DOT__u_dcache__DOT__miss__DOT___step1_T_17[4U];
            vlSelf->top__DOT__u_dcache__DOT__miss__DOT__step1_3[5U] 
                = vlSelf->top__DOT__u_dcache__DOT__miss__DOT___step1_T_17[5U];
            vlSelf->top__DOT__u_dcache__DOT__miss__DOT__step1_3[6U] 
                = vlSelf->top__DOT__u_dcache__DOT__miss__DOT___step1_T_17[6U];
            vlSelf->top__DOT__u_dcache__DOT__miss__DOT__step1_3[7U] 
                = vlSelf->top__DOT__u_dcache__DOT__miss__DOT___step1_T_17[7U];
            vlSelf->top__DOT__u_dcache__DOT__miss__DOT__step1_3[8U] 
                = vlSelf->top__DOT__u_dcache__DOT__miss__DOT___step1_T_17[8U];
            vlSelf->top__DOT__u_dcache__DOT__miss__DOT__step1_3[9U] 
                = vlSelf->top__DOT__u_dcache__DOT__miss__DOT___step1_T_17[9U];
            vlSelf->top__DOT__u_dcache__DOT__miss__DOT__step1_3[0xaU] 
                = vlSelf->top__DOT__u_dcache__DOT__miss__DOT___step1_T_17[0xaU];
            vlSelf->top__DOT__u_dcache__DOT__miss__DOT__step1_3[0xbU] 
                = vlSelf->top__DOT__u_dcache__DOT__miss__DOT___step1_T_17[0xbU];
            vlSelf->top__DOT__u_dcache__DOT__miss__DOT__step1_3[0xcU] 
                = vlSelf->top__DOT__u_dcache__DOT__miss__DOT___step1_T_17[0xcU];
            vlSelf->top__DOT__u_dcache__DOT__miss__DOT__step1_3[0xdU] 
                = vlSelf->top__DOT__u_dcache__DOT__miss__DOT___step1_T_17[0xdU];
            vlSelf->top__DOT__u_dcache__DOT__miss__DOT__step1_3[0xeU] 
                = vlSelf->top__DOT__u_dcache__DOT__miss__DOT___step1_T_17[0xeU];
            vlSelf->top__DOT__u_dcache__DOT__miss__DOT__step1_3[0xfU] 
                = vlSelf->top__DOT__u_dcache__DOT__miss__DOT___step1_T_17[0xfU];
        } else {
            vlSelf->top__DOT__u_dcache__DOT__miss__DOT__step1_3[0U] 
                = vlSelf->top__DOT__u_dcache__DOT__miss__DOT___step1_T_18[0U];
            vlSelf->top__DOT__u_dcache__DOT__miss__DOT__step1_3[1U] 
                = vlSelf->top__DOT__u_dcache__DOT__miss__DOT___step1_T_18[1U];
            vlSelf->top__DOT__u_dcache__DOT__miss__DOT__step1_3[2U] 
                = vlSelf->top__DOT__u_dcache__DOT__miss__DOT___step1_T_18[2U];
            vlSelf->top__DOT__u_dcache__DOT__miss__DOT__step1_3[3U] 
                = vlSelf->top__DOT__u_dcache__DOT__miss__DOT___step1_T_18[3U];
            vlSelf->top__DOT__u_dcache__DOT__miss__DOT__step1_3[4U] 
                = vlSelf->top__DOT__u_dcache__DOT__miss__DOT___step1_T_18[4U];
            vlSelf->top__DOT__u_dcache__DOT__miss__DOT__step1_3[5U] 
                = vlSelf->top__DOT__u_dcache__DOT__miss__DOT___step1_T_18[5U];
            vlSelf->top__DOT__u_dcache__DOT__miss__DOT__step1_3[6U] 
                = vlSelf->top__DOT__u_dcache__DOT__miss__DOT___step1_T_18[6U];
            vlSelf->top__DOT__u_dcache__DOT__miss__DOT__step1_3[7U] 
                = vlSelf->top__DOT__u_dcache__DOT__miss__DOT___step1_T_18[7U];
            vlSelf->top__DOT__u_dcache__DOT__miss__DOT__step1_3[8U] 
                = vlSelf->top__DOT__u_dcache__DOT__miss__DOT___step1_T_18[8U];
            vlSelf->top__DOT__u_dcache__DOT__miss__DOT__step1_3[9U] 
                = vlSelf->top__DOT__u_dcache__DOT__miss__DOT___step1_T_18[9U];
            vlSelf->top__DOT__u_dcache__DOT__miss__DOT__step1_3[0xaU] 
                = vlSelf->top__DOT__u_dcache__DOT__miss__DOT___step1_T_18[0xaU];
            vlSelf->top__DOT__u_dcache__DOT__miss__DOT__step1_3[0xbU] 
                = vlSelf->top__DOT__u_dcache__DOT__miss__DOT___step1_T_18[0xbU];
            vlSelf->top__DOT__u_dcache__DOT__miss__DOT__step1_3[0xcU] 
                = vlSelf->top__DOT__u_dcache__DOT__miss__DOT___step1_T_18[0xcU];
            vlSelf->top__DOT__u_dcache__DOT__miss__DOT__step1_3[0xdU] 
                = vlSelf->top__DOT__u_dcache__DOT__miss__DOT___step1_T_18[0xdU];
            vlSelf->top__DOT__u_dcache__DOT__miss__DOT__step1_3[0xeU] 
                = vlSelf->top__DOT__u_dcache__DOT__miss__DOT___step1_T_18[0xeU];
            vlSelf->top__DOT__u_dcache__DOT__miss__DOT__step1_3[0xfU] 
                = vlSelf->top__DOT__u_dcache__DOT__miss__DOT___step1_T_18[0xfU];
        }
    } else {
        vlSelf->top__DOT__u_dcache__DOT__miss__DOT__step1_3[0U] 
            = vlSelf->top__DOT__u_dcache__DOT__miss__DOT__step0_3[0U];
        vlSelf->top__DOT__u_dcache__DOT__miss__DOT__step1_3[1U] 
            = vlSelf->top__DOT__u_dcache__DOT__miss__DOT__step0_3[1U];
        vlSelf->top__DOT__u_dcache__DOT__miss__DOT__step1_3[2U] 
            = vlSelf->top__DOT__u_dcache__DOT__miss__DOT__step0_3[2U];
        vlSelf->top__DOT__u_dcache__DOT__miss__DOT__step1_3[3U] 
            = vlSelf->top__DOT__u_dcache__DOT__miss__DOT__step0_3[3U];
        vlSelf->top__DOT__u_dcache__DOT__miss__DOT__step1_3[4U] 
            = vlSelf->top__DOT__u_dcache__DOT__miss__DOT__step0_3[4U];
        vlSelf->top__DOT__u_dcache__DOT__miss__DOT__step1_3[5U] 
            = vlSelf->top__DOT__u_dcache__DOT__miss__DOT__step0_3[5U];
        vlSelf->top__DOT__u_dcache__DOT__miss__DOT__step1_3[6U] 
            = vlSelf->top__DOT__u_dcache__DOT__miss__DOT__step0_3[6U];
        vlSelf->top__DOT__u_dcache__DOT__miss__DOT__step1_3[7U] 
            = vlSelf->top__DOT__u_dcache__DOT__miss__DOT__step0_3[7U];
        vlSelf->top__DOT__u_dcache__DOT__miss__DOT__step1_3[8U] 
            = vlSelf->top__DOT__u_dcache__DOT__miss__DOT__step0_3[8U];
        vlSelf->top__DOT__u_dcache__DOT__miss__DOT__step1_3[9U] 
            = vlSelf->top__DOT__u_dcache__DOT__miss__DOT__step0_3[9U];
        vlSelf->top__DOT__u_dcache__DOT__miss__DOT__step1_3[0xaU] 
            = vlSelf->top__DOT__u_dcache__DOT__miss__DOT__step0_3[0xaU];
        vlSelf->top__DOT__u_dcache__DOT__miss__DOT__step1_3[0xbU] 
            = vlSelf->top__DOT__u_dcache__DOT__miss__DOT__step0_3[0xbU];
        vlSelf->top__DOT__u_dcache__DOT__miss__DOT__step1_3[0xcU] 
            = vlSelf->top__DOT__u_dcache__DOT__miss__DOT__step0_3[0xcU];
        vlSelf->top__DOT__u_dcache__DOT__miss__DOT__step1_3[0xdU] 
            = vlSelf->top__DOT__u_dcache__DOT__miss__DOT__step0_3[0xdU];
        vlSelf->top__DOT__u_dcache__DOT__miss__DOT__step1_3[0xeU] 
            = vlSelf->top__DOT__u_dcache__DOT__miss__DOT__step0_3[0xeU];
        vlSelf->top__DOT__u_dcache__DOT__miss__DOT__step1_3[0xfU] 
            = vlSelf->top__DOT__u_dcache__DOT__miss__DOT__step0_3[0xfU];
    }
    vlSelf->top__DOT__u_dcache__DOT__miss__DOT___GEN_977 
        = (((IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT__entries_3_dbid) 
            != (0x80U ^ (IData)(vlSelf->top__DOT__u_l2__DOT__rsp_id))) 
           | (((IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT__entries_3_resp) 
               != ((IData)(vlSelf->top__DOT__u_l2__DOT__rsp_unique)
                    ? 2U : 0U)) | ((0U != (IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT__entries_3_respErr)) 
                                   | (IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT___GEN_974))));
    if (vlSelf->top__DOT__u_dcache__DOT__miss__DOT__rxr_3) {
        vlSelf->top__DOT__u_dcache__DOT__miss__DOT___GEN_985 
            = vlSelf->top__DOT__u_dcache__DOT__miss__DOT___GEN_978;
        vlSelf->top__DOT__u_dcache__DOT__miss__DOT___GEN_986 
            = vlSelf->top__DOT__u_dcache__DOT__miss__DOT___GEN_979;
        vlSelf->top__DOT__u_dcache__DOT__miss__DOT___GEN_987 
            = vlSelf->top__DOT__u_dcache__DOT__miss__DOT___GEN_980;
        if (vlSelf->top__DOT__u_dcache__DOT__miss__DOT__entries_3_dbidValid) {
            vlSelf->top__DOT__u_dcache__DOT__miss__DOT___GEN_989 
                = vlSelf->top__DOT__u_dcache__DOT__miss__DOT__entries_3_compId;
            vlSelf->top__DOT__u_dcache__DOT__miss__DOT___GEN_988 
                = vlSelf->top__DOT__u_dcache__DOT__miss__DOT__entries_3_traceTag;
            vlSelf->top__DOT__u_dcache__DOT__miss__DOT___GEN_991 
                = vlSelf->top__DOT__u_dcache__DOT__miss__DOT___GEN_977;
        } else {
            vlSelf->top__DOT__u_dcache__DOT__miss__DOT___GEN_989 = 0U;
            vlSelf->top__DOT__u_dcache__DOT__miss__DOT___GEN_988 
                = vlSelf->top__DOT__u_l2__DOT__rsp_trace;
            vlSelf->top__DOT__u_dcache__DOT__miss__DOT___GEN_991 
                = vlSelf->top__DOT__u_dcache__DOT__miss__DOT___GEN_974;
        }
    } else {
        vlSelf->top__DOT__u_dcache__DOT__miss__DOT___GEN_985 
            = vlSelf->top__DOT__u_dcache__DOT__miss__DOT__entries_3_dbid;
        vlSelf->top__DOT__u_dcache__DOT__miss__DOT___GEN_986 
            = vlSelf->top__DOT__u_dcache__DOT__miss__DOT__entries_3_resp;
        vlSelf->top__DOT__u_dcache__DOT__miss__DOT___GEN_987 
            = vlSelf->top__DOT__u_dcache__DOT__miss__DOT__entries_3_respErr;
        vlSelf->top__DOT__u_dcache__DOT__miss__DOT___GEN_989 
            = vlSelf->top__DOT__u_dcache__DOT__miss__DOT__entries_3_compId;
        vlSelf->top__DOT__u_dcache__DOT__miss__DOT___GEN_988 
            = vlSelf->top__DOT__u_dcache__DOT__miss__DOT__entries_3_traceTag;
        vlSelf->top__DOT__u_dcache__DOT__miss__DOT___GEN_991 
            = vlSelf->top__DOT__u_dcache__DOT__miss__DOT___GEN_974;
    }
    if (vlSelf->top__DOT__u_dcache__DOT__miss__DOT___step1_T_21) {
        if (vlSelf->top__DOT__u_l2__DOT__dat_half) {
            vlSelf->top__DOT__u_dcache__DOT__miss__DOT__step1_4[0U] 
                = vlSelf->top__DOT__u_dcache__DOT__miss__DOT___step1_T_22[0U];
            vlSelf->top__DOT__u_dcache__DOT__miss__DOT__step1_4[1U] 
                = vlSelf->top__DOT__u_dcache__DOT__miss__DOT___step1_T_22[1U];
            vlSelf->top__DOT__u_dcache__DOT__miss__DOT__step1_4[2U] 
                = vlSelf->top__DOT__u_dcache__DOT__miss__DOT___step1_T_22[2U];
            vlSelf->top__DOT__u_dcache__DOT__miss__DOT__step1_4[3U] 
                = vlSelf->top__DOT__u_dcache__DOT__miss__DOT___step1_T_22[3U];
            vlSelf->top__DOT__u_dcache__DOT__miss__DOT__step1_4[4U] 
                = vlSelf->top__DOT__u_dcache__DOT__miss__DOT___step1_T_22[4U];
            vlSelf->top__DOT__u_dcache__DOT__miss__DOT__step1_4[5U] 
                = vlSelf->top__DOT__u_dcache__DOT__miss__DOT___step1_T_22[5U];
            vlSelf->top__DOT__u_dcache__DOT__miss__DOT__step1_4[6U] 
                = vlSelf->top__DOT__u_dcache__DOT__miss__DOT___step1_T_22[6U];
            vlSelf->top__DOT__u_dcache__DOT__miss__DOT__step1_4[7U] 
                = vlSelf->top__DOT__u_dcache__DOT__miss__DOT___step1_T_22[7U];
            vlSelf->top__DOT__u_dcache__DOT__miss__DOT__step1_4[8U] 
                = vlSelf->top__DOT__u_dcache__DOT__miss__DOT___step1_T_22[8U];
            vlSelf->top__DOT__u_dcache__DOT__miss__DOT__step1_4[9U] 
                = vlSelf->top__DOT__u_dcache__DOT__miss__DOT___step1_T_22[9U];
            vlSelf->top__DOT__u_dcache__DOT__miss__DOT__step1_4[0xaU] 
                = vlSelf->top__DOT__u_dcache__DOT__miss__DOT___step1_T_22[0xaU];
            vlSelf->top__DOT__u_dcache__DOT__miss__DOT__step1_4[0xbU] 
                = vlSelf->top__DOT__u_dcache__DOT__miss__DOT___step1_T_22[0xbU];
            vlSelf->top__DOT__u_dcache__DOT__miss__DOT__step1_4[0xcU] 
                = vlSelf->top__DOT__u_dcache__DOT__miss__DOT___step1_T_22[0xcU];
            vlSelf->top__DOT__u_dcache__DOT__miss__DOT__step1_4[0xdU] 
                = vlSelf->top__DOT__u_dcache__DOT__miss__DOT___step1_T_22[0xdU];
            vlSelf->top__DOT__u_dcache__DOT__miss__DOT__step1_4[0xeU] 
                = vlSelf->top__DOT__u_dcache__DOT__miss__DOT___step1_T_22[0xeU];
            vlSelf->top__DOT__u_dcache__DOT__miss__DOT__step1_4[0xfU] 
                = vlSelf->top__DOT__u_dcache__DOT__miss__DOT___step1_T_22[0xfU];
        } else {
            vlSelf->top__DOT__u_dcache__DOT__miss__DOT__step1_4[0U] 
                = vlSelf->top__DOT__u_dcache__DOT__miss__DOT___step1_T_23[0U];
            vlSelf->top__DOT__u_dcache__DOT__miss__DOT__step1_4[1U] 
                = vlSelf->top__DOT__u_dcache__DOT__miss__DOT___step1_T_23[1U];
            vlSelf->top__DOT__u_dcache__DOT__miss__DOT__step1_4[2U] 
                = vlSelf->top__DOT__u_dcache__DOT__miss__DOT___step1_T_23[2U];
            vlSelf->top__DOT__u_dcache__DOT__miss__DOT__step1_4[3U] 
                = vlSelf->top__DOT__u_dcache__DOT__miss__DOT___step1_T_23[3U];
            vlSelf->top__DOT__u_dcache__DOT__miss__DOT__step1_4[4U] 
                = vlSelf->top__DOT__u_dcache__DOT__miss__DOT___step1_T_23[4U];
            vlSelf->top__DOT__u_dcache__DOT__miss__DOT__step1_4[5U] 
                = vlSelf->top__DOT__u_dcache__DOT__miss__DOT___step1_T_23[5U];
            vlSelf->top__DOT__u_dcache__DOT__miss__DOT__step1_4[6U] 
                = vlSelf->top__DOT__u_dcache__DOT__miss__DOT___step1_T_23[6U];
            vlSelf->top__DOT__u_dcache__DOT__miss__DOT__step1_4[7U] 
                = vlSelf->top__DOT__u_dcache__DOT__miss__DOT___step1_T_23[7U];
            vlSelf->top__DOT__u_dcache__DOT__miss__DOT__step1_4[8U] 
                = vlSelf->top__DOT__u_dcache__DOT__miss__DOT___step1_T_23[8U];
            vlSelf->top__DOT__u_dcache__DOT__miss__DOT__step1_4[9U] 
                = vlSelf->top__DOT__u_dcache__DOT__miss__DOT___step1_T_23[9U];
            vlSelf->top__DOT__u_dcache__DOT__miss__DOT__step1_4[0xaU] 
                = vlSelf->top__DOT__u_dcache__DOT__miss__DOT___step1_T_23[0xaU];
            vlSelf->top__DOT__u_dcache__DOT__miss__DOT__step1_4[0xbU] 
                = vlSelf->top__DOT__u_dcache__DOT__miss__DOT___step1_T_23[0xbU];
            vlSelf->top__DOT__u_dcache__DOT__miss__DOT__step1_4[0xcU] 
                = vlSelf->top__DOT__u_dcache__DOT__miss__DOT___step1_T_23[0xcU];
            vlSelf->top__DOT__u_dcache__DOT__miss__DOT__step1_4[0xdU] 
                = vlSelf->top__DOT__u_dcache__DOT__miss__DOT___step1_T_23[0xdU];
            vlSelf->top__DOT__u_dcache__DOT__miss__DOT__step1_4[0xeU] 
                = vlSelf->top__DOT__u_dcache__DOT__miss__DOT___step1_T_23[0xeU];
            vlSelf->top__DOT__u_dcache__DOT__miss__DOT__step1_4[0xfU] 
                = vlSelf->top__DOT__u_dcache__DOT__miss__DOT___step1_T_23[0xfU];
        }
    } else {
        vlSelf->top__DOT__u_dcache__DOT__miss__DOT__step1_4[0U] 
            = vlSelf->top__DOT__u_dcache__DOT__miss__DOT__step0_4[0U];
        vlSelf->top__DOT__u_dcache__DOT__miss__DOT__step1_4[1U] 
            = vlSelf->top__DOT__u_dcache__DOT__miss__DOT__step0_4[1U];
        vlSelf->top__DOT__u_dcache__DOT__miss__DOT__step1_4[2U] 
            = vlSelf->top__DOT__u_dcache__DOT__miss__DOT__step0_4[2U];
        vlSelf->top__DOT__u_dcache__DOT__miss__DOT__step1_4[3U] 
            = vlSelf->top__DOT__u_dcache__DOT__miss__DOT__step0_4[3U];
        vlSelf->top__DOT__u_dcache__DOT__miss__DOT__step1_4[4U] 
            = vlSelf->top__DOT__u_dcache__DOT__miss__DOT__step0_4[4U];
        vlSelf->top__DOT__u_dcache__DOT__miss__DOT__step1_4[5U] 
            = vlSelf->top__DOT__u_dcache__DOT__miss__DOT__step0_4[5U];
        vlSelf->top__DOT__u_dcache__DOT__miss__DOT__step1_4[6U] 
            = vlSelf->top__DOT__u_dcache__DOT__miss__DOT__step0_4[6U];
        vlSelf->top__DOT__u_dcache__DOT__miss__DOT__step1_4[7U] 
            = vlSelf->top__DOT__u_dcache__DOT__miss__DOT__step0_4[7U];
        vlSelf->top__DOT__u_dcache__DOT__miss__DOT__step1_4[8U] 
            = vlSelf->top__DOT__u_dcache__DOT__miss__DOT__step0_4[8U];
        vlSelf->top__DOT__u_dcache__DOT__miss__DOT__step1_4[9U] 
            = vlSelf->top__DOT__u_dcache__DOT__miss__DOT__step0_4[9U];
        vlSelf->top__DOT__u_dcache__DOT__miss__DOT__step1_4[0xaU] 
            = vlSelf->top__DOT__u_dcache__DOT__miss__DOT__step0_4[0xaU];
        vlSelf->top__DOT__u_dcache__DOT__miss__DOT__step1_4[0xbU] 
            = vlSelf->top__DOT__u_dcache__DOT__miss__DOT__step0_4[0xbU];
        vlSelf->top__DOT__u_dcache__DOT__miss__DOT__step1_4[0xcU] 
            = vlSelf->top__DOT__u_dcache__DOT__miss__DOT__step0_4[0xcU];
        vlSelf->top__DOT__u_dcache__DOT__miss__DOT__step1_4[0xdU] 
            = vlSelf->top__DOT__u_dcache__DOT__miss__DOT__step0_4[0xdU];
        vlSelf->top__DOT__u_dcache__DOT__miss__DOT__step1_4[0xeU] 
            = vlSelf->top__DOT__u_dcache__DOT__miss__DOT__step0_4[0xeU];
        vlSelf->top__DOT__u_dcache__DOT__miss__DOT__step1_4[0xfU] 
            = vlSelf->top__DOT__u_dcache__DOT__miss__DOT__step0_4[0xfU];
    }
    vlSelf->top__DOT__u_dcache__DOT__miss__DOT___GEN_1176 
        = (((IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT__entries_4_dbid) 
            != (0x80U ^ (IData)(vlSelf->top__DOT__u_l2__DOT__rsp_id))) 
           | (((IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT__entries_4_resp) 
               != ((IData)(vlSelf->top__DOT__u_l2__DOT__rsp_unique)
                    ? 2U : 0U)) | ((0U != (IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT__entries_4_respErr)) 
                                   | (IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT___GEN_1173))));
    if (vlSelf->top__DOT__u_dcache__DOT__miss__DOT__rxr_4) {
        vlSelf->top__DOT__u_dcache__DOT__miss__DOT___GEN_1184 
            = vlSelf->top__DOT__u_dcache__DOT__miss__DOT___GEN_1177;
        vlSelf->top__DOT__u_dcache__DOT__miss__DOT___GEN_1185 
            = vlSelf->top__DOT__u_dcache__DOT__miss__DOT___GEN_1178;
        vlSelf->top__DOT__u_dcache__DOT__miss__DOT___GEN_1186 
            = vlSelf->top__DOT__u_dcache__DOT__miss__DOT___GEN_1179;
        if (vlSelf->top__DOT__u_dcache__DOT__miss__DOT__entries_4_dbidValid) {
            vlSelf->top__DOT__u_dcache__DOT__miss__DOT___GEN_1188 
                = vlSelf->top__DOT__u_dcache__DOT__miss__DOT__entries_4_compId;
            vlSelf->top__DOT__u_dcache__DOT__miss__DOT___GEN_1187 
                = vlSelf->top__DOT__u_dcache__DOT__miss__DOT__entries_4_traceTag;
            vlSelf->top__DOT__u_dcache__DOT__miss__DOT___GEN_1190 
                = vlSelf->top__DOT__u_dcache__DOT__miss__DOT___GEN_1176;
        } else {
            vlSelf->top__DOT__u_dcache__DOT__miss__DOT___GEN_1188 = 0U;
            vlSelf->top__DOT__u_dcache__DOT__miss__DOT___GEN_1187 
                = vlSelf->top__DOT__u_l2__DOT__rsp_trace;
            vlSelf->top__DOT__u_dcache__DOT__miss__DOT___GEN_1190 
                = vlSelf->top__DOT__u_dcache__DOT__miss__DOT___GEN_1173;
        }
    } else {
        vlSelf->top__DOT__u_dcache__DOT__miss__DOT___GEN_1184 
            = vlSelf->top__DOT__u_dcache__DOT__miss__DOT__entries_4_dbid;
        vlSelf->top__DOT__u_dcache__DOT__miss__DOT___GEN_1185 
            = vlSelf->top__DOT__u_dcache__DOT__miss__DOT__entries_4_resp;
        vlSelf->top__DOT__u_dcache__DOT__miss__DOT___GEN_1186 
            = vlSelf->top__DOT__u_dcache__DOT__miss__DOT__entries_4_respErr;
        vlSelf->top__DOT__u_dcache__DOT__miss__DOT___GEN_1188 
            = vlSelf->top__DOT__u_dcache__DOT__miss__DOT__entries_4_compId;
        vlSelf->top__DOT__u_dcache__DOT__miss__DOT___GEN_1187 
            = vlSelf->top__DOT__u_dcache__DOT__miss__DOT__entries_4_traceTag;
        vlSelf->top__DOT__u_dcache__DOT__miss__DOT___GEN_1190 
            = vlSelf->top__DOT__u_dcache__DOT__miss__DOT___GEN_1173;
    }
    if (vlSelf->top__DOT__u_dcache__DOT__miss__DOT___step1_T_26) {
        if (vlSelf->top__DOT__u_l2__DOT__dat_half) {
            vlSelf->top__DOT__u_dcache__DOT__miss__DOT__step1_5[0U] 
                = vlSelf->top__DOT__u_dcache__DOT__miss__DOT___step1_T_27[0U];
            vlSelf->top__DOT__u_dcache__DOT__miss__DOT__step1_5[1U] 
                = vlSelf->top__DOT__u_dcache__DOT__miss__DOT___step1_T_27[1U];
            vlSelf->top__DOT__u_dcache__DOT__miss__DOT__step1_5[2U] 
                = vlSelf->top__DOT__u_dcache__DOT__miss__DOT___step1_T_27[2U];
            vlSelf->top__DOT__u_dcache__DOT__miss__DOT__step1_5[3U] 
                = vlSelf->top__DOT__u_dcache__DOT__miss__DOT___step1_T_27[3U];
            vlSelf->top__DOT__u_dcache__DOT__miss__DOT__step1_5[4U] 
                = vlSelf->top__DOT__u_dcache__DOT__miss__DOT___step1_T_27[4U];
            vlSelf->top__DOT__u_dcache__DOT__miss__DOT__step1_5[5U] 
                = vlSelf->top__DOT__u_dcache__DOT__miss__DOT___step1_T_27[5U];
            vlSelf->top__DOT__u_dcache__DOT__miss__DOT__step1_5[6U] 
                = vlSelf->top__DOT__u_dcache__DOT__miss__DOT___step1_T_27[6U];
            vlSelf->top__DOT__u_dcache__DOT__miss__DOT__step1_5[7U] 
                = vlSelf->top__DOT__u_dcache__DOT__miss__DOT___step1_T_27[7U];
            vlSelf->top__DOT__u_dcache__DOT__miss__DOT__step1_5[8U] 
                = vlSelf->top__DOT__u_dcache__DOT__miss__DOT___step1_T_27[8U];
            vlSelf->top__DOT__u_dcache__DOT__miss__DOT__step1_5[9U] 
                = vlSelf->top__DOT__u_dcache__DOT__miss__DOT___step1_T_27[9U];
            vlSelf->top__DOT__u_dcache__DOT__miss__DOT__step1_5[0xaU] 
                = vlSelf->top__DOT__u_dcache__DOT__miss__DOT___step1_T_27[0xaU];
            vlSelf->top__DOT__u_dcache__DOT__miss__DOT__step1_5[0xbU] 
                = vlSelf->top__DOT__u_dcache__DOT__miss__DOT___step1_T_27[0xbU];
            vlSelf->top__DOT__u_dcache__DOT__miss__DOT__step1_5[0xcU] 
                = vlSelf->top__DOT__u_dcache__DOT__miss__DOT___step1_T_27[0xcU];
            vlSelf->top__DOT__u_dcache__DOT__miss__DOT__step1_5[0xdU] 
                = vlSelf->top__DOT__u_dcache__DOT__miss__DOT___step1_T_27[0xdU];
            vlSelf->top__DOT__u_dcache__DOT__miss__DOT__step1_5[0xeU] 
                = vlSelf->top__DOT__u_dcache__DOT__miss__DOT___step1_T_27[0xeU];
            vlSelf->top__DOT__u_dcache__DOT__miss__DOT__step1_5[0xfU] 
                = vlSelf->top__DOT__u_dcache__DOT__miss__DOT___step1_T_27[0xfU];
        } else {
            vlSelf->top__DOT__u_dcache__DOT__miss__DOT__step1_5[0U] 
                = vlSelf->top__DOT__u_dcache__DOT__miss__DOT___step1_T_28[0U];
            vlSelf->top__DOT__u_dcache__DOT__miss__DOT__step1_5[1U] 
                = vlSelf->top__DOT__u_dcache__DOT__miss__DOT___step1_T_28[1U];
            vlSelf->top__DOT__u_dcache__DOT__miss__DOT__step1_5[2U] 
                = vlSelf->top__DOT__u_dcache__DOT__miss__DOT___step1_T_28[2U];
            vlSelf->top__DOT__u_dcache__DOT__miss__DOT__step1_5[3U] 
                = vlSelf->top__DOT__u_dcache__DOT__miss__DOT___step1_T_28[3U];
            vlSelf->top__DOT__u_dcache__DOT__miss__DOT__step1_5[4U] 
                = vlSelf->top__DOT__u_dcache__DOT__miss__DOT___step1_T_28[4U];
            vlSelf->top__DOT__u_dcache__DOT__miss__DOT__step1_5[5U] 
                = vlSelf->top__DOT__u_dcache__DOT__miss__DOT___step1_T_28[5U];
            vlSelf->top__DOT__u_dcache__DOT__miss__DOT__step1_5[6U] 
                = vlSelf->top__DOT__u_dcache__DOT__miss__DOT___step1_T_28[6U];
            vlSelf->top__DOT__u_dcache__DOT__miss__DOT__step1_5[7U] 
                = vlSelf->top__DOT__u_dcache__DOT__miss__DOT___step1_T_28[7U];
            vlSelf->top__DOT__u_dcache__DOT__miss__DOT__step1_5[8U] 
                = vlSelf->top__DOT__u_dcache__DOT__miss__DOT___step1_T_28[8U];
            vlSelf->top__DOT__u_dcache__DOT__miss__DOT__step1_5[9U] 
                = vlSelf->top__DOT__u_dcache__DOT__miss__DOT___step1_T_28[9U];
            vlSelf->top__DOT__u_dcache__DOT__miss__DOT__step1_5[0xaU] 
                = vlSelf->top__DOT__u_dcache__DOT__miss__DOT___step1_T_28[0xaU];
            vlSelf->top__DOT__u_dcache__DOT__miss__DOT__step1_5[0xbU] 
                = vlSelf->top__DOT__u_dcache__DOT__miss__DOT___step1_T_28[0xbU];
            vlSelf->top__DOT__u_dcache__DOT__miss__DOT__step1_5[0xcU] 
                = vlSelf->top__DOT__u_dcache__DOT__miss__DOT___step1_T_28[0xcU];
            vlSelf->top__DOT__u_dcache__DOT__miss__DOT__step1_5[0xdU] 
                = vlSelf->top__DOT__u_dcache__DOT__miss__DOT___step1_T_28[0xdU];
            vlSelf->top__DOT__u_dcache__DOT__miss__DOT__step1_5[0xeU] 
                = vlSelf->top__DOT__u_dcache__DOT__miss__DOT___step1_T_28[0xeU];
            vlSelf->top__DOT__u_dcache__DOT__miss__DOT__step1_5[0xfU] 
                = vlSelf->top__DOT__u_dcache__DOT__miss__DOT___step1_T_28[0xfU];
        }
    } else {
        vlSelf->top__DOT__u_dcache__DOT__miss__DOT__step1_5[0U] 
            = vlSelf->top__DOT__u_dcache__DOT__miss__DOT__step0_5[0U];
        vlSelf->top__DOT__u_dcache__DOT__miss__DOT__step1_5[1U] 
            = vlSelf->top__DOT__u_dcache__DOT__miss__DOT__step0_5[1U];
        vlSelf->top__DOT__u_dcache__DOT__miss__DOT__step1_5[2U] 
            = vlSelf->top__DOT__u_dcache__DOT__miss__DOT__step0_5[2U];
        vlSelf->top__DOT__u_dcache__DOT__miss__DOT__step1_5[3U] 
            = vlSelf->top__DOT__u_dcache__DOT__miss__DOT__step0_5[3U];
        vlSelf->top__DOT__u_dcache__DOT__miss__DOT__step1_5[4U] 
            = vlSelf->top__DOT__u_dcache__DOT__miss__DOT__step0_5[4U];
        vlSelf->top__DOT__u_dcache__DOT__miss__DOT__step1_5[5U] 
            = vlSelf->top__DOT__u_dcache__DOT__miss__DOT__step0_5[5U];
        vlSelf->top__DOT__u_dcache__DOT__miss__DOT__step1_5[6U] 
            = vlSelf->top__DOT__u_dcache__DOT__miss__DOT__step0_5[6U];
        vlSelf->top__DOT__u_dcache__DOT__miss__DOT__step1_5[7U] 
            = vlSelf->top__DOT__u_dcache__DOT__miss__DOT__step0_5[7U];
        vlSelf->top__DOT__u_dcache__DOT__miss__DOT__step1_5[8U] 
            = vlSelf->top__DOT__u_dcache__DOT__miss__DOT__step0_5[8U];
        vlSelf->top__DOT__u_dcache__DOT__miss__DOT__step1_5[9U] 
            = vlSelf->top__DOT__u_dcache__DOT__miss__DOT__step0_5[9U];
        vlSelf->top__DOT__u_dcache__DOT__miss__DOT__step1_5[0xaU] 
            = vlSelf->top__DOT__u_dcache__DOT__miss__DOT__step0_5[0xaU];
        vlSelf->top__DOT__u_dcache__DOT__miss__DOT__step1_5[0xbU] 
            = vlSelf->top__DOT__u_dcache__DOT__miss__DOT__step0_5[0xbU];
        vlSelf->top__DOT__u_dcache__DOT__miss__DOT__step1_5[0xcU] 
            = vlSelf->top__DOT__u_dcache__DOT__miss__DOT__step0_5[0xcU];
        vlSelf->top__DOT__u_dcache__DOT__miss__DOT__step1_5[0xdU] 
            = vlSelf->top__DOT__u_dcache__DOT__miss__DOT__step0_5[0xdU];
        vlSelf->top__DOT__u_dcache__DOT__miss__DOT__step1_5[0xeU] 
            = vlSelf->top__DOT__u_dcache__DOT__miss__DOT__step0_5[0xeU];
        vlSelf->top__DOT__u_dcache__DOT__miss__DOT__step1_5[0xfU] 
            = vlSelf->top__DOT__u_dcache__DOT__miss__DOT__step0_5[0xfU];
    }
    vlSelf->top__DOT__u_dcache__DOT__miss__DOT___GEN_1375 
        = (((IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT__entries_5_dbid) 
            != (0x80U ^ (IData)(vlSelf->top__DOT__u_l2__DOT__rsp_id))) 
           | (((IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT__entries_5_resp) 
               != ((IData)(vlSelf->top__DOT__u_l2__DOT__rsp_unique)
                    ? 2U : 0U)) | ((0U != (IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT__entries_5_respErr)) 
                                   | (IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT___GEN_1372))));
    if (vlSelf->top__DOT__u_dcache__DOT__miss__DOT__rxr_5) {
        vlSelf->top__DOT__u_dcache__DOT__miss__DOT___GEN_1383 
            = vlSelf->top__DOT__u_dcache__DOT__miss__DOT___GEN_1376;
        vlSelf->top__DOT__u_dcache__DOT__miss__DOT___GEN_1384 
            = vlSelf->top__DOT__u_dcache__DOT__miss__DOT___GEN_1377;
        vlSelf->top__DOT__u_dcache__DOT__miss__DOT___GEN_1385 
            = vlSelf->top__DOT__u_dcache__DOT__miss__DOT___GEN_1378;
        if (vlSelf->top__DOT__u_dcache__DOT__miss__DOT__entries_5_dbidValid) {
            vlSelf->top__DOT__u_dcache__DOT__miss__DOT___GEN_1387 
                = vlSelf->top__DOT__u_dcache__DOT__miss__DOT__entries_5_compId;
            vlSelf->top__DOT__u_dcache__DOT__miss__DOT___GEN_1386 
                = vlSelf->top__DOT__u_dcache__DOT__miss__DOT__entries_5_traceTag;
            vlSelf->top__DOT__u_dcache__DOT__miss__DOT___GEN_1389 
                = vlSelf->top__DOT__u_dcache__DOT__miss__DOT___GEN_1375;
        } else {
            vlSelf->top__DOT__u_dcache__DOT__miss__DOT___GEN_1387 = 0U;
            vlSelf->top__DOT__u_dcache__DOT__miss__DOT___GEN_1386 
                = vlSelf->top__DOT__u_l2__DOT__rsp_trace;
            vlSelf->top__DOT__u_dcache__DOT__miss__DOT___GEN_1389 
                = vlSelf->top__DOT__u_dcache__DOT__miss__DOT___GEN_1372;
        }
    } else {
        vlSelf->top__DOT__u_dcache__DOT__miss__DOT___GEN_1383 
            = vlSelf->top__DOT__u_dcache__DOT__miss__DOT__entries_5_dbid;
        vlSelf->top__DOT__u_dcache__DOT__miss__DOT___GEN_1384 
            = vlSelf->top__DOT__u_dcache__DOT__miss__DOT__entries_5_resp;
        vlSelf->top__DOT__u_dcache__DOT__miss__DOT___GEN_1385 
            = vlSelf->top__DOT__u_dcache__DOT__miss__DOT__entries_5_respErr;
        vlSelf->top__DOT__u_dcache__DOT__miss__DOT___GEN_1387 
            = vlSelf->top__DOT__u_dcache__DOT__miss__DOT__entries_5_compId;
        vlSelf->top__DOT__u_dcache__DOT__miss__DOT___GEN_1386 
            = vlSelf->top__DOT__u_dcache__DOT__miss__DOT__entries_5_traceTag;
        vlSelf->top__DOT__u_dcache__DOT__miss__DOT___GEN_1389 
            = vlSelf->top__DOT__u_dcache__DOT__miss__DOT___GEN_1372;
    }
    if (vlSelf->top__DOT__u_dcache__DOT__miss__DOT___step1_T_31) {
        if (vlSelf->top__DOT__u_l2__DOT__dat_half) {
            vlSelf->top__DOT__u_dcache__DOT__miss__DOT__step1_6[0U] 
                = vlSelf->top__DOT__u_dcache__DOT__miss__DOT___step1_T_32[0U];
            vlSelf->top__DOT__u_dcache__DOT__miss__DOT__step1_6[1U] 
                = vlSelf->top__DOT__u_dcache__DOT__miss__DOT___step1_T_32[1U];
            vlSelf->top__DOT__u_dcache__DOT__miss__DOT__step1_6[2U] 
                = vlSelf->top__DOT__u_dcache__DOT__miss__DOT___step1_T_32[2U];
            vlSelf->top__DOT__u_dcache__DOT__miss__DOT__step1_6[3U] 
                = vlSelf->top__DOT__u_dcache__DOT__miss__DOT___step1_T_32[3U];
            vlSelf->top__DOT__u_dcache__DOT__miss__DOT__step1_6[4U] 
                = vlSelf->top__DOT__u_dcache__DOT__miss__DOT___step1_T_32[4U];
            vlSelf->top__DOT__u_dcache__DOT__miss__DOT__step1_6[5U] 
                = vlSelf->top__DOT__u_dcache__DOT__miss__DOT___step1_T_32[5U];
            vlSelf->top__DOT__u_dcache__DOT__miss__DOT__step1_6[6U] 
                = vlSelf->top__DOT__u_dcache__DOT__miss__DOT___step1_T_32[6U];
            vlSelf->top__DOT__u_dcache__DOT__miss__DOT__step1_6[7U] 
                = vlSelf->top__DOT__u_dcache__DOT__miss__DOT___step1_T_32[7U];
            vlSelf->top__DOT__u_dcache__DOT__miss__DOT__step1_6[8U] 
                = vlSelf->top__DOT__u_dcache__DOT__miss__DOT___step1_T_32[8U];
            vlSelf->top__DOT__u_dcache__DOT__miss__DOT__step1_6[9U] 
                = vlSelf->top__DOT__u_dcache__DOT__miss__DOT___step1_T_32[9U];
            vlSelf->top__DOT__u_dcache__DOT__miss__DOT__step1_6[0xaU] 
                = vlSelf->top__DOT__u_dcache__DOT__miss__DOT___step1_T_32[0xaU];
            vlSelf->top__DOT__u_dcache__DOT__miss__DOT__step1_6[0xbU] 
                = vlSelf->top__DOT__u_dcache__DOT__miss__DOT___step1_T_32[0xbU];
            vlSelf->top__DOT__u_dcache__DOT__miss__DOT__step1_6[0xcU] 
                = vlSelf->top__DOT__u_dcache__DOT__miss__DOT___step1_T_32[0xcU];
            vlSelf->top__DOT__u_dcache__DOT__miss__DOT__step1_6[0xdU] 
                = vlSelf->top__DOT__u_dcache__DOT__miss__DOT___step1_T_32[0xdU];
            vlSelf->top__DOT__u_dcache__DOT__miss__DOT__step1_6[0xeU] 
                = vlSelf->top__DOT__u_dcache__DOT__miss__DOT___step1_T_32[0xeU];
            vlSelf->top__DOT__u_dcache__DOT__miss__DOT__step1_6[0xfU] 
                = vlSelf->top__DOT__u_dcache__DOT__miss__DOT___step1_T_32[0xfU];
        } else {
            vlSelf->top__DOT__u_dcache__DOT__miss__DOT__step1_6[0U] 
                = vlSelf->top__DOT__u_dcache__DOT__miss__DOT___step1_T_33[0U];
            vlSelf->top__DOT__u_dcache__DOT__miss__DOT__step1_6[1U] 
                = vlSelf->top__DOT__u_dcache__DOT__miss__DOT___step1_T_33[1U];
            vlSelf->top__DOT__u_dcache__DOT__miss__DOT__step1_6[2U] 
                = vlSelf->top__DOT__u_dcache__DOT__miss__DOT___step1_T_33[2U];
            vlSelf->top__DOT__u_dcache__DOT__miss__DOT__step1_6[3U] 
                = vlSelf->top__DOT__u_dcache__DOT__miss__DOT___step1_T_33[3U];
            vlSelf->top__DOT__u_dcache__DOT__miss__DOT__step1_6[4U] 
                = vlSelf->top__DOT__u_dcache__DOT__miss__DOT___step1_T_33[4U];
            vlSelf->top__DOT__u_dcache__DOT__miss__DOT__step1_6[5U] 
                = vlSelf->top__DOT__u_dcache__DOT__miss__DOT___step1_T_33[5U];
            vlSelf->top__DOT__u_dcache__DOT__miss__DOT__step1_6[6U] 
                = vlSelf->top__DOT__u_dcache__DOT__miss__DOT___step1_T_33[6U];
            vlSelf->top__DOT__u_dcache__DOT__miss__DOT__step1_6[7U] 
                = vlSelf->top__DOT__u_dcache__DOT__miss__DOT___step1_T_33[7U];
            vlSelf->top__DOT__u_dcache__DOT__miss__DOT__step1_6[8U] 
                = vlSelf->top__DOT__u_dcache__DOT__miss__DOT___step1_T_33[8U];
            vlSelf->top__DOT__u_dcache__DOT__miss__DOT__step1_6[9U] 
                = vlSelf->top__DOT__u_dcache__DOT__miss__DOT___step1_T_33[9U];
            vlSelf->top__DOT__u_dcache__DOT__miss__DOT__step1_6[0xaU] 
                = vlSelf->top__DOT__u_dcache__DOT__miss__DOT___step1_T_33[0xaU];
            vlSelf->top__DOT__u_dcache__DOT__miss__DOT__step1_6[0xbU] 
                = vlSelf->top__DOT__u_dcache__DOT__miss__DOT___step1_T_33[0xbU];
            vlSelf->top__DOT__u_dcache__DOT__miss__DOT__step1_6[0xcU] 
                = vlSelf->top__DOT__u_dcache__DOT__miss__DOT___step1_T_33[0xcU];
            vlSelf->top__DOT__u_dcache__DOT__miss__DOT__step1_6[0xdU] 
                = vlSelf->top__DOT__u_dcache__DOT__miss__DOT___step1_T_33[0xdU];
            vlSelf->top__DOT__u_dcache__DOT__miss__DOT__step1_6[0xeU] 
                = vlSelf->top__DOT__u_dcache__DOT__miss__DOT___step1_T_33[0xeU];
            vlSelf->top__DOT__u_dcache__DOT__miss__DOT__step1_6[0xfU] 
                = vlSelf->top__DOT__u_dcache__DOT__miss__DOT___step1_T_33[0xfU];
        }
    } else {
        vlSelf->top__DOT__u_dcache__DOT__miss__DOT__step1_6[0U] 
            = vlSelf->top__DOT__u_dcache__DOT__miss__DOT__step0_6[0U];
        vlSelf->top__DOT__u_dcache__DOT__miss__DOT__step1_6[1U] 
            = vlSelf->top__DOT__u_dcache__DOT__miss__DOT__step0_6[1U];
        vlSelf->top__DOT__u_dcache__DOT__miss__DOT__step1_6[2U] 
            = vlSelf->top__DOT__u_dcache__DOT__miss__DOT__step0_6[2U];
        vlSelf->top__DOT__u_dcache__DOT__miss__DOT__step1_6[3U] 
            = vlSelf->top__DOT__u_dcache__DOT__miss__DOT__step0_6[3U];
        vlSelf->top__DOT__u_dcache__DOT__miss__DOT__step1_6[4U] 
            = vlSelf->top__DOT__u_dcache__DOT__miss__DOT__step0_6[4U];
        vlSelf->top__DOT__u_dcache__DOT__miss__DOT__step1_6[5U] 
            = vlSelf->top__DOT__u_dcache__DOT__miss__DOT__step0_6[5U];
        vlSelf->top__DOT__u_dcache__DOT__miss__DOT__step1_6[6U] 
            = vlSelf->top__DOT__u_dcache__DOT__miss__DOT__step0_6[6U];
        vlSelf->top__DOT__u_dcache__DOT__miss__DOT__step1_6[7U] 
            = vlSelf->top__DOT__u_dcache__DOT__miss__DOT__step0_6[7U];
        vlSelf->top__DOT__u_dcache__DOT__miss__DOT__step1_6[8U] 
            = vlSelf->top__DOT__u_dcache__DOT__miss__DOT__step0_6[8U];
        vlSelf->top__DOT__u_dcache__DOT__miss__DOT__step1_6[9U] 
            = vlSelf->top__DOT__u_dcache__DOT__miss__DOT__step0_6[9U];
        vlSelf->top__DOT__u_dcache__DOT__miss__DOT__step1_6[0xaU] 
            = vlSelf->top__DOT__u_dcache__DOT__miss__DOT__step0_6[0xaU];
        vlSelf->top__DOT__u_dcache__DOT__miss__DOT__step1_6[0xbU] 
            = vlSelf->top__DOT__u_dcache__DOT__miss__DOT__step0_6[0xbU];
        vlSelf->top__DOT__u_dcache__DOT__miss__DOT__step1_6[0xcU] 
            = vlSelf->top__DOT__u_dcache__DOT__miss__DOT__step0_6[0xcU];
        vlSelf->top__DOT__u_dcache__DOT__miss__DOT__step1_6[0xdU] 
            = vlSelf->top__DOT__u_dcache__DOT__miss__DOT__step0_6[0xdU];
        vlSelf->top__DOT__u_dcache__DOT__miss__DOT__step1_6[0xeU] 
            = vlSelf->top__DOT__u_dcache__DOT__miss__DOT__step0_6[0xeU];
        vlSelf->top__DOT__u_dcache__DOT__miss__DOT__step1_6[0xfU] 
            = vlSelf->top__DOT__u_dcache__DOT__miss__DOT__step0_6[0xfU];
    }
    vlSelf->top__DOT__u_dcache__DOT__miss__DOT___GEN_1574 
        = (((IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT__entries_6_dbid) 
            != (0x80U ^ (IData)(vlSelf->top__DOT__u_l2__DOT__rsp_id))) 
           | (((IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT__entries_6_resp) 
               != ((IData)(vlSelf->top__DOT__u_l2__DOT__rsp_unique)
                    ? 2U : 0U)) | ((0U != (IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT__entries_6_respErr)) 
                                   | (IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT___GEN_1571))));
    if (vlSelf->top__DOT__u_dcache__DOT__miss__DOT__rxr_6) {
        vlSelf->top__DOT__u_dcache__DOT__miss__DOT___GEN_1582 
            = vlSelf->top__DOT__u_dcache__DOT__miss__DOT___GEN_1575;
        vlSelf->top__DOT__u_dcache__DOT__miss__DOT___GEN_1583 
            = vlSelf->top__DOT__u_dcache__DOT__miss__DOT___GEN_1576;
        vlSelf->top__DOT__u_dcache__DOT__miss__DOT___GEN_1584 
            = vlSelf->top__DOT__u_dcache__DOT__miss__DOT___GEN_1577;
        if (vlSelf->top__DOT__u_dcache__DOT__miss__DOT__entries_6_dbidValid) {
            vlSelf->top__DOT__u_dcache__DOT__miss__DOT___GEN_1586 
                = vlSelf->top__DOT__u_dcache__DOT__miss__DOT__entries_6_compId;
            vlSelf->top__DOT__u_dcache__DOT__miss__DOT___GEN_1585 
                = vlSelf->top__DOT__u_dcache__DOT__miss__DOT__entries_6_traceTag;
            vlSelf->top__DOT__u_dcache__DOT__miss__DOT___GEN_1588 
                = vlSelf->top__DOT__u_dcache__DOT__miss__DOT___GEN_1574;
        } else {
            vlSelf->top__DOT__u_dcache__DOT__miss__DOT___GEN_1586 = 0U;
            vlSelf->top__DOT__u_dcache__DOT__miss__DOT___GEN_1585 
                = vlSelf->top__DOT__u_l2__DOT__rsp_trace;
            vlSelf->top__DOT__u_dcache__DOT__miss__DOT___GEN_1588 
                = vlSelf->top__DOT__u_dcache__DOT__miss__DOT___GEN_1571;
        }
    } else {
        vlSelf->top__DOT__u_dcache__DOT__miss__DOT___GEN_1582 
            = vlSelf->top__DOT__u_dcache__DOT__miss__DOT__entries_6_dbid;
        vlSelf->top__DOT__u_dcache__DOT__miss__DOT___GEN_1583 
            = vlSelf->top__DOT__u_dcache__DOT__miss__DOT__entries_6_resp;
        vlSelf->top__DOT__u_dcache__DOT__miss__DOT___GEN_1584 
            = vlSelf->top__DOT__u_dcache__DOT__miss__DOT__entries_6_respErr;
        vlSelf->top__DOT__u_dcache__DOT__miss__DOT___GEN_1586 
            = vlSelf->top__DOT__u_dcache__DOT__miss__DOT__entries_6_compId;
        vlSelf->top__DOT__u_dcache__DOT__miss__DOT___GEN_1585 
            = vlSelf->top__DOT__u_dcache__DOT__miss__DOT__entries_6_traceTag;
        vlSelf->top__DOT__u_dcache__DOT__miss__DOT___GEN_1588 
            = vlSelf->top__DOT__u_dcache__DOT__miss__DOT___GEN_1571;
    }
    if (vlSelf->top__DOT__u_dcache__DOT__miss__DOT___step1_T_36) {
        if (vlSelf->top__DOT__u_l2__DOT__dat_half) {
            vlSelf->top__DOT__u_dcache__DOT__miss__DOT__step1_7[0U] 
                = vlSelf->top__DOT__u_dcache__DOT__miss__DOT___step1_T_37[0U];
            vlSelf->top__DOT__u_dcache__DOT__miss__DOT__step1_7[1U] 
                = vlSelf->top__DOT__u_dcache__DOT__miss__DOT___step1_T_37[1U];
            vlSelf->top__DOT__u_dcache__DOT__miss__DOT__step1_7[2U] 
                = vlSelf->top__DOT__u_dcache__DOT__miss__DOT___step1_T_37[2U];
            vlSelf->top__DOT__u_dcache__DOT__miss__DOT__step1_7[3U] 
                = vlSelf->top__DOT__u_dcache__DOT__miss__DOT___step1_T_37[3U];
            vlSelf->top__DOT__u_dcache__DOT__miss__DOT__step1_7[4U] 
                = vlSelf->top__DOT__u_dcache__DOT__miss__DOT___step1_T_37[4U];
            vlSelf->top__DOT__u_dcache__DOT__miss__DOT__step1_7[5U] 
                = vlSelf->top__DOT__u_dcache__DOT__miss__DOT___step1_T_37[5U];
            vlSelf->top__DOT__u_dcache__DOT__miss__DOT__step1_7[6U] 
                = vlSelf->top__DOT__u_dcache__DOT__miss__DOT___step1_T_37[6U];
            vlSelf->top__DOT__u_dcache__DOT__miss__DOT__step1_7[7U] 
                = vlSelf->top__DOT__u_dcache__DOT__miss__DOT___step1_T_37[7U];
            vlSelf->top__DOT__u_dcache__DOT__miss__DOT__step1_7[8U] 
                = vlSelf->top__DOT__u_dcache__DOT__miss__DOT___step1_T_37[8U];
            vlSelf->top__DOT__u_dcache__DOT__miss__DOT__step1_7[9U] 
                = vlSelf->top__DOT__u_dcache__DOT__miss__DOT___step1_T_37[9U];
            vlSelf->top__DOT__u_dcache__DOT__miss__DOT__step1_7[0xaU] 
                = vlSelf->top__DOT__u_dcache__DOT__miss__DOT___step1_T_37[0xaU];
            vlSelf->top__DOT__u_dcache__DOT__miss__DOT__step1_7[0xbU] 
                = vlSelf->top__DOT__u_dcache__DOT__miss__DOT___step1_T_37[0xbU];
            vlSelf->top__DOT__u_dcache__DOT__miss__DOT__step1_7[0xcU] 
                = vlSelf->top__DOT__u_dcache__DOT__miss__DOT___step1_T_37[0xcU];
            vlSelf->top__DOT__u_dcache__DOT__miss__DOT__step1_7[0xdU] 
                = vlSelf->top__DOT__u_dcache__DOT__miss__DOT___step1_T_37[0xdU];
            vlSelf->top__DOT__u_dcache__DOT__miss__DOT__step1_7[0xeU] 
                = vlSelf->top__DOT__u_dcache__DOT__miss__DOT___step1_T_37[0xeU];
            vlSelf->top__DOT__u_dcache__DOT__miss__DOT__step1_7[0xfU] 
                = vlSelf->top__DOT__u_dcache__DOT__miss__DOT___step1_T_37[0xfU];
        } else {
            vlSelf->top__DOT__u_dcache__DOT__miss__DOT__step1_7[0U] 
                = vlSelf->top__DOT__u_dcache__DOT__miss__DOT___step1_T_38[0U];
            vlSelf->top__DOT__u_dcache__DOT__miss__DOT__step1_7[1U] 
                = vlSelf->top__DOT__u_dcache__DOT__miss__DOT___step1_T_38[1U];
            vlSelf->top__DOT__u_dcache__DOT__miss__DOT__step1_7[2U] 
                = vlSelf->top__DOT__u_dcache__DOT__miss__DOT___step1_T_38[2U];
            vlSelf->top__DOT__u_dcache__DOT__miss__DOT__step1_7[3U] 
                = vlSelf->top__DOT__u_dcache__DOT__miss__DOT___step1_T_38[3U];
            vlSelf->top__DOT__u_dcache__DOT__miss__DOT__step1_7[4U] 
                = vlSelf->top__DOT__u_dcache__DOT__miss__DOT___step1_T_38[4U];
            vlSelf->top__DOT__u_dcache__DOT__miss__DOT__step1_7[5U] 
                = vlSelf->top__DOT__u_dcache__DOT__miss__DOT___step1_T_38[5U];
            vlSelf->top__DOT__u_dcache__DOT__miss__DOT__step1_7[6U] 
                = vlSelf->top__DOT__u_dcache__DOT__miss__DOT___step1_T_38[6U];
            vlSelf->top__DOT__u_dcache__DOT__miss__DOT__step1_7[7U] 
                = vlSelf->top__DOT__u_dcache__DOT__miss__DOT___step1_T_38[7U];
            vlSelf->top__DOT__u_dcache__DOT__miss__DOT__step1_7[8U] 
                = vlSelf->top__DOT__u_dcache__DOT__miss__DOT___step1_T_38[8U];
            vlSelf->top__DOT__u_dcache__DOT__miss__DOT__step1_7[9U] 
                = vlSelf->top__DOT__u_dcache__DOT__miss__DOT___step1_T_38[9U];
            vlSelf->top__DOT__u_dcache__DOT__miss__DOT__step1_7[0xaU] 
                = vlSelf->top__DOT__u_dcache__DOT__miss__DOT___step1_T_38[0xaU];
            vlSelf->top__DOT__u_dcache__DOT__miss__DOT__step1_7[0xbU] 
                = vlSelf->top__DOT__u_dcache__DOT__miss__DOT___step1_T_38[0xbU];
            vlSelf->top__DOT__u_dcache__DOT__miss__DOT__step1_7[0xcU] 
                = vlSelf->top__DOT__u_dcache__DOT__miss__DOT___step1_T_38[0xcU];
            vlSelf->top__DOT__u_dcache__DOT__miss__DOT__step1_7[0xdU] 
                = vlSelf->top__DOT__u_dcache__DOT__miss__DOT___step1_T_38[0xdU];
            vlSelf->top__DOT__u_dcache__DOT__miss__DOT__step1_7[0xeU] 
                = vlSelf->top__DOT__u_dcache__DOT__miss__DOT___step1_T_38[0xeU];
            vlSelf->top__DOT__u_dcache__DOT__miss__DOT__step1_7[0xfU] 
                = vlSelf->top__DOT__u_dcache__DOT__miss__DOT___step1_T_38[0xfU];
        }
    } else {
        vlSelf->top__DOT__u_dcache__DOT__miss__DOT__step1_7[0U] 
            = vlSelf->top__DOT__u_dcache__DOT__miss__DOT__step0_7[0U];
        vlSelf->top__DOT__u_dcache__DOT__miss__DOT__step1_7[1U] 
            = vlSelf->top__DOT__u_dcache__DOT__miss__DOT__step0_7[1U];
        vlSelf->top__DOT__u_dcache__DOT__miss__DOT__step1_7[2U] 
            = vlSelf->top__DOT__u_dcache__DOT__miss__DOT__step0_7[2U];
        vlSelf->top__DOT__u_dcache__DOT__miss__DOT__step1_7[3U] 
            = vlSelf->top__DOT__u_dcache__DOT__miss__DOT__step0_7[3U];
        vlSelf->top__DOT__u_dcache__DOT__miss__DOT__step1_7[4U] 
            = vlSelf->top__DOT__u_dcache__DOT__miss__DOT__step0_7[4U];
        vlSelf->top__DOT__u_dcache__DOT__miss__DOT__step1_7[5U] 
            = vlSelf->top__DOT__u_dcache__DOT__miss__DOT__step0_7[5U];
        vlSelf->top__DOT__u_dcache__DOT__miss__DOT__step1_7[6U] 
            = vlSelf->top__DOT__u_dcache__DOT__miss__DOT__step0_7[6U];
        vlSelf->top__DOT__u_dcache__DOT__miss__DOT__step1_7[7U] 
            = vlSelf->top__DOT__u_dcache__DOT__miss__DOT__step0_7[7U];
        vlSelf->top__DOT__u_dcache__DOT__miss__DOT__step1_7[8U] 
            = vlSelf->top__DOT__u_dcache__DOT__miss__DOT__step0_7[8U];
        vlSelf->top__DOT__u_dcache__DOT__miss__DOT__step1_7[9U] 
            = vlSelf->top__DOT__u_dcache__DOT__miss__DOT__step0_7[9U];
        vlSelf->top__DOT__u_dcache__DOT__miss__DOT__step1_7[0xaU] 
            = vlSelf->top__DOT__u_dcache__DOT__miss__DOT__step0_7[0xaU];
        vlSelf->top__DOT__u_dcache__DOT__miss__DOT__step1_7[0xbU] 
            = vlSelf->top__DOT__u_dcache__DOT__miss__DOT__step0_7[0xbU];
        vlSelf->top__DOT__u_dcache__DOT__miss__DOT__step1_7[0xcU] 
            = vlSelf->top__DOT__u_dcache__DOT__miss__DOT__step0_7[0xcU];
        vlSelf->top__DOT__u_dcache__DOT__miss__DOT__step1_7[0xdU] 
            = vlSelf->top__DOT__u_dcache__DOT__miss__DOT__step0_7[0xdU];
        vlSelf->top__DOT__u_dcache__DOT__miss__DOT__step1_7[0xeU] 
            = vlSelf->top__DOT__u_dcache__DOT__miss__DOT__step0_7[0xeU];
        vlSelf->top__DOT__u_dcache__DOT__miss__DOT__step1_7[0xfU] 
            = vlSelf->top__DOT__u_dcache__DOT__miss__DOT__step0_7[0xfU];
    }
    vlSelf->top__DOT__u_dcache__DOT__miss__DOT___GEN_1773 
        = (((IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT__entries_7_dbid) 
            != (0x80U ^ (IData)(vlSelf->top__DOT__u_l2__DOT__rsp_id))) 
           | (((IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT__entries_7_resp) 
               != ((IData)(vlSelf->top__DOT__u_l2__DOT__rsp_unique)
                    ? 2U : 0U)) | ((0U != (IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT__entries_7_respErr)) 
                                   | (IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT___GEN_1770))));
    if (vlSelf->top__DOT__u_dcache__DOT__miss__DOT__rxr_7) {
        vlSelf->top__DOT__u_dcache__DOT__miss__DOT___GEN_1781 
            = vlSelf->top__DOT__u_dcache__DOT__miss__DOT___GEN_1774;
        vlSelf->top__DOT__u_dcache__DOT__miss__DOT___GEN_1782 
            = vlSelf->top__DOT__u_dcache__DOT__miss__DOT___GEN_1775;
        vlSelf->top__DOT__u_dcache__DOT__miss__DOT___GEN_1783 
            = vlSelf->top__DOT__u_dcache__DOT__miss__DOT___GEN_1776;
        if (vlSelf->top__DOT__u_dcache__DOT__miss__DOT__entries_7_dbidValid) {
            vlSelf->top__DOT__u_dcache__DOT__miss__DOT___GEN_1785 
                = vlSelf->top__DOT__u_dcache__DOT__miss__DOT__entries_7_compId;
            vlSelf->top__DOT__u_dcache__DOT__miss__DOT___GEN_1784 
                = vlSelf->top__DOT__u_dcache__DOT__miss__DOT__entries_7_traceTag;
            vlSelf->top__DOT__u_dcache__DOT__miss__DOT___GEN_1787 
                = vlSelf->top__DOT__u_dcache__DOT__miss__DOT___GEN_1773;
        } else {
            vlSelf->top__DOT__u_dcache__DOT__miss__DOT___GEN_1785 = 0U;
            vlSelf->top__DOT__u_dcache__DOT__miss__DOT___GEN_1784 
                = vlSelf->top__DOT__u_l2__DOT__rsp_trace;
            vlSelf->top__DOT__u_dcache__DOT__miss__DOT___GEN_1787 
                = vlSelf->top__DOT__u_dcache__DOT__miss__DOT___GEN_1770;
        }
    } else {
        vlSelf->top__DOT__u_dcache__DOT__miss__DOT___GEN_1781 
            = vlSelf->top__DOT__u_dcache__DOT__miss__DOT__entries_7_dbid;
        vlSelf->top__DOT__u_dcache__DOT__miss__DOT___GEN_1782 
            = vlSelf->top__DOT__u_dcache__DOT__miss__DOT__entries_7_resp;
        vlSelf->top__DOT__u_dcache__DOT__miss__DOT___GEN_1783 
            = vlSelf->top__DOT__u_dcache__DOT__miss__DOT__entries_7_respErr;
        vlSelf->top__DOT__u_dcache__DOT__miss__DOT___GEN_1785 
            = vlSelf->top__DOT__u_dcache__DOT__miss__DOT__entries_7_compId;
        vlSelf->top__DOT__u_dcache__DOT__miss__DOT___GEN_1784 
            = vlSelf->top__DOT__u_dcache__DOT__miss__DOT__entries_7_traceTag;
        vlSelf->top__DOT__u_dcache__DOT__miss__DOT___GEN_1787 
            = vlSelf->top__DOT__u_dcache__DOT__miss__DOT___GEN_1770;
    }
    if (vlSelf->top__DOT__u_dcache__DOT__miss__DOT___step1_T_41) {
        if (vlSelf->top__DOT__u_l2__DOT__dat_half) {
            vlSelf->top__DOT__u_dcache__DOT__miss__DOT__step1_8[0U] 
                = vlSelf->top__DOT__u_dcache__DOT__miss__DOT___step1_T_42[0U];
            vlSelf->top__DOT__u_dcache__DOT__miss__DOT__step1_8[1U] 
                = vlSelf->top__DOT__u_dcache__DOT__miss__DOT___step1_T_42[1U];
            vlSelf->top__DOT__u_dcache__DOT__miss__DOT__step1_8[2U] 
                = vlSelf->top__DOT__u_dcache__DOT__miss__DOT___step1_T_42[2U];
            vlSelf->top__DOT__u_dcache__DOT__miss__DOT__step1_8[3U] 
                = vlSelf->top__DOT__u_dcache__DOT__miss__DOT___step1_T_42[3U];
            vlSelf->top__DOT__u_dcache__DOT__miss__DOT__step1_8[4U] 
                = vlSelf->top__DOT__u_dcache__DOT__miss__DOT___step1_T_42[4U];
            vlSelf->top__DOT__u_dcache__DOT__miss__DOT__step1_8[5U] 
                = vlSelf->top__DOT__u_dcache__DOT__miss__DOT___step1_T_42[5U];
            vlSelf->top__DOT__u_dcache__DOT__miss__DOT__step1_8[6U] 
                = vlSelf->top__DOT__u_dcache__DOT__miss__DOT___step1_T_42[6U];
            vlSelf->top__DOT__u_dcache__DOT__miss__DOT__step1_8[7U] 
                = vlSelf->top__DOT__u_dcache__DOT__miss__DOT___step1_T_42[7U];
            vlSelf->top__DOT__u_dcache__DOT__miss__DOT__step1_8[8U] 
                = vlSelf->top__DOT__u_dcache__DOT__miss__DOT___step1_T_42[8U];
            vlSelf->top__DOT__u_dcache__DOT__miss__DOT__step1_8[9U] 
                = vlSelf->top__DOT__u_dcache__DOT__miss__DOT___step1_T_42[9U];
            vlSelf->top__DOT__u_dcache__DOT__miss__DOT__step1_8[0xaU] 
                = vlSelf->top__DOT__u_dcache__DOT__miss__DOT___step1_T_42[0xaU];
            vlSelf->top__DOT__u_dcache__DOT__miss__DOT__step1_8[0xbU] 
                = vlSelf->top__DOT__u_dcache__DOT__miss__DOT___step1_T_42[0xbU];
            vlSelf->top__DOT__u_dcache__DOT__miss__DOT__step1_8[0xcU] 
                = vlSelf->top__DOT__u_dcache__DOT__miss__DOT___step1_T_42[0xcU];
            vlSelf->top__DOT__u_dcache__DOT__miss__DOT__step1_8[0xdU] 
                = vlSelf->top__DOT__u_dcache__DOT__miss__DOT___step1_T_42[0xdU];
            vlSelf->top__DOT__u_dcache__DOT__miss__DOT__step1_8[0xeU] 
                = vlSelf->top__DOT__u_dcache__DOT__miss__DOT___step1_T_42[0xeU];
            vlSelf->top__DOT__u_dcache__DOT__miss__DOT__step1_8[0xfU] 
                = vlSelf->top__DOT__u_dcache__DOT__miss__DOT___step1_T_42[0xfU];
        } else {
            vlSelf->top__DOT__u_dcache__DOT__miss__DOT__step1_8[0U] 
                = vlSelf->top__DOT__u_dcache__DOT__miss__DOT___step1_T_43[0U];
            vlSelf->top__DOT__u_dcache__DOT__miss__DOT__step1_8[1U] 
                = vlSelf->top__DOT__u_dcache__DOT__miss__DOT___step1_T_43[1U];
            vlSelf->top__DOT__u_dcache__DOT__miss__DOT__step1_8[2U] 
                = vlSelf->top__DOT__u_dcache__DOT__miss__DOT___step1_T_43[2U];
            vlSelf->top__DOT__u_dcache__DOT__miss__DOT__step1_8[3U] 
                = vlSelf->top__DOT__u_dcache__DOT__miss__DOT___step1_T_43[3U];
            vlSelf->top__DOT__u_dcache__DOT__miss__DOT__step1_8[4U] 
                = vlSelf->top__DOT__u_dcache__DOT__miss__DOT___step1_T_43[4U];
            vlSelf->top__DOT__u_dcache__DOT__miss__DOT__step1_8[5U] 
                = vlSelf->top__DOT__u_dcache__DOT__miss__DOT___step1_T_43[5U];
            vlSelf->top__DOT__u_dcache__DOT__miss__DOT__step1_8[6U] 
                = vlSelf->top__DOT__u_dcache__DOT__miss__DOT___step1_T_43[6U];
            vlSelf->top__DOT__u_dcache__DOT__miss__DOT__step1_8[7U] 
                = vlSelf->top__DOT__u_dcache__DOT__miss__DOT___step1_T_43[7U];
            vlSelf->top__DOT__u_dcache__DOT__miss__DOT__step1_8[8U] 
                = vlSelf->top__DOT__u_dcache__DOT__miss__DOT___step1_T_43[8U];
            vlSelf->top__DOT__u_dcache__DOT__miss__DOT__step1_8[9U] 
                = vlSelf->top__DOT__u_dcache__DOT__miss__DOT___step1_T_43[9U];
            vlSelf->top__DOT__u_dcache__DOT__miss__DOT__step1_8[0xaU] 
                = vlSelf->top__DOT__u_dcache__DOT__miss__DOT___step1_T_43[0xaU];
            vlSelf->top__DOT__u_dcache__DOT__miss__DOT__step1_8[0xbU] 
                = vlSelf->top__DOT__u_dcache__DOT__miss__DOT___step1_T_43[0xbU];
            vlSelf->top__DOT__u_dcache__DOT__miss__DOT__step1_8[0xcU] 
                = vlSelf->top__DOT__u_dcache__DOT__miss__DOT___step1_T_43[0xcU];
            vlSelf->top__DOT__u_dcache__DOT__miss__DOT__step1_8[0xdU] 
                = vlSelf->top__DOT__u_dcache__DOT__miss__DOT___step1_T_43[0xdU];
            vlSelf->top__DOT__u_dcache__DOT__miss__DOT__step1_8[0xeU] 
                = vlSelf->top__DOT__u_dcache__DOT__miss__DOT___step1_T_43[0xeU];
            vlSelf->top__DOT__u_dcache__DOT__miss__DOT__step1_8[0xfU] 
                = vlSelf->top__DOT__u_dcache__DOT__miss__DOT___step1_T_43[0xfU];
        }
    } else {
        vlSelf->top__DOT__u_dcache__DOT__miss__DOT__step1_8[0U] 
            = vlSelf->top__DOT__u_dcache__DOT__miss__DOT__step0_8[0U];
        vlSelf->top__DOT__u_dcache__DOT__miss__DOT__step1_8[1U] 
            = vlSelf->top__DOT__u_dcache__DOT__miss__DOT__step0_8[1U];
        vlSelf->top__DOT__u_dcache__DOT__miss__DOT__step1_8[2U] 
            = vlSelf->top__DOT__u_dcache__DOT__miss__DOT__step0_8[2U];
        vlSelf->top__DOT__u_dcache__DOT__miss__DOT__step1_8[3U] 
            = vlSelf->top__DOT__u_dcache__DOT__miss__DOT__step0_8[3U];
        vlSelf->top__DOT__u_dcache__DOT__miss__DOT__step1_8[4U] 
            = vlSelf->top__DOT__u_dcache__DOT__miss__DOT__step0_8[4U];
        vlSelf->top__DOT__u_dcache__DOT__miss__DOT__step1_8[5U] 
            = vlSelf->top__DOT__u_dcache__DOT__miss__DOT__step0_8[5U];
        vlSelf->top__DOT__u_dcache__DOT__miss__DOT__step1_8[6U] 
            = vlSelf->top__DOT__u_dcache__DOT__miss__DOT__step0_8[6U];
        vlSelf->top__DOT__u_dcache__DOT__miss__DOT__step1_8[7U] 
            = vlSelf->top__DOT__u_dcache__DOT__miss__DOT__step0_8[7U];
        vlSelf->top__DOT__u_dcache__DOT__miss__DOT__step1_8[8U] 
            = vlSelf->top__DOT__u_dcache__DOT__miss__DOT__step0_8[8U];
        vlSelf->top__DOT__u_dcache__DOT__miss__DOT__step1_8[9U] 
            = vlSelf->top__DOT__u_dcache__DOT__miss__DOT__step0_8[9U];
        vlSelf->top__DOT__u_dcache__DOT__miss__DOT__step1_8[0xaU] 
            = vlSelf->top__DOT__u_dcache__DOT__miss__DOT__step0_8[0xaU];
        vlSelf->top__DOT__u_dcache__DOT__miss__DOT__step1_8[0xbU] 
            = vlSelf->top__DOT__u_dcache__DOT__miss__DOT__step0_8[0xbU];
        vlSelf->top__DOT__u_dcache__DOT__miss__DOT__step1_8[0xcU] 
            = vlSelf->top__DOT__u_dcache__DOT__miss__DOT__step0_8[0xcU];
        vlSelf->top__DOT__u_dcache__DOT__miss__DOT__step1_8[0xdU] 
            = vlSelf->top__DOT__u_dcache__DOT__miss__DOT__step0_8[0xdU];
        vlSelf->top__DOT__u_dcache__DOT__miss__DOT__step1_8[0xeU] 
            = vlSelf->top__DOT__u_dcache__DOT__miss__DOT__step0_8[0xeU];
        vlSelf->top__DOT__u_dcache__DOT__miss__DOT__step1_8[0xfU] 
            = vlSelf->top__DOT__u_dcache__DOT__miss__DOT__step0_8[0xfU];
    }
    vlSelf->top__DOT__u_dcache__DOT__miss__DOT___GEN_1972 
        = (((IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT__entries_8_dbid) 
            != (0x80U ^ (IData)(vlSelf->top__DOT__u_l2__DOT__rsp_id))) 
           | (((IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT__entries_8_resp) 
               != ((IData)(vlSelf->top__DOT__u_l2__DOT__rsp_unique)
                    ? 2U : 0U)) | ((0U != (IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT__entries_8_respErr)) 
                                   | (IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT___GEN_1969))));
    if (vlSelf->top__DOT__u_dcache__DOT__miss__DOT__rxr_8) {
        vlSelf->top__DOT__u_dcache__DOT__miss__DOT___GEN_1980 
            = vlSelf->top__DOT__u_dcache__DOT__miss__DOT___GEN_1973;
        vlSelf->top__DOT__u_dcache__DOT__miss__DOT___GEN_1981 
            = vlSelf->top__DOT__u_dcache__DOT__miss__DOT___GEN_1974;
        vlSelf->top__DOT__u_dcache__DOT__miss__DOT___GEN_1982 
            = vlSelf->top__DOT__u_dcache__DOT__miss__DOT___GEN_1975;
        if (vlSelf->top__DOT__u_dcache__DOT__miss__DOT__entries_8_dbidValid) {
            vlSelf->top__DOT__u_dcache__DOT__miss__DOT___GEN_1984 
                = vlSelf->top__DOT__u_dcache__DOT__miss__DOT__entries_8_compId;
            vlSelf->top__DOT__u_dcache__DOT__miss__DOT___GEN_1983 
                = vlSelf->top__DOT__u_dcache__DOT__miss__DOT__entries_8_traceTag;
            vlSelf->top__DOT__u_dcache__DOT__miss__DOT___GEN_1986 
                = vlSelf->top__DOT__u_dcache__DOT__miss__DOT___GEN_1972;
        } else {
            vlSelf->top__DOT__u_dcache__DOT__miss__DOT___GEN_1984 = 0U;
            vlSelf->top__DOT__u_dcache__DOT__miss__DOT___GEN_1983 
                = vlSelf->top__DOT__u_l2__DOT__rsp_trace;
            vlSelf->top__DOT__u_dcache__DOT__miss__DOT___GEN_1986 
                = vlSelf->top__DOT__u_dcache__DOT__miss__DOT___GEN_1969;
        }
    } else {
        vlSelf->top__DOT__u_dcache__DOT__miss__DOT___GEN_1980 
            = vlSelf->top__DOT__u_dcache__DOT__miss__DOT__entries_8_dbid;
        vlSelf->top__DOT__u_dcache__DOT__miss__DOT___GEN_1981 
            = vlSelf->top__DOT__u_dcache__DOT__miss__DOT__entries_8_resp;
        vlSelf->top__DOT__u_dcache__DOT__miss__DOT___GEN_1982 
            = vlSelf->top__DOT__u_dcache__DOT__miss__DOT__entries_8_respErr;
        vlSelf->top__DOT__u_dcache__DOT__miss__DOT___GEN_1984 
            = vlSelf->top__DOT__u_dcache__DOT__miss__DOT__entries_8_compId;
        vlSelf->top__DOT__u_dcache__DOT__miss__DOT___GEN_1983 
            = vlSelf->top__DOT__u_dcache__DOT__miss__DOT__entries_8_traceTag;
        vlSelf->top__DOT__u_dcache__DOT__miss__DOT___GEN_1986 
            = vlSelf->top__DOT__u_dcache__DOT__miss__DOT___GEN_1969;
    }
    if (vlSelf->top__DOT__u_dcache__DOT__miss__DOT___step1_T_46) {
        if (vlSelf->top__DOT__u_l2__DOT__dat_half) {
            vlSelf->top__DOT__u_dcache__DOT__miss__DOT__step1_9[0U] 
                = vlSelf->top__DOT__u_dcache__DOT__miss__DOT___step1_T_47[0U];
            vlSelf->top__DOT__u_dcache__DOT__miss__DOT__step1_9[1U] 
                = vlSelf->top__DOT__u_dcache__DOT__miss__DOT___step1_T_47[1U];
            vlSelf->top__DOT__u_dcache__DOT__miss__DOT__step1_9[2U] 
                = vlSelf->top__DOT__u_dcache__DOT__miss__DOT___step1_T_47[2U];
            vlSelf->top__DOT__u_dcache__DOT__miss__DOT__step1_9[3U] 
                = vlSelf->top__DOT__u_dcache__DOT__miss__DOT___step1_T_47[3U];
            vlSelf->top__DOT__u_dcache__DOT__miss__DOT__step1_9[4U] 
                = vlSelf->top__DOT__u_dcache__DOT__miss__DOT___step1_T_47[4U];
            vlSelf->top__DOT__u_dcache__DOT__miss__DOT__step1_9[5U] 
                = vlSelf->top__DOT__u_dcache__DOT__miss__DOT___step1_T_47[5U];
            vlSelf->top__DOT__u_dcache__DOT__miss__DOT__step1_9[6U] 
                = vlSelf->top__DOT__u_dcache__DOT__miss__DOT___step1_T_47[6U];
            vlSelf->top__DOT__u_dcache__DOT__miss__DOT__step1_9[7U] 
                = vlSelf->top__DOT__u_dcache__DOT__miss__DOT___step1_T_47[7U];
            vlSelf->top__DOT__u_dcache__DOT__miss__DOT__step1_9[8U] 
                = vlSelf->top__DOT__u_dcache__DOT__miss__DOT___step1_T_47[8U];
            vlSelf->top__DOT__u_dcache__DOT__miss__DOT__step1_9[9U] 
                = vlSelf->top__DOT__u_dcache__DOT__miss__DOT___step1_T_47[9U];
            vlSelf->top__DOT__u_dcache__DOT__miss__DOT__step1_9[0xaU] 
                = vlSelf->top__DOT__u_dcache__DOT__miss__DOT___step1_T_47[0xaU];
            vlSelf->top__DOT__u_dcache__DOT__miss__DOT__step1_9[0xbU] 
                = vlSelf->top__DOT__u_dcache__DOT__miss__DOT___step1_T_47[0xbU];
            vlSelf->top__DOT__u_dcache__DOT__miss__DOT__step1_9[0xcU] 
                = vlSelf->top__DOT__u_dcache__DOT__miss__DOT___step1_T_47[0xcU];
            vlSelf->top__DOT__u_dcache__DOT__miss__DOT__step1_9[0xdU] 
                = vlSelf->top__DOT__u_dcache__DOT__miss__DOT___step1_T_47[0xdU];
            vlSelf->top__DOT__u_dcache__DOT__miss__DOT__step1_9[0xeU] 
                = vlSelf->top__DOT__u_dcache__DOT__miss__DOT___step1_T_47[0xeU];
            vlSelf->top__DOT__u_dcache__DOT__miss__DOT__step1_9[0xfU] 
                = vlSelf->top__DOT__u_dcache__DOT__miss__DOT___step1_T_47[0xfU];
        } else {
            vlSelf->top__DOT__u_dcache__DOT__miss__DOT__step1_9[0U] 
                = vlSelf->top__DOT__u_dcache__DOT__miss__DOT___step1_T_48[0U];
            vlSelf->top__DOT__u_dcache__DOT__miss__DOT__step1_9[1U] 
                = vlSelf->top__DOT__u_dcache__DOT__miss__DOT___step1_T_48[1U];
            vlSelf->top__DOT__u_dcache__DOT__miss__DOT__step1_9[2U] 
                = vlSelf->top__DOT__u_dcache__DOT__miss__DOT___step1_T_48[2U];
            vlSelf->top__DOT__u_dcache__DOT__miss__DOT__step1_9[3U] 
                = vlSelf->top__DOT__u_dcache__DOT__miss__DOT___step1_T_48[3U];
            vlSelf->top__DOT__u_dcache__DOT__miss__DOT__step1_9[4U] 
                = vlSelf->top__DOT__u_dcache__DOT__miss__DOT___step1_T_48[4U];
            vlSelf->top__DOT__u_dcache__DOT__miss__DOT__step1_9[5U] 
                = vlSelf->top__DOT__u_dcache__DOT__miss__DOT___step1_T_48[5U];
            vlSelf->top__DOT__u_dcache__DOT__miss__DOT__step1_9[6U] 
                = vlSelf->top__DOT__u_dcache__DOT__miss__DOT___step1_T_48[6U];
            vlSelf->top__DOT__u_dcache__DOT__miss__DOT__step1_9[7U] 
                = vlSelf->top__DOT__u_dcache__DOT__miss__DOT___step1_T_48[7U];
            vlSelf->top__DOT__u_dcache__DOT__miss__DOT__step1_9[8U] 
                = vlSelf->top__DOT__u_dcache__DOT__miss__DOT___step1_T_48[8U];
            vlSelf->top__DOT__u_dcache__DOT__miss__DOT__step1_9[9U] 
                = vlSelf->top__DOT__u_dcache__DOT__miss__DOT___step1_T_48[9U];
            vlSelf->top__DOT__u_dcache__DOT__miss__DOT__step1_9[0xaU] 
                = vlSelf->top__DOT__u_dcache__DOT__miss__DOT___step1_T_48[0xaU];
            vlSelf->top__DOT__u_dcache__DOT__miss__DOT__step1_9[0xbU] 
                = vlSelf->top__DOT__u_dcache__DOT__miss__DOT___step1_T_48[0xbU];
            vlSelf->top__DOT__u_dcache__DOT__miss__DOT__step1_9[0xcU] 
                = vlSelf->top__DOT__u_dcache__DOT__miss__DOT___step1_T_48[0xcU];
            vlSelf->top__DOT__u_dcache__DOT__miss__DOT__step1_9[0xdU] 
                = vlSelf->top__DOT__u_dcache__DOT__miss__DOT___step1_T_48[0xdU];
            vlSelf->top__DOT__u_dcache__DOT__miss__DOT__step1_9[0xeU] 
                = vlSelf->top__DOT__u_dcache__DOT__miss__DOT___step1_T_48[0xeU];
            vlSelf->top__DOT__u_dcache__DOT__miss__DOT__step1_9[0xfU] 
                = vlSelf->top__DOT__u_dcache__DOT__miss__DOT___step1_T_48[0xfU];
        }
    } else {
        vlSelf->top__DOT__u_dcache__DOT__miss__DOT__step1_9[0U] 
            = vlSelf->top__DOT__u_dcache__DOT__miss__DOT__step0_9[0U];
        vlSelf->top__DOT__u_dcache__DOT__miss__DOT__step1_9[1U] 
            = vlSelf->top__DOT__u_dcache__DOT__miss__DOT__step0_9[1U];
        vlSelf->top__DOT__u_dcache__DOT__miss__DOT__step1_9[2U] 
            = vlSelf->top__DOT__u_dcache__DOT__miss__DOT__step0_9[2U];
        vlSelf->top__DOT__u_dcache__DOT__miss__DOT__step1_9[3U] 
            = vlSelf->top__DOT__u_dcache__DOT__miss__DOT__step0_9[3U];
        vlSelf->top__DOT__u_dcache__DOT__miss__DOT__step1_9[4U] 
            = vlSelf->top__DOT__u_dcache__DOT__miss__DOT__step0_9[4U];
        vlSelf->top__DOT__u_dcache__DOT__miss__DOT__step1_9[5U] 
            = vlSelf->top__DOT__u_dcache__DOT__miss__DOT__step0_9[5U];
        vlSelf->top__DOT__u_dcache__DOT__miss__DOT__step1_9[6U] 
            = vlSelf->top__DOT__u_dcache__DOT__miss__DOT__step0_9[6U];
        vlSelf->top__DOT__u_dcache__DOT__miss__DOT__step1_9[7U] 
            = vlSelf->top__DOT__u_dcache__DOT__miss__DOT__step0_9[7U];
        vlSelf->top__DOT__u_dcache__DOT__miss__DOT__step1_9[8U] 
            = vlSelf->top__DOT__u_dcache__DOT__miss__DOT__step0_9[8U];
        vlSelf->top__DOT__u_dcache__DOT__miss__DOT__step1_9[9U] 
            = vlSelf->top__DOT__u_dcache__DOT__miss__DOT__step0_9[9U];
        vlSelf->top__DOT__u_dcache__DOT__miss__DOT__step1_9[0xaU] 
            = vlSelf->top__DOT__u_dcache__DOT__miss__DOT__step0_9[0xaU];
        vlSelf->top__DOT__u_dcache__DOT__miss__DOT__step1_9[0xbU] 
            = vlSelf->top__DOT__u_dcache__DOT__miss__DOT__step0_9[0xbU];
        vlSelf->top__DOT__u_dcache__DOT__miss__DOT__step1_9[0xcU] 
            = vlSelf->top__DOT__u_dcache__DOT__miss__DOT__step0_9[0xcU];
        vlSelf->top__DOT__u_dcache__DOT__miss__DOT__step1_9[0xdU] 
            = vlSelf->top__DOT__u_dcache__DOT__miss__DOT__step0_9[0xdU];
        vlSelf->top__DOT__u_dcache__DOT__miss__DOT__step1_9[0xeU] 
            = vlSelf->top__DOT__u_dcache__DOT__miss__DOT__step0_9[0xeU];
        vlSelf->top__DOT__u_dcache__DOT__miss__DOT__step1_9[0xfU] 
            = vlSelf->top__DOT__u_dcache__DOT__miss__DOT__step0_9[0xfU];
    }
    vlSelf->top__DOT__u_dcache__DOT__miss__DOT___GEN_2171 
        = (((IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT__entries_9_dbid) 
            != (0x80U ^ (IData)(vlSelf->top__DOT__u_l2__DOT__rsp_id))) 
           | (((IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT__entries_9_resp) 
               != ((IData)(vlSelf->top__DOT__u_l2__DOT__rsp_unique)
                    ? 2U : 0U)) | ((0U != (IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT__entries_9_respErr)) 
                                   | (IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT___GEN_2168))));
    if (vlSelf->top__DOT__u_dcache__DOT__miss__DOT__rxr_9) {
        vlSelf->top__DOT__u_dcache__DOT__miss__DOT___GEN_2179 
            = vlSelf->top__DOT__u_dcache__DOT__miss__DOT___GEN_2172;
        vlSelf->top__DOT__u_dcache__DOT__miss__DOT___GEN_2180 
            = vlSelf->top__DOT__u_dcache__DOT__miss__DOT___GEN_2173;
        vlSelf->top__DOT__u_dcache__DOT__miss__DOT___GEN_2181 
            = vlSelf->top__DOT__u_dcache__DOT__miss__DOT___GEN_2174;
        if (vlSelf->top__DOT__u_dcache__DOT__miss__DOT__entries_9_dbidValid) {
            vlSelf->top__DOT__u_dcache__DOT__miss__DOT___GEN_2183 
                = vlSelf->top__DOT__u_dcache__DOT__miss__DOT__entries_9_compId;
            vlSelf->top__DOT__u_dcache__DOT__miss__DOT___GEN_2182 
                = vlSelf->top__DOT__u_dcache__DOT__miss__DOT__entries_9_traceTag;
            vlSelf->top__DOT__u_dcache__DOT__miss__DOT___GEN_2185 
                = vlSelf->top__DOT__u_dcache__DOT__miss__DOT___GEN_2171;
        } else {
            vlSelf->top__DOT__u_dcache__DOT__miss__DOT___GEN_2183 = 0U;
            vlSelf->top__DOT__u_dcache__DOT__miss__DOT___GEN_2182 
                = vlSelf->top__DOT__u_l2__DOT__rsp_trace;
            vlSelf->top__DOT__u_dcache__DOT__miss__DOT___GEN_2185 
                = vlSelf->top__DOT__u_dcache__DOT__miss__DOT___GEN_2168;
        }
    } else {
        vlSelf->top__DOT__u_dcache__DOT__miss__DOT___GEN_2179 
            = vlSelf->top__DOT__u_dcache__DOT__miss__DOT__entries_9_dbid;
        vlSelf->top__DOT__u_dcache__DOT__miss__DOT___GEN_2180 
            = vlSelf->top__DOT__u_dcache__DOT__miss__DOT__entries_9_resp;
        vlSelf->top__DOT__u_dcache__DOT__miss__DOT___GEN_2181 
            = vlSelf->top__DOT__u_dcache__DOT__miss__DOT__entries_9_respErr;
        vlSelf->top__DOT__u_dcache__DOT__miss__DOT___GEN_2183 
            = vlSelf->top__DOT__u_dcache__DOT__miss__DOT__entries_9_compId;
        vlSelf->top__DOT__u_dcache__DOT__miss__DOT___GEN_2182 
            = vlSelf->top__DOT__u_dcache__DOT__miss__DOT__entries_9_traceTag;
        vlSelf->top__DOT__u_dcache__DOT__miss__DOT___GEN_2185 
            = vlSelf->top__DOT__u_dcache__DOT__miss__DOT___GEN_2168;
    }
    if (vlSelf->top__DOT__u_dcache__DOT__miss__DOT___step1_T_51) {
        if (vlSelf->top__DOT__u_l2__DOT__dat_half) {
            vlSelf->top__DOT__u_dcache__DOT__miss__DOT__step1_10[0U] 
                = vlSelf->top__DOT__u_dcache__DOT__miss__DOT___step1_T_52[0U];
            vlSelf->top__DOT__u_dcache__DOT__miss__DOT__step1_10[1U] 
                = vlSelf->top__DOT__u_dcache__DOT__miss__DOT___step1_T_52[1U];
            vlSelf->top__DOT__u_dcache__DOT__miss__DOT__step1_10[2U] 
                = vlSelf->top__DOT__u_dcache__DOT__miss__DOT___step1_T_52[2U];
            vlSelf->top__DOT__u_dcache__DOT__miss__DOT__step1_10[3U] 
                = vlSelf->top__DOT__u_dcache__DOT__miss__DOT___step1_T_52[3U];
            vlSelf->top__DOT__u_dcache__DOT__miss__DOT__step1_10[4U] 
                = vlSelf->top__DOT__u_dcache__DOT__miss__DOT___step1_T_52[4U];
            vlSelf->top__DOT__u_dcache__DOT__miss__DOT__step1_10[5U] 
                = vlSelf->top__DOT__u_dcache__DOT__miss__DOT___step1_T_52[5U];
            vlSelf->top__DOT__u_dcache__DOT__miss__DOT__step1_10[6U] 
                = vlSelf->top__DOT__u_dcache__DOT__miss__DOT___step1_T_52[6U];
            vlSelf->top__DOT__u_dcache__DOT__miss__DOT__step1_10[7U] 
                = vlSelf->top__DOT__u_dcache__DOT__miss__DOT___step1_T_52[7U];
            vlSelf->top__DOT__u_dcache__DOT__miss__DOT__step1_10[8U] 
                = vlSelf->top__DOT__u_dcache__DOT__miss__DOT___step1_T_52[8U];
            vlSelf->top__DOT__u_dcache__DOT__miss__DOT__step1_10[9U] 
                = vlSelf->top__DOT__u_dcache__DOT__miss__DOT___step1_T_52[9U];
            vlSelf->top__DOT__u_dcache__DOT__miss__DOT__step1_10[0xaU] 
                = vlSelf->top__DOT__u_dcache__DOT__miss__DOT___step1_T_52[0xaU];
            vlSelf->top__DOT__u_dcache__DOT__miss__DOT__step1_10[0xbU] 
                = vlSelf->top__DOT__u_dcache__DOT__miss__DOT___step1_T_52[0xbU];
            vlSelf->top__DOT__u_dcache__DOT__miss__DOT__step1_10[0xcU] 
                = vlSelf->top__DOT__u_dcache__DOT__miss__DOT___step1_T_52[0xcU];
            vlSelf->top__DOT__u_dcache__DOT__miss__DOT__step1_10[0xdU] 
                = vlSelf->top__DOT__u_dcache__DOT__miss__DOT___step1_T_52[0xdU];
            vlSelf->top__DOT__u_dcache__DOT__miss__DOT__step1_10[0xeU] 
                = vlSelf->top__DOT__u_dcache__DOT__miss__DOT___step1_T_52[0xeU];
            vlSelf->top__DOT__u_dcache__DOT__miss__DOT__step1_10[0xfU] 
                = vlSelf->top__DOT__u_dcache__DOT__miss__DOT___step1_T_52[0xfU];
        } else {
            vlSelf->top__DOT__u_dcache__DOT__miss__DOT__step1_10[0U] 
                = vlSelf->top__DOT__u_dcache__DOT__miss__DOT___step1_T_53[0U];
            vlSelf->top__DOT__u_dcache__DOT__miss__DOT__step1_10[1U] 
                = vlSelf->top__DOT__u_dcache__DOT__miss__DOT___step1_T_53[1U];
            vlSelf->top__DOT__u_dcache__DOT__miss__DOT__step1_10[2U] 
                = vlSelf->top__DOT__u_dcache__DOT__miss__DOT___step1_T_53[2U];
            vlSelf->top__DOT__u_dcache__DOT__miss__DOT__step1_10[3U] 
                = vlSelf->top__DOT__u_dcache__DOT__miss__DOT___step1_T_53[3U];
            vlSelf->top__DOT__u_dcache__DOT__miss__DOT__step1_10[4U] 
                = vlSelf->top__DOT__u_dcache__DOT__miss__DOT___step1_T_53[4U];
            vlSelf->top__DOT__u_dcache__DOT__miss__DOT__step1_10[5U] 
                = vlSelf->top__DOT__u_dcache__DOT__miss__DOT___step1_T_53[5U];
            vlSelf->top__DOT__u_dcache__DOT__miss__DOT__step1_10[6U] 
                = vlSelf->top__DOT__u_dcache__DOT__miss__DOT___step1_T_53[6U];
            vlSelf->top__DOT__u_dcache__DOT__miss__DOT__step1_10[7U] 
                = vlSelf->top__DOT__u_dcache__DOT__miss__DOT___step1_T_53[7U];
            vlSelf->top__DOT__u_dcache__DOT__miss__DOT__step1_10[8U] 
                = vlSelf->top__DOT__u_dcache__DOT__miss__DOT___step1_T_53[8U];
            vlSelf->top__DOT__u_dcache__DOT__miss__DOT__step1_10[9U] 
                = vlSelf->top__DOT__u_dcache__DOT__miss__DOT___step1_T_53[9U];
            vlSelf->top__DOT__u_dcache__DOT__miss__DOT__step1_10[0xaU] 
                = vlSelf->top__DOT__u_dcache__DOT__miss__DOT___step1_T_53[0xaU];
            vlSelf->top__DOT__u_dcache__DOT__miss__DOT__step1_10[0xbU] 
                = vlSelf->top__DOT__u_dcache__DOT__miss__DOT___step1_T_53[0xbU];
            vlSelf->top__DOT__u_dcache__DOT__miss__DOT__step1_10[0xcU] 
                = vlSelf->top__DOT__u_dcache__DOT__miss__DOT___step1_T_53[0xcU];
            vlSelf->top__DOT__u_dcache__DOT__miss__DOT__step1_10[0xdU] 
                = vlSelf->top__DOT__u_dcache__DOT__miss__DOT___step1_T_53[0xdU];
            vlSelf->top__DOT__u_dcache__DOT__miss__DOT__step1_10[0xeU] 
                = vlSelf->top__DOT__u_dcache__DOT__miss__DOT___step1_T_53[0xeU];
            vlSelf->top__DOT__u_dcache__DOT__miss__DOT__step1_10[0xfU] 
                = vlSelf->top__DOT__u_dcache__DOT__miss__DOT___step1_T_53[0xfU];
        }
    } else {
        vlSelf->top__DOT__u_dcache__DOT__miss__DOT__step1_10[0U] 
            = vlSelf->top__DOT__u_dcache__DOT__miss__DOT__step0_10[0U];
        vlSelf->top__DOT__u_dcache__DOT__miss__DOT__step1_10[1U] 
            = vlSelf->top__DOT__u_dcache__DOT__miss__DOT__step0_10[1U];
        vlSelf->top__DOT__u_dcache__DOT__miss__DOT__step1_10[2U] 
            = vlSelf->top__DOT__u_dcache__DOT__miss__DOT__step0_10[2U];
        vlSelf->top__DOT__u_dcache__DOT__miss__DOT__step1_10[3U] 
            = vlSelf->top__DOT__u_dcache__DOT__miss__DOT__step0_10[3U];
        vlSelf->top__DOT__u_dcache__DOT__miss__DOT__step1_10[4U] 
            = vlSelf->top__DOT__u_dcache__DOT__miss__DOT__step0_10[4U];
        vlSelf->top__DOT__u_dcache__DOT__miss__DOT__step1_10[5U] 
            = vlSelf->top__DOT__u_dcache__DOT__miss__DOT__step0_10[5U];
        vlSelf->top__DOT__u_dcache__DOT__miss__DOT__step1_10[6U] 
            = vlSelf->top__DOT__u_dcache__DOT__miss__DOT__step0_10[6U];
        vlSelf->top__DOT__u_dcache__DOT__miss__DOT__step1_10[7U] 
            = vlSelf->top__DOT__u_dcache__DOT__miss__DOT__step0_10[7U];
        vlSelf->top__DOT__u_dcache__DOT__miss__DOT__step1_10[8U] 
            = vlSelf->top__DOT__u_dcache__DOT__miss__DOT__step0_10[8U];
        vlSelf->top__DOT__u_dcache__DOT__miss__DOT__step1_10[9U] 
            = vlSelf->top__DOT__u_dcache__DOT__miss__DOT__step0_10[9U];
        vlSelf->top__DOT__u_dcache__DOT__miss__DOT__step1_10[0xaU] 
            = vlSelf->top__DOT__u_dcache__DOT__miss__DOT__step0_10[0xaU];
        vlSelf->top__DOT__u_dcache__DOT__miss__DOT__step1_10[0xbU] 
            = vlSelf->top__DOT__u_dcache__DOT__miss__DOT__step0_10[0xbU];
        vlSelf->top__DOT__u_dcache__DOT__miss__DOT__step1_10[0xcU] 
            = vlSelf->top__DOT__u_dcache__DOT__miss__DOT__step0_10[0xcU];
        vlSelf->top__DOT__u_dcache__DOT__miss__DOT__step1_10[0xdU] 
            = vlSelf->top__DOT__u_dcache__DOT__miss__DOT__step0_10[0xdU];
        vlSelf->top__DOT__u_dcache__DOT__miss__DOT__step1_10[0xeU] 
            = vlSelf->top__DOT__u_dcache__DOT__miss__DOT__step0_10[0xeU];
        vlSelf->top__DOT__u_dcache__DOT__miss__DOT__step1_10[0xfU] 
            = vlSelf->top__DOT__u_dcache__DOT__miss__DOT__step0_10[0xfU];
    }
    vlSelf->top__DOT__u_dcache__DOT__miss__DOT___GEN_2370 
        = (((IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT__entries_10_dbid) 
            != (0x80U ^ (IData)(vlSelf->top__DOT__u_l2__DOT__rsp_id))) 
           | (((IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT__entries_10_resp) 
               != ((IData)(vlSelf->top__DOT__u_l2__DOT__rsp_unique)
                    ? 2U : 0U)) | ((0U != (IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT__entries_10_respErr)) 
                                   | (IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT___GEN_2367))));
    if (vlSelf->top__DOT__u_dcache__DOT__miss__DOT__rxr_10) {
        vlSelf->top__DOT__u_dcache__DOT__miss__DOT___GEN_2378 
            = vlSelf->top__DOT__u_dcache__DOT__miss__DOT___GEN_2371;
        vlSelf->top__DOT__u_dcache__DOT__miss__DOT___GEN_2379 
            = vlSelf->top__DOT__u_dcache__DOT__miss__DOT___GEN_2372;
        vlSelf->top__DOT__u_dcache__DOT__miss__DOT___GEN_2380 
            = vlSelf->top__DOT__u_dcache__DOT__miss__DOT___GEN_2373;
        if (vlSelf->top__DOT__u_dcache__DOT__miss__DOT__entries_10_dbidValid) {
            vlSelf->top__DOT__u_dcache__DOT__miss__DOT___GEN_2382 
                = vlSelf->top__DOT__u_dcache__DOT__miss__DOT__entries_10_compId;
            vlSelf->top__DOT__u_dcache__DOT__miss__DOT___GEN_2381 
                = vlSelf->top__DOT__u_dcache__DOT__miss__DOT__entries_10_traceTag;
            vlSelf->top__DOT__u_dcache__DOT__miss__DOT___GEN_2384 
                = vlSelf->top__DOT__u_dcache__DOT__miss__DOT___GEN_2370;
        } else {
            vlSelf->top__DOT__u_dcache__DOT__miss__DOT___GEN_2382 = 0U;
            vlSelf->top__DOT__u_dcache__DOT__miss__DOT___GEN_2381 
                = vlSelf->top__DOT__u_l2__DOT__rsp_trace;
            vlSelf->top__DOT__u_dcache__DOT__miss__DOT___GEN_2384 
                = vlSelf->top__DOT__u_dcache__DOT__miss__DOT___GEN_2367;
        }
    } else {
        vlSelf->top__DOT__u_dcache__DOT__miss__DOT___GEN_2378 
            = vlSelf->top__DOT__u_dcache__DOT__miss__DOT__entries_10_dbid;
        vlSelf->top__DOT__u_dcache__DOT__miss__DOT___GEN_2379 
            = vlSelf->top__DOT__u_dcache__DOT__miss__DOT__entries_10_resp;
        vlSelf->top__DOT__u_dcache__DOT__miss__DOT___GEN_2380 
            = vlSelf->top__DOT__u_dcache__DOT__miss__DOT__entries_10_respErr;
        vlSelf->top__DOT__u_dcache__DOT__miss__DOT___GEN_2382 
            = vlSelf->top__DOT__u_dcache__DOT__miss__DOT__entries_10_compId;
        vlSelf->top__DOT__u_dcache__DOT__miss__DOT___GEN_2381 
            = vlSelf->top__DOT__u_dcache__DOT__miss__DOT__entries_10_traceTag;
        vlSelf->top__DOT__u_dcache__DOT__miss__DOT___GEN_2384 
            = vlSelf->top__DOT__u_dcache__DOT__miss__DOT___GEN_2367;
    }
    if (vlSelf->top__DOT__u_dcache__DOT__miss__DOT___step1_T_56) {
        if (vlSelf->top__DOT__u_l2__DOT__dat_half) {
            vlSelf->top__DOT__u_dcache__DOT__miss__DOT__step1_11[0U] 
                = vlSelf->top__DOT__u_dcache__DOT__miss__DOT___step1_T_57[0U];
            vlSelf->top__DOT__u_dcache__DOT__miss__DOT__step1_11[1U] 
                = vlSelf->top__DOT__u_dcache__DOT__miss__DOT___step1_T_57[1U];
            vlSelf->top__DOT__u_dcache__DOT__miss__DOT__step1_11[2U] 
                = vlSelf->top__DOT__u_dcache__DOT__miss__DOT___step1_T_57[2U];
            vlSelf->top__DOT__u_dcache__DOT__miss__DOT__step1_11[3U] 
                = vlSelf->top__DOT__u_dcache__DOT__miss__DOT___step1_T_57[3U];
            vlSelf->top__DOT__u_dcache__DOT__miss__DOT__step1_11[4U] 
                = vlSelf->top__DOT__u_dcache__DOT__miss__DOT___step1_T_57[4U];
            vlSelf->top__DOT__u_dcache__DOT__miss__DOT__step1_11[5U] 
                = vlSelf->top__DOT__u_dcache__DOT__miss__DOT___step1_T_57[5U];
            vlSelf->top__DOT__u_dcache__DOT__miss__DOT__step1_11[6U] 
                = vlSelf->top__DOT__u_dcache__DOT__miss__DOT___step1_T_57[6U];
            vlSelf->top__DOT__u_dcache__DOT__miss__DOT__step1_11[7U] 
                = vlSelf->top__DOT__u_dcache__DOT__miss__DOT___step1_T_57[7U];
            vlSelf->top__DOT__u_dcache__DOT__miss__DOT__step1_11[8U] 
                = vlSelf->top__DOT__u_dcache__DOT__miss__DOT___step1_T_57[8U];
            vlSelf->top__DOT__u_dcache__DOT__miss__DOT__step1_11[9U] 
                = vlSelf->top__DOT__u_dcache__DOT__miss__DOT___step1_T_57[9U];
            vlSelf->top__DOT__u_dcache__DOT__miss__DOT__step1_11[0xaU] 
                = vlSelf->top__DOT__u_dcache__DOT__miss__DOT___step1_T_57[0xaU];
            vlSelf->top__DOT__u_dcache__DOT__miss__DOT__step1_11[0xbU] 
                = vlSelf->top__DOT__u_dcache__DOT__miss__DOT___step1_T_57[0xbU];
            vlSelf->top__DOT__u_dcache__DOT__miss__DOT__step1_11[0xcU] 
                = vlSelf->top__DOT__u_dcache__DOT__miss__DOT___step1_T_57[0xcU];
            vlSelf->top__DOT__u_dcache__DOT__miss__DOT__step1_11[0xdU] 
                = vlSelf->top__DOT__u_dcache__DOT__miss__DOT___step1_T_57[0xdU];
            vlSelf->top__DOT__u_dcache__DOT__miss__DOT__step1_11[0xeU] 
                = vlSelf->top__DOT__u_dcache__DOT__miss__DOT___step1_T_57[0xeU];
            vlSelf->top__DOT__u_dcache__DOT__miss__DOT__step1_11[0xfU] 
                = vlSelf->top__DOT__u_dcache__DOT__miss__DOT___step1_T_57[0xfU];
        } else {
            vlSelf->top__DOT__u_dcache__DOT__miss__DOT__step1_11[0U] 
                = vlSelf->top__DOT__u_dcache__DOT__miss__DOT___step1_T_58[0U];
            vlSelf->top__DOT__u_dcache__DOT__miss__DOT__step1_11[1U] 
                = vlSelf->top__DOT__u_dcache__DOT__miss__DOT___step1_T_58[1U];
            vlSelf->top__DOT__u_dcache__DOT__miss__DOT__step1_11[2U] 
                = vlSelf->top__DOT__u_dcache__DOT__miss__DOT___step1_T_58[2U];
            vlSelf->top__DOT__u_dcache__DOT__miss__DOT__step1_11[3U] 
                = vlSelf->top__DOT__u_dcache__DOT__miss__DOT___step1_T_58[3U];
            vlSelf->top__DOT__u_dcache__DOT__miss__DOT__step1_11[4U] 
                = vlSelf->top__DOT__u_dcache__DOT__miss__DOT___step1_T_58[4U];
            vlSelf->top__DOT__u_dcache__DOT__miss__DOT__step1_11[5U] 
                = vlSelf->top__DOT__u_dcache__DOT__miss__DOT___step1_T_58[5U];
            vlSelf->top__DOT__u_dcache__DOT__miss__DOT__step1_11[6U] 
                = vlSelf->top__DOT__u_dcache__DOT__miss__DOT___step1_T_58[6U];
            vlSelf->top__DOT__u_dcache__DOT__miss__DOT__step1_11[7U] 
                = vlSelf->top__DOT__u_dcache__DOT__miss__DOT___step1_T_58[7U];
            vlSelf->top__DOT__u_dcache__DOT__miss__DOT__step1_11[8U] 
                = vlSelf->top__DOT__u_dcache__DOT__miss__DOT___step1_T_58[8U];
            vlSelf->top__DOT__u_dcache__DOT__miss__DOT__step1_11[9U] 
                = vlSelf->top__DOT__u_dcache__DOT__miss__DOT___step1_T_58[9U];
            vlSelf->top__DOT__u_dcache__DOT__miss__DOT__step1_11[0xaU] 
                = vlSelf->top__DOT__u_dcache__DOT__miss__DOT___step1_T_58[0xaU];
            vlSelf->top__DOT__u_dcache__DOT__miss__DOT__step1_11[0xbU] 
                = vlSelf->top__DOT__u_dcache__DOT__miss__DOT___step1_T_58[0xbU];
            vlSelf->top__DOT__u_dcache__DOT__miss__DOT__step1_11[0xcU] 
                = vlSelf->top__DOT__u_dcache__DOT__miss__DOT___step1_T_58[0xcU];
            vlSelf->top__DOT__u_dcache__DOT__miss__DOT__step1_11[0xdU] 
                = vlSelf->top__DOT__u_dcache__DOT__miss__DOT___step1_T_58[0xdU];
            vlSelf->top__DOT__u_dcache__DOT__miss__DOT__step1_11[0xeU] 
                = vlSelf->top__DOT__u_dcache__DOT__miss__DOT___step1_T_58[0xeU];
            vlSelf->top__DOT__u_dcache__DOT__miss__DOT__step1_11[0xfU] 
                = vlSelf->top__DOT__u_dcache__DOT__miss__DOT___step1_T_58[0xfU];
        }
    } else {
        vlSelf->top__DOT__u_dcache__DOT__miss__DOT__step1_11[0U] 
            = vlSelf->top__DOT__u_dcache__DOT__miss__DOT__step0_11[0U];
        vlSelf->top__DOT__u_dcache__DOT__miss__DOT__step1_11[1U] 
            = vlSelf->top__DOT__u_dcache__DOT__miss__DOT__step0_11[1U];
        vlSelf->top__DOT__u_dcache__DOT__miss__DOT__step1_11[2U] 
            = vlSelf->top__DOT__u_dcache__DOT__miss__DOT__step0_11[2U];
        vlSelf->top__DOT__u_dcache__DOT__miss__DOT__step1_11[3U] 
            = vlSelf->top__DOT__u_dcache__DOT__miss__DOT__step0_11[3U];
        vlSelf->top__DOT__u_dcache__DOT__miss__DOT__step1_11[4U] 
            = vlSelf->top__DOT__u_dcache__DOT__miss__DOT__step0_11[4U];
        vlSelf->top__DOT__u_dcache__DOT__miss__DOT__step1_11[5U] 
            = vlSelf->top__DOT__u_dcache__DOT__miss__DOT__step0_11[5U];
        vlSelf->top__DOT__u_dcache__DOT__miss__DOT__step1_11[6U] 
            = vlSelf->top__DOT__u_dcache__DOT__miss__DOT__step0_11[6U];
        vlSelf->top__DOT__u_dcache__DOT__miss__DOT__step1_11[7U] 
            = vlSelf->top__DOT__u_dcache__DOT__miss__DOT__step0_11[7U];
        vlSelf->top__DOT__u_dcache__DOT__miss__DOT__step1_11[8U] 
            = vlSelf->top__DOT__u_dcache__DOT__miss__DOT__step0_11[8U];
        vlSelf->top__DOT__u_dcache__DOT__miss__DOT__step1_11[9U] 
            = vlSelf->top__DOT__u_dcache__DOT__miss__DOT__step0_11[9U];
        vlSelf->top__DOT__u_dcache__DOT__miss__DOT__step1_11[0xaU] 
            = vlSelf->top__DOT__u_dcache__DOT__miss__DOT__step0_11[0xaU];
        vlSelf->top__DOT__u_dcache__DOT__miss__DOT__step1_11[0xbU] 
            = vlSelf->top__DOT__u_dcache__DOT__miss__DOT__step0_11[0xbU];
        vlSelf->top__DOT__u_dcache__DOT__miss__DOT__step1_11[0xcU] 
            = vlSelf->top__DOT__u_dcache__DOT__miss__DOT__step0_11[0xcU];
        vlSelf->top__DOT__u_dcache__DOT__miss__DOT__step1_11[0xdU] 
            = vlSelf->top__DOT__u_dcache__DOT__miss__DOT__step0_11[0xdU];
        vlSelf->top__DOT__u_dcache__DOT__miss__DOT__step1_11[0xeU] 
            = vlSelf->top__DOT__u_dcache__DOT__miss__DOT__step0_11[0xeU];
        vlSelf->top__DOT__u_dcache__DOT__miss__DOT__step1_11[0xfU] 
            = vlSelf->top__DOT__u_dcache__DOT__miss__DOT__step0_11[0xfU];
    }
    vlSelf->top__DOT__u_dcache__DOT__miss__DOT___GEN_2569 
        = (((IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT__entries_11_dbid) 
            != (0x80U ^ (IData)(vlSelf->top__DOT__u_l2__DOT__rsp_id))) 
           | (((IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT__entries_11_resp) 
               != ((IData)(vlSelf->top__DOT__u_l2__DOT__rsp_unique)
                    ? 2U : 0U)) | ((0U != (IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT__entries_11_respErr)) 
                                   | (IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT___GEN_2566))));
    if (vlSelf->top__DOT__u_dcache__DOT__miss__DOT__rxr_11) {
        vlSelf->top__DOT__u_dcache__DOT__miss__DOT___GEN_2577 
            = vlSelf->top__DOT__u_dcache__DOT__miss__DOT___GEN_2570;
        vlSelf->top__DOT__u_dcache__DOT__miss__DOT___GEN_2578 
            = vlSelf->top__DOT__u_dcache__DOT__miss__DOT___GEN_2571;
        vlSelf->top__DOT__u_dcache__DOT__miss__DOT___GEN_2579 
            = vlSelf->top__DOT__u_dcache__DOT__miss__DOT___GEN_2572;
        if (vlSelf->top__DOT__u_dcache__DOT__miss__DOT__entries_11_dbidValid) {
            vlSelf->top__DOT__u_dcache__DOT__miss__DOT___GEN_2581 
                = vlSelf->top__DOT__u_dcache__DOT__miss__DOT__entries_11_compId;
            vlSelf->top__DOT__u_dcache__DOT__miss__DOT___GEN_2580 
                = vlSelf->top__DOT__u_dcache__DOT__miss__DOT__entries_11_traceTag;
            vlSelf->top__DOT__u_dcache__DOT__miss__DOT___GEN_2583 
                = vlSelf->top__DOT__u_dcache__DOT__miss__DOT___GEN_2569;
        } else {
            vlSelf->top__DOT__u_dcache__DOT__miss__DOT___GEN_2581 = 0U;
            vlSelf->top__DOT__u_dcache__DOT__miss__DOT___GEN_2580 
                = vlSelf->top__DOT__u_l2__DOT__rsp_trace;
            vlSelf->top__DOT__u_dcache__DOT__miss__DOT___GEN_2583 
                = vlSelf->top__DOT__u_dcache__DOT__miss__DOT___GEN_2566;
        }
    } else {
        vlSelf->top__DOT__u_dcache__DOT__miss__DOT___GEN_2577 
            = vlSelf->top__DOT__u_dcache__DOT__miss__DOT__entries_11_dbid;
        vlSelf->top__DOT__u_dcache__DOT__miss__DOT___GEN_2578 
            = vlSelf->top__DOT__u_dcache__DOT__miss__DOT__entries_11_resp;
        vlSelf->top__DOT__u_dcache__DOT__miss__DOT___GEN_2579 
            = vlSelf->top__DOT__u_dcache__DOT__miss__DOT__entries_11_respErr;
        vlSelf->top__DOT__u_dcache__DOT__miss__DOT___GEN_2581 
            = vlSelf->top__DOT__u_dcache__DOT__miss__DOT__entries_11_compId;
        vlSelf->top__DOT__u_dcache__DOT__miss__DOT___GEN_2580 
            = vlSelf->top__DOT__u_dcache__DOT__miss__DOT__entries_11_traceTag;
        vlSelf->top__DOT__u_dcache__DOT__miss__DOT___GEN_2583 
            = vlSelf->top__DOT__u_dcache__DOT__miss__DOT___GEN_2566;
    }
    if (vlSelf->top__DOT__u_dcache__DOT__miss__DOT___step1_T_61) {
        if (vlSelf->top__DOT__u_l2__DOT__dat_half) {
            vlSelf->top__DOT__u_dcache__DOT__miss__DOT__step1_12[0U] 
                = vlSelf->top__DOT__u_dcache__DOT__miss__DOT___step1_T_62[0U];
            vlSelf->top__DOT__u_dcache__DOT__miss__DOT__step1_12[1U] 
                = vlSelf->top__DOT__u_dcache__DOT__miss__DOT___step1_T_62[1U];
            vlSelf->top__DOT__u_dcache__DOT__miss__DOT__step1_12[2U] 
                = vlSelf->top__DOT__u_dcache__DOT__miss__DOT___step1_T_62[2U];
            vlSelf->top__DOT__u_dcache__DOT__miss__DOT__step1_12[3U] 
                = vlSelf->top__DOT__u_dcache__DOT__miss__DOT___step1_T_62[3U];
            vlSelf->top__DOT__u_dcache__DOT__miss__DOT__step1_12[4U] 
                = vlSelf->top__DOT__u_dcache__DOT__miss__DOT___step1_T_62[4U];
            vlSelf->top__DOT__u_dcache__DOT__miss__DOT__step1_12[5U] 
                = vlSelf->top__DOT__u_dcache__DOT__miss__DOT___step1_T_62[5U];
            vlSelf->top__DOT__u_dcache__DOT__miss__DOT__step1_12[6U] 
                = vlSelf->top__DOT__u_dcache__DOT__miss__DOT___step1_T_62[6U];
            vlSelf->top__DOT__u_dcache__DOT__miss__DOT__step1_12[7U] 
                = vlSelf->top__DOT__u_dcache__DOT__miss__DOT___step1_T_62[7U];
            vlSelf->top__DOT__u_dcache__DOT__miss__DOT__step1_12[8U] 
                = vlSelf->top__DOT__u_dcache__DOT__miss__DOT___step1_T_62[8U];
            vlSelf->top__DOT__u_dcache__DOT__miss__DOT__step1_12[9U] 
                = vlSelf->top__DOT__u_dcache__DOT__miss__DOT___step1_T_62[9U];
            vlSelf->top__DOT__u_dcache__DOT__miss__DOT__step1_12[0xaU] 
                = vlSelf->top__DOT__u_dcache__DOT__miss__DOT___step1_T_62[0xaU];
            vlSelf->top__DOT__u_dcache__DOT__miss__DOT__step1_12[0xbU] 
                = vlSelf->top__DOT__u_dcache__DOT__miss__DOT___step1_T_62[0xbU];
            vlSelf->top__DOT__u_dcache__DOT__miss__DOT__step1_12[0xcU] 
                = vlSelf->top__DOT__u_dcache__DOT__miss__DOT___step1_T_62[0xcU];
            vlSelf->top__DOT__u_dcache__DOT__miss__DOT__step1_12[0xdU] 
                = vlSelf->top__DOT__u_dcache__DOT__miss__DOT___step1_T_62[0xdU];
            vlSelf->top__DOT__u_dcache__DOT__miss__DOT__step1_12[0xeU] 
                = vlSelf->top__DOT__u_dcache__DOT__miss__DOT___step1_T_62[0xeU];
            vlSelf->top__DOT__u_dcache__DOT__miss__DOT__step1_12[0xfU] 
                = vlSelf->top__DOT__u_dcache__DOT__miss__DOT___step1_T_62[0xfU];
        } else {
            vlSelf->top__DOT__u_dcache__DOT__miss__DOT__step1_12[0U] 
                = vlSelf->top__DOT__u_dcache__DOT__miss__DOT___step1_T_63[0U];
            vlSelf->top__DOT__u_dcache__DOT__miss__DOT__step1_12[1U] 
                = vlSelf->top__DOT__u_dcache__DOT__miss__DOT___step1_T_63[1U];
            vlSelf->top__DOT__u_dcache__DOT__miss__DOT__step1_12[2U] 
                = vlSelf->top__DOT__u_dcache__DOT__miss__DOT___step1_T_63[2U];
            vlSelf->top__DOT__u_dcache__DOT__miss__DOT__step1_12[3U] 
                = vlSelf->top__DOT__u_dcache__DOT__miss__DOT___step1_T_63[3U];
            vlSelf->top__DOT__u_dcache__DOT__miss__DOT__step1_12[4U] 
                = vlSelf->top__DOT__u_dcache__DOT__miss__DOT___step1_T_63[4U];
            vlSelf->top__DOT__u_dcache__DOT__miss__DOT__step1_12[5U] 
                = vlSelf->top__DOT__u_dcache__DOT__miss__DOT___step1_T_63[5U];
            vlSelf->top__DOT__u_dcache__DOT__miss__DOT__step1_12[6U] 
                = vlSelf->top__DOT__u_dcache__DOT__miss__DOT___step1_T_63[6U];
            vlSelf->top__DOT__u_dcache__DOT__miss__DOT__step1_12[7U] 
                = vlSelf->top__DOT__u_dcache__DOT__miss__DOT___step1_T_63[7U];
            vlSelf->top__DOT__u_dcache__DOT__miss__DOT__step1_12[8U] 
                = vlSelf->top__DOT__u_dcache__DOT__miss__DOT___step1_T_63[8U];
            vlSelf->top__DOT__u_dcache__DOT__miss__DOT__step1_12[9U] 
                = vlSelf->top__DOT__u_dcache__DOT__miss__DOT___step1_T_63[9U];
            vlSelf->top__DOT__u_dcache__DOT__miss__DOT__step1_12[0xaU] 
                = vlSelf->top__DOT__u_dcache__DOT__miss__DOT___step1_T_63[0xaU];
            vlSelf->top__DOT__u_dcache__DOT__miss__DOT__step1_12[0xbU] 
                = vlSelf->top__DOT__u_dcache__DOT__miss__DOT___step1_T_63[0xbU];
            vlSelf->top__DOT__u_dcache__DOT__miss__DOT__step1_12[0xcU] 
                = vlSelf->top__DOT__u_dcache__DOT__miss__DOT___step1_T_63[0xcU];
            vlSelf->top__DOT__u_dcache__DOT__miss__DOT__step1_12[0xdU] 
                = vlSelf->top__DOT__u_dcache__DOT__miss__DOT___step1_T_63[0xdU];
            vlSelf->top__DOT__u_dcache__DOT__miss__DOT__step1_12[0xeU] 
                = vlSelf->top__DOT__u_dcache__DOT__miss__DOT___step1_T_63[0xeU];
            vlSelf->top__DOT__u_dcache__DOT__miss__DOT__step1_12[0xfU] 
                = vlSelf->top__DOT__u_dcache__DOT__miss__DOT___step1_T_63[0xfU];
        }
    } else {
        vlSelf->top__DOT__u_dcache__DOT__miss__DOT__step1_12[0U] 
            = vlSelf->top__DOT__u_dcache__DOT__miss__DOT__step0_12[0U];
        vlSelf->top__DOT__u_dcache__DOT__miss__DOT__step1_12[1U] 
            = vlSelf->top__DOT__u_dcache__DOT__miss__DOT__step0_12[1U];
        vlSelf->top__DOT__u_dcache__DOT__miss__DOT__step1_12[2U] 
            = vlSelf->top__DOT__u_dcache__DOT__miss__DOT__step0_12[2U];
        vlSelf->top__DOT__u_dcache__DOT__miss__DOT__step1_12[3U] 
            = vlSelf->top__DOT__u_dcache__DOT__miss__DOT__step0_12[3U];
        vlSelf->top__DOT__u_dcache__DOT__miss__DOT__step1_12[4U] 
            = vlSelf->top__DOT__u_dcache__DOT__miss__DOT__step0_12[4U];
        vlSelf->top__DOT__u_dcache__DOT__miss__DOT__step1_12[5U] 
            = vlSelf->top__DOT__u_dcache__DOT__miss__DOT__step0_12[5U];
        vlSelf->top__DOT__u_dcache__DOT__miss__DOT__step1_12[6U] 
            = vlSelf->top__DOT__u_dcache__DOT__miss__DOT__step0_12[6U];
        vlSelf->top__DOT__u_dcache__DOT__miss__DOT__step1_12[7U] 
            = vlSelf->top__DOT__u_dcache__DOT__miss__DOT__step0_12[7U];
        vlSelf->top__DOT__u_dcache__DOT__miss__DOT__step1_12[8U] 
            = vlSelf->top__DOT__u_dcache__DOT__miss__DOT__step0_12[8U];
        vlSelf->top__DOT__u_dcache__DOT__miss__DOT__step1_12[9U] 
            = vlSelf->top__DOT__u_dcache__DOT__miss__DOT__step0_12[9U];
        vlSelf->top__DOT__u_dcache__DOT__miss__DOT__step1_12[0xaU] 
            = vlSelf->top__DOT__u_dcache__DOT__miss__DOT__step0_12[0xaU];
        vlSelf->top__DOT__u_dcache__DOT__miss__DOT__step1_12[0xbU] 
            = vlSelf->top__DOT__u_dcache__DOT__miss__DOT__step0_12[0xbU];
        vlSelf->top__DOT__u_dcache__DOT__miss__DOT__step1_12[0xcU] 
            = vlSelf->top__DOT__u_dcache__DOT__miss__DOT__step0_12[0xcU];
        vlSelf->top__DOT__u_dcache__DOT__miss__DOT__step1_12[0xdU] 
            = vlSelf->top__DOT__u_dcache__DOT__miss__DOT__step0_12[0xdU];
        vlSelf->top__DOT__u_dcache__DOT__miss__DOT__step1_12[0xeU] 
            = vlSelf->top__DOT__u_dcache__DOT__miss__DOT__step0_12[0xeU];
        vlSelf->top__DOT__u_dcache__DOT__miss__DOT__step1_12[0xfU] 
            = vlSelf->top__DOT__u_dcache__DOT__miss__DOT__step0_12[0xfU];
    }
    vlSelf->top__DOT__u_dcache__DOT__miss__DOT___GEN_2768 
        = (((IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT__entries_12_dbid) 
            != (0x80U ^ (IData)(vlSelf->top__DOT__u_l2__DOT__rsp_id))) 
           | (((IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT__entries_12_resp) 
               != ((IData)(vlSelf->top__DOT__u_l2__DOT__rsp_unique)
                    ? 2U : 0U)) | ((0U != (IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT__entries_12_respErr)) 
                                   | (IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT___GEN_2765))));
    if (vlSelf->top__DOT__u_dcache__DOT__miss__DOT__rxr_12) {
        vlSelf->top__DOT__u_dcache__DOT__miss__DOT___GEN_2776 
            = vlSelf->top__DOT__u_dcache__DOT__miss__DOT___GEN_2769;
        vlSelf->top__DOT__u_dcache__DOT__miss__DOT___GEN_2777 
            = vlSelf->top__DOT__u_dcache__DOT__miss__DOT___GEN_2770;
        vlSelf->top__DOT__u_dcache__DOT__miss__DOT___GEN_2778 
            = vlSelf->top__DOT__u_dcache__DOT__miss__DOT___GEN_2771;
        if (vlSelf->top__DOT__u_dcache__DOT__miss__DOT__entries_12_dbidValid) {
            vlSelf->top__DOT__u_dcache__DOT__miss__DOT___GEN_2780 
                = vlSelf->top__DOT__u_dcache__DOT__miss__DOT__entries_12_compId;
            vlSelf->top__DOT__u_dcache__DOT__miss__DOT___GEN_2779 
                = vlSelf->top__DOT__u_dcache__DOT__miss__DOT__entries_12_traceTag;
            vlSelf->top__DOT__u_dcache__DOT__miss__DOT___GEN_2782 
                = vlSelf->top__DOT__u_dcache__DOT__miss__DOT___GEN_2768;
        } else {
            vlSelf->top__DOT__u_dcache__DOT__miss__DOT___GEN_2780 = 0U;
            vlSelf->top__DOT__u_dcache__DOT__miss__DOT___GEN_2779 
                = vlSelf->top__DOT__u_l2__DOT__rsp_trace;
            vlSelf->top__DOT__u_dcache__DOT__miss__DOT___GEN_2782 
                = vlSelf->top__DOT__u_dcache__DOT__miss__DOT___GEN_2765;
        }
    } else {
        vlSelf->top__DOT__u_dcache__DOT__miss__DOT___GEN_2776 
            = vlSelf->top__DOT__u_dcache__DOT__miss__DOT__entries_12_dbid;
        vlSelf->top__DOT__u_dcache__DOT__miss__DOT___GEN_2777 
            = vlSelf->top__DOT__u_dcache__DOT__miss__DOT__entries_12_resp;
        vlSelf->top__DOT__u_dcache__DOT__miss__DOT___GEN_2778 
            = vlSelf->top__DOT__u_dcache__DOT__miss__DOT__entries_12_respErr;
        vlSelf->top__DOT__u_dcache__DOT__miss__DOT___GEN_2780 
            = vlSelf->top__DOT__u_dcache__DOT__miss__DOT__entries_12_compId;
        vlSelf->top__DOT__u_dcache__DOT__miss__DOT___GEN_2779 
            = vlSelf->top__DOT__u_dcache__DOT__miss__DOT__entries_12_traceTag;
        vlSelf->top__DOT__u_dcache__DOT__miss__DOT___GEN_2782 
            = vlSelf->top__DOT__u_dcache__DOT__miss__DOT___GEN_2765;
    }
    if (vlSelf->top__DOT__u_dcache__DOT__miss__DOT___step1_T_66) {
        if (vlSelf->top__DOT__u_l2__DOT__dat_half) {
            vlSelf->top__DOT__u_dcache__DOT__miss__DOT__step1_13[0U] 
                = vlSelf->top__DOT__u_dcache__DOT__miss__DOT___step1_T_67[0U];
            vlSelf->top__DOT__u_dcache__DOT__miss__DOT__step1_13[1U] 
                = vlSelf->top__DOT__u_dcache__DOT__miss__DOT___step1_T_67[1U];
            vlSelf->top__DOT__u_dcache__DOT__miss__DOT__step1_13[2U] 
                = vlSelf->top__DOT__u_dcache__DOT__miss__DOT___step1_T_67[2U];
            vlSelf->top__DOT__u_dcache__DOT__miss__DOT__step1_13[3U] 
                = vlSelf->top__DOT__u_dcache__DOT__miss__DOT___step1_T_67[3U];
            vlSelf->top__DOT__u_dcache__DOT__miss__DOT__step1_13[4U] 
                = vlSelf->top__DOT__u_dcache__DOT__miss__DOT___step1_T_67[4U];
            vlSelf->top__DOT__u_dcache__DOT__miss__DOT__step1_13[5U] 
                = vlSelf->top__DOT__u_dcache__DOT__miss__DOT___step1_T_67[5U];
            vlSelf->top__DOT__u_dcache__DOT__miss__DOT__step1_13[6U] 
                = vlSelf->top__DOT__u_dcache__DOT__miss__DOT___step1_T_67[6U];
            vlSelf->top__DOT__u_dcache__DOT__miss__DOT__step1_13[7U] 
                = vlSelf->top__DOT__u_dcache__DOT__miss__DOT___step1_T_67[7U];
            vlSelf->top__DOT__u_dcache__DOT__miss__DOT__step1_13[8U] 
                = vlSelf->top__DOT__u_dcache__DOT__miss__DOT___step1_T_67[8U];
            vlSelf->top__DOT__u_dcache__DOT__miss__DOT__step1_13[9U] 
                = vlSelf->top__DOT__u_dcache__DOT__miss__DOT___step1_T_67[9U];
            vlSelf->top__DOT__u_dcache__DOT__miss__DOT__step1_13[0xaU] 
                = vlSelf->top__DOT__u_dcache__DOT__miss__DOT___step1_T_67[0xaU];
            vlSelf->top__DOT__u_dcache__DOT__miss__DOT__step1_13[0xbU] 
                = vlSelf->top__DOT__u_dcache__DOT__miss__DOT___step1_T_67[0xbU];
            vlSelf->top__DOT__u_dcache__DOT__miss__DOT__step1_13[0xcU] 
                = vlSelf->top__DOT__u_dcache__DOT__miss__DOT___step1_T_67[0xcU];
            vlSelf->top__DOT__u_dcache__DOT__miss__DOT__step1_13[0xdU] 
                = vlSelf->top__DOT__u_dcache__DOT__miss__DOT___step1_T_67[0xdU];
            vlSelf->top__DOT__u_dcache__DOT__miss__DOT__step1_13[0xeU] 
                = vlSelf->top__DOT__u_dcache__DOT__miss__DOT___step1_T_67[0xeU];
            vlSelf->top__DOT__u_dcache__DOT__miss__DOT__step1_13[0xfU] 
                = vlSelf->top__DOT__u_dcache__DOT__miss__DOT___step1_T_67[0xfU];
        } else {
            vlSelf->top__DOT__u_dcache__DOT__miss__DOT__step1_13[0U] 
                = vlSelf->top__DOT__u_dcache__DOT__miss__DOT___step1_T_68[0U];
            vlSelf->top__DOT__u_dcache__DOT__miss__DOT__step1_13[1U] 
                = vlSelf->top__DOT__u_dcache__DOT__miss__DOT___step1_T_68[1U];
            vlSelf->top__DOT__u_dcache__DOT__miss__DOT__step1_13[2U] 
                = vlSelf->top__DOT__u_dcache__DOT__miss__DOT___step1_T_68[2U];
            vlSelf->top__DOT__u_dcache__DOT__miss__DOT__step1_13[3U] 
                = vlSelf->top__DOT__u_dcache__DOT__miss__DOT___step1_T_68[3U];
            vlSelf->top__DOT__u_dcache__DOT__miss__DOT__step1_13[4U] 
                = vlSelf->top__DOT__u_dcache__DOT__miss__DOT___step1_T_68[4U];
            vlSelf->top__DOT__u_dcache__DOT__miss__DOT__step1_13[5U] 
                = vlSelf->top__DOT__u_dcache__DOT__miss__DOT___step1_T_68[5U];
            vlSelf->top__DOT__u_dcache__DOT__miss__DOT__step1_13[6U] 
                = vlSelf->top__DOT__u_dcache__DOT__miss__DOT___step1_T_68[6U];
            vlSelf->top__DOT__u_dcache__DOT__miss__DOT__step1_13[7U] 
                = vlSelf->top__DOT__u_dcache__DOT__miss__DOT___step1_T_68[7U];
            vlSelf->top__DOT__u_dcache__DOT__miss__DOT__step1_13[8U] 
                = vlSelf->top__DOT__u_dcache__DOT__miss__DOT___step1_T_68[8U];
            vlSelf->top__DOT__u_dcache__DOT__miss__DOT__step1_13[9U] 
                = vlSelf->top__DOT__u_dcache__DOT__miss__DOT___step1_T_68[9U];
            vlSelf->top__DOT__u_dcache__DOT__miss__DOT__step1_13[0xaU] 
                = vlSelf->top__DOT__u_dcache__DOT__miss__DOT___step1_T_68[0xaU];
            vlSelf->top__DOT__u_dcache__DOT__miss__DOT__step1_13[0xbU] 
                = vlSelf->top__DOT__u_dcache__DOT__miss__DOT___step1_T_68[0xbU];
            vlSelf->top__DOT__u_dcache__DOT__miss__DOT__step1_13[0xcU] 
                = vlSelf->top__DOT__u_dcache__DOT__miss__DOT___step1_T_68[0xcU];
            vlSelf->top__DOT__u_dcache__DOT__miss__DOT__step1_13[0xdU] 
                = vlSelf->top__DOT__u_dcache__DOT__miss__DOT___step1_T_68[0xdU];
            vlSelf->top__DOT__u_dcache__DOT__miss__DOT__step1_13[0xeU] 
                = vlSelf->top__DOT__u_dcache__DOT__miss__DOT___step1_T_68[0xeU];
            vlSelf->top__DOT__u_dcache__DOT__miss__DOT__step1_13[0xfU] 
                = vlSelf->top__DOT__u_dcache__DOT__miss__DOT___step1_T_68[0xfU];
        }
    } else {
        vlSelf->top__DOT__u_dcache__DOT__miss__DOT__step1_13[0U] 
            = vlSelf->top__DOT__u_dcache__DOT__miss__DOT__step0_13[0U];
        vlSelf->top__DOT__u_dcache__DOT__miss__DOT__step1_13[1U] 
            = vlSelf->top__DOT__u_dcache__DOT__miss__DOT__step0_13[1U];
        vlSelf->top__DOT__u_dcache__DOT__miss__DOT__step1_13[2U] 
            = vlSelf->top__DOT__u_dcache__DOT__miss__DOT__step0_13[2U];
        vlSelf->top__DOT__u_dcache__DOT__miss__DOT__step1_13[3U] 
            = vlSelf->top__DOT__u_dcache__DOT__miss__DOT__step0_13[3U];
        vlSelf->top__DOT__u_dcache__DOT__miss__DOT__step1_13[4U] 
            = vlSelf->top__DOT__u_dcache__DOT__miss__DOT__step0_13[4U];
        vlSelf->top__DOT__u_dcache__DOT__miss__DOT__step1_13[5U] 
            = vlSelf->top__DOT__u_dcache__DOT__miss__DOT__step0_13[5U];
        vlSelf->top__DOT__u_dcache__DOT__miss__DOT__step1_13[6U] 
            = vlSelf->top__DOT__u_dcache__DOT__miss__DOT__step0_13[6U];
        vlSelf->top__DOT__u_dcache__DOT__miss__DOT__step1_13[7U] 
            = vlSelf->top__DOT__u_dcache__DOT__miss__DOT__step0_13[7U];
        vlSelf->top__DOT__u_dcache__DOT__miss__DOT__step1_13[8U] 
            = vlSelf->top__DOT__u_dcache__DOT__miss__DOT__step0_13[8U];
        vlSelf->top__DOT__u_dcache__DOT__miss__DOT__step1_13[9U] 
            = vlSelf->top__DOT__u_dcache__DOT__miss__DOT__step0_13[9U];
        vlSelf->top__DOT__u_dcache__DOT__miss__DOT__step1_13[0xaU] 
            = vlSelf->top__DOT__u_dcache__DOT__miss__DOT__step0_13[0xaU];
        vlSelf->top__DOT__u_dcache__DOT__miss__DOT__step1_13[0xbU] 
            = vlSelf->top__DOT__u_dcache__DOT__miss__DOT__step0_13[0xbU];
        vlSelf->top__DOT__u_dcache__DOT__miss__DOT__step1_13[0xcU] 
            = vlSelf->top__DOT__u_dcache__DOT__miss__DOT__step0_13[0xcU];
        vlSelf->top__DOT__u_dcache__DOT__miss__DOT__step1_13[0xdU] 
            = vlSelf->top__DOT__u_dcache__DOT__miss__DOT__step0_13[0xdU];
        vlSelf->top__DOT__u_dcache__DOT__miss__DOT__step1_13[0xeU] 
            = vlSelf->top__DOT__u_dcache__DOT__miss__DOT__step0_13[0xeU];
        vlSelf->top__DOT__u_dcache__DOT__miss__DOT__step1_13[0xfU] 
            = vlSelf->top__DOT__u_dcache__DOT__miss__DOT__step0_13[0xfU];
    }
    vlSelf->top__DOT__u_dcache__DOT__miss__DOT___GEN_2967 
        = (((IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT__entries_13_dbid) 
            != (0x80U ^ (IData)(vlSelf->top__DOT__u_l2__DOT__rsp_id))) 
           | (((IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT__entries_13_resp) 
               != ((IData)(vlSelf->top__DOT__u_l2__DOT__rsp_unique)
                    ? 2U : 0U)) | ((0U != (IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT__entries_13_respErr)) 
                                   | (IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT___GEN_2964))));
    if (vlSelf->top__DOT__u_dcache__DOT__miss__DOT__rxr_13) {
        vlSelf->top__DOT__u_dcache__DOT__miss__DOT___GEN_2975 
            = vlSelf->top__DOT__u_dcache__DOT__miss__DOT___GEN_2968;
        vlSelf->top__DOT__u_dcache__DOT__miss__DOT___GEN_2976 
            = vlSelf->top__DOT__u_dcache__DOT__miss__DOT___GEN_2969;
        vlSelf->top__DOT__u_dcache__DOT__miss__DOT___GEN_2977 
            = vlSelf->top__DOT__u_dcache__DOT__miss__DOT___GEN_2970;
        if (vlSelf->top__DOT__u_dcache__DOT__miss__DOT__entries_13_dbidValid) {
            vlSelf->top__DOT__u_dcache__DOT__miss__DOT___GEN_2979 
                = vlSelf->top__DOT__u_dcache__DOT__miss__DOT__entries_13_compId;
            vlSelf->top__DOT__u_dcache__DOT__miss__DOT___GEN_2978 
                = vlSelf->top__DOT__u_dcache__DOT__miss__DOT__entries_13_traceTag;
            vlSelf->top__DOT__u_dcache__DOT__miss__DOT___GEN_2981 
                = vlSelf->top__DOT__u_dcache__DOT__miss__DOT___GEN_2967;
        } else {
            vlSelf->top__DOT__u_dcache__DOT__miss__DOT___GEN_2979 = 0U;
            vlSelf->top__DOT__u_dcache__DOT__miss__DOT___GEN_2978 
                = vlSelf->top__DOT__u_l2__DOT__rsp_trace;
            vlSelf->top__DOT__u_dcache__DOT__miss__DOT___GEN_2981 
                = vlSelf->top__DOT__u_dcache__DOT__miss__DOT___GEN_2964;
        }
    } else {
        vlSelf->top__DOT__u_dcache__DOT__miss__DOT___GEN_2975 
            = vlSelf->top__DOT__u_dcache__DOT__miss__DOT__entries_13_dbid;
        vlSelf->top__DOT__u_dcache__DOT__miss__DOT___GEN_2976 
            = vlSelf->top__DOT__u_dcache__DOT__miss__DOT__entries_13_resp;
        vlSelf->top__DOT__u_dcache__DOT__miss__DOT___GEN_2977 
            = vlSelf->top__DOT__u_dcache__DOT__miss__DOT__entries_13_respErr;
        vlSelf->top__DOT__u_dcache__DOT__miss__DOT___GEN_2979 
            = vlSelf->top__DOT__u_dcache__DOT__miss__DOT__entries_13_compId;
        vlSelf->top__DOT__u_dcache__DOT__miss__DOT___GEN_2978 
            = vlSelf->top__DOT__u_dcache__DOT__miss__DOT__entries_13_traceTag;
        vlSelf->top__DOT__u_dcache__DOT__miss__DOT___GEN_2981 
            = vlSelf->top__DOT__u_dcache__DOT__miss__DOT___GEN_2964;
    }
    if (vlSelf->top__DOT__u_dcache__DOT__miss__DOT___step1_T_71) {
        if (vlSelf->top__DOT__u_l2__DOT__dat_half) {
            vlSelf->top__DOT__u_dcache__DOT__miss__DOT__step1_14[0U] 
                = vlSelf->top__DOT__u_dcache__DOT__miss__DOT___step1_T_72[0U];
            vlSelf->top__DOT__u_dcache__DOT__miss__DOT__step1_14[1U] 
                = vlSelf->top__DOT__u_dcache__DOT__miss__DOT___step1_T_72[1U];
            vlSelf->top__DOT__u_dcache__DOT__miss__DOT__step1_14[2U] 
                = vlSelf->top__DOT__u_dcache__DOT__miss__DOT___step1_T_72[2U];
            vlSelf->top__DOT__u_dcache__DOT__miss__DOT__step1_14[3U] 
                = vlSelf->top__DOT__u_dcache__DOT__miss__DOT___step1_T_72[3U];
            vlSelf->top__DOT__u_dcache__DOT__miss__DOT__step1_14[4U] 
                = vlSelf->top__DOT__u_dcache__DOT__miss__DOT___step1_T_72[4U];
            vlSelf->top__DOT__u_dcache__DOT__miss__DOT__step1_14[5U] 
                = vlSelf->top__DOT__u_dcache__DOT__miss__DOT___step1_T_72[5U];
            vlSelf->top__DOT__u_dcache__DOT__miss__DOT__step1_14[6U] 
                = vlSelf->top__DOT__u_dcache__DOT__miss__DOT___step1_T_72[6U];
            vlSelf->top__DOT__u_dcache__DOT__miss__DOT__step1_14[7U] 
                = vlSelf->top__DOT__u_dcache__DOT__miss__DOT___step1_T_72[7U];
            vlSelf->top__DOT__u_dcache__DOT__miss__DOT__step1_14[8U] 
                = vlSelf->top__DOT__u_dcache__DOT__miss__DOT___step1_T_72[8U];
            vlSelf->top__DOT__u_dcache__DOT__miss__DOT__step1_14[9U] 
                = vlSelf->top__DOT__u_dcache__DOT__miss__DOT___step1_T_72[9U];
            vlSelf->top__DOT__u_dcache__DOT__miss__DOT__step1_14[0xaU] 
                = vlSelf->top__DOT__u_dcache__DOT__miss__DOT___step1_T_72[0xaU];
            vlSelf->top__DOT__u_dcache__DOT__miss__DOT__step1_14[0xbU] 
                = vlSelf->top__DOT__u_dcache__DOT__miss__DOT___step1_T_72[0xbU];
            vlSelf->top__DOT__u_dcache__DOT__miss__DOT__step1_14[0xcU] 
                = vlSelf->top__DOT__u_dcache__DOT__miss__DOT___step1_T_72[0xcU];
            vlSelf->top__DOT__u_dcache__DOT__miss__DOT__step1_14[0xdU] 
                = vlSelf->top__DOT__u_dcache__DOT__miss__DOT___step1_T_72[0xdU];
            vlSelf->top__DOT__u_dcache__DOT__miss__DOT__step1_14[0xeU] 
                = vlSelf->top__DOT__u_dcache__DOT__miss__DOT___step1_T_72[0xeU];
            vlSelf->top__DOT__u_dcache__DOT__miss__DOT__step1_14[0xfU] 
                = vlSelf->top__DOT__u_dcache__DOT__miss__DOT___step1_T_72[0xfU];
        } else {
            vlSelf->top__DOT__u_dcache__DOT__miss__DOT__step1_14[0U] 
                = vlSelf->top__DOT__u_dcache__DOT__miss__DOT___step1_T_73[0U];
            vlSelf->top__DOT__u_dcache__DOT__miss__DOT__step1_14[1U] 
                = vlSelf->top__DOT__u_dcache__DOT__miss__DOT___step1_T_73[1U];
            vlSelf->top__DOT__u_dcache__DOT__miss__DOT__step1_14[2U] 
                = vlSelf->top__DOT__u_dcache__DOT__miss__DOT___step1_T_73[2U];
            vlSelf->top__DOT__u_dcache__DOT__miss__DOT__step1_14[3U] 
                = vlSelf->top__DOT__u_dcache__DOT__miss__DOT___step1_T_73[3U];
            vlSelf->top__DOT__u_dcache__DOT__miss__DOT__step1_14[4U] 
                = vlSelf->top__DOT__u_dcache__DOT__miss__DOT___step1_T_73[4U];
            vlSelf->top__DOT__u_dcache__DOT__miss__DOT__step1_14[5U] 
                = vlSelf->top__DOT__u_dcache__DOT__miss__DOT___step1_T_73[5U];
            vlSelf->top__DOT__u_dcache__DOT__miss__DOT__step1_14[6U] 
                = vlSelf->top__DOT__u_dcache__DOT__miss__DOT___step1_T_73[6U];
            vlSelf->top__DOT__u_dcache__DOT__miss__DOT__step1_14[7U] 
                = vlSelf->top__DOT__u_dcache__DOT__miss__DOT___step1_T_73[7U];
            vlSelf->top__DOT__u_dcache__DOT__miss__DOT__step1_14[8U] 
                = vlSelf->top__DOT__u_dcache__DOT__miss__DOT___step1_T_73[8U];
            vlSelf->top__DOT__u_dcache__DOT__miss__DOT__step1_14[9U] 
                = vlSelf->top__DOT__u_dcache__DOT__miss__DOT___step1_T_73[9U];
            vlSelf->top__DOT__u_dcache__DOT__miss__DOT__step1_14[0xaU] 
                = vlSelf->top__DOT__u_dcache__DOT__miss__DOT___step1_T_73[0xaU];
            vlSelf->top__DOT__u_dcache__DOT__miss__DOT__step1_14[0xbU] 
                = vlSelf->top__DOT__u_dcache__DOT__miss__DOT___step1_T_73[0xbU];
            vlSelf->top__DOT__u_dcache__DOT__miss__DOT__step1_14[0xcU] 
                = vlSelf->top__DOT__u_dcache__DOT__miss__DOT___step1_T_73[0xcU];
            vlSelf->top__DOT__u_dcache__DOT__miss__DOT__step1_14[0xdU] 
                = vlSelf->top__DOT__u_dcache__DOT__miss__DOT___step1_T_73[0xdU];
            vlSelf->top__DOT__u_dcache__DOT__miss__DOT__step1_14[0xeU] 
                = vlSelf->top__DOT__u_dcache__DOT__miss__DOT___step1_T_73[0xeU];
            vlSelf->top__DOT__u_dcache__DOT__miss__DOT__step1_14[0xfU] 
                = vlSelf->top__DOT__u_dcache__DOT__miss__DOT___step1_T_73[0xfU];
        }
    } else {
        vlSelf->top__DOT__u_dcache__DOT__miss__DOT__step1_14[0U] 
            = vlSelf->top__DOT__u_dcache__DOT__miss__DOT__step0_14[0U];
        vlSelf->top__DOT__u_dcache__DOT__miss__DOT__step1_14[1U] 
            = vlSelf->top__DOT__u_dcache__DOT__miss__DOT__step0_14[1U];
        vlSelf->top__DOT__u_dcache__DOT__miss__DOT__step1_14[2U] 
            = vlSelf->top__DOT__u_dcache__DOT__miss__DOT__step0_14[2U];
        vlSelf->top__DOT__u_dcache__DOT__miss__DOT__step1_14[3U] 
            = vlSelf->top__DOT__u_dcache__DOT__miss__DOT__step0_14[3U];
        vlSelf->top__DOT__u_dcache__DOT__miss__DOT__step1_14[4U] 
            = vlSelf->top__DOT__u_dcache__DOT__miss__DOT__step0_14[4U];
        vlSelf->top__DOT__u_dcache__DOT__miss__DOT__step1_14[5U] 
            = vlSelf->top__DOT__u_dcache__DOT__miss__DOT__step0_14[5U];
        vlSelf->top__DOT__u_dcache__DOT__miss__DOT__step1_14[6U] 
            = vlSelf->top__DOT__u_dcache__DOT__miss__DOT__step0_14[6U];
        vlSelf->top__DOT__u_dcache__DOT__miss__DOT__step1_14[7U] 
            = vlSelf->top__DOT__u_dcache__DOT__miss__DOT__step0_14[7U];
        vlSelf->top__DOT__u_dcache__DOT__miss__DOT__step1_14[8U] 
            = vlSelf->top__DOT__u_dcache__DOT__miss__DOT__step0_14[8U];
        vlSelf->top__DOT__u_dcache__DOT__miss__DOT__step1_14[9U] 
            = vlSelf->top__DOT__u_dcache__DOT__miss__DOT__step0_14[9U];
        vlSelf->top__DOT__u_dcache__DOT__miss__DOT__step1_14[0xaU] 
            = vlSelf->top__DOT__u_dcache__DOT__miss__DOT__step0_14[0xaU];
        vlSelf->top__DOT__u_dcache__DOT__miss__DOT__step1_14[0xbU] 
            = vlSelf->top__DOT__u_dcache__DOT__miss__DOT__step0_14[0xbU];
        vlSelf->top__DOT__u_dcache__DOT__miss__DOT__step1_14[0xcU] 
            = vlSelf->top__DOT__u_dcache__DOT__miss__DOT__step0_14[0xcU];
        vlSelf->top__DOT__u_dcache__DOT__miss__DOT__step1_14[0xdU] 
            = vlSelf->top__DOT__u_dcache__DOT__miss__DOT__step0_14[0xdU];
        vlSelf->top__DOT__u_dcache__DOT__miss__DOT__step1_14[0xeU] 
            = vlSelf->top__DOT__u_dcache__DOT__miss__DOT__step0_14[0xeU];
        vlSelf->top__DOT__u_dcache__DOT__miss__DOT__step1_14[0xfU] 
            = vlSelf->top__DOT__u_dcache__DOT__miss__DOT__step0_14[0xfU];
    }
    vlSelf->top__DOT__u_dcache__DOT__miss__DOT___GEN_3166 
        = (((IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT__entries_14_dbid) 
            != (0x80U ^ (IData)(vlSelf->top__DOT__u_l2__DOT__rsp_id))) 
           | (((IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT__entries_14_resp) 
               != ((IData)(vlSelf->top__DOT__u_l2__DOT__rsp_unique)
                    ? 2U : 0U)) | ((0U != (IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT__entries_14_respErr)) 
                                   | (IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT___GEN_3163))));
    if (vlSelf->top__DOT__u_dcache__DOT__miss__DOT__rxr_14) {
        vlSelf->top__DOT__u_dcache__DOT__miss__DOT___GEN_3174 
            = vlSelf->top__DOT__u_dcache__DOT__miss__DOT___GEN_3167;
        vlSelf->top__DOT__u_dcache__DOT__miss__DOT___GEN_3175 
            = vlSelf->top__DOT__u_dcache__DOT__miss__DOT___GEN_3168;
        vlSelf->top__DOT__u_dcache__DOT__miss__DOT___GEN_3176 
            = vlSelf->top__DOT__u_dcache__DOT__miss__DOT___GEN_3169;
        if (vlSelf->top__DOT__u_dcache__DOT__miss__DOT__entries_14_dbidValid) {
            vlSelf->top__DOT__u_dcache__DOT__miss__DOT___GEN_3178 
                = vlSelf->top__DOT__u_dcache__DOT__miss__DOT__entries_14_compId;
            vlSelf->top__DOT__u_dcache__DOT__miss__DOT___GEN_3177 
                = vlSelf->top__DOT__u_dcache__DOT__miss__DOT__entries_14_traceTag;
            vlSelf->top__DOT__u_dcache__DOT__miss__DOT___GEN_3180 
                = vlSelf->top__DOT__u_dcache__DOT__miss__DOT___GEN_3166;
        } else {
            vlSelf->top__DOT__u_dcache__DOT__miss__DOT___GEN_3178 = 0U;
            vlSelf->top__DOT__u_dcache__DOT__miss__DOT___GEN_3177 
                = vlSelf->top__DOT__u_l2__DOT__rsp_trace;
            vlSelf->top__DOT__u_dcache__DOT__miss__DOT___GEN_3180 
                = vlSelf->top__DOT__u_dcache__DOT__miss__DOT___GEN_3163;
        }
    } else {
        vlSelf->top__DOT__u_dcache__DOT__miss__DOT___GEN_3174 
            = vlSelf->top__DOT__u_dcache__DOT__miss__DOT__entries_14_dbid;
        vlSelf->top__DOT__u_dcache__DOT__miss__DOT___GEN_3175 
            = vlSelf->top__DOT__u_dcache__DOT__miss__DOT__entries_14_resp;
        vlSelf->top__DOT__u_dcache__DOT__miss__DOT___GEN_3176 
            = vlSelf->top__DOT__u_dcache__DOT__miss__DOT__entries_14_respErr;
        vlSelf->top__DOT__u_dcache__DOT__miss__DOT___GEN_3178 
            = vlSelf->top__DOT__u_dcache__DOT__miss__DOT__entries_14_compId;
        vlSelf->top__DOT__u_dcache__DOT__miss__DOT___GEN_3177 
            = vlSelf->top__DOT__u_dcache__DOT__miss__DOT__entries_14_traceTag;
        vlSelf->top__DOT__u_dcache__DOT__miss__DOT___GEN_3180 
            = vlSelf->top__DOT__u_dcache__DOT__miss__DOT___GEN_3163;
    }
    if (vlSelf->top__DOT__u_dcache__DOT__miss__DOT___step1_T_76) {
        if (vlSelf->top__DOT__u_l2__DOT__dat_half) {
            vlSelf->top__DOT__u_dcache__DOT__miss__DOT__step1_15[0U] 
                = vlSelf->top__DOT__u_dcache__DOT__miss__DOT___step1_T_77[0U];
            vlSelf->top__DOT__u_dcache__DOT__miss__DOT__step1_15[1U] 
                = vlSelf->top__DOT__u_dcache__DOT__miss__DOT___step1_T_77[1U];
            vlSelf->top__DOT__u_dcache__DOT__miss__DOT__step1_15[2U] 
                = vlSelf->top__DOT__u_dcache__DOT__miss__DOT___step1_T_77[2U];
            vlSelf->top__DOT__u_dcache__DOT__miss__DOT__step1_15[3U] 
                = vlSelf->top__DOT__u_dcache__DOT__miss__DOT___step1_T_77[3U];
            vlSelf->top__DOT__u_dcache__DOT__miss__DOT__step1_15[4U] 
                = vlSelf->top__DOT__u_dcache__DOT__miss__DOT___step1_T_77[4U];
            vlSelf->top__DOT__u_dcache__DOT__miss__DOT__step1_15[5U] 
                = vlSelf->top__DOT__u_dcache__DOT__miss__DOT___step1_T_77[5U];
            vlSelf->top__DOT__u_dcache__DOT__miss__DOT__step1_15[6U] 
                = vlSelf->top__DOT__u_dcache__DOT__miss__DOT___step1_T_77[6U];
            vlSelf->top__DOT__u_dcache__DOT__miss__DOT__step1_15[7U] 
                = vlSelf->top__DOT__u_dcache__DOT__miss__DOT___step1_T_77[7U];
            vlSelf->top__DOT__u_dcache__DOT__miss__DOT__step1_15[8U] 
                = vlSelf->top__DOT__u_dcache__DOT__miss__DOT___step1_T_77[8U];
            vlSelf->top__DOT__u_dcache__DOT__miss__DOT__step1_15[9U] 
                = vlSelf->top__DOT__u_dcache__DOT__miss__DOT___step1_T_77[9U];
            vlSelf->top__DOT__u_dcache__DOT__miss__DOT__step1_15[0xaU] 
                = vlSelf->top__DOT__u_dcache__DOT__miss__DOT___step1_T_77[0xaU];
            vlSelf->top__DOT__u_dcache__DOT__miss__DOT__step1_15[0xbU] 
                = vlSelf->top__DOT__u_dcache__DOT__miss__DOT___step1_T_77[0xbU];
            vlSelf->top__DOT__u_dcache__DOT__miss__DOT__step1_15[0xcU] 
                = vlSelf->top__DOT__u_dcache__DOT__miss__DOT___step1_T_77[0xcU];
            vlSelf->top__DOT__u_dcache__DOT__miss__DOT__step1_15[0xdU] 
                = vlSelf->top__DOT__u_dcache__DOT__miss__DOT___step1_T_77[0xdU];
            vlSelf->top__DOT__u_dcache__DOT__miss__DOT__step1_15[0xeU] 
                = vlSelf->top__DOT__u_dcache__DOT__miss__DOT___step1_T_77[0xeU];
            vlSelf->top__DOT__u_dcache__DOT__miss__DOT__step1_15[0xfU] 
                = vlSelf->top__DOT__u_dcache__DOT__miss__DOT___step1_T_77[0xfU];
        } else {
            vlSelf->top__DOT__u_dcache__DOT__miss__DOT__step1_15[0U] 
                = vlSelf->top__DOT__u_dcache__DOT__miss__DOT___step1_T_78[0U];
            vlSelf->top__DOT__u_dcache__DOT__miss__DOT__step1_15[1U] 
                = vlSelf->top__DOT__u_dcache__DOT__miss__DOT___step1_T_78[1U];
            vlSelf->top__DOT__u_dcache__DOT__miss__DOT__step1_15[2U] 
                = vlSelf->top__DOT__u_dcache__DOT__miss__DOT___step1_T_78[2U];
            vlSelf->top__DOT__u_dcache__DOT__miss__DOT__step1_15[3U] 
                = vlSelf->top__DOT__u_dcache__DOT__miss__DOT___step1_T_78[3U];
            vlSelf->top__DOT__u_dcache__DOT__miss__DOT__step1_15[4U] 
                = vlSelf->top__DOT__u_dcache__DOT__miss__DOT___step1_T_78[4U];
            vlSelf->top__DOT__u_dcache__DOT__miss__DOT__step1_15[5U] 
                = vlSelf->top__DOT__u_dcache__DOT__miss__DOT___step1_T_78[5U];
            vlSelf->top__DOT__u_dcache__DOT__miss__DOT__step1_15[6U] 
                = vlSelf->top__DOT__u_dcache__DOT__miss__DOT___step1_T_78[6U];
            vlSelf->top__DOT__u_dcache__DOT__miss__DOT__step1_15[7U] 
                = vlSelf->top__DOT__u_dcache__DOT__miss__DOT___step1_T_78[7U];
            vlSelf->top__DOT__u_dcache__DOT__miss__DOT__step1_15[8U] 
                = vlSelf->top__DOT__u_dcache__DOT__miss__DOT___step1_T_78[8U];
            vlSelf->top__DOT__u_dcache__DOT__miss__DOT__step1_15[9U] 
                = vlSelf->top__DOT__u_dcache__DOT__miss__DOT___step1_T_78[9U];
            vlSelf->top__DOT__u_dcache__DOT__miss__DOT__step1_15[0xaU] 
                = vlSelf->top__DOT__u_dcache__DOT__miss__DOT___step1_T_78[0xaU];
            vlSelf->top__DOT__u_dcache__DOT__miss__DOT__step1_15[0xbU] 
                = vlSelf->top__DOT__u_dcache__DOT__miss__DOT___step1_T_78[0xbU];
            vlSelf->top__DOT__u_dcache__DOT__miss__DOT__step1_15[0xcU] 
                = vlSelf->top__DOT__u_dcache__DOT__miss__DOT___step1_T_78[0xcU];
            vlSelf->top__DOT__u_dcache__DOT__miss__DOT__step1_15[0xdU] 
                = vlSelf->top__DOT__u_dcache__DOT__miss__DOT___step1_T_78[0xdU];
            vlSelf->top__DOT__u_dcache__DOT__miss__DOT__step1_15[0xeU] 
                = vlSelf->top__DOT__u_dcache__DOT__miss__DOT___step1_T_78[0xeU];
            vlSelf->top__DOT__u_dcache__DOT__miss__DOT__step1_15[0xfU] 
                = vlSelf->top__DOT__u_dcache__DOT__miss__DOT___step1_T_78[0xfU];
        }
    } else {
        vlSelf->top__DOT__u_dcache__DOT__miss__DOT__step1_15[0U] 
            = vlSelf->top__DOT__u_dcache__DOT__miss__DOT__step0_15[0U];
        vlSelf->top__DOT__u_dcache__DOT__miss__DOT__step1_15[1U] 
            = vlSelf->top__DOT__u_dcache__DOT__miss__DOT__step0_15[1U];
        vlSelf->top__DOT__u_dcache__DOT__miss__DOT__step1_15[2U] 
            = vlSelf->top__DOT__u_dcache__DOT__miss__DOT__step0_15[2U];
        vlSelf->top__DOT__u_dcache__DOT__miss__DOT__step1_15[3U] 
            = vlSelf->top__DOT__u_dcache__DOT__miss__DOT__step0_15[3U];
        vlSelf->top__DOT__u_dcache__DOT__miss__DOT__step1_15[4U] 
            = vlSelf->top__DOT__u_dcache__DOT__miss__DOT__step0_15[4U];
        vlSelf->top__DOT__u_dcache__DOT__miss__DOT__step1_15[5U] 
            = vlSelf->top__DOT__u_dcache__DOT__miss__DOT__step0_15[5U];
        vlSelf->top__DOT__u_dcache__DOT__miss__DOT__step1_15[6U] 
            = vlSelf->top__DOT__u_dcache__DOT__miss__DOT__step0_15[6U];
        vlSelf->top__DOT__u_dcache__DOT__miss__DOT__step1_15[7U] 
            = vlSelf->top__DOT__u_dcache__DOT__miss__DOT__step0_15[7U];
        vlSelf->top__DOT__u_dcache__DOT__miss__DOT__step1_15[8U] 
            = vlSelf->top__DOT__u_dcache__DOT__miss__DOT__step0_15[8U];
        vlSelf->top__DOT__u_dcache__DOT__miss__DOT__step1_15[9U] 
            = vlSelf->top__DOT__u_dcache__DOT__miss__DOT__step0_15[9U];
        vlSelf->top__DOT__u_dcache__DOT__miss__DOT__step1_15[0xaU] 
            = vlSelf->top__DOT__u_dcache__DOT__miss__DOT__step0_15[0xaU];
        vlSelf->top__DOT__u_dcache__DOT__miss__DOT__step1_15[0xbU] 
            = vlSelf->top__DOT__u_dcache__DOT__miss__DOT__step0_15[0xbU];
        vlSelf->top__DOT__u_dcache__DOT__miss__DOT__step1_15[0xcU] 
            = vlSelf->top__DOT__u_dcache__DOT__miss__DOT__step0_15[0xcU];
        vlSelf->top__DOT__u_dcache__DOT__miss__DOT__step1_15[0xdU] 
            = vlSelf->top__DOT__u_dcache__DOT__miss__DOT__step0_15[0xdU];
        vlSelf->top__DOT__u_dcache__DOT__miss__DOT__step1_15[0xeU] 
            = vlSelf->top__DOT__u_dcache__DOT__miss__DOT__step0_15[0xeU];
        vlSelf->top__DOT__u_dcache__DOT__miss__DOT__step1_15[0xfU] 
            = vlSelf->top__DOT__u_dcache__DOT__miss__DOT__step0_15[0xfU];
    }
    vlSelf->top__DOT__u_dcache__DOT__miss__DOT___GEN_3365 
        = (((IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT__entries_15_dbid) 
            != (0x80U ^ (IData)(vlSelf->top__DOT__u_l2__DOT__rsp_id))) 
           | (((IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT__entries_15_resp) 
               != ((IData)(vlSelf->top__DOT__u_l2__DOT__rsp_unique)
                    ? 2U : 0U)) | ((0U != (IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT__entries_15_respErr)) 
                                   | (IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT___GEN_3362))));
    if (vlSelf->top__DOT__u_dcache__DOT__miss__DOT__rxr_15) {
        vlSelf->top__DOT__u_dcache__DOT__miss__DOT___GEN_3373 
            = vlSelf->top__DOT__u_dcache__DOT__miss__DOT___GEN_3366;
        vlSelf->top__DOT__u_dcache__DOT__miss__DOT___GEN_3374 
            = vlSelf->top__DOT__u_dcache__DOT__miss__DOT___GEN_3367;
        vlSelf->top__DOT__u_dcache__DOT__miss__DOT___GEN_3375 
            = vlSelf->top__DOT__u_dcache__DOT__miss__DOT___GEN_3368;
        if (vlSelf->top__DOT__u_dcache__DOT__miss__DOT__entries_15_dbidValid) {
            vlSelf->top__DOT__u_dcache__DOT__miss__DOT___GEN_3377 
                = vlSelf->top__DOT__u_dcache__DOT__miss__DOT__entries_15_compId;
            vlSelf->top__DOT__u_dcache__DOT__miss__DOT___GEN_3376 
                = vlSelf->top__DOT__u_dcache__DOT__miss__DOT__entries_15_traceTag;
            vlSelf->top__DOT__u_dcache__DOT__miss__DOT___GEN_3379 
                = vlSelf->top__DOT__u_dcache__DOT__miss__DOT___GEN_3365;
        } else {
            vlSelf->top__DOT__u_dcache__DOT__miss__DOT___GEN_3377 = 0U;
            vlSelf->top__DOT__u_dcache__DOT__miss__DOT___GEN_3376 
                = vlSelf->top__DOT__u_l2__DOT__rsp_trace;
            vlSelf->top__DOT__u_dcache__DOT__miss__DOT___GEN_3379 
                = vlSelf->top__DOT__u_dcache__DOT__miss__DOT___GEN_3362;
        }
    } else {
        vlSelf->top__DOT__u_dcache__DOT__miss__DOT___GEN_3373 
            = vlSelf->top__DOT__u_dcache__DOT__miss__DOT__entries_15_dbid;
        vlSelf->top__DOT__u_dcache__DOT__miss__DOT___GEN_3374 
            = vlSelf->top__DOT__u_dcache__DOT__miss__DOT__entries_15_resp;
        vlSelf->top__DOT__u_dcache__DOT__miss__DOT___GEN_3375 
            = vlSelf->top__DOT__u_dcache__DOT__miss__DOT__entries_15_respErr;
        vlSelf->top__DOT__u_dcache__DOT__miss__DOT___GEN_3377 
            = vlSelf->top__DOT__u_dcache__DOT__miss__DOT__entries_15_compId;
        vlSelf->top__DOT__u_dcache__DOT__miss__DOT___GEN_3376 
            = vlSelf->top__DOT__u_dcache__DOT__miss__DOT__entries_15_traceTag;
        vlSelf->top__DOT__u_dcache__DOT__miss__DOT___GEN_3379 
            = vlSelf->top__DOT__u_dcache__DOT__miss__DOT___GEN_3362;
    }
    vlSelf->top__DOT__u_dcache__DOT__wb__DOT__busyNext 
        = ((IData)(vlSelf->top__DOT__u_dcache__DOT__wb__DOT__doAlloc) 
           | ((~ (IData)(vlSelf->top__DOT__u_dcache__DOT__wb__DOT__freeNow)) 
              & (IData)(vlSelf->top__DOT__u_dcache__DOT__wb__DOT__entries_0_busy)));
    vlSelf->top__DOT__u_dcache__DOT__wb__DOT__busyNext_1 
        = ((IData)(vlSelf->top__DOT__u_dcache__DOT__wb__DOT__doAlloc_1) 
           | ((~ (IData)(vlSelf->top__DOT__u_dcache__DOT__wb__DOT__freeNow_1)) 
              & (IData)(vlSelf->top__DOT__u_dcache__DOT__wb__DOT__entries_1_busy)));
    vlSelf->top__DOT__u_dcache__DOT__wb__DOT__busyNext_2 
        = ((IData)(vlSelf->top__DOT__u_dcache__DOT__wb__DOT__doAlloc_2) 
           | ((~ (IData)(vlSelf->top__DOT__u_dcache__DOT__wb__DOT__freeNow_2)) 
              & (IData)(vlSelf->top__DOT__u_dcache__DOT__wb__DOT__entries_2_busy)));
    vlSelf->top__DOT__u_dcache__DOT__wb__DOT__busyNext_3 
        = ((IData)(vlSelf->top__DOT__u_dcache__DOT__wb__DOT__doAlloc_3) 
           | ((~ (IData)(vlSelf->top__DOT__u_dcache__DOT__wb__DOT__freeNow_3)) 
              & (IData)(vlSelf->top__DOT__u_dcache__DOT__wb__DOT__entries_3_busy)));
    vlSelf->top__DOT__u_dcache__DOT__wb__DOT__busyNext_4 
        = ((IData)(vlSelf->top__DOT__u_dcache__DOT__wb__DOT__doAlloc_4) 
           | ((~ (IData)(vlSelf->top__DOT__u_dcache__DOT__wb__DOT__freeNow_4)) 
              & (IData)(vlSelf->top__DOT__u_dcache__DOT__wb__DOT__entries_4_busy)));
    vlSelf->top__DOT__u_dcache__DOT__wb__DOT__busyNext_5 
        = ((IData)(vlSelf->top__DOT__u_dcache__DOT__wb__DOT__doAlloc_5) 
           | ((~ (IData)(vlSelf->top__DOT__u_dcache__DOT__wb__DOT__freeNow_5)) 
              & (IData)(vlSelf->top__DOT__u_dcache__DOT__wb__DOT__entries_5_busy)));
    vlSelf->top__DOT__u_dcache__DOT__wb__DOT__busyNext_6 
        = ((IData)(vlSelf->top__DOT__u_dcache__DOT__wb__DOT__doAlloc_6) 
           | ((~ (IData)(vlSelf->top__DOT__u_dcache__DOT__wb__DOT__freeNow_6)) 
              & (IData)(vlSelf->top__DOT__u_dcache__DOT__wb__DOT__entries_6_busy)));
    vlSelf->top__DOT__u_dcache__DOT__wb__DOT__busyNext_7 
        = ((IData)(vlSelf->top__DOT__u_dcache__DOT__wb__DOT__doAlloc_7) 
           | ((~ (IData)(vlSelf->top__DOT__u_dcache__DOT__wb__DOT__freeNow_7)) 
              & (IData)(vlSelf->top__DOT__u_dcache__DOT__wb__DOT__entries_7_busy)));
    vlSelf->top__DOT__u_dcache__DOT__wb__DOT__busyNext_8 
        = ((IData)(vlSelf->top__DOT__u_dcache__DOT__wb__DOT__doAlloc_8) 
           | ((~ (IData)(vlSelf->top__DOT__u_dcache__DOT__wb__DOT__freeNow_8)) 
              & (IData)(vlSelf->top__DOT__u_dcache__DOT__wb__DOT__entries_8_busy)));
    vlSelf->top__DOT__u_dcache__DOT__wb__DOT__busyNext_9 
        = ((IData)(vlSelf->top__DOT__u_dcache__DOT__wb__DOT__doAlloc_9) 
           | ((~ (IData)(vlSelf->top__DOT__u_dcache__DOT__wb__DOT__freeNow_9)) 
              & (IData)(vlSelf->top__DOT__u_dcache__DOT__wb__DOT__entries_9_busy)));
    vlSelf->top__DOT__u_dcache__DOT__wb__DOT__busyNext_10 
        = ((IData)(vlSelf->top__DOT__u_dcache__DOT__wb__DOT__doAlloc_10) 
           | ((~ (IData)(vlSelf->top__DOT__u_dcache__DOT__wb__DOT__freeNow_10)) 
              & (IData)(vlSelf->top__DOT__u_dcache__DOT__wb__DOT__entries_10_busy)));
    vlSelf->top__DOT__u_dcache__DOT__wb__DOT__busyNext_11 
        = ((IData)(vlSelf->top__DOT__u_dcache__DOT__wb__DOT__doAlloc_11) 
           | ((~ (IData)(vlSelf->top__DOT__u_dcache__DOT__wb__DOT__freeNow_11)) 
              & (IData)(vlSelf->top__DOT__u_dcache__DOT__wb__DOT__entries_11_busy)));
    vlSelf->top__DOT__u_dcache__DOT__wb__DOT__busyNext_12 
        = ((IData)(vlSelf->top__DOT__u_dcache__DOT__wb__DOT__doAlloc_12) 
           | ((~ (IData)(vlSelf->top__DOT__u_dcache__DOT__wb__DOT__freeNow_12)) 
              & (IData)(vlSelf->top__DOT__u_dcache__DOT__wb__DOT__entries_12_busy)));
    vlSelf->top__DOT__u_dcache__DOT__wb__DOT__busyNext_13 
        = ((IData)(vlSelf->top__DOT__u_dcache__DOT__wb__DOT__doAlloc_13) 
           | ((~ (IData)(vlSelf->top__DOT__u_dcache__DOT__wb__DOT__freeNow_13)) 
              & (IData)(vlSelf->top__DOT__u_dcache__DOT__wb__DOT__entries_13_busy)));
    vlSelf->top__DOT__u_dcache__DOT__wb__DOT__busyNext_14 
        = ((IData)(vlSelf->top__DOT__u_dcache__DOT__wb__DOT__doAlloc_14) 
           | ((~ (IData)(vlSelf->top__DOT__u_dcache__DOT__wb__DOT__freeNow_14)) 
              & (IData)(vlSelf->top__DOT__u_dcache__DOT__wb__DOT__entries_14_busy)));
    vlSelf->top__DOT__u_dcache__DOT__wb__DOT__busyNext_15 
        = ((IData)(vlSelf->top__DOT__u_dcache__DOT__wb__DOT__doAlloc_15) 
           | ((~ (IData)(vlSelf->top__DOT__u_dcache__DOT__wb__DOT__freeNow_15)) 
              & (IData)(vlSelf->top__DOT__u_dcache__DOT__wb__DOT__entries_15_busy)));
    vlSelf->top__DOT__u_dcache__DOT__wb__DOT__busyNext_16 
        = ((IData)(vlSelf->top__DOT__u_dcache__DOT__wb__DOT__doAlloc_16) 
           | ((~ (IData)(vlSelf->top__DOT__u_dcache__DOT__wb__DOT__freeNow_16)) 
              & (IData)(vlSelf->top__DOT__u_dcache__DOT__wb__DOT__entries_16_busy)));
    vlSelf->top__DOT__u_dcache__DOT__wb__DOT__busyNext_17 
        = ((IData)(vlSelf->top__DOT__u_dcache__DOT__wb__DOT__doAlloc_17) 
           | ((~ (IData)(vlSelf->top__DOT__u_dcache__DOT__wb__DOT__freeNow_17)) 
              & (IData)(vlSelf->top__DOT__u_dcache__DOT__wb__DOT__entries_17_busy)));
    __Vtemp_115[0U] = (IData)((((QData)((IData)((0xffU 
                                                 & ((IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT____VdfgTmp_h84e9bdaf__0)
                                                     ? (IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT____VdfgTmp_hb5655291__0)
                                                     : 
                                                    ((vlSelf->top__DOT__u_dcache__DOT__miss__DOT__step1[1U] 
                                                      << 8U) 
                                                     | (vlSelf->top__DOT__u_dcache__DOT__miss__DOT__step1[1U] 
                                                        >> 0x18U)))))) 
                                << 0x38U) | (((QData)((IData)(
                                                              (0xffU 
                                                               & ((IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT____VdfgTmp_h84ee84c2__0)
                                                                   ? (IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT____VdfgTmp_hb484f503__0)
                                                                   : 
                                                                  ((vlSelf->top__DOT__u_dcache__DOT__miss__DOT__step1[1U] 
                                                                    << 0x10U) 
                                                                   | (vlSelf->top__DOT__u_dcache__DOT__miss__DOT__step1[1U] 
                                                                      >> 0x10U)))))) 
                                              << 0x30U) 
                                             | (((QData)((IData)(
                                                                 (0xffU 
                                                                  & ((IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT____VdfgTmp_h8412d715__0)
                                                                      ? (IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT____VdfgTmp_hb4a587db__0)
                                                                      : 
                                                                     ((vlSelf->top__DOT__u_dcache__DOT__miss__DOT__step1[1U] 
                                                                       << 0x18U) 
                                                                      | (vlSelf->top__DOT__u_dcache__DOT__miss__DOT__step1[1U] 
                                                                         >> 8U)))))) 
                                                 << 0x28U) 
                                                | (((QData)((IData)(
                                                                    (0xffU 
                                                                     & ((IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT____VdfgTmp_h84162728__0)
                                                                         ? (IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT____VdfgTmp_hb4c63a53__0)
                                                                         : 
                                                                        vlSelf->top__DOT__u_dcache__DOT__miss__DOT__step1[1U])))) 
                                                    << 0x20U) 
                                                   | (QData)((IData)(
                                                                     ((((IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT____VdfgTmp_h84194534__0)
                                                                         ? (IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT____VdfgTmp_hb4e0f212__0)
                                                                         : 
                                                                        ((vlSelf->top__DOT__u_dcache__DOT__miss__DOT__step1[0U] 
                                                                          << 8U) 
                                                                         | (vlSelf->top__DOT__u_dcache__DOT__miss__DOT__step1[0U] 
                                                                            >> 0x18U))) 
                                                                       << 0x18U) 
                                                                      | ((0xff0000U 
                                                                          & (((IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT____VdfgTmp_h841e94a1__0)
                                                                               ? (IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT____VdfgTmp_hb4089796__0)
                                                                               : 
                                                                              ((vlSelf->top__DOT__u_dcache__DOT__miss__DOT__step1[0U] 
                                                                                << 0x10U) 
                                                                               | (vlSelf->top__DOT__u_dcache__DOT__miss__DOT__step1[0U] 
                                                                                >> 0x10U))) 
                                                                             << 0x10U)) 
                                                                         | ((0xff00U 
                                                                             & (((IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT____VdfgTmp_h8446e59e__0)
                                                                                 ? (IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT____VdfgTmp_hb4efb944__0)
                                                                                 : 
                                                                                ((vlSelf->top__DOT__u_dcache__DOT__miss__DOT__step1[0U] 
                                                                                << 0x18U) 
                                                                                | (vlSelf->top__DOT__u_dcache__DOT__miss__DOT__step1[0U] 
                                                                                >> 8U))) 
                                                                                << 8U)) 
                                                                            | (0xffU 
                                                                               & ((IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT____VdfgTmp_h8442b70b__0)
                                                                                 ? (IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT____VdfgTmp_hb44f5ec9__0)
                                                                                 : 
                                                                                vlSelf->top__DOT__u_dcache__DOT__miss__DOT__step1[0U]))))))))))));
    __Vtemp_115[1U] = (IData)(((((QData)((IData)((0xffU 
                                                  & ((IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT____VdfgTmp_h84e9bdaf__0)
                                                      ? (IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT____VdfgTmp_hb5655291__0)
                                                      : 
                                                     ((vlSelf->top__DOT__u_dcache__DOT__miss__DOT__step1[1U] 
                                                       << 8U) 
                                                      | (vlSelf->top__DOT__u_dcache__DOT__miss__DOT__step1[1U] 
                                                         >> 0x18U)))))) 
                                 << 0x38U) | (((QData)((IData)(
                                                               (0xffU 
                                                                & ((IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT____VdfgTmp_h84ee84c2__0)
                                                                    ? (IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT____VdfgTmp_hb484f503__0)
                                                                    : 
                                                                   ((vlSelf->top__DOT__u_dcache__DOT__miss__DOT__step1[1U] 
                                                                     << 0x10U) 
                                                                    | (vlSelf->top__DOT__u_dcache__DOT__miss__DOT__step1[1U] 
                                                                       >> 0x10U)))))) 
                                               << 0x30U) 
                                              | (((QData)((IData)(
                                                                  (0xffU 
                                                                   & ((IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT____VdfgTmp_h8412d715__0)
                                                                       ? (IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT____VdfgTmp_hb4a587db__0)
                                                                       : 
                                                                      ((vlSelf->top__DOT__u_dcache__DOT__miss__DOT__step1[1U] 
                                                                        << 0x18U) 
                                                                       | (vlSelf->top__DOT__u_dcache__DOT__miss__DOT__step1[1U] 
                                                                          >> 8U)))))) 
                                                  << 0x28U) 
                                                 | (((QData)((IData)(
                                                                     (0xffU 
                                                                      & ((IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT____VdfgTmp_h84162728__0)
                                                                          ? (IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT____VdfgTmp_hb4c63a53__0)
                                                                          : 
                                                                         vlSelf->top__DOT__u_dcache__DOT__miss__DOT__step1[1U])))) 
                                                     << 0x20U) 
                                                    | (QData)((IData)(
                                                                      ((((IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT____VdfgTmp_h84194534__0)
                                                                          ? (IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT____VdfgTmp_hb4e0f212__0)
                                                                          : 
                                                                         ((vlSelf->top__DOT__u_dcache__DOT__miss__DOT__step1[0U] 
                                                                           << 8U) 
                                                                          | (vlSelf->top__DOT__u_dcache__DOT__miss__DOT__step1[0U] 
                                                                             >> 0x18U))) 
                                                                        << 0x18U) 
                                                                       | ((0xff0000U 
                                                                           & (((IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT____VdfgTmp_h841e94a1__0)
                                                                                ? (IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT____VdfgTmp_hb4089796__0)
                                                                                : 
                                                                               ((vlSelf->top__DOT__u_dcache__DOT__miss__DOT__step1[0U] 
                                                                                << 0x10U) 
                                                                                | (vlSelf->top__DOT__u_dcache__DOT__miss__DOT__step1[0U] 
                                                                                >> 0x10U))) 
                                                                              << 0x10U)) 
                                                                          | ((0xff00U 
                                                                              & (((IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT____VdfgTmp_h8446e59e__0)
                                                                                 ? (IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT____VdfgTmp_hb4efb944__0)
                                                                                 : 
                                                                                ((vlSelf->top__DOT__u_dcache__DOT__miss__DOT__step1[0U] 
                                                                                << 0x18U) 
                                                                                | (vlSelf->top__DOT__u_dcache__DOT__miss__DOT__step1[0U] 
                                                                                >> 8U))) 
                                                                                << 8U)) 
                                                                             | (0xffU 
                                                                                & ((IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT____VdfgTmp_h8442b70b__0)
                                                                                 ? (IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT____VdfgTmp_hb44f5ec9__0)
                                                                                 : 
                                                                                vlSelf->top__DOT__u_dcache__DOT__miss__DOT__step1[0U]))))))))))) 
                               >> 0x20U));
    vlSelf->top__DOT__u_dcache__DOT__miss__DOT__dataNext_lo_lo[0U] 
        = __Vtemp_115[0U];
    vlSelf->top__DOT__u_dcache__DOT__miss__DOT__dataNext_lo_lo[1U] 
        = __Vtemp_115[1U];
    vlSelf->top__DOT__u_dcache__DOT__miss__DOT__dataNext_lo_lo[2U] 
        = ((((IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT____VdfgTmp_h843a227f__0)
              ? (IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT____VdfgTmp_hb1f3eb67__0)
              : ((vlSelf->top__DOT__u_dcache__DOT__miss__DOT__step1[2U] 
                  << 8U) | (vlSelf->top__DOT__u_dcache__DOT__miss__DOT__step1[2U] 
                            >> 0x18U))) << 0x18U) | 
           ((0xff0000U & (((IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT____VdfgTmp_h843e736a__0)
                            ? (IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT____VdfgTmp_hb11158e3__0)
                            : ((vlSelf->top__DOT__u_dcache__DOT__miss__DOT__step1[2U] 
                                << 0x10U) | (vlSelf->top__DOT__u_dcache__DOT__miss__DOT__step1[2U] 
                                             >> 0x10U))) 
                          << 0x10U)) | ((0xff00U & 
                                         (((IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT____VdfgTmp_h84e24395__0)
                                            ? (IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT____VdfgTmp_hb12a1c3f__0)
                                            : ((vlSelf->top__DOT__u_dcache__DOT__miss__DOT__step1[2U] 
                                                << 0x18U) 
                                               | (vlSelf->top__DOT__u_dcache__DOT__miss__DOT__step1[2U] 
                                                  >> 8U))) 
                                          << 8U)) | 
                                        (0xffU & ((IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT____VdfgTmp_h84e41280__0)
                                                   ? (IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT____VdfgTmp_hb540b9bc__0)
                                                   : 
                                                  vlSelf->top__DOT__u_dcache__DOT__miss__DOT__step1[2U])))));
    vlSelf->top__DOT__u_dcache__DOT__miss__DOT__dataNext_lo_lo[3U] 
        = ((((IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT____VdfgTmp_h84091078__0)
              ? (IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT____VdfgTmp_hb66447f2__0)
              : ((vlSelf->top__DOT__u_dcache__DOT__miss__DOT__step1[3U] 
                  << 8U) | (vlSelf->top__DOT__u_dcache__DOT__miss__DOT__step1[3U] 
                            >> 0x18U))) << 0x18U) | 
           ((0xff0000U & (((IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT____VdfgTmp_h840d600d__0)
                            ? (IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT____VdfgTmp_hb185e64c__0)
                            : ((vlSelf->top__DOT__u_dcache__DOT__miss__DOT__step1[3U] 
                                << 0x10U) | (vlSelf->top__DOT__u_dcache__DOT__miss__DOT__step1[3U] 
                                             >> 0x10U))) 
                          << 0x10U)) | ((0xff00U & 
                                         (((IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT____VdfgTmp_h84313312__0)
                                            ? (IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT____VdfgTmp_hb1a47e8e__0)
                                            : ((vlSelf->top__DOT__u_dcache__DOT__miss__DOT__step1[3U] 
                                                << 0x18U) 
                                               | (vlSelf->top__DOT__u_dcache__DOT__miss__DOT__step1[3U] 
                                                  >> 8U))) 
                                          << 8U)) | 
                                        (0xffU & ((IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT____VdfgTmp_h843503a7__0)
                                                   ? (IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT____VdfgTmp_hb1c72106__0)
                                                   : 
                                                  vlSelf->top__DOT__u_dcache__DOT__miss__DOT__step1[3U])))));
    __Vtemp_123[0U] = (IData)((((QData)((IData)((0xffU 
                                                 & ((IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT____VdfgTmp_h84b8b072__0)
                                                     ? (IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT____VdfgTmp_hb939f415__0)
                                                     : 
                                                    ((vlSelf->top__DOT__u_dcache__DOT__miss__DOT__step1[9U] 
                                                      << 8U) 
                                                     | (vlSelf->top__DOT__u_dcache__DOT__miss__DOT__step1[9U] 
                                                        >> 0x18U)))))) 
                                << 0x38U) | (((QData)((IData)(
                                                              (0xffU 
                                                               & ((IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT____VdfgTmp_h84b78c7f__0)
                                                                   ? (IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT____VdfgTmp_hb959d117__0)
                                                                   : 
                                                                  ((vlSelf->top__DOT__u_dcache__DOT__miss__DOT__step1[9U] 
                                                                    << 0x10U) 
                                                                   | (vlSelf->top__DOT__u_dcache__DOT__miss__DOT__step1[9U] 
                                                                      >> 0x10U)))))) 
                                              << 0x30U) 
                                             | (((QData)((IData)(
                                                                 (0xffU 
                                                                  & ((IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT____VdfgTmp_h84b3f688__0)
                                                                      ? (IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT____VdfgTmp_hb977bb57__0)
                                                                      : 
                                                                     ((vlSelf->top__DOT__u_dcache__DOT__miss__DOT__step1[9U] 
                                                                       << 0x18U) 
                                                                      | (vlSelf->top__DOT__u_dcache__DOT__miss__DOT__step1[9U] 
                                                                         >> 8U)))))) 
                                                 << 0x28U) 
                                                | (((QData)((IData)(
                                                                    (0xffU 
                                                                     & ((IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT____VdfgTmp_h848faf95__0)
                                                                         ? (IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT____VdfgTmp_hb8999e57__0)
                                                                         : 
                                                                        vlSelf->top__DOT__u_dcache__DOT__miss__DOT__step1[9U])))) 
                                                    << 0x20U) 
                                                   | (QData)((IData)(
                                                                     ((((IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT____VdfgTmp_h848b63f1__0)
                                                                         ? (IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT____VdfgTmp_hb8b47b96__0)
                                                                         : 
                                                                        ((vlSelf->top__DOT__u_dcache__DOT__miss__DOT__step1[8U] 
                                                                          << 8U) 
                                                                         | (vlSelf->top__DOT__u_dcache__DOT__miss__DOT__step1[8U] 
                                                                            >> 0x18U))) 
                                                                       << 0x18U) 
                                                                      | ((0xff0000U 
                                                                          & (((IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT____VdfgTmp_h8487fd14__0)
                                                                               ? (IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT____VdfgTmp_hb8ec1b92__0)
                                                                               : 
                                                                              ((vlSelf->top__DOT__u_dcache__DOT__miss__DOT__step1[8U] 
                                                                                << 0x10U) 
                                                                               | (vlSelf->top__DOT__u_dcache__DOT__miss__DOT__step1[8U] 
                                                                                >> 0x10U))) 
                                                                             << 0x10U)) 
                                                                         | ((0xff00U 
                                                                             & (((IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT____VdfgTmp_h8483230b__0)
                                                                                 ? (IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT____VdfgTmp_hb80c38c8__0)
                                                                                 : 
                                                                                ((vlSelf->top__DOT__u_dcache__DOT__miss__DOT__step1[8U] 
                                                                                << 0x18U) 
                                                                                | (vlSelf->top__DOT__u_dcache__DOT__miss__DOT__step1[8U] 
                                                                                >> 8U))) 
                                                                                << 8U)) 
                                                                            | (0xffU 
                                                                               & ((IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT____VdfgTmp_h84dcdaae__0)
                                                                                 ? (IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT____VdfgTmp_hb82c5afd__0)
                                                                                 : 
                                                                                vlSelf->top__DOT__u_dcache__DOT__miss__DOT__step1[8U]))))))))))));
    __Vtemp_123[1U] = (IData)(((((QData)((IData)((0xffU 
                                                  & ((IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT____VdfgTmp_h84b8b072__0)
                                                      ? (IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT____VdfgTmp_hb939f415__0)
                                                      : 
                                                     ((vlSelf->top__DOT__u_dcache__DOT__miss__DOT__step1[9U] 
                                                       << 8U) 
                                                      | (vlSelf->top__DOT__u_dcache__DOT__miss__DOT__step1[9U] 
                                                         >> 0x18U)))))) 
                                 << 0x38U) | (((QData)((IData)(
                                                               (0xffU 
                                                                & ((IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT____VdfgTmp_h84b78c7f__0)
                                                                    ? (IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT____VdfgTmp_hb959d117__0)
                                                                    : 
                                                                   ((vlSelf->top__DOT__u_dcache__DOT__miss__DOT__step1[9U] 
                                                                     << 0x10U) 
                                                                    | (vlSelf->top__DOT__u_dcache__DOT__miss__DOT__step1[9U] 
                                                                       >> 0x10U)))))) 
                                               << 0x30U) 
                                              | (((QData)((IData)(
                                                                  (0xffU 
                                                                   & ((IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT____VdfgTmp_h84b3f688__0)
                                                                       ? (IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT____VdfgTmp_hb977bb57__0)
                                                                       : 
                                                                      ((vlSelf->top__DOT__u_dcache__DOT__miss__DOT__step1[9U] 
                                                                        << 0x18U) 
                                                                       | (vlSelf->top__DOT__u_dcache__DOT__miss__DOT__step1[9U] 
                                                                          >> 8U)))))) 
                                                  << 0x28U) 
                                                 | (((QData)((IData)(
                                                                     (0xffU 
                                                                      & ((IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT____VdfgTmp_h848faf95__0)
                                                                          ? (IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT____VdfgTmp_hb8999e57__0)
                                                                          : 
                                                                         vlSelf->top__DOT__u_dcache__DOT__miss__DOT__step1[9U])))) 
                                                     << 0x20U) 
                                                    | (QData)((IData)(
                                                                      ((((IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT____VdfgTmp_h848b63f1__0)
                                                                          ? (IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT____VdfgTmp_hb8b47b96__0)
                                                                          : 
                                                                         ((vlSelf->top__DOT__u_dcache__DOT__miss__DOT__step1[8U] 
                                                                           << 8U) 
                                                                          | (vlSelf->top__DOT__u_dcache__DOT__miss__DOT__step1[8U] 
                                                                             >> 0x18U))) 
                                                                        << 0x18U) 
                                                                       | ((0xff0000U 
                                                                           & (((IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT____VdfgTmp_h8487fd14__0)
                                                                                ? (IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT____VdfgTmp_hb8ec1b92__0)
                                                                                : 
                                                                               ((vlSelf->top__DOT__u_dcache__DOT__miss__DOT__step1[8U] 
                                                                                << 0x10U) 
                                                                                | (vlSelf->top__DOT__u_dcache__DOT__miss__DOT__step1[8U] 
                                                                                >> 0x10U))) 
                                                                              << 0x10U)) 
                                                                          | ((0xff00U 
                                                                              & (((IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT____VdfgTmp_h8483230b__0)
                                                                                 ? (IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT____VdfgTmp_hb80c38c8__0)
                                                                                 : 
                                                                                ((vlSelf->top__DOT__u_dcache__DOT__miss__DOT__step1[8U] 
                                                                                << 0x18U) 
                                                                                | (vlSelf->top__DOT__u_dcache__DOT__miss__DOT__step1[8U] 
                                                                                >> 8U))) 
                                                                                << 8U)) 
                                                                             | (0xffU 
                                                                                & ((IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT____VdfgTmp_h84dcdaae__0)
                                                                                 ? (IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT____VdfgTmp_hb82c5afd__0)
                                                                                 : 
                                                                                vlSelf->top__DOT__u_dcache__DOT__miss__DOT__step1[8U]))))))))))) 
                               >> 0x20U));
    vlSelf->top__DOT__u_dcache__DOT__miss__DOT__dataNext_hi_lo[0U] 
        = __Vtemp_123[0U];
    vlSelf->top__DOT__u_dcache__DOT__miss__DOT__dataNext_hi_lo[1U] 
        = __Vtemp_123[1U];
    vlSelf->top__DOT__u_dcache__DOT__miss__DOT__dataNext_hi_lo[2U] 
        = ((((IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT____VdfgTmp_h856801be__0)
              ? (IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT____VdfgTmp_hb5b78cc3__0)
              : ((vlSelf->top__DOT__u_dcache__DOT__miss__DOT__step1[0xaU] 
                  << 8U) | (vlSelf->top__DOT__u_dcache__DOT__miss__DOT__step1[0xaU] 
                            >> 0x18U))) << 0x18U) | 
           ((0xff0000U & (((IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT____VdfgTmp_h8565d8d3__0)
                            ? (IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT____VdfgTmp_hb5d774c7__0)
                            : ((vlSelf->top__DOT__u_dcache__DOT__miss__DOT__step1[0xaU] 
                                << 0x10U) | (vlSelf->top__DOT__u_dcache__DOT__miss__DOT__step1[0xaU] 
                                             >> 0x10U))) 
                          << 0x10U)) | ((0xff00U & 
                                         (((IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT____VdfgTmp_h8561c004__0)
                                            ? (IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT____VdfgTmp_hb50f6f8b__0)
                                            : ((vlSelf->top__DOT__u_dcache__DOT__miss__DOT__step1[0xaU] 
                                                << 0x18U) 
                                               | (vlSelf->top__DOT__u_dcache__DOT__miss__DOT__step1[0xaU] 
                                                  >> 8U))) 
                                          << 8U)) | 
                                        (0xffU & ((IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT____VdfgTmp_h84bf3d39__0)
                                                   ? (IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT____VdfgTmp_hb52f0d88__0)
                                                   : 
                                                  vlSelf->top__DOT__u_dcache__DOT__miss__DOT__step1[0xaU])))));
    vlSelf->top__DOT__u_dcache__DOT__miss__DOT__dataNext_hi_lo[3U] 
        = ((((IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT____VdfgTmp_h849b55b9__0)
              ? (IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT____VdfgTmp_hba49315e__0)
              : ((vlSelf->top__DOT__u_dcache__DOT__miss__DOT__step1[0xbU] 
                  << 8U) | (vlSelf->top__DOT__u_dcache__DOT__miss__DOT__step1[0xbU] 
                            >> 0x18U))) << 0x18U) | 
           ((0xff0000U & (((IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT____VdfgTmp_h84976eb4__0)
                            ? (IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT____VdfgTmp_hba68da78__0)
                            : ((vlSelf->top__DOT__u_dcache__DOT__miss__DOT__step1[0xbU] 
                                << 0x10U) | (vlSelf->top__DOT__u_dcache__DOT__miss__DOT__step1[0xbU] 
                                             >> 0x10U))) 
                          << 0x10U)) | ((0xff00U & 
                                         (((IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT____VdfgTmp_h84931783__0)
                                            ? (IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT____VdfgTmp_hb58efa22__0)
                                            : ((vlSelf->top__DOT__u_dcache__DOT__miss__DOT__step1[0xbU] 
                                                << 0x18U) 
                                               | (vlSelf->top__DOT__u_dcache__DOT__miss__DOT__step1[0xbU] 
                                                  >> 8U))) 
                                          << 8U)) | 
                                        (0xffU & ((IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT____VdfgTmp_h856f0f1e__0)
                                                   ? (IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT____VdfgTmp_hb5a89d22__0)
                                                   : 
                                                  vlSelf->top__DOT__u_dcache__DOT__miss__DOT__step1[0xbU])))));
    __Vtemp_131[0U] = (IData)((((QData)((IData)((0xffU 
                                                 & ((IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT____VdfgTmp_h84e9bdaf__0)
                                                     ? (IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT____VdfgTmp_hb5655291__0)
                                                     : 
                                                    ((vlSelf->top__DOT__u_dcache__DOT__miss__DOT__step1_1[1U] 
                                                      << 8U) 
                                                     | (vlSelf->top__DOT__u_dcache__DOT__miss__DOT__step1_1[1U] 
                                                        >> 0x18U)))))) 
                                << 0x38U) | (((QData)((IData)(
                                                              (0xffU 
                                                               & ((IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT____VdfgTmp_h84ee84c2__0)
                                                                   ? (IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT____VdfgTmp_hb484f503__0)
                                                                   : 
                                                                  ((vlSelf->top__DOT__u_dcache__DOT__miss__DOT__step1_1[1U] 
                                                                    << 0x10U) 
                                                                   | (vlSelf->top__DOT__u_dcache__DOT__miss__DOT__step1_1[1U] 
                                                                      >> 0x10U)))))) 
                                              << 0x30U) 
                                             | (((QData)((IData)(
                                                                 (0xffU 
                                                                  & ((IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT____VdfgTmp_h8412d715__0)
                                                                      ? (IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT____VdfgTmp_hb4a587db__0)
                                                                      : 
                                                                     ((vlSelf->top__DOT__u_dcache__DOT__miss__DOT__step1_1[1U] 
                                                                       << 0x18U) 
                                                                      | (vlSelf->top__DOT__u_dcache__DOT__miss__DOT__step1_1[1U] 
                                                                         >> 8U)))))) 
                                                 << 0x28U) 
                                                | (((QData)((IData)(
                                                                    (0xffU 
                                                                     & ((IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT____VdfgTmp_h84162728__0)
                                                                         ? (IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT____VdfgTmp_hb4c63a53__0)
                                                                         : 
                                                                        vlSelf->top__DOT__u_dcache__DOT__miss__DOT__step1_1[1U])))) 
                                                    << 0x20U) 
                                                   | (QData)((IData)(
                                                                     ((((IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT____VdfgTmp_h84194534__0)
                                                                         ? (IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT____VdfgTmp_hb4e0f212__0)
                                                                         : 
                                                                        ((vlSelf->top__DOT__u_dcache__DOT__miss__DOT__step1_1[0U] 
                                                                          << 8U) 
                                                                         | (vlSelf->top__DOT__u_dcache__DOT__miss__DOT__step1_1[0U] 
                                                                            >> 0x18U))) 
                                                                       << 0x18U) 
                                                                      | ((0xff0000U 
                                                                          & (((IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT____VdfgTmp_h841e94a1__0)
                                                                               ? (IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT____VdfgTmp_hb4089796__0)
                                                                               : 
                                                                              ((vlSelf->top__DOT__u_dcache__DOT__miss__DOT__step1_1[0U] 
                                                                                << 0x10U) 
                                                                               | (vlSelf->top__DOT__u_dcache__DOT__miss__DOT__step1_1[0U] 
                                                                                >> 0x10U))) 
                                                                             << 0x10U)) 
                                                                         | ((0xff00U 
                                                                             & (((IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT____VdfgTmp_h8446e59e__0)
                                                                                 ? (IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT____VdfgTmp_hb4efb944__0)
                                                                                 : 
                                                                                ((vlSelf->top__DOT__u_dcache__DOT__miss__DOT__step1_1[0U] 
                                                                                << 0x18U) 
                                                                                | (vlSelf->top__DOT__u_dcache__DOT__miss__DOT__step1_1[0U] 
                                                                                >> 8U))) 
                                                                                << 8U)) 
                                                                            | (0xffU 
                                                                               & ((IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT____VdfgTmp_h8442b70b__0)
                                                                                 ? (IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT____VdfgTmp_hb44f5ec9__0)
                                                                                 : 
                                                                                vlSelf->top__DOT__u_dcache__DOT__miss__DOT__step1_1[0U]))))))))))));
    __Vtemp_131[1U] = (IData)(((((QData)((IData)((0xffU 
                                                  & ((IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT____VdfgTmp_h84e9bdaf__0)
                                                      ? (IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT____VdfgTmp_hb5655291__0)
                                                      : 
                                                     ((vlSelf->top__DOT__u_dcache__DOT__miss__DOT__step1_1[1U] 
                                                       << 8U) 
                                                      | (vlSelf->top__DOT__u_dcache__DOT__miss__DOT__step1_1[1U] 
                                                         >> 0x18U)))))) 
                                 << 0x38U) | (((QData)((IData)(
                                                               (0xffU 
                                                                & ((IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT____VdfgTmp_h84ee84c2__0)
                                                                    ? (IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT____VdfgTmp_hb484f503__0)
                                                                    : 
                                                                   ((vlSelf->top__DOT__u_dcache__DOT__miss__DOT__step1_1[1U] 
                                                                     << 0x10U) 
                                                                    | (vlSelf->top__DOT__u_dcache__DOT__miss__DOT__step1_1[1U] 
                                                                       >> 0x10U)))))) 
                                               << 0x30U) 
                                              | (((QData)((IData)(
                                                                  (0xffU 
                                                                   & ((IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT____VdfgTmp_h8412d715__0)
                                                                       ? (IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT____VdfgTmp_hb4a587db__0)
                                                                       : 
                                                                      ((vlSelf->top__DOT__u_dcache__DOT__miss__DOT__step1_1[1U] 
                                                                        << 0x18U) 
                                                                       | (vlSelf->top__DOT__u_dcache__DOT__miss__DOT__step1_1[1U] 
                                                                          >> 8U)))))) 
                                                  << 0x28U) 
                                                 | (((QData)((IData)(
                                                                     (0xffU 
                                                                      & ((IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT____VdfgTmp_h84162728__0)
                                                                          ? (IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT____VdfgTmp_hb4c63a53__0)
                                                                          : 
                                                                         vlSelf->top__DOT__u_dcache__DOT__miss__DOT__step1_1[1U])))) 
                                                     << 0x20U) 
                                                    | (QData)((IData)(
                                                                      ((((IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT____VdfgTmp_h84194534__0)
                                                                          ? (IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT____VdfgTmp_hb4e0f212__0)
                                                                          : 
                                                                         ((vlSelf->top__DOT__u_dcache__DOT__miss__DOT__step1_1[0U] 
                                                                           << 8U) 
                                                                          | (vlSelf->top__DOT__u_dcache__DOT__miss__DOT__step1_1[0U] 
                                                                             >> 0x18U))) 
                                                                        << 0x18U) 
                                                                       | ((0xff0000U 
                                                                           & (((IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT____VdfgTmp_h841e94a1__0)
                                                                                ? (IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT____VdfgTmp_hb4089796__0)
                                                                                : 
                                                                               ((vlSelf->top__DOT__u_dcache__DOT__miss__DOT__step1_1[0U] 
                                                                                << 0x10U) 
                                                                                | (vlSelf->top__DOT__u_dcache__DOT__miss__DOT__step1_1[0U] 
                                                                                >> 0x10U))) 
                                                                              << 0x10U)) 
                                                                          | ((0xff00U 
                                                                              & (((IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT____VdfgTmp_h8446e59e__0)
                                                                                 ? (IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT____VdfgTmp_hb4efb944__0)
                                                                                 : 
                                                                                ((vlSelf->top__DOT__u_dcache__DOT__miss__DOT__step1_1[0U] 
                                                                                << 0x18U) 
                                                                                | (vlSelf->top__DOT__u_dcache__DOT__miss__DOT__step1_1[0U] 
                                                                                >> 8U))) 
                                                                                << 8U)) 
                                                                             | (0xffU 
                                                                                & ((IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT____VdfgTmp_h8442b70b__0)
                                                                                 ? (IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT____VdfgTmp_hb44f5ec9__0)
                                                                                 : 
                                                                                vlSelf->top__DOT__u_dcache__DOT__miss__DOT__step1_1[0U]))))))))))) 
                               >> 0x20U));
    vlSelf->top__DOT__u_dcache__DOT__miss__DOT__dataNext_lo_lo_1[0U] 
        = __Vtemp_131[0U];
    vlSelf->top__DOT__u_dcache__DOT__miss__DOT__dataNext_lo_lo_1[1U] 
        = __Vtemp_131[1U];
    vlSelf->top__DOT__u_dcache__DOT__miss__DOT__dataNext_lo_lo_1[2U] 
        = ((((IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT____VdfgTmp_h843a227f__0)
              ? (IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT____VdfgTmp_hb1f3eb67__0)
              : ((vlSelf->top__DOT__u_dcache__DOT__miss__DOT__step1_1[2U] 
                  << 8U) | (vlSelf->top__DOT__u_dcache__DOT__miss__DOT__step1_1[2U] 
                            >> 0x18U))) << 0x18U) | 
           ((0xff0000U & (((IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT____VdfgTmp_h843e736a__0)
                            ? (IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT____VdfgTmp_hb11158e3__0)
                            : ((vlSelf->top__DOT__u_dcache__DOT__miss__DOT__step1_1[2U] 
                                << 0x10U) | (vlSelf->top__DOT__u_dcache__DOT__miss__DOT__step1_1[2U] 
                                             >> 0x10U))) 
                          << 0x10U)) | ((0xff00U & 
                                         (((IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT____VdfgTmp_h84e24395__0)
                                            ? (IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT____VdfgTmp_hb12a1c3f__0)
                                            : ((vlSelf->top__DOT__u_dcache__DOT__miss__DOT__step1_1[2U] 
                                                << 0x18U) 
                                               | (vlSelf->top__DOT__u_dcache__DOT__miss__DOT__step1_1[2U] 
                                                  >> 8U))) 
                                          << 8U)) | 
                                        (0xffU & ((IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT____VdfgTmp_h84e41280__0)
                                                   ? (IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT____VdfgTmp_hb540b9bc__0)
                                                   : 
                                                  vlSelf->top__DOT__u_dcache__DOT__miss__DOT__step1_1[2U])))));
    vlSelf->top__DOT__u_dcache__DOT__miss__DOT__dataNext_lo_lo_1[3U] 
        = ((((IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT____VdfgTmp_h84091078__0)
              ? (IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT____VdfgTmp_hb66447f2__0)
              : ((vlSelf->top__DOT__u_dcache__DOT__miss__DOT__step1_1[3U] 
                  << 8U) | (vlSelf->top__DOT__u_dcache__DOT__miss__DOT__step1_1[3U] 
                            >> 0x18U))) << 0x18U) | 
           ((0xff0000U & (((IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT____VdfgTmp_h840d600d__0)
                            ? (IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT____VdfgTmp_hb185e64c__0)
                            : ((vlSelf->top__DOT__u_dcache__DOT__miss__DOT__step1_1[3U] 
                                << 0x10U) | (vlSelf->top__DOT__u_dcache__DOT__miss__DOT__step1_1[3U] 
                                             >> 0x10U))) 
                          << 0x10U)) | ((0xff00U & 
                                         (((IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT____VdfgTmp_h84313312__0)
                                            ? (IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT____VdfgTmp_hb1a47e8e__0)
                                            : ((vlSelf->top__DOT__u_dcache__DOT__miss__DOT__step1_1[3U] 
                                                << 0x18U) 
                                               | (vlSelf->top__DOT__u_dcache__DOT__miss__DOT__step1_1[3U] 
                                                  >> 8U))) 
                                          << 8U)) | 
                                        (0xffU & ((IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT____VdfgTmp_h843503a7__0)
                                                   ? (IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT____VdfgTmp_hb1c72106__0)
                                                   : 
                                                  vlSelf->top__DOT__u_dcache__DOT__miss__DOT__step1_1[3U])))));
    __Vtemp_139[0U] = (IData)((((QData)((IData)((0xffU 
                                                 & ((IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT____VdfgTmp_h84b8b072__0)
                                                     ? (IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT____VdfgTmp_hb939f415__0)
                                                     : 
                                                    ((vlSelf->top__DOT__u_dcache__DOT__miss__DOT__step1_1[9U] 
                                                      << 8U) 
                                                     | (vlSelf->top__DOT__u_dcache__DOT__miss__DOT__step1_1[9U] 
                                                        >> 0x18U)))))) 
                                << 0x38U) | (((QData)((IData)(
                                                              (0xffU 
                                                               & ((IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT____VdfgTmp_h84b78c7f__0)
                                                                   ? (IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT____VdfgTmp_hb959d117__0)
                                                                   : 
                                                                  ((vlSelf->top__DOT__u_dcache__DOT__miss__DOT__step1_1[9U] 
                                                                    << 0x10U) 
                                                                   | (vlSelf->top__DOT__u_dcache__DOT__miss__DOT__step1_1[9U] 
                                                                      >> 0x10U)))))) 
                                              << 0x30U) 
                                             | (((QData)((IData)(
                                                                 (0xffU 
                                                                  & ((IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT____VdfgTmp_h84b3f688__0)
                                                                      ? (IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT____VdfgTmp_hb977bb57__0)
                                                                      : 
                                                                     ((vlSelf->top__DOT__u_dcache__DOT__miss__DOT__step1_1[9U] 
                                                                       << 0x18U) 
                                                                      | (vlSelf->top__DOT__u_dcache__DOT__miss__DOT__step1_1[9U] 
                                                                         >> 8U)))))) 
                                                 << 0x28U) 
                                                | (((QData)((IData)(
                                                                    (0xffU 
                                                                     & ((IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT____VdfgTmp_h848faf95__0)
                                                                         ? (IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT____VdfgTmp_hb8999e57__0)
                                                                         : 
                                                                        vlSelf->top__DOT__u_dcache__DOT__miss__DOT__step1_1[9U])))) 
                                                    << 0x20U) 
                                                   | (QData)((IData)(
                                                                     ((((IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT____VdfgTmp_h848b63f1__0)
                                                                         ? (IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT____VdfgTmp_hb8b47b96__0)
                                                                         : 
                                                                        ((vlSelf->top__DOT__u_dcache__DOT__miss__DOT__step1_1[8U] 
                                                                          << 8U) 
                                                                         | (vlSelf->top__DOT__u_dcache__DOT__miss__DOT__step1_1[8U] 
                                                                            >> 0x18U))) 
                                                                       << 0x18U) 
                                                                      | ((0xff0000U 
                                                                          & (((IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT____VdfgTmp_h8487fd14__0)
                                                                               ? (IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT____VdfgTmp_hb8ec1b92__0)
                                                                               : 
                                                                              ((vlSelf->top__DOT__u_dcache__DOT__miss__DOT__step1_1[8U] 
                                                                                << 0x10U) 
                                                                               | (vlSelf->top__DOT__u_dcache__DOT__miss__DOT__step1_1[8U] 
                                                                                >> 0x10U))) 
                                                                             << 0x10U)) 
                                                                         | ((0xff00U 
                                                                             & (((IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT____VdfgTmp_h8483230b__0)
                                                                                 ? (IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT____VdfgTmp_hb80c38c8__0)
                                                                                 : 
                                                                                ((vlSelf->top__DOT__u_dcache__DOT__miss__DOT__step1_1[8U] 
                                                                                << 0x18U) 
                                                                                | (vlSelf->top__DOT__u_dcache__DOT__miss__DOT__step1_1[8U] 
                                                                                >> 8U))) 
                                                                                << 8U)) 
                                                                            | (0xffU 
                                                                               & ((IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT____VdfgTmp_h84dcdaae__0)
                                                                                 ? (IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT____VdfgTmp_hb82c5afd__0)
                                                                                 : 
                                                                                vlSelf->top__DOT__u_dcache__DOT__miss__DOT__step1_1[8U]))))))))))));
    __Vtemp_139[1U] = (IData)(((((QData)((IData)((0xffU 
                                                  & ((IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT____VdfgTmp_h84b8b072__0)
                                                      ? (IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT____VdfgTmp_hb939f415__0)
                                                      : 
                                                     ((vlSelf->top__DOT__u_dcache__DOT__miss__DOT__step1_1[9U] 
                                                       << 8U) 
                                                      | (vlSelf->top__DOT__u_dcache__DOT__miss__DOT__step1_1[9U] 
                                                         >> 0x18U)))))) 
                                 << 0x38U) | (((QData)((IData)(
                                                               (0xffU 
                                                                & ((IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT____VdfgTmp_h84b78c7f__0)
                                                                    ? (IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT____VdfgTmp_hb959d117__0)
                                                                    : 
                                                                   ((vlSelf->top__DOT__u_dcache__DOT__miss__DOT__step1_1[9U] 
                                                                     << 0x10U) 
                                                                    | (vlSelf->top__DOT__u_dcache__DOT__miss__DOT__step1_1[9U] 
                                                                       >> 0x10U)))))) 
                                               << 0x30U) 
                                              | (((QData)((IData)(
                                                                  (0xffU 
                                                                   & ((IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT____VdfgTmp_h84b3f688__0)
                                                                       ? (IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT____VdfgTmp_hb977bb57__0)
                                                                       : 
                                                                      ((vlSelf->top__DOT__u_dcache__DOT__miss__DOT__step1_1[9U] 
                                                                        << 0x18U) 
                                                                       | (vlSelf->top__DOT__u_dcache__DOT__miss__DOT__step1_1[9U] 
                                                                          >> 8U)))))) 
                                                  << 0x28U) 
                                                 | (((QData)((IData)(
                                                                     (0xffU 
                                                                      & ((IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT____VdfgTmp_h848faf95__0)
                                                                          ? (IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT____VdfgTmp_hb8999e57__0)
                                                                          : 
                                                                         vlSelf->top__DOT__u_dcache__DOT__miss__DOT__step1_1[9U])))) 
                                                     << 0x20U) 
                                                    | (QData)((IData)(
                                                                      ((((IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT____VdfgTmp_h848b63f1__0)
                                                                          ? (IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT____VdfgTmp_hb8b47b96__0)
                                                                          : 
                                                                         ((vlSelf->top__DOT__u_dcache__DOT__miss__DOT__step1_1[8U] 
                                                                           << 8U) 
                                                                          | (vlSelf->top__DOT__u_dcache__DOT__miss__DOT__step1_1[8U] 
                                                                             >> 0x18U))) 
                                                                        << 0x18U) 
                                                                       | ((0xff0000U 
                                                                           & (((IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT____VdfgTmp_h8487fd14__0)
                                                                                ? (IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT____VdfgTmp_hb8ec1b92__0)
                                                                                : 
                                                                               ((vlSelf->top__DOT__u_dcache__DOT__miss__DOT__step1_1[8U] 
                                                                                << 0x10U) 
                                                                                | (vlSelf->top__DOT__u_dcache__DOT__miss__DOT__step1_1[8U] 
                                                                                >> 0x10U))) 
                                                                              << 0x10U)) 
                                                                          | ((0xff00U 
                                                                              & (((IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT____VdfgTmp_h8483230b__0)
                                                                                 ? (IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT____VdfgTmp_hb80c38c8__0)
                                                                                 : 
                                                                                ((vlSelf->top__DOT__u_dcache__DOT__miss__DOT__step1_1[8U] 
                                                                                << 0x18U) 
                                                                                | (vlSelf->top__DOT__u_dcache__DOT__miss__DOT__step1_1[8U] 
                                                                                >> 8U))) 
                                                                                << 8U)) 
                                                                             | (0xffU 
                                                                                & ((IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT____VdfgTmp_h84dcdaae__0)
                                                                                 ? (IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT____VdfgTmp_hb82c5afd__0)
                                                                                 : 
                                                                                vlSelf->top__DOT__u_dcache__DOT__miss__DOT__step1_1[8U]))))))))))) 
                               >> 0x20U));
    vlSelf->top__DOT__u_dcache__DOT__miss__DOT__dataNext_hi_lo_1[0U] 
        = __Vtemp_139[0U];
    vlSelf->top__DOT__u_dcache__DOT__miss__DOT__dataNext_hi_lo_1[1U] 
        = __Vtemp_139[1U];
    vlSelf->top__DOT__u_dcache__DOT__miss__DOT__dataNext_hi_lo_1[2U] 
        = ((((IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT____VdfgTmp_h856801be__0)
              ? (IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT____VdfgTmp_hb5b78cc3__0)
              : ((vlSelf->top__DOT__u_dcache__DOT__miss__DOT__step1_1[0xaU] 
                  << 8U) | (vlSelf->top__DOT__u_dcache__DOT__miss__DOT__step1_1[0xaU] 
                            >> 0x18U))) << 0x18U) | 
           ((0xff0000U & (((IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT____VdfgTmp_h8565d8d3__0)
                            ? (IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT____VdfgTmp_hb5d774c7__0)
                            : ((vlSelf->top__DOT__u_dcache__DOT__miss__DOT__step1_1[0xaU] 
                                << 0x10U) | (vlSelf->top__DOT__u_dcache__DOT__miss__DOT__step1_1[0xaU] 
                                             >> 0x10U))) 
                          << 0x10U)) | ((0xff00U & 
                                         (((IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT____VdfgTmp_h8561c004__0)
                                            ? (IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT____VdfgTmp_hb50f6f8b__0)
                                            : ((vlSelf->top__DOT__u_dcache__DOT__miss__DOT__step1_1[0xaU] 
                                                << 0x18U) 
                                               | (vlSelf->top__DOT__u_dcache__DOT__miss__DOT__step1_1[0xaU] 
                                                  >> 8U))) 
                                          << 8U)) | 
                                        (0xffU & ((IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT____VdfgTmp_h84bf3d39__0)
                                                   ? (IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT____VdfgTmp_hb52f0d88__0)
                                                   : 
                                                  vlSelf->top__DOT__u_dcache__DOT__miss__DOT__step1_1[0xaU])))));
    vlSelf->top__DOT__u_dcache__DOT__miss__DOT__dataNext_hi_lo_1[3U] 
        = ((((IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT____VdfgTmp_h849b55b9__0)
              ? (IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT____VdfgTmp_hba49315e__0)
              : ((vlSelf->top__DOT__u_dcache__DOT__miss__DOT__step1_1[0xbU] 
                  << 8U) | (vlSelf->top__DOT__u_dcache__DOT__miss__DOT__step1_1[0xbU] 
                            >> 0x18U))) << 0x18U) | 
           ((0xff0000U & (((IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT____VdfgTmp_h84976eb4__0)
                            ? (IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT____VdfgTmp_hba68da78__0)
                            : ((vlSelf->top__DOT__u_dcache__DOT__miss__DOT__step1_1[0xbU] 
                                << 0x10U) | (vlSelf->top__DOT__u_dcache__DOT__miss__DOT__step1_1[0xbU] 
                                             >> 0x10U))) 
                          << 0x10U)) | ((0xff00U & 
                                         (((IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT____VdfgTmp_h84931783__0)
                                            ? (IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT____VdfgTmp_hb58efa22__0)
                                            : ((vlSelf->top__DOT__u_dcache__DOT__miss__DOT__step1_1[0xbU] 
                                                << 0x18U) 
                                               | (vlSelf->top__DOT__u_dcache__DOT__miss__DOT__step1_1[0xbU] 
                                                  >> 8U))) 
                                          << 8U)) | 
                                        (0xffU & ((IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT____VdfgTmp_h856f0f1e__0)
                                                   ? (IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT____VdfgTmp_hb5a89d22__0)
                                                   : 
                                                  vlSelf->top__DOT__u_dcache__DOT__miss__DOT__step1_1[0xbU])))));
    __Vtemp_147[0U] = (IData)((((QData)((IData)((0xffU 
                                                 & ((IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT____VdfgTmp_h84e9bdaf__0)
                                                     ? (IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT____VdfgTmp_hb5655291__0)
                                                     : 
                                                    ((vlSelf->top__DOT__u_dcache__DOT__miss__DOT__step1_2[1U] 
                                                      << 8U) 
                                                     | (vlSelf->top__DOT__u_dcache__DOT__miss__DOT__step1_2[1U] 
                                                        >> 0x18U)))))) 
                                << 0x38U) | (((QData)((IData)(
                                                              (0xffU 
                                                               & ((IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT____VdfgTmp_h84ee84c2__0)
                                                                   ? (IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT____VdfgTmp_hb484f503__0)
                                                                   : 
                                                                  ((vlSelf->top__DOT__u_dcache__DOT__miss__DOT__step1_2[1U] 
                                                                    << 0x10U) 
                                                                   | (vlSelf->top__DOT__u_dcache__DOT__miss__DOT__step1_2[1U] 
                                                                      >> 0x10U)))))) 
                                              << 0x30U) 
                                             | (((QData)((IData)(
                                                                 (0xffU 
                                                                  & ((IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT____VdfgTmp_h8412d715__0)
                                                                      ? (IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT____VdfgTmp_hb4a587db__0)
                                                                      : 
                                                                     ((vlSelf->top__DOT__u_dcache__DOT__miss__DOT__step1_2[1U] 
                                                                       << 0x18U) 
                                                                      | (vlSelf->top__DOT__u_dcache__DOT__miss__DOT__step1_2[1U] 
                                                                         >> 8U)))))) 
                                                 << 0x28U) 
                                                | (((QData)((IData)(
                                                                    (0xffU 
                                                                     & ((IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT____VdfgTmp_h84162728__0)
                                                                         ? (IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT____VdfgTmp_hb4c63a53__0)
                                                                         : 
                                                                        vlSelf->top__DOT__u_dcache__DOT__miss__DOT__step1_2[1U])))) 
                                                    << 0x20U) 
                                                   | (QData)((IData)(
                                                                     ((((IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT____VdfgTmp_h84194534__0)
                                                                         ? (IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT____VdfgTmp_hb4e0f212__0)
                                                                         : 
                                                                        ((vlSelf->top__DOT__u_dcache__DOT__miss__DOT__step1_2[0U] 
                                                                          << 8U) 
                                                                         | (vlSelf->top__DOT__u_dcache__DOT__miss__DOT__step1_2[0U] 
                                                                            >> 0x18U))) 
                                                                       << 0x18U) 
                                                                      | ((0xff0000U 
                                                                          & (((IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT____VdfgTmp_h841e94a1__0)
                                                                               ? (IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT____VdfgTmp_hb4089796__0)
                                                                               : 
                                                                              ((vlSelf->top__DOT__u_dcache__DOT__miss__DOT__step1_2[0U] 
                                                                                << 0x10U) 
                                                                               | (vlSelf->top__DOT__u_dcache__DOT__miss__DOT__step1_2[0U] 
                                                                                >> 0x10U))) 
                                                                             << 0x10U)) 
                                                                         | ((0xff00U 
                                                                             & (((IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT____VdfgTmp_h8446e59e__0)
                                                                                 ? (IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT____VdfgTmp_hb4efb944__0)
                                                                                 : 
                                                                                ((vlSelf->top__DOT__u_dcache__DOT__miss__DOT__step1_2[0U] 
                                                                                << 0x18U) 
                                                                                | (vlSelf->top__DOT__u_dcache__DOT__miss__DOT__step1_2[0U] 
                                                                                >> 8U))) 
                                                                                << 8U)) 
                                                                            | (0xffU 
                                                                               & ((IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT____VdfgTmp_h8442b70b__0)
                                                                                 ? (IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT____VdfgTmp_hb44f5ec9__0)
                                                                                 : 
                                                                                vlSelf->top__DOT__u_dcache__DOT__miss__DOT__step1_2[0U]))))))))))));
    __Vtemp_147[1U] = (IData)(((((QData)((IData)((0xffU 
                                                  & ((IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT____VdfgTmp_h84e9bdaf__0)
                                                      ? (IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT____VdfgTmp_hb5655291__0)
                                                      : 
                                                     ((vlSelf->top__DOT__u_dcache__DOT__miss__DOT__step1_2[1U] 
                                                       << 8U) 
                                                      | (vlSelf->top__DOT__u_dcache__DOT__miss__DOT__step1_2[1U] 
                                                         >> 0x18U)))))) 
                                 << 0x38U) | (((QData)((IData)(
                                                               (0xffU 
                                                                & ((IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT____VdfgTmp_h84ee84c2__0)
                                                                    ? (IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT____VdfgTmp_hb484f503__0)
                                                                    : 
                                                                   ((vlSelf->top__DOT__u_dcache__DOT__miss__DOT__step1_2[1U] 
                                                                     << 0x10U) 
                                                                    | (vlSelf->top__DOT__u_dcache__DOT__miss__DOT__step1_2[1U] 
                                                                       >> 0x10U)))))) 
                                               << 0x30U) 
                                              | (((QData)((IData)(
                                                                  (0xffU 
                                                                   & ((IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT____VdfgTmp_h8412d715__0)
                                                                       ? (IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT____VdfgTmp_hb4a587db__0)
                                                                       : 
                                                                      ((vlSelf->top__DOT__u_dcache__DOT__miss__DOT__step1_2[1U] 
                                                                        << 0x18U) 
                                                                       | (vlSelf->top__DOT__u_dcache__DOT__miss__DOT__step1_2[1U] 
                                                                          >> 8U)))))) 
                                                  << 0x28U) 
                                                 | (((QData)((IData)(
                                                                     (0xffU 
                                                                      & ((IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT____VdfgTmp_h84162728__0)
                                                                          ? (IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT____VdfgTmp_hb4c63a53__0)
                                                                          : 
                                                                         vlSelf->top__DOT__u_dcache__DOT__miss__DOT__step1_2[1U])))) 
                                                     << 0x20U) 
                                                    | (QData)((IData)(
                                                                      ((((IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT____VdfgTmp_h84194534__0)
                                                                          ? (IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT____VdfgTmp_hb4e0f212__0)
                                                                          : 
                                                                         ((vlSelf->top__DOT__u_dcache__DOT__miss__DOT__step1_2[0U] 
                                                                           << 8U) 
                                                                          | (vlSelf->top__DOT__u_dcache__DOT__miss__DOT__step1_2[0U] 
                                                                             >> 0x18U))) 
                                                                        << 0x18U) 
                                                                       | ((0xff0000U 
                                                                           & (((IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT____VdfgTmp_h841e94a1__0)
                                                                                ? (IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT____VdfgTmp_hb4089796__0)
                                                                                : 
                                                                               ((vlSelf->top__DOT__u_dcache__DOT__miss__DOT__step1_2[0U] 
                                                                                << 0x10U) 
                                                                                | (vlSelf->top__DOT__u_dcache__DOT__miss__DOT__step1_2[0U] 
                                                                                >> 0x10U))) 
                                                                              << 0x10U)) 
                                                                          | ((0xff00U 
                                                                              & (((IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT____VdfgTmp_h8446e59e__0)
                                                                                 ? (IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT____VdfgTmp_hb4efb944__0)
                                                                                 : 
                                                                                ((vlSelf->top__DOT__u_dcache__DOT__miss__DOT__step1_2[0U] 
                                                                                << 0x18U) 
                                                                                | (vlSelf->top__DOT__u_dcache__DOT__miss__DOT__step1_2[0U] 
                                                                                >> 8U))) 
                                                                                << 8U)) 
                                                                             | (0xffU 
                                                                                & ((IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT____VdfgTmp_h8442b70b__0)
                                                                                 ? (IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT____VdfgTmp_hb44f5ec9__0)
                                                                                 : 
                                                                                vlSelf->top__DOT__u_dcache__DOT__miss__DOT__step1_2[0U]))))))))))) 
                               >> 0x20U));
    vlSelf->top__DOT__u_dcache__DOT__miss__DOT__dataNext_lo_lo_2[0U] 
        = __Vtemp_147[0U];
    vlSelf->top__DOT__u_dcache__DOT__miss__DOT__dataNext_lo_lo_2[1U] 
        = __Vtemp_147[1U];
    vlSelf->top__DOT__u_dcache__DOT__miss__DOT__dataNext_lo_lo_2[2U] 
        = ((((IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT____VdfgTmp_h843a227f__0)
              ? (IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT____VdfgTmp_hb1f3eb67__0)
              : ((vlSelf->top__DOT__u_dcache__DOT__miss__DOT__step1_2[2U] 
                  << 8U) | (vlSelf->top__DOT__u_dcache__DOT__miss__DOT__step1_2[2U] 
                            >> 0x18U))) << 0x18U) | 
           ((0xff0000U & (((IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT____VdfgTmp_h843e736a__0)
                            ? (IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT____VdfgTmp_hb11158e3__0)
                            : ((vlSelf->top__DOT__u_dcache__DOT__miss__DOT__step1_2[2U] 
                                << 0x10U) | (vlSelf->top__DOT__u_dcache__DOT__miss__DOT__step1_2[2U] 
                                             >> 0x10U))) 
                          << 0x10U)) | ((0xff00U & 
                                         (((IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT____VdfgTmp_h84e24395__0)
                                            ? (IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT____VdfgTmp_hb12a1c3f__0)
                                            : ((vlSelf->top__DOT__u_dcache__DOT__miss__DOT__step1_2[2U] 
                                                << 0x18U) 
                                               | (vlSelf->top__DOT__u_dcache__DOT__miss__DOT__step1_2[2U] 
                                                  >> 8U))) 
                                          << 8U)) | 
                                        (0xffU & ((IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT____VdfgTmp_h84e41280__0)
                                                   ? (IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT____VdfgTmp_hb540b9bc__0)
                                                   : 
                                                  vlSelf->top__DOT__u_dcache__DOT__miss__DOT__step1_2[2U])))));
    vlSelf->top__DOT__u_dcache__DOT__miss__DOT__dataNext_lo_lo_2[3U] 
        = ((((IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT____VdfgTmp_h84091078__0)
              ? (IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT____VdfgTmp_hb66447f2__0)
              : ((vlSelf->top__DOT__u_dcache__DOT__miss__DOT__step1_2[3U] 
                  << 8U) | (vlSelf->top__DOT__u_dcache__DOT__miss__DOT__step1_2[3U] 
                            >> 0x18U))) << 0x18U) | 
           ((0xff0000U & (((IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT____VdfgTmp_h840d600d__0)
                            ? (IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT____VdfgTmp_hb185e64c__0)
                            : ((vlSelf->top__DOT__u_dcache__DOT__miss__DOT__step1_2[3U] 
                                << 0x10U) | (vlSelf->top__DOT__u_dcache__DOT__miss__DOT__step1_2[3U] 
                                             >> 0x10U))) 
                          << 0x10U)) | ((0xff00U & 
                                         (((IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT____VdfgTmp_h84313312__0)
                                            ? (IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT____VdfgTmp_hb1a47e8e__0)
                                            : ((vlSelf->top__DOT__u_dcache__DOT__miss__DOT__step1_2[3U] 
                                                << 0x18U) 
                                               | (vlSelf->top__DOT__u_dcache__DOT__miss__DOT__step1_2[3U] 
                                                  >> 8U))) 
                                          << 8U)) | 
                                        (0xffU & ((IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT____VdfgTmp_h843503a7__0)
                                                   ? (IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT____VdfgTmp_hb1c72106__0)
                                                   : 
                                                  vlSelf->top__DOT__u_dcache__DOT__miss__DOT__step1_2[3U])))));
    __Vtemp_155[0U] = (IData)((((QData)((IData)((0xffU 
                                                 & ((IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT____VdfgTmp_h84b8b072__0)
                                                     ? (IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT____VdfgTmp_hb939f415__0)
                                                     : 
                                                    ((vlSelf->top__DOT__u_dcache__DOT__miss__DOT__step1_2[9U] 
                                                      << 8U) 
                                                     | (vlSelf->top__DOT__u_dcache__DOT__miss__DOT__step1_2[9U] 
                                                        >> 0x18U)))))) 
                                << 0x38U) | (((QData)((IData)(
                                                              (0xffU 
                                                               & ((IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT____VdfgTmp_h84b78c7f__0)
                                                                   ? (IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT____VdfgTmp_hb959d117__0)
                                                                   : 
                                                                  ((vlSelf->top__DOT__u_dcache__DOT__miss__DOT__step1_2[9U] 
                                                                    << 0x10U) 
                                                                   | (vlSelf->top__DOT__u_dcache__DOT__miss__DOT__step1_2[9U] 
                                                                      >> 0x10U)))))) 
                                              << 0x30U) 
                                             | (((QData)((IData)(
                                                                 (0xffU 
                                                                  & ((IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT____VdfgTmp_h84b3f688__0)
                                                                      ? (IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT____VdfgTmp_hb977bb57__0)
                                                                      : 
                                                                     ((vlSelf->top__DOT__u_dcache__DOT__miss__DOT__step1_2[9U] 
                                                                       << 0x18U) 
                                                                      | (vlSelf->top__DOT__u_dcache__DOT__miss__DOT__step1_2[9U] 
                                                                         >> 8U)))))) 
                                                 << 0x28U) 
                                                | (((QData)((IData)(
                                                                    (0xffU 
                                                                     & ((IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT____VdfgTmp_h848faf95__0)
                                                                         ? (IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT____VdfgTmp_hb8999e57__0)
                                                                         : 
                                                                        vlSelf->top__DOT__u_dcache__DOT__miss__DOT__step1_2[9U])))) 
                                                    << 0x20U) 
                                                   | (QData)((IData)(
                                                                     ((((IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT____VdfgTmp_h848b63f1__0)
                                                                         ? (IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT____VdfgTmp_hb8b47b96__0)
                                                                         : 
                                                                        ((vlSelf->top__DOT__u_dcache__DOT__miss__DOT__step1_2[8U] 
                                                                          << 8U) 
                                                                         | (vlSelf->top__DOT__u_dcache__DOT__miss__DOT__step1_2[8U] 
                                                                            >> 0x18U))) 
                                                                       << 0x18U) 
                                                                      | ((0xff0000U 
                                                                          & (((IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT____VdfgTmp_h8487fd14__0)
                                                                               ? (IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT____VdfgTmp_hb8ec1b92__0)
                                                                               : 
                                                                              ((vlSelf->top__DOT__u_dcache__DOT__miss__DOT__step1_2[8U] 
                                                                                << 0x10U) 
                                                                               | (vlSelf->top__DOT__u_dcache__DOT__miss__DOT__step1_2[8U] 
                                                                                >> 0x10U))) 
                                                                             << 0x10U)) 
                                                                         | ((0xff00U 
                                                                             & (((IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT____VdfgTmp_h8483230b__0)
                                                                                 ? (IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT____VdfgTmp_hb80c38c8__0)
                                                                                 : 
                                                                                ((vlSelf->top__DOT__u_dcache__DOT__miss__DOT__step1_2[8U] 
                                                                                << 0x18U) 
                                                                                | (vlSelf->top__DOT__u_dcache__DOT__miss__DOT__step1_2[8U] 
                                                                                >> 8U))) 
                                                                                << 8U)) 
                                                                            | (0xffU 
                                                                               & ((IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT____VdfgTmp_h84dcdaae__0)
                                                                                 ? (IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT____VdfgTmp_hb82c5afd__0)
                                                                                 : 
                                                                                vlSelf->top__DOT__u_dcache__DOT__miss__DOT__step1_2[8U]))))))))))));
    __Vtemp_155[1U] = (IData)(((((QData)((IData)((0xffU 
                                                  & ((IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT____VdfgTmp_h84b8b072__0)
                                                      ? (IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT____VdfgTmp_hb939f415__0)
                                                      : 
                                                     ((vlSelf->top__DOT__u_dcache__DOT__miss__DOT__step1_2[9U] 
                                                       << 8U) 
                                                      | (vlSelf->top__DOT__u_dcache__DOT__miss__DOT__step1_2[9U] 
                                                         >> 0x18U)))))) 
                                 << 0x38U) | (((QData)((IData)(
                                                               (0xffU 
                                                                & ((IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT____VdfgTmp_h84b78c7f__0)
                                                                    ? (IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT____VdfgTmp_hb959d117__0)
                                                                    : 
                                                                   ((vlSelf->top__DOT__u_dcache__DOT__miss__DOT__step1_2[9U] 
                                                                     << 0x10U) 
                                                                    | (vlSelf->top__DOT__u_dcache__DOT__miss__DOT__step1_2[9U] 
                                                                       >> 0x10U)))))) 
                                               << 0x30U) 
                                              | (((QData)((IData)(
                                                                  (0xffU 
                                                                   & ((IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT____VdfgTmp_h84b3f688__0)
                                                                       ? (IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT____VdfgTmp_hb977bb57__0)
                                                                       : 
                                                                      ((vlSelf->top__DOT__u_dcache__DOT__miss__DOT__step1_2[9U] 
                                                                        << 0x18U) 
                                                                       | (vlSelf->top__DOT__u_dcache__DOT__miss__DOT__step1_2[9U] 
                                                                          >> 8U)))))) 
                                                  << 0x28U) 
                                                 | (((QData)((IData)(
                                                                     (0xffU 
                                                                      & ((IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT____VdfgTmp_h848faf95__0)
                                                                          ? (IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT____VdfgTmp_hb8999e57__0)
                                                                          : 
                                                                         vlSelf->top__DOT__u_dcache__DOT__miss__DOT__step1_2[9U])))) 
                                                     << 0x20U) 
                                                    | (QData)((IData)(
                                                                      ((((IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT____VdfgTmp_h848b63f1__0)
                                                                          ? (IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT____VdfgTmp_hb8b47b96__0)
                                                                          : 
                                                                         ((vlSelf->top__DOT__u_dcache__DOT__miss__DOT__step1_2[8U] 
                                                                           << 8U) 
                                                                          | (vlSelf->top__DOT__u_dcache__DOT__miss__DOT__step1_2[8U] 
                                                                             >> 0x18U))) 
                                                                        << 0x18U) 
                                                                       | ((0xff0000U 
                                                                           & (((IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT____VdfgTmp_h8487fd14__0)
                                                                                ? (IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT____VdfgTmp_hb8ec1b92__0)
                                                                                : 
                                                                               ((vlSelf->top__DOT__u_dcache__DOT__miss__DOT__step1_2[8U] 
                                                                                << 0x10U) 
                                                                                | (vlSelf->top__DOT__u_dcache__DOT__miss__DOT__step1_2[8U] 
                                                                                >> 0x10U))) 
                                                                              << 0x10U)) 
                                                                          | ((0xff00U 
                                                                              & (((IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT____VdfgTmp_h8483230b__0)
                                                                                 ? (IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT____VdfgTmp_hb80c38c8__0)
                                                                                 : 
                                                                                ((vlSelf->top__DOT__u_dcache__DOT__miss__DOT__step1_2[8U] 
                                                                                << 0x18U) 
                                                                                | (vlSelf->top__DOT__u_dcache__DOT__miss__DOT__step1_2[8U] 
                                                                                >> 8U))) 
                                                                                << 8U)) 
                                                                             | (0xffU 
                                                                                & ((IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT____VdfgTmp_h84dcdaae__0)
                                                                                 ? (IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT____VdfgTmp_hb82c5afd__0)
                                                                                 : 
                                                                                vlSelf->top__DOT__u_dcache__DOT__miss__DOT__step1_2[8U]))))))))))) 
                               >> 0x20U));
    vlSelf->top__DOT__u_dcache__DOT__miss__DOT__dataNext_hi_lo_2[0U] 
        = __Vtemp_155[0U];
    vlSelf->top__DOT__u_dcache__DOT__miss__DOT__dataNext_hi_lo_2[1U] 
        = __Vtemp_155[1U];
    vlSelf->top__DOT__u_dcache__DOT__miss__DOT__dataNext_hi_lo_2[2U] 
        = ((((IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT____VdfgTmp_h856801be__0)
              ? (IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT____VdfgTmp_hb5b78cc3__0)
              : ((vlSelf->top__DOT__u_dcache__DOT__miss__DOT__step1_2[0xaU] 
                  << 8U) | (vlSelf->top__DOT__u_dcache__DOT__miss__DOT__step1_2[0xaU] 
                            >> 0x18U))) << 0x18U) | 
           ((0xff0000U & (((IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT____VdfgTmp_h8565d8d3__0)
                            ? (IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT____VdfgTmp_hb5d774c7__0)
                            : ((vlSelf->top__DOT__u_dcache__DOT__miss__DOT__step1_2[0xaU] 
                                << 0x10U) | (vlSelf->top__DOT__u_dcache__DOT__miss__DOT__step1_2[0xaU] 
                                             >> 0x10U))) 
                          << 0x10U)) | ((0xff00U & 
                                         (((IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT____VdfgTmp_h8561c004__0)
                                            ? (IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT____VdfgTmp_hb50f6f8b__0)
                                            : ((vlSelf->top__DOT__u_dcache__DOT__miss__DOT__step1_2[0xaU] 
                                                << 0x18U) 
                                               | (vlSelf->top__DOT__u_dcache__DOT__miss__DOT__step1_2[0xaU] 
                                                  >> 8U))) 
                                          << 8U)) | 
                                        (0xffU & ((IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT____VdfgTmp_h84bf3d39__0)
                                                   ? (IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT____VdfgTmp_hb52f0d88__0)
                                                   : 
                                                  vlSelf->top__DOT__u_dcache__DOT__miss__DOT__step1_2[0xaU])))));
    vlSelf->top__DOT__u_dcache__DOT__miss__DOT__dataNext_hi_lo_2[3U] 
        = ((((IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT____VdfgTmp_h849b55b9__0)
              ? (IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT____VdfgTmp_hba49315e__0)
              : ((vlSelf->top__DOT__u_dcache__DOT__miss__DOT__step1_2[0xbU] 
                  << 8U) | (vlSelf->top__DOT__u_dcache__DOT__miss__DOT__step1_2[0xbU] 
                            >> 0x18U))) << 0x18U) | 
           ((0xff0000U & (((IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT____VdfgTmp_h84976eb4__0)
                            ? (IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT____VdfgTmp_hba68da78__0)
                            : ((vlSelf->top__DOT__u_dcache__DOT__miss__DOT__step1_2[0xbU] 
                                << 0x10U) | (vlSelf->top__DOT__u_dcache__DOT__miss__DOT__step1_2[0xbU] 
                                             >> 0x10U))) 
                          << 0x10U)) | ((0xff00U & 
                                         (((IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT____VdfgTmp_h84931783__0)
                                            ? (IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT____VdfgTmp_hb58efa22__0)
                                            : ((vlSelf->top__DOT__u_dcache__DOT__miss__DOT__step1_2[0xbU] 
                                                << 0x18U) 
                                               | (vlSelf->top__DOT__u_dcache__DOT__miss__DOT__step1_2[0xbU] 
                                                  >> 8U))) 
                                          << 8U)) | 
                                        (0xffU & ((IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT____VdfgTmp_h856f0f1e__0)
                                                   ? (IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT____VdfgTmp_hb5a89d22__0)
                                                   : 
                                                  vlSelf->top__DOT__u_dcache__DOT__miss__DOT__step1_2[0xbU])))));
    __Vtemp_163[0U] = (IData)((((QData)((IData)((0xffU 
                                                 & ((IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT____VdfgTmp_h84e9bdaf__0)
                                                     ? (IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT____VdfgTmp_hb5655291__0)
                                                     : 
                                                    ((vlSelf->top__DOT__u_dcache__DOT__miss__DOT__step1_3[1U] 
                                                      << 8U) 
                                                     | (vlSelf->top__DOT__u_dcache__DOT__miss__DOT__step1_3[1U] 
                                                        >> 0x18U)))))) 
                                << 0x38U) | (((QData)((IData)(
                                                              (0xffU 
                                                               & ((IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT____VdfgTmp_h84ee84c2__0)
                                                                   ? (IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT____VdfgTmp_hb484f503__0)
                                                                   : 
                                                                  ((vlSelf->top__DOT__u_dcache__DOT__miss__DOT__step1_3[1U] 
                                                                    << 0x10U) 
                                                                   | (vlSelf->top__DOT__u_dcache__DOT__miss__DOT__step1_3[1U] 
                                                                      >> 0x10U)))))) 
                                              << 0x30U) 
                                             | (((QData)((IData)(
                                                                 (0xffU 
                                                                  & ((IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT____VdfgTmp_h8412d715__0)
                                                                      ? (IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT____VdfgTmp_hb4a587db__0)
                                                                      : 
                                                                     ((vlSelf->top__DOT__u_dcache__DOT__miss__DOT__step1_3[1U] 
                                                                       << 0x18U) 
                                                                      | (vlSelf->top__DOT__u_dcache__DOT__miss__DOT__step1_3[1U] 
                                                                         >> 8U)))))) 
                                                 << 0x28U) 
                                                | (((QData)((IData)(
                                                                    (0xffU 
                                                                     & ((IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT____VdfgTmp_h84162728__0)
                                                                         ? (IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT____VdfgTmp_hb4c63a53__0)
                                                                         : 
                                                                        vlSelf->top__DOT__u_dcache__DOT__miss__DOT__step1_3[1U])))) 
                                                    << 0x20U) 
                                                   | (QData)((IData)(
                                                                     ((((IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT____VdfgTmp_h84194534__0)
                                                                         ? (IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT____VdfgTmp_hb4e0f212__0)
                                                                         : 
                                                                        ((vlSelf->top__DOT__u_dcache__DOT__miss__DOT__step1_3[0U] 
                                                                          << 8U) 
                                                                         | (vlSelf->top__DOT__u_dcache__DOT__miss__DOT__step1_3[0U] 
                                                                            >> 0x18U))) 
                                                                       << 0x18U) 
                                                                      | ((0xff0000U 
                                                                          & (((IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT____VdfgTmp_h841e94a1__0)
                                                                               ? (IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT____VdfgTmp_hb4089796__0)
                                                                               : 
                                                                              ((vlSelf->top__DOT__u_dcache__DOT__miss__DOT__step1_3[0U] 
                                                                                << 0x10U) 
                                                                               | (vlSelf->top__DOT__u_dcache__DOT__miss__DOT__step1_3[0U] 
                                                                                >> 0x10U))) 
                                                                             << 0x10U)) 
                                                                         | ((0xff00U 
                                                                             & (((IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT____VdfgTmp_h8446e59e__0)
                                                                                 ? (IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT____VdfgTmp_hb4efb944__0)
                                                                                 : 
                                                                                ((vlSelf->top__DOT__u_dcache__DOT__miss__DOT__step1_3[0U] 
                                                                                << 0x18U) 
                                                                                | (vlSelf->top__DOT__u_dcache__DOT__miss__DOT__step1_3[0U] 
                                                                                >> 8U))) 
                                                                                << 8U)) 
                                                                            | (0xffU 
                                                                               & ((IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT____VdfgTmp_h8442b70b__0)
                                                                                 ? (IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT____VdfgTmp_hb44f5ec9__0)
                                                                                 : 
                                                                                vlSelf->top__DOT__u_dcache__DOT__miss__DOT__step1_3[0U]))))))))))));
    __Vtemp_163[1U] = (IData)(((((QData)((IData)((0xffU 
                                                  & ((IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT____VdfgTmp_h84e9bdaf__0)
                                                      ? (IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT____VdfgTmp_hb5655291__0)
                                                      : 
                                                     ((vlSelf->top__DOT__u_dcache__DOT__miss__DOT__step1_3[1U] 
                                                       << 8U) 
                                                      | (vlSelf->top__DOT__u_dcache__DOT__miss__DOT__step1_3[1U] 
                                                         >> 0x18U)))))) 
                                 << 0x38U) | (((QData)((IData)(
                                                               (0xffU 
                                                                & ((IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT____VdfgTmp_h84ee84c2__0)
                                                                    ? (IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT____VdfgTmp_hb484f503__0)
                                                                    : 
                                                                   ((vlSelf->top__DOT__u_dcache__DOT__miss__DOT__step1_3[1U] 
                                                                     << 0x10U) 
                                                                    | (vlSelf->top__DOT__u_dcache__DOT__miss__DOT__step1_3[1U] 
                                                                       >> 0x10U)))))) 
                                               << 0x30U) 
                                              | (((QData)((IData)(
                                                                  (0xffU 
                                                                   & ((IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT____VdfgTmp_h8412d715__0)
                                                                       ? (IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT____VdfgTmp_hb4a587db__0)
                                                                       : 
                                                                      ((vlSelf->top__DOT__u_dcache__DOT__miss__DOT__step1_3[1U] 
                                                                        << 0x18U) 
                                                                       | (vlSelf->top__DOT__u_dcache__DOT__miss__DOT__step1_3[1U] 
                                                                          >> 8U)))))) 
                                                  << 0x28U) 
                                                 | (((QData)((IData)(
                                                                     (0xffU 
                                                                      & ((IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT____VdfgTmp_h84162728__0)
                                                                          ? (IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT____VdfgTmp_hb4c63a53__0)
                                                                          : 
                                                                         vlSelf->top__DOT__u_dcache__DOT__miss__DOT__step1_3[1U])))) 
                                                     << 0x20U) 
                                                    | (QData)((IData)(
                                                                      ((((IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT____VdfgTmp_h84194534__0)
                                                                          ? (IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT____VdfgTmp_hb4e0f212__0)
                                                                          : 
                                                                         ((vlSelf->top__DOT__u_dcache__DOT__miss__DOT__step1_3[0U] 
                                                                           << 8U) 
                                                                          | (vlSelf->top__DOT__u_dcache__DOT__miss__DOT__step1_3[0U] 
                                                                             >> 0x18U))) 
                                                                        << 0x18U) 
                                                                       | ((0xff0000U 
                                                                           & (((IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT____VdfgTmp_h841e94a1__0)
                                                                                ? (IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT____VdfgTmp_hb4089796__0)
                                                                                : 
                                                                               ((vlSelf->top__DOT__u_dcache__DOT__miss__DOT__step1_3[0U] 
                                                                                << 0x10U) 
                                                                                | (vlSelf->top__DOT__u_dcache__DOT__miss__DOT__step1_3[0U] 
                                                                                >> 0x10U))) 
                                                                              << 0x10U)) 
                                                                          | ((0xff00U 
                                                                              & (((IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT____VdfgTmp_h8446e59e__0)
                                                                                 ? (IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT____VdfgTmp_hb4efb944__0)
                                                                                 : 
                                                                                ((vlSelf->top__DOT__u_dcache__DOT__miss__DOT__step1_3[0U] 
                                                                                << 0x18U) 
                                                                                | (vlSelf->top__DOT__u_dcache__DOT__miss__DOT__step1_3[0U] 
                                                                                >> 8U))) 
                                                                                << 8U)) 
                                                                             | (0xffU 
                                                                                & ((IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT____VdfgTmp_h8442b70b__0)
                                                                                 ? (IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT____VdfgTmp_hb44f5ec9__0)
                                                                                 : 
                                                                                vlSelf->top__DOT__u_dcache__DOT__miss__DOT__step1_3[0U]))))))))))) 
                               >> 0x20U));
    vlSelf->top__DOT__u_dcache__DOT__miss__DOT__dataNext_lo_lo_3[0U] 
        = __Vtemp_163[0U];
    vlSelf->top__DOT__u_dcache__DOT__miss__DOT__dataNext_lo_lo_3[1U] 
        = __Vtemp_163[1U];
    vlSelf->top__DOT__u_dcache__DOT__miss__DOT__dataNext_lo_lo_3[2U] 
        = ((((IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT____VdfgTmp_h843a227f__0)
              ? (IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT____VdfgTmp_hb1f3eb67__0)
              : ((vlSelf->top__DOT__u_dcache__DOT__miss__DOT__step1_3[2U] 
                  << 8U) | (vlSelf->top__DOT__u_dcache__DOT__miss__DOT__step1_3[2U] 
                            >> 0x18U))) << 0x18U) | 
           ((0xff0000U & (((IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT____VdfgTmp_h843e736a__0)
                            ? (IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT____VdfgTmp_hb11158e3__0)
                            : ((vlSelf->top__DOT__u_dcache__DOT__miss__DOT__step1_3[2U] 
                                << 0x10U) | (vlSelf->top__DOT__u_dcache__DOT__miss__DOT__step1_3[2U] 
                                             >> 0x10U))) 
                          << 0x10U)) | ((0xff00U & 
                                         (((IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT____VdfgTmp_h84e24395__0)
                                            ? (IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT____VdfgTmp_hb12a1c3f__0)
                                            : ((vlSelf->top__DOT__u_dcache__DOT__miss__DOT__step1_3[2U] 
                                                << 0x18U) 
                                               | (vlSelf->top__DOT__u_dcache__DOT__miss__DOT__step1_3[2U] 
                                                  >> 8U))) 
                                          << 8U)) | 
                                        (0xffU & ((IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT____VdfgTmp_h84e41280__0)
                                                   ? (IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT____VdfgTmp_hb540b9bc__0)
                                                   : 
                                                  vlSelf->top__DOT__u_dcache__DOT__miss__DOT__step1_3[2U])))));
    vlSelf->top__DOT__u_dcache__DOT__miss__DOT__dataNext_lo_lo_3[3U] 
        = ((((IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT____VdfgTmp_h84091078__0)
              ? (IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT____VdfgTmp_hb66447f2__0)
              : ((vlSelf->top__DOT__u_dcache__DOT__miss__DOT__step1_3[3U] 
                  << 8U) | (vlSelf->top__DOT__u_dcache__DOT__miss__DOT__step1_3[3U] 
                            >> 0x18U))) << 0x18U) | 
           ((0xff0000U & (((IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT____VdfgTmp_h840d600d__0)
                            ? (IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT____VdfgTmp_hb185e64c__0)
                            : ((vlSelf->top__DOT__u_dcache__DOT__miss__DOT__step1_3[3U] 
                                << 0x10U) | (vlSelf->top__DOT__u_dcache__DOT__miss__DOT__step1_3[3U] 
                                             >> 0x10U))) 
                          << 0x10U)) | ((0xff00U & 
                                         (((IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT____VdfgTmp_h84313312__0)
                                            ? (IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT____VdfgTmp_hb1a47e8e__0)
                                            : ((vlSelf->top__DOT__u_dcache__DOT__miss__DOT__step1_3[3U] 
                                                << 0x18U) 
                                               | (vlSelf->top__DOT__u_dcache__DOT__miss__DOT__step1_3[3U] 
                                                  >> 8U))) 
                                          << 8U)) | 
                                        (0xffU & ((IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT____VdfgTmp_h843503a7__0)
                                                   ? (IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT____VdfgTmp_hb1c72106__0)
                                                   : 
                                                  vlSelf->top__DOT__u_dcache__DOT__miss__DOT__step1_3[3U])))));
    __Vtemp_171[0U] = (IData)((((QData)((IData)((0xffU 
                                                 & ((IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT____VdfgTmp_h84b8b072__0)
                                                     ? (IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT____VdfgTmp_hb939f415__0)
                                                     : 
                                                    ((vlSelf->top__DOT__u_dcache__DOT__miss__DOT__step1_3[9U] 
                                                      << 8U) 
                                                     | (vlSelf->top__DOT__u_dcache__DOT__miss__DOT__step1_3[9U] 
                                                        >> 0x18U)))))) 
                                << 0x38U) | (((QData)((IData)(
                                                              (0xffU 
                                                               & ((IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT____VdfgTmp_h84b78c7f__0)
                                                                   ? (IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT____VdfgTmp_hb959d117__0)
                                                                   : 
                                                                  ((vlSelf->top__DOT__u_dcache__DOT__miss__DOT__step1_3[9U] 
                                                                    << 0x10U) 
                                                                   | (vlSelf->top__DOT__u_dcache__DOT__miss__DOT__step1_3[9U] 
                                                                      >> 0x10U)))))) 
                                              << 0x30U) 
                                             | (((QData)((IData)(
                                                                 (0xffU 
                                                                  & ((IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT____VdfgTmp_h84b3f688__0)
                                                                      ? (IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT____VdfgTmp_hb977bb57__0)
                                                                      : 
                                                                     ((vlSelf->top__DOT__u_dcache__DOT__miss__DOT__step1_3[9U] 
                                                                       << 0x18U) 
                                                                      | (vlSelf->top__DOT__u_dcache__DOT__miss__DOT__step1_3[9U] 
                                                                         >> 8U)))))) 
                                                 << 0x28U) 
                                                | (((QData)((IData)(
                                                                    (0xffU 
                                                                     & ((IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT____VdfgTmp_h848faf95__0)
                                                                         ? (IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT____VdfgTmp_hb8999e57__0)
                                                                         : 
                                                                        vlSelf->top__DOT__u_dcache__DOT__miss__DOT__step1_3[9U])))) 
                                                    << 0x20U) 
                                                   | (QData)((IData)(
                                                                     ((((IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT____VdfgTmp_h848b63f1__0)
                                                                         ? (IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT____VdfgTmp_hb8b47b96__0)
                                                                         : 
                                                                        ((vlSelf->top__DOT__u_dcache__DOT__miss__DOT__step1_3[8U] 
                                                                          << 8U) 
                                                                         | (vlSelf->top__DOT__u_dcache__DOT__miss__DOT__step1_3[8U] 
                                                                            >> 0x18U))) 
                                                                       << 0x18U) 
                                                                      | ((0xff0000U 
                                                                          & (((IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT____VdfgTmp_h8487fd14__0)
                                                                               ? (IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT____VdfgTmp_hb8ec1b92__0)
                                                                               : 
                                                                              ((vlSelf->top__DOT__u_dcache__DOT__miss__DOT__step1_3[8U] 
                                                                                << 0x10U) 
                                                                               | (vlSelf->top__DOT__u_dcache__DOT__miss__DOT__step1_3[8U] 
                                                                                >> 0x10U))) 
                                                                             << 0x10U)) 
                                                                         | ((0xff00U 
                                                                             & (((IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT____VdfgTmp_h8483230b__0)
                                                                                 ? (IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT____VdfgTmp_hb80c38c8__0)
                                                                                 : 
                                                                                ((vlSelf->top__DOT__u_dcache__DOT__miss__DOT__step1_3[8U] 
                                                                                << 0x18U) 
                                                                                | (vlSelf->top__DOT__u_dcache__DOT__miss__DOT__step1_3[8U] 
                                                                                >> 8U))) 
                                                                                << 8U)) 
                                                                            | (0xffU 
                                                                               & ((IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT____VdfgTmp_h84dcdaae__0)
                                                                                 ? (IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT____VdfgTmp_hb82c5afd__0)
                                                                                 : 
                                                                                vlSelf->top__DOT__u_dcache__DOT__miss__DOT__step1_3[8U]))))))))))));
    __Vtemp_171[1U] = (IData)(((((QData)((IData)((0xffU 
                                                  & ((IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT____VdfgTmp_h84b8b072__0)
                                                      ? (IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT____VdfgTmp_hb939f415__0)
                                                      : 
                                                     ((vlSelf->top__DOT__u_dcache__DOT__miss__DOT__step1_3[9U] 
                                                       << 8U) 
                                                      | (vlSelf->top__DOT__u_dcache__DOT__miss__DOT__step1_3[9U] 
                                                         >> 0x18U)))))) 
                                 << 0x38U) | (((QData)((IData)(
                                                               (0xffU 
                                                                & ((IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT____VdfgTmp_h84b78c7f__0)
                                                                    ? (IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT____VdfgTmp_hb959d117__0)
                                                                    : 
                                                                   ((vlSelf->top__DOT__u_dcache__DOT__miss__DOT__step1_3[9U] 
                                                                     << 0x10U) 
                                                                    | (vlSelf->top__DOT__u_dcache__DOT__miss__DOT__step1_3[9U] 
                                                                       >> 0x10U)))))) 
                                               << 0x30U) 
                                              | (((QData)((IData)(
                                                                  (0xffU 
                                                                   & ((IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT____VdfgTmp_h84b3f688__0)
                                                                       ? (IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT____VdfgTmp_hb977bb57__0)
                                                                       : 
                                                                      ((vlSelf->top__DOT__u_dcache__DOT__miss__DOT__step1_3[9U] 
                                                                        << 0x18U) 
                                                                       | (vlSelf->top__DOT__u_dcache__DOT__miss__DOT__step1_3[9U] 
                                                                          >> 8U)))))) 
                                                  << 0x28U) 
                                                 | (((QData)((IData)(
                                                                     (0xffU 
                                                                      & ((IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT____VdfgTmp_h848faf95__0)
                                                                          ? (IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT____VdfgTmp_hb8999e57__0)
                                                                          : 
                                                                         vlSelf->top__DOT__u_dcache__DOT__miss__DOT__step1_3[9U])))) 
                                                     << 0x20U) 
                                                    | (QData)((IData)(
                                                                      ((((IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT____VdfgTmp_h848b63f1__0)
                                                                          ? (IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT____VdfgTmp_hb8b47b96__0)
                                                                          : 
                                                                         ((vlSelf->top__DOT__u_dcache__DOT__miss__DOT__step1_3[8U] 
                                                                           << 8U) 
                                                                          | (vlSelf->top__DOT__u_dcache__DOT__miss__DOT__step1_3[8U] 
                                                                             >> 0x18U))) 
                                                                        << 0x18U) 
                                                                       | ((0xff0000U 
                                                                           & (((IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT____VdfgTmp_h8487fd14__0)
                                                                                ? (IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT____VdfgTmp_hb8ec1b92__0)
                                                                                : 
                                                                               ((vlSelf->top__DOT__u_dcache__DOT__miss__DOT__step1_3[8U] 
                                                                                << 0x10U) 
                                                                                | (vlSelf->top__DOT__u_dcache__DOT__miss__DOT__step1_3[8U] 
                                                                                >> 0x10U))) 
                                                                              << 0x10U)) 
                                                                          | ((0xff00U 
                                                                              & (((IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT____VdfgTmp_h8483230b__0)
                                                                                 ? (IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT____VdfgTmp_hb80c38c8__0)
                                                                                 : 
                                                                                ((vlSelf->top__DOT__u_dcache__DOT__miss__DOT__step1_3[8U] 
                                                                                << 0x18U) 
                                                                                | (vlSelf->top__DOT__u_dcache__DOT__miss__DOT__step1_3[8U] 
                                                                                >> 8U))) 
                                                                                << 8U)) 
                                                                             | (0xffU 
                                                                                & ((IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT____VdfgTmp_h84dcdaae__0)
                                                                                 ? (IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT____VdfgTmp_hb82c5afd__0)
                                                                                 : 
                                                                                vlSelf->top__DOT__u_dcache__DOT__miss__DOT__step1_3[8U]))))))))))) 
                               >> 0x20U));
    vlSelf->top__DOT__u_dcache__DOT__miss__DOT__dataNext_hi_lo_3[0U] 
        = __Vtemp_171[0U];
    vlSelf->top__DOT__u_dcache__DOT__miss__DOT__dataNext_hi_lo_3[1U] 
        = __Vtemp_171[1U];
    vlSelf->top__DOT__u_dcache__DOT__miss__DOT__dataNext_hi_lo_3[2U] 
        = ((((IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT____VdfgTmp_h856801be__0)
              ? (IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT____VdfgTmp_hb5b78cc3__0)
              : ((vlSelf->top__DOT__u_dcache__DOT__miss__DOT__step1_3[0xaU] 
                  << 8U) | (vlSelf->top__DOT__u_dcache__DOT__miss__DOT__step1_3[0xaU] 
                            >> 0x18U))) << 0x18U) | 
           ((0xff0000U & (((IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT____VdfgTmp_h8565d8d3__0)
                            ? (IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT____VdfgTmp_hb5d774c7__0)
                            : ((vlSelf->top__DOT__u_dcache__DOT__miss__DOT__step1_3[0xaU] 
                                << 0x10U) | (vlSelf->top__DOT__u_dcache__DOT__miss__DOT__step1_3[0xaU] 
                                             >> 0x10U))) 
                          << 0x10U)) | ((0xff00U & 
                                         (((IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT____VdfgTmp_h8561c004__0)
                                            ? (IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT____VdfgTmp_hb50f6f8b__0)
                                            : ((vlSelf->top__DOT__u_dcache__DOT__miss__DOT__step1_3[0xaU] 
                                                << 0x18U) 
                                               | (vlSelf->top__DOT__u_dcache__DOT__miss__DOT__step1_3[0xaU] 
                                                  >> 8U))) 
                                          << 8U)) | 
                                        (0xffU & ((IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT____VdfgTmp_h84bf3d39__0)
                                                   ? (IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT____VdfgTmp_hb52f0d88__0)
                                                   : 
                                                  vlSelf->top__DOT__u_dcache__DOT__miss__DOT__step1_3[0xaU])))));
    vlSelf->top__DOT__u_dcache__DOT__miss__DOT__dataNext_hi_lo_3[3U] 
        = ((((IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT____VdfgTmp_h849b55b9__0)
              ? (IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT____VdfgTmp_hba49315e__0)
              : ((vlSelf->top__DOT__u_dcache__DOT__miss__DOT__step1_3[0xbU] 
                  << 8U) | (vlSelf->top__DOT__u_dcache__DOT__miss__DOT__step1_3[0xbU] 
                            >> 0x18U))) << 0x18U) | 
           ((0xff0000U & (((IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT____VdfgTmp_h84976eb4__0)
                            ? (IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT____VdfgTmp_hba68da78__0)
                            : ((vlSelf->top__DOT__u_dcache__DOT__miss__DOT__step1_3[0xbU] 
                                << 0x10U) | (vlSelf->top__DOT__u_dcache__DOT__miss__DOT__step1_3[0xbU] 
                                             >> 0x10U))) 
                          << 0x10U)) | ((0xff00U & 
                                         (((IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT____VdfgTmp_h84931783__0)
                                            ? (IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT____VdfgTmp_hb58efa22__0)
                                            : ((vlSelf->top__DOT__u_dcache__DOT__miss__DOT__step1_3[0xbU] 
                                                << 0x18U) 
                                               | (vlSelf->top__DOT__u_dcache__DOT__miss__DOT__step1_3[0xbU] 
                                                  >> 8U))) 
                                          << 8U)) | 
                                        (0xffU & ((IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT____VdfgTmp_h856f0f1e__0)
                                                   ? (IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT____VdfgTmp_hb5a89d22__0)
                                                   : 
                                                  vlSelf->top__DOT__u_dcache__DOT__miss__DOT__step1_3[0xbU])))));
    __Vtemp_179[0U] = (IData)((((QData)((IData)((0xffU 
                                                 & ((IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT____VdfgTmp_h84e9bdaf__0)
                                                     ? (IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT____VdfgTmp_hb5655291__0)
                                                     : 
                                                    ((vlSelf->top__DOT__u_dcache__DOT__miss__DOT__step1_4[1U] 
                                                      << 8U) 
                                                     | (vlSelf->top__DOT__u_dcache__DOT__miss__DOT__step1_4[1U] 
                                                        >> 0x18U)))))) 
                                << 0x38U) | (((QData)((IData)(
                                                              (0xffU 
                                                               & ((IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT____VdfgTmp_h84ee84c2__0)
                                                                   ? (IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT____VdfgTmp_hb484f503__0)
                                                                   : 
                                                                  ((vlSelf->top__DOT__u_dcache__DOT__miss__DOT__step1_4[1U] 
                                                                    << 0x10U) 
                                                                   | (vlSelf->top__DOT__u_dcache__DOT__miss__DOT__step1_4[1U] 
                                                                      >> 0x10U)))))) 
                                              << 0x30U) 
                                             | (((QData)((IData)(
                                                                 (0xffU 
                                                                  & ((IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT____VdfgTmp_h8412d715__0)
                                                                      ? (IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT____VdfgTmp_hb4a587db__0)
                                                                      : 
                                                                     ((vlSelf->top__DOT__u_dcache__DOT__miss__DOT__step1_4[1U] 
                                                                       << 0x18U) 
                                                                      | (vlSelf->top__DOT__u_dcache__DOT__miss__DOT__step1_4[1U] 
                                                                         >> 8U)))))) 
                                                 << 0x28U) 
                                                | (((QData)((IData)(
                                                                    (0xffU 
                                                                     & ((IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT____VdfgTmp_h84162728__0)
                                                                         ? (IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT____VdfgTmp_hb4c63a53__0)
                                                                         : 
                                                                        vlSelf->top__DOT__u_dcache__DOT__miss__DOT__step1_4[1U])))) 
                                                    << 0x20U) 
                                                   | (QData)((IData)(
                                                                     ((((IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT____VdfgTmp_h84194534__0)
                                                                         ? (IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT____VdfgTmp_hb4e0f212__0)
                                                                         : 
                                                                        ((vlSelf->top__DOT__u_dcache__DOT__miss__DOT__step1_4[0U] 
                                                                          << 8U) 
                                                                         | (vlSelf->top__DOT__u_dcache__DOT__miss__DOT__step1_4[0U] 
                                                                            >> 0x18U))) 
                                                                       << 0x18U) 
                                                                      | ((0xff0000U 
                                                                          & (((IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT____VdfgTmp_h841e94a1__0)
                                                                               ? (IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT____VdfgTmp_hb4089796__0)
                                                                               : 
                                                                              ((vlSelf->top__DOT__u_dcache__DOT__miss__DOT__step1_4[0U] 
                                                                                << 0x10U) 
                                                                               | (vlSelf->top__DOT__u_dcache__DOT__miss__DOT__step1_4[0U] 
                                                                                >> 0x10U))) 
                                                                             << 0x10U)) 
                                                                         | ((0xff00U 
                                                                             & (((IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT____VdfgTmp_h8446e59e__0)
                                                                                 ? (IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT____VdfgTmp_hb4efb944__0)
                                                                                 : 
                                                                                ((vlSelf->top__DOT__u_dcache__DOT__miss__DOT__step1_4[0U] 
                                                                                << 0x18U) 
                                                                                | (vlSelf->top__DOT__u_dcache__DOT__miss__DOT__step1_4[0U] 
                                                                                >> 8U))) 
                                                                                << 8U)) 
                                                                            | (0xffU 
                                                                               & ((IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT____VdfgTmp_h8442b70b__0)
                                                                                 ? (IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT____VdfgTmp_hb44f5ec9__0)
                                                                                 : 
                                                                                vlSelf->top__DOT__u_dcache__DOT__miss__DOT__step1_4[0U]))))))))))));
    __Vtemp_179[1U] = (IData)(((((QData)((IData)((0xffU 
                                                  & ((IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT____VdfgTmp_h84e9bdaf__0)
                                                      ? (IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT____VdfgTmp_hb5655291__0)
                                                      : 
                                                     ((vlSelf->top__DOT__u_dcache__DOT__miss__DOT__step1_4[1U] 
                                                       << 8U) 
                                                      | (vlSelf->top__DOT__u_dcache__DOT__miss__DOT__step1_4[1U] 
                                                         >> 0x18U)))))) 
                                 << 0x38U) | (((QData)((IData)(
                                                               (0xffU 
                                                                & ((IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT____VdfgTmp_h84ee84c2__0)
                                                                    ? (IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT____VdfgTmp_hb484f503__0)
                                                                    : 
                                                                   ((vlSelf->top__DOT__u_dcache__DOT__miss__DOT__step1_4[1U] 
                                                                     << 0x10U) 
                                                                    | (vlSelf->top__DOT__u_dcache__DOT__miss__DOT__step1_4[1U] 
                                                                       >> 0x10U)))))) 
                                               << 0x30U) 
                                              | (((QData)((IData)(
                                                                  (0xffU 
                                                                   & ((IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT____VdfgTmp_h8412d715__0)
                                                                       ? (IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT____VdfgTmp_hb4a587db__0)
                                                                       : 
                                                                      ((vlSelf->top__DOT__u_dcache__DOT__miss__DOT__step1_4[1U] 
                                                                        << 0x18U) 
                                                                       | (vlSelf->top__DOT__u_dcache__DOT__miss__DOT__step1_4[1U] 
                                                                          >> 8U)))))) 
                                                  << 0x28U) 
                                                 | (((QData)((IData)(
                                                                     (0xffU 
                                                                      & ((IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT____VdfgTmp_h84162728__0)
                                                                          ? (IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT____VdfgTmp_hb4c63a53__0)
                                                                          : 
                                                                         vlSelf->top__DOT__u_dcache__DOT__miss__DOT__step1_4[1U])))) 
                                                     << 0x20U) 
                                                    | (QData)((IData)(
                                                                      ((((IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT____VdfgTmp_h84194534__0)
                                                                          ? (IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT____VdfgTmp_hb4e0f212__0)
                                                                          : 
                                                                         ((vlSelf->top__DOT__u_dcache__DOT__miss__DOT__step1_4[0U] 
                                                                           << 8U) 
                                                                          | (vlSelf->top__DOT__u_dcache__DOT__miss__DOT__step1_4[0U] 
                                                                             >> 0x18U))) 
                                                                        << 0x18U) 
                                                                       | ((0xff0000U 
                                                                           & (((IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT____VdfgTmp_h841e94a1__0)
                                                                                ? (IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT____VdfgTmp_hb4089796__0)
                                                                                : 
                                                                               ((vlSelf->top__DOT__u_dcache__DOT__miss__DOT__step1_4[0U] 
                                                                                << 0x10U) 
                                                                                | (vlSelf->top__DOT__u_dcache__DOT__miss__DOT__step1_4[0U] 
                                                                                >> 0x10U))) 
                                                                              << 0x10U)) 
                                                                          | ((0xff00U 
                                                                              & (((IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT____VdfgTmp_h8446e59e__0)
                                                                                 ? (IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT____VdfgTmp_hb4efb944__0)
                                                                                 : 
                                                                                ((vlSelf->top__DOT__u_dcache__DOT__miss__DOT__step1_4[0U] 
                                                                                << 0x18U) 
                                                                                | (vlSelf->top__DOT__u_dcache__DOT__miss__DOT__step1_4[0U] 
                                                                                >> 8U))) 
                                                                                << 8U)) 
                                                                             | (0xffU 
                                                                                & ((IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT____VdfgTmp_h8442b70b__0)
                                                                                 ? (IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT____VdfgTmp_hb44f5ec9__0)
                                                                                 : 
                                                                                vlSelf->top__DOT__u_dcache__DOT__miss__DOT__step1_4[0U]))))))))))) 
                               >> 0x20U));
    vlSelf->top__DOT__u_dcache__DOT__miss__DOT__dataNext_lo_lo_4[0U] 
        = __Vtemp_179[0U];
    vlSelf->top__DOT__u_dcache__DOT__miss__DOT__dataNext_lo_lo_4[1U] 
        = __Vtemp_179[1U];
    vlSelf->top__DOT__u_dcache__DOT__miss__DOT__dataNext_lo_lo_4[2U] 
        = ((((IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT____VdfgTmp_h843a227f__0)
              ? (IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT____VdfgTmp_hb1f3eb67__0)
              : ((vlSelf->top__DOT__u_dcache__DOT__miss__DOT__step1_4[2U] 
                  << 8U) | (vlSelf->top__DOT__u_dcache__DOT__miss__DOT__step1_4[2U] 
                            >> 0x18U))) << 0x18U) | 
           ((0xff0000U & (((IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT____VdfgTmp_h843e736a__0)
                            ? (IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT____VdfgTmp_hb11158e3__0)
                            : ((vlSelf->top__DOT__u_dcache__DOT__miss__DOT__step1_4[2U] 
                                << 0x10U) | (vlSelf->top__DOT__u_dcache__DOT__miss__DOT__step1_4[2U] 
                                             >> 0x10U))) 
                          << 0x10U)) | ((0xff00U & 
                                         (((IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT____VdfgTmp_h84e24395__0)
                                            ? (IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT____VdfgTmp_hb12a1c3f__0)
                                            : ((vlSelf->top__DOT__u_dcache__DOT__miss__DOT__step1_4[2U] 
                                                << 0x18U) 
                                               | (vlSelf->top__DOT__u_dcache__DOT__miss__DOT__step1_4[2U] 
                                                  >> 8U))) 
                                          << 8U)) | 
                                        (0xffU & ((IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT____VdfgTmp_h84e41280__0)
                                                   ? (IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT____VdfgTmp_hb540b9bc__0)
                                                   : 
                                                  vlSelf->top__DOT__u_dcache__DOT__miss__DOT__step1_4[2U])))));
    vlSelf->top__DOT__u_dcache__DOT__miss__DOT__dataNext_lo_lo_4[3U] 
        = ((((IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT____VdfgTmp_h84091078__0)
              ? (IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT____VdfgTmp_hb66447f2__0)
              : ((vlSelf->top__DOT__u_dcache__DOT__miss__DOT__step1_4[3U] 
                  << 8U) | (vlSelf->top__DOT__u_dcache__DOT__miss__DOT__step1_4[3U] 
                            >> 0x18U))) << 0x18U) | 
           ((0xff0000U & (((IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT____VdfgTmp_h840d600d__0)
                            ? (IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT____VdfgTmp_hb185e64c__0)
                            : ((vlSelf->top__DOT__u_dcache__DOT__miss__DOT__step1_4[3U] 
                                << 0x10U) | (vlSelf->top__DOT__u_dcache__DOT__miss__DOT__step1_4[3U] 
                                             >> 0x10U))) 
                          << 0x10U)) | ((0xff00U & 
                                         (((IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT____VdfgTmp_h84313312__0)
                                            ? (IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT____VdfgTmp_hb1a47e8e__0)
                                            : ((vlSelf->top__DOT__u_dcache__DOT__miss__DOT__step1_4[3U] 
                                                << 0x18U) 
                                               | (vlSelf->top__DOT__u_dcache__DOT__miss__DOT__step1_4[3U] 
                                                  >> 8U))) 
                                          << 8U)) | 
                                        (0xffU & ((IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT____VdfgTmp_h843503a7__0)
                                                   ? (IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT____VdfgTmp_hb1c72106__0)
                                                   : 
                                                  vlSelf->top__DOT__u_dcache__DOT__miss__DOT__step1_4[3U])))));
    __Vtemp_187[0U] = (IData)((((QData)((IData)((0xffU 
                                                 & ((IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT____VdfgTmp_h84b8b072__0)
                                                     ? (IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT____VdfgTmp_hb939f415__0)
                                                     : 
                                                    ((vlSelf->top__DOT__u_dcache__DOT__miss__DOT__step1_4[9U] 
                                                      << 8U) 
                                                     | (vlSelf->top__DOT__u_dcache__DOT__miss__DOT__step1_4[9U] 
                                                        >> 0x18U)))))) 
                                << 0x38U) | (((QData)((IData)(
                                                              (0xffU 
                                                               & ((IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT____VdfgTmp_h84b78c7f__0)
                                                                   ? (IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT____VdfgTmp_hb959d117__0)
                                                                   : 
                                                                  ((vlSelf->top__DOT__u_dcache__DOT__miss__DOT__step1_4[9U] 
                                                                    << 0x10U) 
                                                                   | (vlSelf->top__DOT__u_dcache__DOT__miss__DOT__step1_4[9U] 
                                                                      >> 0x10U)))))) 
                                              << 0x30U) 
                                             | (((QData)((IData)(
                                                                 (0xffU 
                                                                  & ((IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT____VdfgTmp_h84b3f688__0)
                                                                      ? (IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT____VdfgTmp_hb977bb57__0)
                                                                      : 
                                                                     ((vlSelf->top__DOT__u_dcache__DOT__miss__DOT__step1_4[9U] 
                                                                       << 0x18U) 
                                                                      | (vlSelf->top__DOT__u_dcache__DOT__miss__DOT__step1_4[9U] 
                                                                         >> 8U)))))) 
                                                 << 0x28U) 
                                                | (((QData)((IData)(
                                                                    (0xffU 
                                                                     & ((IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT____VdfgTmp_h848faf95__0)
                                                                         ? (IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT____VdfgTmp_hb8999e57__0)
                                                                         : 
                                                                        vlSelf->top__DOT__u_dcache__DOT__miss__DOT__step1_4[9U])))) 
                                                    << 0x20U) 
                                                   | (QData)((IData)(
                                                                     ((((IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT____VdfgTmp_h848b63f1__0)
                                                                         ? (IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT____VdfgTmp_hb8b47b96__0)
                                                                         : 
                                                                        ((vlSelf->top__DOT__u_dcache__DOT__miss__DOT__step1_4[8U] 
                                                                          << 8U) 
                                                                         | (vlSelf->top__DOT__u_dcache__DOT__miss__DOT__step1_4[8U] 
                                                                            >> 0x18U))) 
                                                                       << 0x18U) 
                                                                      | ((0xff0000U 
                                                                          & (((IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT____VdfgTmp_h8487fd14__0)
                                                                               ? (IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT____VdfgTmp_hb8ec1b92__0)
                                                                               : 
                                                                              ((vlSelf->top__DOT__u_dcache__DOT__miss__DOT__step1_4[8U] 
                                                                                << 0x10U) 
                                                                               | (vlSelf->top__DOT__u_dcache__DOT__miss__DOT__step1_4[8U] 
                                                                                >> 0x10U))) 
                                                                             << 0x10U)) 
                                                                         | ((0xff00U 
                                                                             & (((IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT____VdfgTmp_h8483230b__0)
                                                                                 ? (IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT____VdfgTmp_hb80c38c8__0)
                                                                                 : 
                                                                                ((vlSelf->top__DOT__u_dcache__DOT__miss__DOT__step1_4[8U] 
                                                                                << 0x18U) 
                                                                                | (vlSelf->top__DOT__u_dcache__DOT__miss__DOT__step1_4[8U] 
                                                                                >> 8U))) 
                                                                                << 8U)) 
                                                                            | (0xffU 
                                                                               & ((IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT____VdfgTmp_h84dcdaae__0)
                                                                                 ? (IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT____VdfgTmp_hb82c5afd__0)
                                                                                 : 
                                                                                vlSelf->top__DOT__u_dcache__DOT__miss__DOT__step1_4[8U]))))))))))));
    __Vtemp_187[1U] = (IData)(((((QData)((IData)((0xffU 
                                                  & ((IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT____VdfgTmp_h84b8b072__0)
                                                      ? (IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT____VdfgTmp_hb939f415__0)
                                                      : 
                                                     ((vlSelf->top__DOT__u_dcache__DOT__miss__DOT__step1_4[9U] 
                                                       << 8U) 
                                                      | (vlSelf->top__DOT__u_dcache__DOT__miss__DOT__step1_4[9U] 
                                                         >> 0x18U)))))) 
                                 << 0x38U) | (((QData)((IData)(
                                                               (0xffU 
                                                                & ((IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT____VdfgTmp_h84b78c7f__0)
                                                                    ? (IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT____VdfgTmp_hb959d117__0)
                                                                    : 
                                                                   ((vlSelf->top__DOT__u_dcache__DOT__miss__DOT__step1_4[9U] 
                                                                     << 0x10U) 
                                                                    | (vlSelf->top__DOT__u_dcache__DOT__miss__DOT__step1_4[9U] 
                                                                       >> 0x10U)))))) 
                                               << 0x30U) 
                                              | (((QData)((IData)(
                                                                  (0xffU 
                                                                   & ((IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT____VdfgTmp_h84b3f688__0)
                                                                       ? (IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT____VdfgTmp_hb977bb57__0)
                                                                       : 
                                                                      ((vlSelf->top__DOT__u_dcache__DOT__miss__DOT__step1_4[9U] 
                                                                        << 0x18U) 
                                                                       | (vlSelf->top__DOT__u_dcache__DOT__miss__DOT__step1_4[9U] 
                                                                          >> 8U)))))) 
                                                  << 0x28U) 
                                                 | (((QData)((IData)(
                                                                     (0xffU 
                                                                      & ((IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT____VdfgTmp_h848faf95__0)
                                                                          ? (IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT____VdfgTmp_hb8999e57__0)
                                                                          : 
                                                                         vlSelf->top__DOT__u_dcache__DOT__miss__DOT__step1_4[9U])))) 
                                                     << 0x20U) 
                                                    | (QData)((IData)(
                                                                      ((((IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT____VdfgTmp_h848b63f1__0)
                                                                          ? (IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT____VdfgTmp_hb8b47b96__0)
                                                                          : 
                                                                         ((vlSelf->top__DOT__u_dcache__DOT__miss__DOT__step1_4[8U] 
                                                                           << 8U) 
                                                                          | (vlSelf->top__DOT__u_dcache__DOT__miss__DOT__step1_4[8U] 
                                                                             >> 0x18U))) 
                                                                        << 0x18U) 
                                                                       | ((0xff0000U 
                                                                           & (((IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT____VdfgTmp_h8487fd14__0)
                                                                                ? (IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT____VdfgTmp_hb8ec1b92__0)
                                                                                : 
                                                                               ((vlSelf->top__DOT__u_dcache__DOT__miss__DOT__step1_4[8U] 
                                                                                << 0x10U) 
                                                                                | (vlSelf->top__DOT__u_dcache__DOT__miss__DOT__step1_4[8U] 
                                                                                >> 0x10U))) 
                                                                              << 0x10U)) 
                                                                          | ((0xff00U 
                                                                              & (((IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT____VdfgTmp_h8483230b__0)
                                                                                 ? (IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT____VdfgTmp_hb80c38c8__0)
                                                                                 : 
                                                                                ((vlSelf->top__DOT__u_dcache__DOT__miss__DOT__step1_4[8U] 
                                                                                << 0x18U) 
                                                                                | (vlSelf->top__DOT__u_dcache__DOT__miss__DOT__step1_4[8U] 
                                                                                >> 8U))) 
                                                                                << 8U)) 
                                                                             | (0xffU 
                                                                                & ((IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT____VdfgTmp_h84dcdaae__0)
                                                                                 ? (IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT____VdfgTmp_hb82c5afd__0)
                                                                                 : 
                                                                                vlSelf->top__DOT__u_dcache__DOT__miss__DOT__step1_4[8U]))))))))))) 
                               >> 0x20U));
    vlSelf->top__DOT__u_dcache__DOT__miss__DOT__dataNext_hi_lo_4[0U] 
        = __Vtemp_187[0U];
    vlSelf->top__DOT__u_dcache__DOT__miss__DOT__dataNext_hi_lo_4[1U] 
        = __Vtemp_187[1U];
    vlSelf->top__DOT__u_dcache__DOT__miss__DOT__dataNext_hi_lo_4[2U] 
        = ((((IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT____VdfgTmp_h856801be__0)
              ? (IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT____VdfgTmp_hb5b78cc3__0)
              : ((vlSelf->top__DOT__u_dcache__DOT__miss__DOT__step1_4[0xaU] 
                  << 8U) | (vlSelf->top__DOT__u_dcache__DOT__miss__DOT__step1_4[0xaU] 
                            >> 0x18U))) << 0x18U) | 
           ((0xff0000U & (((IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT____VdfgTmp_h8565d8d3__0)
                            ? (IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT____VdfgTmp_hb5d774c7__0)
                            : ((vlSelf->top__DOT__u_dcache__DOT__miss__DOT__step1_4[0xaU] 
                                << 0x10U) | (vlSelf->top__DOT__u_dcache__DOT__miss__DOT__step1_4[0xaU] 
                                             >> 0x10U))) 
                          << 0x10U)) | ((0xff00U & 
                                         (((IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT____VdfgTmp_h8561c004__0)
                                            ? (IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT____VdfgTmp_hb50f6f8b__0)
                                            : ((vlSelf->top__DOT__u_dcache__DOT__miss__DOT__step1_4[0xaU] 
                                                << 0x18U) 
                                               | (vlSelf->top__DOT__u_dcache__DOT__miss__DOT__step1_4[0xaU] 
                                                  >> 8U))) 
                                          << 8U)) | 
                                        (0xffU & ((IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT____VdfgTmp_h84bf3d39__0)
                                                   ? (IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT____VdfgTmp_hb52f0d88__0)
                                                   : 
                                                  vlSelf->top__DOT__u_dcache__DOT__miss__DOT__step1_4[0xaU])))));
    vlSelf->top__DOT__u_dcache__DOT__miss__DOT__dataNext_hi_lo_4[3U] 
        = ((((IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT____VdfgTmp_h849b55b9__0)
              ? (IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT____VdfgTmp_hba49315e__0)
              : ((vlSelf->top__DOT__u_dcache__DOT__miss__DOT__step1_4[0xbU] 
                  << 8U) | (vlSelf->top__DOT__u_dcache__DOT__miss__DOT__step1_4[0xbU] 
                            >> 0x18U))) << 0x18U) | 
           ((0xff0000U & (((IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT____VdfgTmp_h84976eb4__0)
                            ? (IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT____VdfgTmp_hba68da78__0)
                            : ((vlSelf->top__DOT__u_dcache__DOT__miss__DOT__step1_4[0xbU] 
                                << 0x10U) | (vlSelf->top__DOT__u_dcache__DOT__miss__DOT__step1_4[0xbU] 
                                             >> 0x10U))) 
                          << 0x10U)) | ((0xff00U & 
                                         (((IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT____VdfgTmp_h84931783__0)
                                            ? (IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT____VdfgTmp_hb58efa22__0)
                                            : ((vlSelf->top__DOT__u_dcache__DOT__miss__DOT__step1_4[0xbU] 
                                                << 0x18U) 
                                               | (vlSelf->top__DOT__u_dcache__DOT__miss__DOT__step1_4[0xbU] 
                                                  >> 8U))) 
                                          << 8U)) | 
                                        (0xffU & ((IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT____VdfgTmp_h856f0f1e__0)
                                                   ? (IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT____VdfgTmp_hb5a89d22__0)
                                                   : 
                                                  vlSelf->top__DOT__u_dcache__DOT__miss__DOT__step1_4[0xbU])))));
    __Vtemp_195[0U] = (IData)((((QData)((IData)((0xffU 
                                                 & ((IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT____VdfgTmp_h84e9bdaf__0)
                                                     ? (IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT____VdfgTmp_hb5655291__0)
                                                     : 
                                                    ((vlSelf->top__DOT__u_dcache__DOT__miss__DOT__step1_5[1U] 
                                                      << 8U) 
                                                     | (vlSelf->top__DOT__u_dcache__DOT__miss__DOT__step1_5[1U] 
                                                        >> 0x18U)))))) 
                                << 0x38U) | (((QData)((IData)(
                                                              (0xffU 
                                                               & ((IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT____VdfgTmp_h84ee84c2__0)
                                                                   ? (IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT____VdfgTmp_hb484f503__0)
                                                                   : 
                                                                  ((vlSelf->top__DOT__u_dcache__DOT__miss__DOT__step1_5[1U] 
                                                                    << 0x10U) 
                                                                   | (vlSelf->top__DOT__u_dcache__DOT__miss__DOT__step1_5[1U] 
                                                                      >> 0x10U)))))) 
                                              << 0x30U) 
                                             | (((QData)((IData)(
                                                                 (0xffU 
                                                                  & ((IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT____VdfgTmp_h8412d715__0)
                                                                      ? (IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT____VdfgTmp_hb4a587db__0)
                                                                      : 
                                                                     ((vlSelf->top__DOT__u_dcache__DOT__miss__DOT__step1_5[1U] 
                                                                       << 0x18U) 
                                                                      | (vlSelf->top__DOT__u_dcache__DOT__miss__DOT__step1_5[1U] 
                                                                         >> 8U)))))) 
                                                 << 0x28U) 
                                                | (((QData)((IData)(
                                                                    (0xffU 
                                                                     & ((IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT____VdfgTmp_h84162728__0)
                                                                         ? (IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT____VdfgTmp_hb4c63a53__0)
                                                                         : 
                                                                        vlSelf->top__DOT__u_dcache__DOT__miss__DOT__step1_5[1U])))) 
                                                    << 0x20U) 
                                                   | (QData)((IData)(
                                                                     ((((IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT____VdfgTmp_h84194534__0)
                                                                         ? (IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT____VdfgTmp_hb4e0f212__0)
                                                                         : 
                                                                        ((vlSelf->top__DOT__u_dcache__DOT__miss__DOT__step1_5[0U] 
                                                                          << 8U) 
                                                                         | (vlSelf->top__DOT__u_dcache__DOT__miss__DOT__step1_5[0U] 
                                                                            >> 0x18U))) 
                                                                       << 0x18U) 
                                                                      | ((0xff0000U 
                                                                          & (((IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT____VdfgTmp_h841e94a1__0)
                                                                               ? (IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT____VdfgTmp_hb4089796__0)
                                                                               : 
                                                                              ((vlSelf->top__DOT__u_dcache__DOT__miss__DOT__step1_5[0U] 
                                                                                << 0x10U) 
                                                                               | (vlSelf->top__DOT__u_dcache__DOT__miss__DOT__step1_5[0U] 
                                                                                >> 0x10U))) 
                                                                             << 0x10U)) 
                                                                         | ((0xff00U 
                                                                             & (((IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT____VdfgTmp_h8446e59e__0)
                                                                                 ? (IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT____VdfgTmp_hb4efb944__0)
                                                                                 : 
                                                                                ((vlSelf->top__DOT__u_dcache__DOT__miss__DOT__step1_5[0U] 
                                                                                << 0x18U) 
                                                                                | (vlSelf->top__DOT__u_dcache__DOT__miss__DOT__step1_5[0U] 
                                                                                >> 8U))) 
                                                                                << 8U)) 
                                                                            | (0xffU 
                                                                               & ((IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT____VdfgTmp_h8442b70b__0)
                                                                                 ? (IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT____VdfgTmp_hb44f5ec9__0)
                                                                                 : 
                                                                                vlSelf->top__DOT__u_dcache__DOT__miss__DOT__step1_5[0U]))))))))))));
    __Vtemp_195[1U] = (IData)(((((QData)((IData)((0xffU 
                                                  & ((IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT____VdfgTmp_h84e9bdaf__0)
                                                      ? (IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT____VdfgTmp_hb5655291__0)
                                                      : 
                                                     ((vlSelf->top__DOT__u_dcache__DOT__miss__DOT__step1_5[1U] 
                                                       << 8U) 
                                                      | (vlSelf->top__DOT__u_dcache__DOT__miss__DOT__step1_5[1U] 
                                                         >> 0x18U)))))) 
                                 << 0x38U) | (((QData)((IData)(
                                                               (0xffU 
                                                                & ((IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT____VdfgTmp_h84ee84c2__0)
                                                                    ? (IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT____VdfgTmp_hb484f503__0)
                                                                    : 
                                                                   ((vlSelf->top__DOT__u_dcache__DOT__miss__DOT__step1_5[1U] 
                                                                     << 0x10U) 
                                                                    | (vlSelf->top__DOT__u_dcache__DOT__miss__DOT__step1_5[1U] 
                                                                       >> 0x10U)))))) 
                                               << 0x30U) 
                                              | (((QData)((IData)(
                                                                  (0xffU 
                                                                   & ((IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT____VdfgTmp_h8412d715__0)
                                                                       ? (IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT____VdfgTmp_hb4a587db__0)
                                                                       : 
                                                                      ((vlSelf->top__DOT__u_dcache__DOT__miss__DOT__step1_5[1U] 
                                                                        << 0x18U) 
                                                                       | (vlSelf->top__DOT__u_dcache__DOT__miss__DOT__step1_5[1U] 
                                                                          >> 8U)))))) 
                                                  << 0x28U) 
                                                 | (((QData)((IData)(
                                                                     (0xffU 
                                                                      & ((IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT____VdfgTmp_h84162728__0)
                                                                          ? (IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT____VdfgTmp_hb4c63a53__0)
                                                                          : 
                                                                         vlSelf->top__DOT__u_dcache__DOT__miss__DOT__step1_5[1U])))) 
                                                     << 0x20U) 
                                                    | (QData)((IData)(
                                                                      ((((IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT____VdfgTmp_h84194534__0)
                                                                          ? (IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT____VdfgTmp_hb4e0f212__0)
                                                                          : 
                                                                         ((vlSelf->top__DOT__u_dcache__DOT__miss__DOT__step1_5[0U] 
                                                                           << 8U) 
                                                                          | (vlSelf->top__DOT__u_dcache__DOT__miss__DOT__step1_5[0U] 
                                                                             >> 0x18U))) 
                                                                        << 0x18U) 
                                                                       | ((0xff0000U 
                                                                           & (((IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT____VdfgTmp_h841e94a1__0)
                                                                                ? (IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT____VdfgTmp_hb4089796__0)
                                                                                : 
                                                                               ((vlSelf->top__DOT__u_dcache__DOT__miss__DOT__step1_5[0U] 
                                                                                << 0x10U) 
                                                                                | (vlSelf->top__DOT__u_dcache__DOT__miss__DOT__step1_5[0U] 
                                                                                >> 0x10U))) 
                                                                              << 0x10U)) 
                                                                          | ((0xff00U 
                                                                              & (((IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT____VdfgTmp_h8446e59e__0)
                                                                                 ? (IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT____VdfgTmp_hb4efb944__0)
                                                                                 : 
                                                                                ((vlSelf->top__DOT__u_dcache__DOT__miss__DOT__step1_5[0U] 
                                                                                << 0x18U) 
                                                                                | (vlSelf->top__DOT__u_dcache__DOT__miss__DOT__step1_5[0U] 
                                                                                >> 8U))) 
                                                                                << 8U)) 
                                                                             | (0xffU 
                                                                                & ((IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT____VdfgTmp_h8442b70b__0)
                                                                                 ? (IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT____VdfgTmp_hb44f5ec9__0)
                                                                                 : 
                                                                                vlSelf->top__DOT__u_dcache__DOT__miss__DOT__step1_5[0U]))))))))))) 
                               >> 0x20U));
    vlSelf->top__DOT__u_dcache__DOT__miss__DOT__dataNext_lo_lo_5[0U] 
        = __Vtemp_195[0U];
    vlSelf->top__DOT__u_dcache__DOT__miss__DOT__dataNext_lo_lo_5[1U] 
        = __Vtemp_195[1U];
    vlSelf->top__DOT__u_dcache__DOT__miss__DOT__dataNext_lo_lo_5[2U] 
        = ((((IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT____VdfgTmp_h843a227f__0)
              ? (IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT____VdfgTmp_hb1f3eb67__0)
              : ((vlSelf->top__DOT__u_dcache__DOT__miss__DOT__step1_5[2U] 
                  << 8U) | (vlSelf->top__DOT__u_dcache__DOT__miss__DOT__step1_5[2U] 
                            >> 0x18U))) << 0x18U) | 
           ((0xff0000U & (((IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT____VdfgTmp_h843e736a__0)
                            ? (IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT____VdfgTmp_hb11158e3__0)
                            : ((vlSelf->top__DOT__u_dcache__DOT__miss__DOT__step1_5[2U] 
                                << 0x10U) | (vlSelf->top__DOT__u_dcache__DOT__miss__DOT__step1_5[2U] 
                                             >> 0x10U))) 
                          << 0x10U)) | ((0xff00U & 
                                         (((IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT____VdfgTmp_h84e24395__0)
                                            ? (IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT____VdfgTmp_hb12a1c3f__0)
                                            : ((vlSelf->top__DOT__u_dcache__DOT__miss__DOT__step1_5[2U] 
                                                << 0x18U) 
                                               | (vlSelf->top__DOT__u_dcache__DOT__miss__DOT__step1_5[2U] 
                                                  >> 8U))) 
                                          << 8U)) | 
                                        (0xffU & ((IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT____VdfgTmp_h84e41280__0)
                                                   ? (IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT____VdfgTmp_hb540b9bc__0)
                                                   : 
                                                  vlSelf->top__DOT__u_dcache__DOT__miss__DOT__step1_5[2U])))));
    vlSelf->top__DOT__u_dcache__DOT__miss__DOT__dataNext_lo_lo_5[3U] 
        = ((((IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT____VdfgTmp_h84091078__0)
              ? (IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT____VdfgTmp_hb66447f2__0)
              : ((vlSelf->top__DOT__u_dcache__DOT__miss__DOT__step1_5[3U] 
                  << 8U) | (vlSelf->top__DOT__u_dcache__DOT__miss__DOT__step1_5[3U] 
                            >> 0x18U))) << 0x18U) | 
           ((0xff0000U & (((IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT____VdfgTmp_h840d600d__0)
                            ? (IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT____VdfgTmp_hb185e64c__0)
                            : ((vlSelf->top__DOT__u_dcache__DOT__miss__DOT__step1_5[3U] 
                                << 0x10U) | (vlSelf->top__DOT__u_dcache__DOT__miss__DOT__step1_5[3U] 
                                             >> 0x10U))) 
                          << 0x10U)) | ((0xff00U & 
                                         (((IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT____VdfgTmp_h84313312__0)
                                            ? (IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT____VdfgTmp_hb1a47e8e__0)
                                            : ((vlSelf->top__DOT__u_dcache__DOT__miss__DOT__step1_5[3U] 
                                                << 0x18U) 
                                               | (vlSelf->top__DOT__u_dcache__DOT__miss__DOT__step1_5[3U] 
                                                  >> 8U))) 
                                          << 8U)) | 
                                        (0xffU & ((IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT____VdfgTmp_h843503a7__0)
                                                   ? (IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT____VdfgTmp_hb1c72106__0)
                                                   : 
                                                  vlSelf->top__DOT__u_dcache__DOT__miss__DOT__step1_5[3U])))));
    __Vtemp_203[0U] = (IData)((((QData)((IData)((0xffU 
                                                 & ((IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT____VdfgTmp_h84b8b072__0)
                                                     ? (IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT____VdfgTmp_hb939f415__0)
                                                     : 
                                                    ((vlSelf->top__DOT__u_dcache__DOT__miss__DOT__step1_5[9U] 
                                                      << 8U) 
                                                     | (vlSelf->top__DOT__u_dcache__DOT__miss__DOT__step1_5[9U] 
                                                        >> 0x18U)))))) 
                                << 0x38U) | (((QData)((IData)(
                                                              (0xffU 
                                                               & ((IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT____VdfgTmp_h84b78c7f__0)
                                                                   ? (IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT____VdfgTmp_hb959d117__0)
                                                                   : 
                                                                  ((vlSelf->top__DOT__u_dcache__DOT__miss__DOT__step1_5[9U] 
                                                                    << 0x10U) 
                                                                   | (vlSelf->top__DOT__u_dcache__DOT__miss__DOT__step1_5[9U] 
                                                                      >> 0x10U)))))) 
                                              << 0x30U) 
                                             | (((QData)((IData)(
                                                                 (0xffU 
                                                                  & ((IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT____VdfgTmp_h84b3f688__0)
                                                                      ? (IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT____VdfgTmp_hb977bb57__0)
                                                                      : 
                                                                     ((vlSelf->top__DOT__u_dcache__DOT__miss__DOT__step1_5[9U] 
                                                                       << 0x18U) 
                                                                      | (vlSelf->top__DOT__u_dcache__DOT__miss__DOT__step1_5[9U] 
                                                                         >> 8U)))))) 
                                                 << 0x28U) 
                                                | (((QData)((IData)(
                                                                    (0xffU 
                                                                     & ((IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT____VdfgTmp_h848faf95__0)
                                                                         ? (IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT____VdfgTmp_hb8999e57__0)
                                                                         : 
                                                                        vlSelf->top__DOT__u_dcache__DOT__miss__DOT__step1_5[9U])))) 
                                                    << 0x20U) 
                                                   | (QData)((IData)(
                                                                     ((((IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT____VdfgTmp_h848b63f1__0)
                                                                         ? (IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT____VdfgTmp_hb8b47b96__0)
                                                                         : 
                                                                        ((vlSelf->top__DOT__u_dcache__DOT__miss__DOT__step1_5[8U] 
                                                                          << 8U) 
                                                                         | (vlSelf->top__DOT__u_dcache__DOT__miss__DOT__step1_5[8U] 
                                                                            >> 0x18U))) 
                                                                       << 0x18U) 
                                                                      | ((0xff0000U 
                                                                          & (((IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT____VdfgTmp_h8487fd14__0)
                                                                               ? (IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT____VdfgTmp_hb8ec1b92__0)
                                                                               : 
                                                                              ((vlSelf->top__DOT__u_dcache__DOT__miss__DOT__step1_5[8U] 
                                                                                << 0x10U) 
                                                                               | (vlSelf->top__DOT__u_dcache__DOT__miss__DOT__step1_5[8U] 
                                                                                >> 0x10U))) 
                                                                             << 0x10U)) 
                                                                         | ((0xff00U 
                                                                             & (((IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT____VdfgTmp_h8483230b__0)
                                                                                 ? (IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT____VdfgTmp_hb80c38c8__0)
                                                                                 : 
                                                                                ((vlSelf->top__DOT__u_dcache__DOT__miss__DOT__step1_5[8U] 
                                                                                << 0x18U) 
                                                                                | (vlSelf->top__DOT__u_dcache__DOT__miss__DOT__step1_5[8U] 
                                                                                >> 8U))) 
                                                                                << 8U)) 
                                                                            | (0xffU 
                                                                               & ((IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT____VdfgTmp_h84dcdaae__0)
                                                                                 ? (IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT____VdfgTmp_hb82c5afd__0)
                                                                                 : 
                                                                                vlSelf->top__DOT__u_dcache__DOT__miss__DOT__step1_5[8U]))))))))))));
    __Vtemp_203[1U] = (IData)(((((QData)((IData)((0xffU 
                                                  & ((IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT____VdfgTmp_h84b8b072__0)
                                                      ? (IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT____VdfgTmp_hb939f415__0)
                                                      : 
                                                     ((vlSelf->top__DOT__u_dcache__DOT__miss__DOT__step1_5[9U] 
                                                       << 8U) 
                                                      | (vlSelf->top__DOT__u_dcache__DOT__miss__DOT__step1_5[9U] 
                                                         >> 0x18U)))))) 
                                 << 0x38U) | (((QData)((IData)(
                                                               (0xffU 
                                                                & ((IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT____VdfgTmp_h84b78c7f__0)
                                                                    ? (IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT____VdfgTmp_hb959d117__0)
                                                                    : 
                                                                   ((vlSelf->top__DOT__u_dcache__DOT__miss__DOT__step1_5[9U] 
                                                                     << 0x10U) 
                                                                    | (vlSelf->top__DOT__u_dcache__DOT__miss__DOT__step1_5[9U] 
                                                                       >> 0x10U)))))) 
                                               << 0x30U) 
                                              | (((QData)((IData)(
                                                                  (0xffU 
                                                                   & ((IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT____VdfgTmp_h84b3f688__0)
                                                                       ? (IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT____VdfgTmp_hb977bb57__0)
                                                                       : 
                                                                      ((vlSelf->top__DOT__u_dcache__DOT__miss__DOT__step1_5[9U] 
                                                                        << 0x18U) 
                                                                       | (vlSelf->top__DOT__u_dcache__DOT__miss__DOT__step1_5[9U] 
                                                                          >> 8U)))))) 
                                                  << 0x28U) 
                                                 | (((QData)((IData)(
                                                                     (0xffU 
                                                                      & ((IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT____VdfgTmp_h848faf95__0)
                                                                          ? (IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT____VdfgTmp_hb8999e57__0)
                                                                          : 
                                                                         vlSelf->top__DOT__u_dcache__DOT__miss__DOT__step1_5[9U])))) 
                                                     << 0x20U) 
                                                    | (QData)((IData)(
                                                                      ((((IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT____VdfgTmp_h848b63f1__0)
                                                                          ? (IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT____VdfgTmp_hb8b47b96__0)
                                                                          : 
                                                                         ((vlSelf->top__DOT__u_dcache__DOT__miss__DOT__step1_5[8U] 
                                                                           << 8U) 
                                                                          | (vlSelf->top__DOT__u_dcache__DOT__miss__DOT__step1_5[8U] 
                                                                             >> 0x18U))) 
                                                                        << 0x18U) 
                                                                       | ((0xff0000U 
                                                                           & (((IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT____VdfgTmp_h8487fd14__0)
                                                                                ? (IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT____VdfgTmp_hb8ec1b92__0)
                                                                                : 
                                                                               ((vlSelf->top__DOT__u_dcache__DOT__miss__DOT__step1_5[8U] 
                                                                                << 0x10U) 
                                                                                | (vlSelf->top__DOT__u_dcache__DOT__miss__DOT__step1_5[8U] 
                                                                                >> 0x10U))) 
                                                                              << 0x10U)) 
                                                                          | ((0xff00U 
                                                                              & (((IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT____VdfgTmp_h8483230b__0)
                                                                                 ? (IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT____VdfgTmp_hb80c38c8__0)
                                                                                 : 
                                                                                ((vlSelf->top__DOT__u_dcache__DOT__miss__DOT__step1_5[8U] 
                                                                                << 0x18U) 
                                                                                | (vlSelf->top__DOT__u_dcache__DOT__miss__DOT__step1_5[8U] 
                                                                                >> 8U))) 
                                                                                << 8U)) 
                                                                             | (0xffU 
                                                                                & ((IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT____VdfgTmp_h84dcdaae__0)
                                                                                 ? (IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT____VdfgTmp_hb82c5afd__0)
                                                                                 : 
                                                                                vlSelf->top__DOT__u_dcache__DOT__miss__DOT__step1_5[8U]))))))))))) 
                               >> 0x20U));
    vlSelf->top__DOT__u_dcache__DOT__miss__DOT__dataNext_hi_lo_5[0U] 
        = __Vtemp_203[0U];
    vlSelf->top__DOT__u_dcache__DOT__miss__DOT__dataNext_hi_lo_5[1U] 
        = __Vtemp_203[1U];
    vlSelf->top__DOT__u_dcache__DOT__miss__DOT__dataNext_hi_lo_5[2U] 
        = ((((IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT____VdfgTmp_h856801be__0)
              ? (IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT____VdfgTmp_hb5b78cc3__0)
              : ((vlSelf->top__DOT__u_dcache__DOT__miss__DOT__step1_5[0xaU] 
                  << 8U) | (vlSelf->top__DOT__u_dcache__DOT__miss__DOT__step1_5[0xaU] 
                            >> 0x18U))) << 0x18U) | 
           ((0xff0000U & (((IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT____VdfgTmp_h8565d8d3__0)
                            ? (IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT____VdfgTmp_hb5d774c7__0)
                            : ((vlSelf->top__DOT__u_dcache__DOT__miss__DOT__step1_5[0xaU] 
                                << 0x10U) | (vlSelf->top__DOT__u_dcache__DOT__miss__DOT__step1_5[0xaU] 
                                             >> 0x10U))) 
                          << 0x10U)) | ((0xff00U & 
                                         (((IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT____VdfgTmp_h8561c004__0)
                                            ? (IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT____VdfgTmp_hb50f6f8b__0)
                                            : ((vlSelf->top__DOT__u_dcache__DOT__miss__DOT__step1_5[0xaU] 
                                                << 0x18U) 
                                               | (vlSelf->top__DOT__u_dcache__DOT__miss__DOT__step1_5[0xaU] 
                                                  >> 8U))) 
                                          << 8U)) | 
                                        (0xffU & ((IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT____VdfgTmp_h84bf3d39__0)
                                                   ? (IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT____VdfgTmp_hb52f0d88__0)
                                                   : 
                                                  vlSelf->top__DOT__u_dcache__DOT__miss__DOT__step1_5[0xaU])))));
    vlSelf->top__DOT__u_dcache__DOT__miss__DOT__dataNext_hi_lo_5[3U] 
        = ((((IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT____VdfgTmp_h849b55b9__0)
              ? (IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT____VdfgTmp_hba49315e__0)
              : ((vlSelf->top__DOT__u_dcache__DOT__miss__DOT__step1_5[0xbU] 
                  << 8U) | (vlSelf->top__DOT__u_dcache__DOT__miss__DOT__step1_5[0xbU] 
                            >> 0x18U))) << 0x18U) | 
           ((0xff0000U & (((IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT____VdfgTmp_h84976eb4__0)
                            ? (IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT____VdfgTmp_hba68da78__0)
                            : ((vlSelf->top__DOT__u_dcache__DOT__miss__DOT__step1_5[0xbU] 
                                << 0x10U) | (vlSelf->top__DOT__u_dcache__DOT__miss__DOT__step1_5[0xbU] 
                                             >> 0x10U))) 
                          << 0x10U)) | ((0xff00U & 
                                         (((IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT____VdfgTmp_h84931783__0)
                                            ? (IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT____VdfgTmp_hb58efa22__0)
                                            : ((vlSelf->top__DOT__u_dcache__DOT__miss__DOT__step1_5[0xbU] 
                                                << 0x18U) 
                                               | (vlSelf->top__DOT__u_dcache__DOT__miss__DOT__step1_5[0xbU] 
                                                  >> 8U))) 
                                          << 8U)) | 
                                        (0xffU & ((IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT____VdfgTmp_h856f0f1e__0)
                                                   ? (IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT____VdfgTmp_hb5a89d22__0)
                                                   : 
                                                  vlSelf->top__DOT__u_dcache__DOT__miss__DOT__step1_5[0xbU])))));
    __Vtemp_211[0U] = (IData)((((QData)((IData)((0xffU 
                                                 & ((IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT____VdfgTmp_h84e9bdaf__0)
                                                     ? (IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT____VdfgTmp_hb5655291__0)
                                                     : 
                                                    ((vlSelf->top__DOT__u_dcache__DOT__miss__DOT__step1_6[1U] 
                                                      << 8U) 
                                                     | (vlSelf->top__DOT__u_dcache__DOT__miss__DOT__step1_6[1U] 
                                                        >> 0x18U)))))) 
                                << 0x38U) | (((QData)((IData)(
                                                              (0xffU 
                                                               & ((IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT____VdfgTmp_h84ee84c2__0)
                                                                   ? (IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT____VdfgTmp_hb484f503__0)
                                                                   : 
                                                                  ((vlSelf->top__DOT__u_dcache__DOT__miss__DOT__step1_6[1U] 
                                                                    << 0x10U) 
                                                                   | (vlSelf->top__DOT__u_dcache__DOT__miss__DOT__step1_6[1U] 
                                                                      >> 0x10U)))))) 
                                              << 0x30U) 
                                             | (((QData)((IData)(
                                                                 (0xffU 
                                                                  & ((IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT____VdfgTmp_h8412d715__0)
                                                                      ? (IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT____VdfgTmp_hb4a587db__0)
                                                                      : 
                                                                     ((vlSelf->top__DOT__u_dcache__DOT__miss__DOT__step1_6[1U] 
                                                                       << 0x18U) 
                                                                      | (vlSelf->top__DOT__u_dcache__DOT__miss__DOT__step1_6[1U] 
                                                                         >> 8U)))))) 
                                                 << 0x28U) 
                                                | (((QData)((IData)(
                                                                    (0xffU 
                                                                     & ((IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT____VdfgTmp_h84162728__0)
                                                                         ? (IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT____VdfgTmp_hb4c63a53__0)
                                                                         : 
                                                                        vlSelf->top__DOT__u_dcache__DOT__miss__DOT__step1_6[1U])))) 
                                                    << 0x20U) 
                                                   | (QData)((IData)(
                                                                     ((((IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT____VdfgTmp_h84194534__0)
                                                                         ? (IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT____VdfgTmp_hb4e0f212__0)
                                                                         : 
                                                                        ((vlSelf->top__DOT__u_dcache__DOT__miss__DOT__step1_6[0U] 
                                                                          << 8U) 
                                                                         | (vlSelf->top__DOT__u_dcache__DOT__miss__DOT__step1_6[0U] 
                                                                            >> 0x18U))) 
                                                                       << 0x18U) 
                                                                      | ((0xff0000U 
                                                                          & (((IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT____VdfgTmp_h841e94a1__0)
                                                                               ? (IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT____VdfgTmp_hb4089796__0)
                                                                               : 
                                                                              ((vlSelf->top__DOT__u_dcache__DOT__miss__DOT__step1_6[0U] 
                                                                                << 0x10U) 
                                                                               | (vlSelf->top__DOT__u_dcache__DOT__miss__DOT__step1_6[0U] 
                                                                                >> 0x10U))) 
                                                                             << 0x10U)) 
                                                                         | ((0xff00U 
                                                                             & (((IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT____VdfgTmp_h8446e59e__0)
                                                                                 ? (IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT____VdfgTmp_hb4efb944__0)
                                                                                 : 
                                                                                ((vlSelf->top__DOT__u_dcache__DOT__miss__DOT__step1_6[0U] 
                                                                                << 0x18U) 
                                                                                | (vlSelf->top__DOT__u_dcache__DOT__miss__DOT__step1_6[0U] 
                                                                                >> 8U))) 
                                                                                << 8U)) 
                                                                            | (0xffU 
                                                                               & ((IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT____VdfgTmp_h8442b70b__0)
                                                                                 ? (IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT____VdfgTmp_hb44f5ec9__0)
                                                                                 : 
                                                                                vlSelf->top__DOT__u_dcache__DOT__miss__DOT__step1_6[0U]))))))))))));
    __Vtemp_211[1U] = (IData)(((((QData)((IData)((0xffU 
                                                  & ((IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT____VdfgTmp_h84e9bdaf__0)
                                                      ? (IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT____VdfgTmp_hb5655291__0)
                                                      : 
                                                     ((vlSelf->top__DOT__u_dcache__DOT__miss__DOT__step1_6[1U] 
                                                       << 8U) 
                                                      | (vlSelf->top__DOT__u_dcache__DOT__miss__DOT__step1_6[1U] 
                                                         >> 0x18U)))))) 
                                 << 0x38U) | (((QData)((IData)(
                                                               (0xffU 
                                                                & ((IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT____VdfgTmp_h84ee84c2__0)
                                                                    ? (IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT____VdfgTmp_hb484f503__0)
                                                                    : 
                                                                   ((vlSelf->top__DOT__u_dcache__DOT__miss__DOT__step1_6[1U] 
                                                                     << 0x10U) 
                                                                    | (vlSelf->top__DOT__u_dcache__DOT__miss__DOT__step1_6[1U] 
                                                                       >> 0x10U)))))) 
                                               << 0x30U) 
                                              | (((QData)((IData)(
                                                                  (0xffU 
                                                                   & ((IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT____VdfgTmp_h8412d715__0)
                                                                       ? (IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT____VdfgTmp_hb4a587db__0)
                                                                       : 
                                                                      ((vlSelf->top__DOT__u_dcache__DOT__miss__DOT__step1_6[1U] 
                                                                        << 0x18U) 
                                                                       | (vlSelf->top__DOT__u_dcache__DOT__miss__DOT__step1_6[1U] 
                                                                          >> 8U)))))) 
                                                  << 0x28U) 
                                                 | (((QData)((IData)(
                                                                     (0xffU 
                                                                      & ((IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT____VdfgTmp_h84162728__0)
                                                                          ? (IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT____VdfgTmp_hb4c63a53__0)
                                                                          : 
                                                                         vlSelf->top__DOT__u_dcache__DOT__miss__DOT__step1_6[1U])))) 
                                                     << 0x20U) 
                                                    | (QData)((IData)(
                                                                      ((((IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT____VdfgTmp_h84194534__0)
                                                                          ? (IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT____VdfgTmp_hb4e0f212__0)
                                                                          : 
                                                                         ((vlSelf->top__DOT__u_dcache__DOT__miss__DOT__step1_6[0U] 
                                                                           << 8U) 
                                                                          | (vlSelf->top__DOT__u_dcache__DOT__miss__DOT__step1_6[0U] 
                                                                             >> 0x18U))) 
                                                                        << 0x18U) 
                                                                       | ((0xff0000U 
                                                                           & (((IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT____VdfgTmp_h841e94a1__0)
                                                                                ? (IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT____VdfgTmp_hb4089796__0)
                                                                                : 
                                                                               ((vlSelf->top__DOT__u_dcache__DOT__miss__DOT__step1_6[0U] 
                                                                                << 0x10U) 
                                                                                | (vlSelf->top__DOT__u_dcache__DOT__miss__DOT__step1_6[0U] 
                                                                                >> 0x10U))) 
                                                                              << 0x10U)) 
                                                                          | ((0xff00U 
                                                                              & (((IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT____VdfgTmp_h8446e59e__0)
                                                                                 ? (IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT____VdfgTmp_hb4efb944__0)
                                                                                 : 
                                                                                ((vlSelf->top__DOT__u_dcache__DOT__miss__DOT__step1_6[0U] 
                                                                                << 0x18U) 
                                                                                | (vlSelf->top__DOT__u_dcache__DOT__miss__DOT__step1_6[0U] 
                                                                                >> 8U))) 
                                                                                << 8U)) 
                                                                             | (0xffU 
                                                                                & ((IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT____VdfgTmp_h8442b70b__0)
                                                                                 ? (IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT____VdfgTmp_hb44f5ec9__0)
                                                                                 : 
                                                                                vlSelf->top__DOT__u_dcache__DOT__miss__DOT__step1_6[0U]))))))))))) 
                               >> 0x20U));
    vlSelf->top__DOT__u_dcache__DOT__miss__DOT__dataNext_lo_lo_6[0U] 
        = __Vtemp_211[0U];
    vlSelf->top__DOT__u_dcache__DOT__miss__DOT__dataNext_lo_lo_6[1U] 
        = __Vtemp_211[1U];
    vlSelf->top__DOT__u_dcache__DOT__miss__DOT__dataNext_lo_lo_6[2U] 
        = ((((IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT____VdfgTmp_h843a227f__0)
              ? (IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT____VdfgTmp_hb1f3eb67__0)
              : ((vlSelf->top__DOT__u_dcache__DOT__miss__DOT__step1_6[2U] 
                  << 8U) | (vlSelf->top__DOT__u_dcache__DOT__miss__DOT__step1_6[2U] 
                            >> 0x18U))) << 0x18U) | 
           ((0xff0000U & (((IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT____VdfgTmp_h843e736a__0)
                            ? (IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT____VdfgTmp_hb11158e3__0)
                            : ((vlSelf->top__DOT__u_dcache__DOT__miss__DOT__step1_6[2U] 
                                << 0x10U) | (vlSelf->top__DOT__u_dcache__DOT__miss__DOT__step1_6[2U] 
                                             >> 0x10U))) 
                          << 0x10U)) | ((0xff00U & 
                                         (((IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT____VdfgTmp_h84e24395__0)
                                            ? (IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT____VdfgTmp_hb12a1c3f__0)
                                            : ((vlSelf->top__DOT__u_dcache__DOT__miss__DOT__step1_6[2U] 
                                                << 0x18U) 
                                               | (vlSelf->top__DOT__u_dcache__DOT__miss__DOT__step1_6[2U] 
                                                  >> 8U))) 
                                          << 8U)) | 
                                        (0xffU & ((IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT____VdfgTmp_h84e41280__0)
                                                   ? (IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT____VdfgTmp_hb540b9bc__0)
                                                   : 
                                                  vlSelf->top__DOT__u_dcache__DOT__miss__DOT__step1_6[2U])))));
    vlSelf->top__DOT__u_dcache__DOT__miss__DOT__dataNext_lo_lo_6[3U] 
        = ((((IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT____VdfgTmp_h84091078__0)
              ? (IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT____VdfgTmp_hb66447f2__0)
              : ((vlSelf->top__DOT__u_dcache__DOT__miss__DOT__step1_6[3U] 
                  << 8U) | (vlSelf->top__DOT__u_dcache__DOT__miss__DOT__step1_6[3U] 
                            >> 0x18U))) << 0x18U) | 
           ((0xff0000U & (((IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT____VdfgTmp_h840d600d__0)
                            ? (IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT____VdfgTmp_hb185e64c__0)
                            : ((vlSelf->top__DOT__u_dcache__DOT__miss__DOT__step1_6[3U] 
                                << 0x10U) | (vlSelf->top__DOT__u_dcache__DOT__miss__DOT__step1_6[3U] 
                                             >> 0x10U))) 
                          << 0x10U)) | ((0xff00U & 
                                         (((IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT____VdfgTmp_h84313312__0)
                                            ? (IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT____VdfgTmp_hb1a47e8e__0)
                                            : ((vlSelf->top__DOT__u_dcache__DOT__miss__DOT__step1_6[3U] 
                                                << 0x18U) 
                                               | (vlSelf->top__DOT__u_dcache__DOT__miss__DOT__step1_6[3U] 
                                                  >> 8U))) 
                                          << 8U)) | 
                                        (0xffU & ((IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT____VdfgTmp_h843503a7__0)
                                                   ? (IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT____VdfgTmp_hb1c72106__0)
                                                   : 
                                                  vlSelf->top__DOT__u_dcache__DOT__miss__DOT__step1_6[3U])))));
    __Vtemp_219[0U] = (IData)((((QData)((IData)((0xffU 
                                                 & ((IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT____VdfgTmp_h84b8b072__0)
                                                     ? (IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT____VdfgTmp_hb939f415__0)
                                                     : 
                                                    ((vlSelf->top__DOT__u_dcache__DOT__miss__DOT__step1_6[9U] 
                                                      << 8U) 
                                                     | (vlSelf->top__DOT__u_dcache__DOT__miss__DOT__step1_6[9U] 
                                                        >> 0x18U)))))) 
                                << 0x38U) | (((QData)((IData)(
                                                              (0xffU 
                                                               & ((IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT____VdfgTmp_h84b78c7f__0)
                                                                   ? (IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT____VdfgTmp_hb959d117__0)
                                                                   : 
                                                                  ((vlSelf->top__DOT__u_dcache__DOT__miss__DOT__step1_6[9U] 
                                                                    << 0x10U) 
                                                                   | (vlSelf->top__DOT__u_dcache__DOT__miss__DOT__step1_6[9U] 
                                                                      >> 0x10U)))))) 
                                              << 0x30U) 
                                             | (((QData)((IData)(
                                                                 (0xffU 
                                                                  & ((IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT____VdfgTmp_h84b3f688__0)
                                                                      ? (IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT____VdfgTmp_hb977bb57__0)
                                                                      : 
                                                                     ((vlSelf->top__DOT__u_dcache__DOT__miss__DOT__step1_6[9U] 
                                                                       << 0x18U) 
                                                                      | (vlSelf->top__DOT__u_dcache__DOT__miss__DOT__step1_6[9U] 
                                                                         >> 8U)))))) 
                                                 << 0x28U) 
                                                | (((QData)((IData)(
                                                                    (0xffU 
                                                                     & ((IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT____VdfgTmp_h848faf95__0)
                                                                         ? (IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT____VdfgTmp_hb8999e57__0)
                                                                         : 
                                                                        vlSelf->top__DOT__u_dcache__DOT__miss__DOT__step1_6[9U])))) 
                                                    << 0x20U) 
                                                   | (QData)((IData)(
                                                                     ((((IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT____VdfgTmp_h848b63f1__0)
                                                                         ? (IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT____VdfgTmp_hb8b47b96__0)
                                                                         : 
                                                                        ((vlSelf->top__DOT__u_dcache__DOT__miss__DOT__step1_6[8U] 
                                                                          << 8U) 
                                                                         | (vlSelf->top__DOT__u_dcache__DOT__miss__DOT__step1_6[8U] 
                                                                            >> 0x18U))) 
                                                                       << 0x18U) 
                                                                      | ((0xff0000U 
                                                                          & (((IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT____VdfgTmp_h8487fd14__0)
                                                                               ? (IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT____VdfgTmp_hb8ec1b92__0)
                                                                               : 
                                                                              ((vlSelf->top__DOT__u_dcache__DOT__miss__DOT__step1_6[8U] 
                                                                                << 0x10U) 
                                                                               | (vlSelf->top__DOT__u_dcache__DOT__miss__DOT__step1_6[8U] 
                                                                                >> 0x10U))) 
                                                                             << 0x10U)) 
                                                                         | ((0xff00U 
                                                                             & (((IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT____VdfgTmp_h8483230b__0)
                                                                                 ? (IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT____VdfgTmp_hb80c38c8__0)
                                                                                 : 
                                                                                ((vlSelf->top__DOT__u_dcache__DOT__miss__DOT__step1_6[8U] 
                                                                                << 0x18U) 
                                                                                | (vlSelf->top__DOT__u_dcache__DOT__miss__DOT__step1_6[8U] 
                                                                                >> 8U))) 
                                                                                << 8U)) 
                                                                            | (0xffU 
                                                                               & ((IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT____VdfgTmp_h84dcdaae__0)
                                                                                 ? (IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT____VdfgTmp_hb82c5afd__0)
                                                                                 : 
                                                                                vlSelf->top__DOT__u_dcache__DOT__miss__DOT__step1_6[8U]))))))))))));
    __Vtemp_219[1U] = (IData)(((((QData)((IData)((0xffU 
                                                  & ((IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT____VdfgTmp_h84b8b072__0)
                                                      ? (IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT____VdfgTmp_hb939f415__0)
                                                      : 
                                                     ((vlSelf->top__DOT__u_dcache__DOT__miss__DOT__step1_6[9U] 
                                                       << 8U) 
                                                      | (vlSelf->top__DOT__u_dcache__DOT__miss__DOT__step1_6[9U] 
                                                         >> 0x18U)))))) 
                                 << 0x38U) | (((QData)((IData)(
                                                               (0xffU 
                                                                & ((IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT____VdfgTmp_h84b78c7f__0)
                                                                    ? (IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT____VdfgTmp_hb959d117__0)
                                                                    : 
                                                                   ((vlSelf->top__DOT__u_dcache__DOT__miss__DOT__step1_6[9U] 
                                                                     << 0x10U) 
                                                                    | (vlSelf->top__DOT__u_dcache__DOT__miss__DOT__step1_6[9U] 
                                                                       >> 0x10U)))))) 
                                               << 0x30U) 
                                              | (((QData)((IData)(
                                                                  (0xffU 
                                                                   & ((IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT____VdfgTmp_h84b3f688__0)
                                                                       ? (IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT____VdfgTmp_hb977bb57__0)
                                                                       : 
                                                                      ((vlSelf->top__DOT__u_dcache__DOT__miss__DOT__step1_6[9U] 
                                                                        << 0x18U) 
                                                                       | (vlSelf->top__DOT__u_dcache__DOT__miss__DOT__step1_6[9U] 
                                                                          >> 8U)))))) 
                                                  << 0x28U) 
                                                 | (((QData)((IData)(
                                                                     (0xffU 
                                                                      & ((IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT____VdfgTmp_h848faf95__0)
                                                                          ? (IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT____VdfgTmp_hb8999e57__0)
                                                                          : 
                                                                         vlSelf->top__DOT__u_dcache__DOT__miss__DOT__step1_6[9U])))) 
                                                     << 0x20U) 
                                                    | (QData)((IData)(
                                                                      ((((IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT____VdfgTmp_h848b63f1__0)
                                                                          ? (IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT____VdfgTmp_hb8b47b96__0)
                                                                          : 
                                                                         ((vlSelf->top__DOT__u_dcache__DOT__miss__DOT__step1_6[8U] 
                                                                           << 8U) 
                                                                          | (vlSelf->top__DOT__u_dcache__DOT__miss__DOT__step1_6[8U] 
                                                                             >> 0x18U))) 
                                                                        << 0x18U) 
                                                                       | ((0xff0000U 
                                                                           & (((IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT____VdfgTmp_h8487fd14__0)
                                                                                ? (IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT____VdfgTmp_hb8ec1b92__0)
                                                                                : 
                                                                               ((vlSelf->top__DOT__u_dcache__DOT__miss__DOT__step1_6[8U] 
                                                                                << 0x10U) 
                                                                                | (vlSelf->top__DOT__u_dcache__DOT__miss__DOT__step1_6[8U] 
                                                                                >> 0x10U))) 
                                                                              << 0x10U)) 
                                                                          | ((0xff00U 
                                                                              & (((IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT____VdfgTmp_h8483230b__0)
                                                                                 ? (IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT____VdfgTmp_hb80c38c8__0)
                                                                                 : 
                                                                                ((vlSelf->top__DOT__u_dcache__DOT__miss__DOT__step1_6[8U] 
                                                                                << 0x18U) 
                                                                                | (vlSelf->top__DOT__u_dcache__DOT__miss__DOT__step1_6[8U] 
                                                                                >> 8U))) 
                                                                                << 8U)) 
                                                                             | (0xffU 
                                                                                & ((IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT____VdfgTmp_h84dcdaae__0)
                                                                                 ? (IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT____VdfgTmp_hb82c5afd__0)
                                                                                 : 
                                                                                vlSelf->top__DOT__u_dcache__DOT__miss__DOT__step1_6[8U]))))))))))) 
                               >> 0x20U));
    vlSelf->top__DOT__u_dcache__DOT__miss__DOT__dataNext_hi_lo_6[0U] 
        = __Vtemp_219[0U];
    vlSelf->top__DOT__u_dcache__DOT__miss__DOT__dataNext_hi_lo_6[1U] 
        = __Vtemp_219[1U];
    vlSelf->top__DOT__u_dcache__DOT__miss__DOT__dataNext_hi_lo_6[2U] 
        = ((((IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT____VdfgTmp_h856801be__0)
              ? (IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT____VdfgTmp_hb5b78cc3__0)
              : ((vlSelf->top__DOT__u_dcache__DOT__miss__DOT__step1_6[0xaU] 
                  << 8U) | (vlSelf->top__DOT__u_dcache__DOT__miss__DOT__step1_6[0xaU] 
                            >> 0x18U))) << 0x18U) | 
           ((0xff0000U & (((IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT____VdfgTmp_h8565d8d3__0)
                            ? (IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT____VdfgTmp_hb5d774c7__0)
                            : ((vlSelf->top__DOT__u_dcache__DOT__miss__DOT__step1_6[0xaU] 
                                << 0x10U) | (vlSelf->top__DOT__u_dcache__DOT__miss__DOT__step1_6[0xaU] 
                                             >> 0x10U))) 
                          << 0x10U)) | ((0xff00U & 
                                         (((IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT____VdfgTmp_h8561c004__0)
                                            ? (IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT____VdfgTmp_hb50f6f8b__0)
                                            : ((vlSelf->top__DOT__u_dcache__DOT__miss__DOT__step1_6[0xaU] 
                                                << 0x18U) 
                                               | (vlSelf->top__DOT__u_dcache__DOT__miss__DOT__step1_6[0xaU] 
                                                  >> 8U))) 
                                          << 8U)) | 
                                        (0xffU & ((IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT____VdfgTmp_h84bf3d39__0)
                                                   ? (IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT____VdfgTmp_hb52f0d88__0)
                                                   : 
                                                  vlSelf->top__DOT__u_dcache__DOT__miss__DOT__step1_6[0xaU])))));
    vlSelf->top__DOT__u_dcache__DOT__miss__DOT__dataNext_hi_lo_6[3U] 
        = ((((IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT____VdfgTmp_h849b55b9__0)
              ? (IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT____VdfgTmp_hba49315e__0)
              : ((vlSelf->top__DOT__u_dcache__DOT__miss__DOT__step1_6[0xbU] 
                  << 8U) | (vlSelf->top__DOT__u_dcache__DOT__miss__DOT__step1_6[0xbU] 
                            >> 0x18U))) << 0x18U) | 
           ((0xff0000U & (((IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT____VdfgTmp_h84976eb4__0)
                            ? (IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT____VdfgTmp_hba68da78__0)
                            : ((vlSelf->top__DOT__u_dcache__DOT__miss__DOT__step1_6[0xbU] 
                                << 0x10U) | (vlSelf->top__DOT__u_dcache__DOT__miss__DOT__step1_6[0xbU] 
                                             >> 0x10U))) 
                          << 0x10U)) | ((0xff00U & 
                                         (((IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT____VdfgTmp_h84931783__0)
                                            ? (IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT____VdfgTmp_hb58efa22__0)
                                            : ((vlSelf->top__DOT__u_dcache__DOT__miss__DOT__step1_6[0xbU] 
                                                << 0x18U) 
                                               | (vlSelf->top__DOT__u_dcache__DOT__miss__DOT__step1_6[0xbU] 
                                                  >> 8U))) 
                                          << 8U)) | 
                                        (0xffU & ((IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT____VdfgTmp_h856f0f1e__0)
                                                   ? (IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT____VdfgTmp_hb5a89d22__0)
                                                   : 
                                                  vlSelf->top__DOT__u_dcache__DOT__miss__DOT__step1_6[0xbU])))));
    __Vtemp_227[0U] = (IData)((((QData)((IData)((0xffU 
                                                 & ((IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT____VdfgTmp_h84e9bdaf__0)
                                                     ? (IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT____VdfgTmp_hb5655291__0)
                                                     : 
                                                    ((vlSelf->top__DOT__u_dcache__DOT__miss__DOT__step1_7[1U] 
                                                      << 8U) 
                                                     | (vlSelf->top__DOT__u_dcache__DOT__miss__DOT__step1_7[1U] 
                                                        >> 0x18U)))))) 
                                << 0x38U) | (((QData)((IData)(
                                                              (0xffU 
                                                               & ((IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT____VdfgTmp_h84ee84c2__0)
                                                                   ? (IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT____VdfgTmp_hb484f503__0)
                                                                   : 
                                                                  ((vlSelf->top__DOT__u_dcache__DOT__miss__DOT__step1_7[1U] 
                                                                    << 0x10U) 
                                                                   | (vlSelf->top__DOT__u_dcache__DOT__miss__DOT__step1_7[1U] 
                                                                      >> 0x10U)))))) 
                                              << 0x30U) 
                                             | (((QData)((IData)(
                                                                 (0xffU 
                                                                  & ((IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT____VdfgTmp_h8412d715__0)
                                                                      ? (IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT____VdfgTmp_hb4a587db__0)
                                                                      : 
                                                                     ((vlSelf->top__DOT__u_dcache__DOT__miss__DOT__step1_7[1U] 
                                                                       << 0x18U) 
                                                                      | (vlSelf->top__DOT__u_dcache__DOT__miss__DOT__step1_7[1U] 
                                                                         >> 8U)))))) 
                                                 << 0x28U) 
                                                | (((QData)((IData)(
                                                                    (0xffU 
                                                                     & ((IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT____VdfgTmp_h84162728__0)
                                                                         ? (IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT____VdfgTmp_hb4c63a53__0)
                                                                         : 
                                                                        vlSelf->top__DOT__u_dcache__DOT__miss__DOT__step1_7[1U])))) 
                                                    << 0x20U) 
                                                   | (QData)((IData)(
                                                                     ((((IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT____VdfgTmp_h84194534__0)
                                                                         ? (IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT____VdfgTmp_hb4e0f212__0)
                                                                         : 
                                                                        ((vlSelf->top__DOT__u_dcache__DOT__miss__DOT__step1_7[0U] 
                                                                          << 8U) 
                                                                         | (vlSelf->top__DOT__u_dcache__DOT__miss__DOT__step1_7[0U] 
                                                                            >> 0x18U))) 
                                                                       << 0x18U) 
                                                                      | ((0xff0000U 
                                                                          & (((IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT____VdfgTmp_h841e94a1__0)
                                                                               ? (IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT____VdfgTmp_hb4089796__0)
                                                                               : 
                                                                              ((vlSelf->top__DOT__u_dcache__DOT__miss__DOT__step1_7[0U] 
                                                                                << 0x10U) 
                                                                               | (vlSelf->top__DOT__u_dcache__DOT__miss__DOT__step1_7[0U] 
                                                                                >> 0x10U))) 
                                                                             << 0x10U)) 
                                                                         | ((0xff00U 
                                                                             & (((IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT____VdfgTmp_h8446e59e__0)
                                                                                 ? (IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT____VdfgTmp_hb4efb944__0)
                                                                                 : 
                                                                                ((vlSelf->top__DOT__u_dcache__DOT__miss__DOT__step1_7[0U] 
                                                                                << 0x18U) 
                                                                                | (vlSelf->top__DOT__u_dcache__DOT__miss__DOT__step1_7[0U] 
                                                                                >> 8U))) 
                                                                                << 8U)) 
                                                                            | (0xffU 
                                                                               & ((IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT____VdfgTmp_h8442b70b__0)
                                                                                 ? (IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT____VdfgTmp_hb44f5ec9__0)
                                                                                 : 
                                                                                vlSelf->top__DOT__u_dcache__DOT__miss__DOT__step1_7[0U]))))))))))));
    __Vtemp_227[1U] = (IData)(((((QData)((IData)((0xffU 
                                                  & ((IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT____VdfgTmp_h84e9bdaf__0)
                                                      ? (IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT____VdfgTmp_hb5655291__0)
                                                      : 
                                                     ((vlSelf->top__DOT__u_dcache__DOT__miss__DOT__step1_7[1U] 
                                                       << 8U) 
                                                      | (vlSelf->top__DOT__u_dcache__DOT__miss__DOT__step1_7[1U] 
                                                         >> 0x18U)))))) 
                                 << 0x38U) | (((QData)((IData)(
                                                               (0xffU 
                                                                & ((IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT____VdfgTmp_h84ee84c2__0)
                                                                    ? (IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT____VdfgTmp_hb484f503__0)
                                                                    : 
                                                                   ((vlSelf->top__DOT__u_dcache__DOT__miss__DOT__step1_7[1U] 
                                                                     << 0x10U) 
                                                                    | (vlSelf->top__DOT__u_dcache__DOT__miss__DOT__step1_7[1U] 
                                                                       >> 0x10U)))))) 
                                               << 0x30U) 
                                              | (((QData)((IData)(
                                                                  (0xffU 
                                                                   & ((IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT____VdfgTmp_h8412d715__0)
                                                                       ? (IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT____VdfgTmp_hb4a587db__0)
                                                                       : 
                                                                      ((vlSelf->top__DOT__u_dcache__DOT__miss__DOT__step1_7[1U] 
                                                                        << 0x18U) 
                                                                       | (vlSelf->top__DOT__u_dcache__DOT__miss__DOT__step1_7[1U] 
                                                                          >> 8U)))))) 
                                                  << 0x28U) 
                                                 | (((QData)((IData)(
                                                                     (0xffU 
                                                                      & ((IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT____VdfgTmp_h84162728__0)
                                                                          ? (IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT____VdfgTmp_hb4c63a53__0)
                                                                          : 
                                                                         vlSelf->top__DOT__u_dcache__DOT__miss__DOT__step1_7[1U])))) 
                                                     << 0x20U) 
                                                    | (QData)((IData)(
                                                                      ((((IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT____VdfgTmp_h84194534__0)
                                                                          ? (IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT____VdfgTmp_hb4e0f212__0)
                                                                          : 
                                                                         ((vlSelf->top__DOT__u_dcache__DOT__miss__DOT__step1_7[0U] 
                                                                           << 8U) 
                                                                          | (vlSelf->top__DOT__u_dcache__DOT__miss__DOT__step1_7[0U] 
                                                                             >> 0x18U))) 
                                                                        << 0x18U) 
                                                                       | ((0xff0000U 
                                                                           & (((IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT____VdfgTmp_h841e94a1__0)
                                                                                ? (IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT____VdfgTmp_hb4089796__0)
                                                                                : 
                                                                               ((vlSelf->top__DOT__u_dcache__DOT__miss__DOT__step1_7[0U] 
                                                                                << 0x10U) 
                                                                                | (vlSelf->top__DOT__u_dcache__DOT__miss__DOT__step1_7[0U] 
                                                                                >> 0x10U))) 
                                                                              << 0x10U)) 
                                                                          | ((0xff00U 
                                                                              & (((IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT____VdfgTmp_h8446e59e__0)
                                                                                 ? (IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT____VdfgTmp_hb4efb944__0)
                                                                                 : 
                                                                                ((vlSelf->top__DOT__u_dcache__DOT__miss__DOT__step1_7[0U] 
                                                                                << 0x18U) 
                                                                                | (vlSelf->top__DOT__u_dcache__DOT__miss__DOT__step1_7[0U] 
                                                                                >> 8U))) 
                                                                                << 8U)) 
                                                                             | (0xffU 
                                                                                & ((IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT____VdfgTmp_h8442b70b__0)
                                                                                 ? (IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT____VdfgTmp_hb44f5ec9__0)
                                                                                 : 
                                                                                vlSelf->top__DOT__u_dcache__DOT__miss__DOT__step1_7[0U]))))))))))) 
                               >> 0x20U));
    vlSelf->top__DOT__u_dcache__DOT__miss__DOT__dataNext_lo_lo_7[0U] 
        = __Vtemp_227[0U];
    vlSelf->top__DOT__u_dcache__DOT__miss__DOT__dataNext_lo_lo_7[1U] 
        = __Vtemp_227[1U];
    vlSelf->top__DOT__u_dcache__DOT__miss__DOT__dataNext_lo_lo_7[2U] 
        = ((((IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT____VdfgTmp_h843a227f__0)
              ? (IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT____VdfgTmp_hb1f3eb67__0)
              : ((vlSelf->top__DOT__u_dcache__DOT__miss__DOT__step1_7[2U] 
                  << 8U) | (vlSelf->top__DOT__u_dcache__DOT__miss__DOT__step1_7[2U] 
                            >> 0x18U))) << 0x18U) | 
           ((0xff0000U & (((IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT____VdfgTmp_h843e736a__0)
                            ? (IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT____VdfgTmp_hb11158e3__0)
                            : ((vlSelf->top__DOT__u_dcache__DOT__miss__DOT__step1_7[2U] 
                                << 0x10U) | (vlSelf->top__DOT__u_dcache__DOT__miss__DOT__step1_7[2U] 
                                             >> 0x10U))) 
                          << 0x10U)) | ((0xff00U & 
                                         (((IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT____VdfgTmp_h84e24395__0)
                                            ? (IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT____VdfgTmp_hb12a1c3f__0)
                                            : ((vlSelf->top__DOT__u_dcache__DOT__miss__DOT__step1_7[2U] 
                                                << 0x18U) 
                                               | (vlSelf->top__DOT__u_dcache__DOT__miss__DOT__step1_7[2U] 
                                                  >> 8U))) 
                                          << 8U)) | 
                                        (0xffU & ((IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT____VdfgTmp_h84e41280__0)
                                                   ? (IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT____VdfgTmp_hb540b9bc__0)
                                                   : 
                                                  vlSelf->top__DOT__u_dcache__DOT__miss__DOT__step1_7[2U])))));
    vlSelf->top__DOT__u_dcache__DOT__miss__DOT__dataNext_lo_lo_7[3U] 
        = ((((IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT____VdfgTmp_h84091078__0)
              ? (IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT____VdfgTmp_hb66447f2__0)
              : ((vlSelf->top__DOT__u_dcache__DOT__miss__DOT__step1_7[3U] 
                  << 8U) | (vlSelf->top__DOT__u_dcache__DOT__miss__DOT__step1_7[3U] 
                            >> 0x18U))) << 0x18U) | 
           ((0xff0000U & (((IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT____VdfgTmp_h840d600d__0)
                            ? (IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT____VdfgTmp_hb185e64c__0)
                            : ((vlSelf->top__DOT__u_dcache__DOT__miss__DOT__step1_7[3U] 
                                << 0x10U) | (vlSelf->top__DOT__u_dcache__DOT__miss__DOT__step1_7[3U] 
                                             >> 0x10U))) 
                          << 0x10U)) | ((0xff00U & 
                                         (((IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT____VdfgTmp_h84313312__0)
                                            ? (IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT____VdfgTmp_hb1a47e8e__0)
                                            : ((vlSelf->top__DOT__u_dcache__DOT__miss__DOT__step1_7[3U] 
                                                << 0x18U) 
                                               | (vlSelf->top__DOT__u_dcache__DOT__miss__DOT__step1_7[3U] 
                                                  >> 8U))) 
                                          << 8U)) | 
                                        (0xffU & ((IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT____VdfgTmp_h843503a7__0)
                                                   ? (IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT____VdfgTmp_hb1c72106__0)
                                                   : 
                                                  vlSelf->top__DOT__u_dcache__DOT__miss__DOT__step1_7[3U])))));
    __Vtemp_235[0U] = (IData)((((QData)((IData)((0xffU 
                                                 & ((IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT____VdfgTmp_h84b8b072__0)
                                                     ? (IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT____VdfgTmp_hb939f415__0)
                                                     : 
                                                    ((vlSelf->top__DOT__u_dcache__DOT__miss__DOT__step1_7[9U] 
                                                      << 8U) 
                                                     | (vlSelf->top__DOT__u_dcache__DOT__miss__DOT__step1_7[9U] 
                                                        >> 0x18U)))))) 
                                << 0x38U) | (((QData)((IData)(
                                                              (0xffU 
                                                               & ((IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT____VdfgTmp_h84b78c7f__0)
                                                                   ? (IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT____VdfgTmp_hb959d117__0)
                                                                   : 
                                                                  ((vlSelf->top__DOT__u_dcache__DOT__miss__DOT__step1_7[9U] 
                                                                    << 0x10U) 
                                                                   | (vlSelf->top__DOT__u_dcache__DOT__miss__DOT__step1_7[9U] 
                                                                      >> 0x10U)))))) 
                                              << 0x30U) 
                                             | (((QData)((IData)(
                                                                 (0xffU 
                                                                  & ((IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT____VdfgTmp_h84b3f688__0)
                                                                      ? (IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT____VdfgTmp_hb977bb57__0)
                                                                      : 
                                                                     ((vlSelf->top__DOT__u_dcache__DOT__miss__DOT__step1_7[9U] 
                                                                       << 0x18U) 
                                                                      | (vlSelf->top__DOT__u_dcache__DOT__miss__DOT__step1_7[9U] 
                                                                         >> 8U)))))) 
                                                 << 0x28U) 
                                                | (((QData)((IData)(
                                                                    (0xffU 
                                                                     & ((IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT____VdfgTmp_h848faf95__0)
                                                                         ? (IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT____VdfgTmp_hb8999e57__0)
                                                                         : 
                                                                        vlSelf->top__DOT__u_dcache__DOT__miss__DOT__step1_7[9U])))) 
                                                    << 0x20U) 
                                                   | (QData)((IData)(
                                                                     ((((IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT____VdfgTmp_h848b63f1__0)
                                                                         ? (IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT____VdfgTmp_hb8b47b96__0)
                                                                         : 
                                                                        ((vlSelf->top__DOT__u_dcache__DOT__miss__DOT__step1_7[8U] 
                                                                          << 8U) 
                                                                         | (vlSelf->top__DOT__u_dcache__DOT__miss__DOT__step1_7[8U] 
                                                                            >> 0x18U))) 
                                                                       << 0x18U) 
                                                                      | ((0xff0000U 
                                                                          & (((IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT____VdfgTmp_h8487fd14__0)
                                                                               ? (IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT____VdfgTmp_hb8ec1b92__0)
                                                                               : 
                                                                              ((vlSelf->top__DOT__u_dcache__DOT__miss__DOT__step1_7[8U] 
                                                                                << 0x10U) 
                                                                               | (vlSelf->top__DOT__u_dcache__DOT__miss__DOT__step1_7[8U] 
                                                                                >> 0x10U))) 
                                                                             << 0x10U)) 
                                                                         | ((0xff00U 
                                                                             & (((IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT____VdfgTmp_h8483230b__0)
                                                                                 ? (IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT____VdfgTmp_hb80c38c8__0)
                                                                                 : 
                                                                                ((vlSelf->top__DOT__u_dcache__DOT__miss__DOT__step1_7[8U] 
                                                                                << 0x18U) 
                                                                                | (vlSelf->top__DOT__u_dcache__DOT__miss__DOT__step1_7[8U] 
                                                                                >> 8U))) 
                                                                                << 8U)) 
                                                                            | (0xffU 
                                                                               & ((IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT____VdfgTmp_h84dcdaae__0)
                                                                                 ? (IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT____VdfgTmp_hb82c5afd__0)
                                                                                 : 
                                                                                vlSelf->top__DOT__u_dcache__DOT__miss__DOT__step1_7[8U]))))))))))));
    __Vtemp_235[1U] = (IData)(((((QData)((IData)((0xffU 
                                                  & ((IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT____VdfgTmp_h84b8b072__0)
                                                      ? (IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT____VdfgTmp_hb939f415__0)
                                                      : 
                                                     ((vlSelf->top__DOT__u_dcache__DOT__miss__DOT__step1_7[9U] 
                                                       << 8U) 
                                                      | (vlSelf->top__DOT__u_dcache__DOT__miss__DOT__step1_7[9U] 
                                                         >> 0x18U)))))) 
                                 << 0x38U) | (((QData)((IData)(
                                                               (0xffU 
                                                                & ((IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT____VdfgTmp_h84b78c7f__0)
                                                                    ? (IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT____VdfgTmp_hb959d117__0)
                                                                    : 
                                                                   ((vlSelf->top__DOT__u_dcache__DOT__miss__DOT__step1_7[9U] 
                                                                     << 0x10U) 
                                                                    | (vlSelf->top__DOT__u_dcache__DOT__miss__DOT__step1_7[9U] 
                                                                       >> 0x10U)))))) 
                                               << 0x30U) 
                                              | (((QData)((IData)(
                                                                  (0xffU 
                                                                   & ((IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT____VdfgTmp_h84b3f688__0)
                                                                       ? (IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT____VdfgTmp_hb977bb57__0)
                                                                       : 
                                                                      ((vlSelf->top__DOT__u_dcache__DOT__miss__DOT__step1_7[9U] 
                                                                        << 0x18U) 
                                                                       | (vlSelf->top__DOT__u_dcache__DOT__miss__DOT__step1_7[9U] 
                                                                          >> 8U)))))) 
                                                  << 0x28U) 
                                                 | (((QData)((IData)(
                                                                     (0xffU 
                                                                      & ((IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT____VdfgTmp_h848faf95__0)
                                                                          ? (IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT____VdfgTmp_hb8999e57__0)
                                                                          : 
                                                                         vlSelf->top__DOT__u_dcache__DOT__miss__DOT__step1_7[9U])))) 
                                                     << 0x20U) 
                                                    | (QData)((IData)(
                                                                      ((((IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT____VdfgTmp_h848b63f1__0)
                                                                          ? (IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT____VdfgTmp_hb8b47b96__0)
                                                                          : 
                                                                         ((vlSelf->top__DOT__u_dcache__DOT__miss__DOT__step1_7[8U] 
                                                                           << 8U) 
                                                                          | (vlSelf->top__DOT__u_dcache__DOT__miss__DOT__step1_7[8U] 
                                                                             >> 0x18U))) 
                                                                        << 0x18U) 
                                                                       | ((0xff0000U 
                                                                           & (((IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT____VdfgTmp_h8487fd14__0)
                                                                                ? (IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT____VdfgTmp_hb8ec1b92__0)
                                                                                : 
                                                                               ((vlSelf->top__DOT__u_dcache__DOT__miss__DOT__step1_7[8U] 
                                                                                << 0x10U) 
                                                                                | (vlSelf->top__DOT__u_dcache__DOT__miss__DOT__step1_7[8U] 
                                                                                >> 0x10U))) 
                                                                              << 0x10U)) 
                                                                          | ((0xff00U 
                                                                              & (((IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT____VdfgTmp_h8483230b__0)
                                                                                 ? (IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT____VdfgTmp_hb80c38c8__0)
                                                                                 : 
                                                                                ((vlSelf->top__DOT__u_dcache__DOT__miss__DOT__step1_7[8U] 
                                                                                << 0x18U) 
                                                                                | (vlSelf->top__DOT__u_dcache__DOT__miss__DOT__step1_7[8U] 
                                                                                >> 8U))) 
                                                                                << 8U)) 
                                                                             | (0xffU 
                                                                                & ((IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT____VdfgTmp_h84dcdaae__0)
                                                                                 ? (IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT____VdfgTmp_hb82c5afd__0)
                                                                                 : 
                                                                                vlSelf->top__DOT__u_dcache__DOT__miss__DOT__step1_7[8U]))))))))))) 
                               >> 0x20U));
    vlSelf->top__DOT__u_dcache__DOT__miss__DOT__dataNext_hi_lo_7[0U] 
        = __Vtemp_235[0U];
    vlSelf->top__DOT__u_dcache__DOT__miss__DOT__dataNext_hi_lo_7[1U] 
        = __Vtemp_235[1U];
    vlSelf->top__DOT__u_dcache__DOT__miss__DOT__dataNext_hi_lo_7[2U] 
        = ((((IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT____VdfgTmp_h856801be__0)
              ? (IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT____VdfgTmp_hb5b78cc3__0)
              : ((vlSelf->top__DOT__u_dcache__DOT__miss__DOT__step1_7[0xaU] 
                  << 8U) | (vlSelf->top__DOT__u_dcache__DOT__miss__DOT__step1_7[0xaU] 
                            >> 0x18U))) << 0x18U) | 
           ((0xff0000U & (((IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT____VdfgTmp_h8565d8d3__0)
                            ? (IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT____VdfgTmp_hb5d774c7__0)
                            : ((vlSelf->top__DOT__u_dcache__DOT__miss__DOT__step1_7[0xaU] 
                                << 0x10U) | (vlSelf->top__DOT__u_dcache__DOT__miss__DOT__step1_7[0xaU] 
                                             >> 0x10U))) 
                          << 0x10U)) | ((0xff00U & 
                                         (((IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT____VdfgTmp_h8561c004__0)
                                            ? (IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT____VdfgTmp_hb50f6f8b__0)
                                            : ((vlSelf->top__DOT__u_dcache__DOT__miss__DOT__step1_7[0xaU] 
                                                << 0x18U) 
                                               | (vlSelf->top__DOT__u_dcache__DOT__miss__DOT__step1_7[0xaU] 
                                                  >> 8U))) 
                                          << 8U)) | 
                                        (0xffU & ((IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT____VdfgTmp_h84bf3d39__0)
                                                   ? (IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT____VdfgTmp_hb52f0d88__0)
                                                   : 
                                                  vlSelf->top__DOT__u_dcache__DOT__miss__DOT__step1_7[0xaU])))));
    vlSelf->top__DOT__u_dcache__DOT__miss__DOT__dataNext_hi_lo_7[3U] 
        = ((((IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT____VdfgTmp_h849b55b9__0)
              ? (IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT____VdfgTmp_hba49315e__0)
              : ((vlSelf->top__DOT__u_dcache__DOT__miss__DOT__step1_7[0xbU] 
                  << 8U) | (vlSelf->top__DOT__u_dcache__DOT__miss__DOT__step1_7[0xbU] 
                            >> 0x18U))) << 0x18U) | 
           ((0xff0000U & (((IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT____VdfgTmp_h84976eb4__0)
                            ? (IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT____VdfgTmp_hba68da78__0)
                            : ((vlSelf->top__DOT__u_dcache__DOT__miss__DOT__step1_7[0xbU] 
                                << 0x10U) | (vlSelf->top__DOT__u_dcache__DOT__miss__DOT__step1_7[0xbU] 
                                             >> 0x10U))) 
                          << 0x10U)) | ((0xff00U & 
                                         (((IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT____VdfgTmp_h84931783__0)
                                            ? (IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT____VdfgTmp_hb58efa22__0)
                                            : ((vlSelf->top__DOT__u_dcache__DOT__miss__DOT__step1_7[0xbU] 
                                                << 0x18U) 
                                               | (vlSelf->top__DOT__u_dcache__DOT__miss__DOT__step1_7[0xbU] 
                                                  >> 8U))) 
                                          << 8U)) | 
                                        (0xffU & ((IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT____VdfgTmp_h856f0f1e__0)
                                                   ? (IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT____VdfgTmp_hb5a89d22__0)
                                                   : 
                                                  vlSelf->top__DOT__u_dcache__DOT__miss__DOT__step1_7[0xbU])))));
    __Vtemp_243[0U] = (IData)((((QData)((IData)((0xffU 
                                                 & ((IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT____VdfgTmp_h84e9bdaf__0)
                                                     ? (IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT____VdfgTmp_hb5655291__0)
                                                     : 
                                                    ((vlSelf->top__DOT__u_dcache__DOT__miss__DOT__step1_8[1U] 
                                                      << 8U) 
                                                     | (vlSelf->top__DOT__u_dcache__DOT__miss__DOT__step1_8[1U] 
                                                        >> 0x18U)))))) 
                                << 0x38U) | (((QData)((IData)(
                                                              (0xffU 
                                                               & ((IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT____VdfgTmp_h84ee84c2__0)
                                                                   ? (IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT____VdfgTmp_hb484f503__0)
                                                                   : 
                                                                  ((vlSelf->top__DOT__u_dcache__DOT__miss__DOT__step1_8[1U] 
                                                                    << 0x10U) 
                                                                   | (vlSelf->top__DOT__u_dcache__DOT__miss__DOT__step1_8[1U] 
                                                                      >> 0x10U)))))) 
                                              << 0x30U) 
                                             | (((QData)((IData)(
                                                                 (0xffU 
                                                                  & ((IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT____VdfgTmp_h8412d715__0)
                                                                      ? (IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT____VdfgTmp_hb4a587db__0)
                                                                      : 
                                                                     ((vlSelf->top__DOT__u_dcache__DOT__miss__DOT__step1_8[1U] 
                                                                       << 0x18U) 
                                                                      | (vlSelf->top__DOT__u_dcache__DOT__miss__DOT__step1_8[1U] 
                                                                         >> 8U)))))) 
                                                 << 0x28U) 
                                                | (((QData)((IData)(
                                                                    (0xffU 
                                                                     & ((IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT____VdfgTmp_h84162728__0)
                                                                         ? (IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT____VdfgTmp_hb4c63a53__0)
                                                                         : 
                                                                        vlSelf->top__DOT__u_dcache__DOT__miss__DOT__step1_8[1U])))) 
                                                    << 0x20U) 
                                                   | (QData)((IData)(
                                                                     ((((IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT____VdfgTmp_h84194534__0)
                                                                         ? (IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT____VdfgTmp_hb4e0f212__0)
                                                                         : 
                                                                        ((vlSelf->top__DOT__u_dcache__DOT__miss__DOT__step1_8[0U] 
                                                                          << 8U) 
                                                                         | (vlSelf->top__DOT__u_dcache__DOT__miss__DOT__step1_8[0U] 
                                                                            >> 0x18U))) 
                                                                       << 0x18U) 
                                                                      | ((0xff0000U 
                                                                          & (((IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT____VdfgTmp_h841e94a1__0)
                                                                               ? (IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT____VdfgTmp_hb4089796__0)
                                                                               : 
                                                                              ((vlSelf->top__DOT__u_dcache__DOT__miss__DOT__step1_8[0U] 
                                                                                << 0x10U) 
                                                                               | (vlSelf->top__DOT__u_dcache__DOT__miss__DOT__step1_8[0U] 
                                                                                >> 0x10U))) 
                                                                             << 0x10U)) 
                                                                         | ((0xff00U 
                                                                             & (((IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT____VdfgTmp_h8446e59e__0)
                                                                                 ? (IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT____VdfgTmp_hb4efb944__0)
                                                                                 : 
                                                                                ((vlSelf->top__DOT__u_dcache__DOT__miss__DOT__step1_8[0U] 
                                                                                << 0x18U) 
                                                                                | (vlSelf->top__DOT__u_dcache__DOT__miss__DOT__step1_8[0U] 
                                                                                >> 8U))) 
                                                                                << 8U)) 
                                                                            | (0xffU 
                                                                               & ((IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT____VdfgTmp_h8442b70b__0)
                                                                                 ? (IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT____VdfgTmp_hb44f5ec9__0)
                                                                                 : 
                                                                                vlSelf->top__DOT__u_dcache__DOT__miss__DOT__step1_8[0U]))))))))))));
    __Vtemp_243[1U] = (IData)(((((QData)((IData)((0xffU 
                                                  & ((IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT____VdfgTmp_h84e9bdaf__0)
                                                      ? (IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT____VdfgTmp_hb5655291__0)
                                                      : 
                                                     ((vlSelf->top__DOT__u_dcache__DOT__miss__DOT__step1_8[1U] 
                                                       << 8U) 
                                                      | (vlSelf->top__DOT__u_dcache__DOT__miss__DOT__step1_8[1U] 
                                                         >> 0x18U)))))) 
                                 << 0x38U) | (((QData)((IData)(
                                                               (0xffU 
                                                                & ((IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT____VdfgTmp_h84ee84c2__0)
                                                                    ? (IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT____VdfgTmp_hb484f503__0)
                                                                    : 
                                                                   ((vlSelf->top__DOT__u_dcache__DOT__miss__DOT__step1_8[1U] 
                                                                     << 0x10U) 
                                                                    | (vlSelf->top__DOT__u_dcache__DOT__miss__DOT__step1_8[1U] 
                                                                       >> 0x10U)))))) 
                                               << 0x30U) 
                                              | (((QData)((IData)(
                                                                  (0xffU 
                                                                   & ((IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT____VdfgTmp_h8412d715__0)
                                                                       ? (IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT____VdfgTmp_hb4a587db__0)
                                                                       : 
                                                                      ((vlSelf->top__DOT__u_dcache__DOT__miss__DOT__step1_8[1U] 
                                                                        << 0x18U) 
                                                                       | (vlSelf->top__DOT__u_dcache__DOT__miss__DOT__step1_8[1U] 
                                                                          >> 8U)))))) 
                                                  << 0x28U) 
                                                 | (((QData)((IData)(
                                                                     (0xffU 
                                                                      & ((IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT____VdfgTmp_h84162728__0)
                                                                          ? (IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT____VdfgTmp_hb4c63a53__0)
                                                                          : 
                                                                         vlSelf->top__DOT__u_dcache__DOT__miss__DOT__step1_8[1U])))) 
                                                     << 0x20U) 
                                                    | (QData)((IData)(
                                                                      ((((IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT____VdfgTmp_h84194534__0)
                                                                          ? (IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT____VdfgTmp_hb4e0f212__0)
                                                                          : 
                                                                         ((vlSelf->top__DOT__u_dcache__DOT__miss__DOT__step1_8[0U] 
                                                                           << 8U) 
                                                                          | (vlSelf->top__DOT__u_dcache__DOT__miss__DOT__step1_8[0U] 
                                                                             >> 0x18U))) 
                                                                        << 0x18U) 
                                                                       | ((0xff0000U 
                                                                           & (((IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT____VdfgTmp_h841e94a1__0)
                                                                                ? (IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT____VdfgTmp_hb4089796__0)
                                                                                : 
                                                                               ((vlSelf->top__DOT__u_dcache__DOT__miss__DOT__step1_8[0U] 
                                                                                << 0x10U) 
                                                                                | (vlSelf->top__DOT__u_dcache__DOT__miss__DOT__step1_8[0U] 
                                                                                >> 0x10U))) 
                                                                              << 0x10U)) 
                                                                          | ((0xff00U 
                                                                              & (((IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT____VdfgTmp_h8446e59e__0)
                                                                                 ? (IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT____VdfgTmp_hb4efb944__0)
                                                                                 : 
                                                                                ((vlSelf->top__DOT__u_dcache__DOT__miss__DOT__step1_8[0U] 
                                                                                << 0x18U) 
                                                                                | (vlSelf->top__DOT__u_dcache__DOT__miss__DOT__step1_8[0U] 
                                                                                >> 8U))) 
                                                                                << 8U)) 
                                                                             | (0xffU 
                                                                                & ((IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT____VdfgTmp_h8442b70b__0)
                                                                                 ? (IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT____VdfgTmp_hb44f5ec9__0)
                                                                                 : 
                                                                                vlSelf->top__DOT__u_dcache__DOT__miss__DOT__step1_8[0U]))))))))))) 
                               >> 0x20U));
    vlSelf->top__DOT__u_dcache__DOT__miss__DOT__dataNext_lo_lo_8[0U] 
        = __Vtemp_243[0U];
    vlSelf->top__DOT__u_dcache__DOT__miss__DOT__dataNext_lo_lo_8[1U] 
        = __Vtemp_243[1U];
    vlSelf->top__DOT__u_dcache__DOT__miss__DOT__dataNext_lo_lo_8[2U] 
        = ((((IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT____VdfgTmp_h843a227f__0)
              ? (IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT____VdfgTmp_hb1f3eb67__0)
              : ((vlSelf->top__DOT__u_dcache__DOT__miss__DOT__step1_8[2U] 
                  << 8U) | (vlSelf->top__DOT__u_dcache__DOT__miss__DOT__step1_8[2U] 
                            >> 0x18U))) << 0x18U) | 
           ((0xff0000U & (((IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT____VdfgTmp_h843e736a__0)
                            ? (IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT____VdfgTmp_hb11158e3__0)
                            : ((vlSelf->top__DOT__u_dcache__DOT__miss__DOT__step1_8[2U] 
                                << 0x10U) | (vlSelf->top__DOT__u_dcache__DOT__miss__DOT__step1_8[2U] 
                                             >> 0x10U))) 
                          << 0x10U)) | ((0xff00U & 
                                         (((IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT____VdfgTmp_h84e24395__0)
                                            ? (IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT____VdfgTmp_hb12a1c3f__0)
                                            : ((vlSelf->top__DOT__u_dcache__DOT__miss__DOT__step1_8[2U] 
                                                << 0x18U) 
                                               | (vlSelf->top__DOT__u_dcache__DOT__miss__DOT__step1_8[2U] 
                                                  >> 8U))) 
                                          << 8U)) | 
                                        (0xffU & ((IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT____VdfgTmp_h84e41280__0)
                                                   ? (IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT____VdfgTmp_hb540b9bc__0)
                                                   : 
                                                  vlSelf->top__DOT__u_dcache__DOT__miss__DOT__step1_8[2U])))));
    vlSelf->top__DOT__u_dcache__DOT__miss__DOT__dataNext_lo_lo_8[3U] 
        = ((((IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT____VdfgTmp_h84091078__0)
              ? (IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT____VdfgTmp_hb66447f2__0)
              : ((vlSelf->top__DOT__u_dcache__DOT__miss__DOT__step1_8[3U] 
                  << 8U) | (vlSelf->top__DOT__u_dcache__DOT__miss__DOT__step1_8[3U] 
                            >> 0x18U))) << 0x18U) | 
           ((0xff0000U & (((IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT____VdfgTmp_h840d600d__0)
                            ? (IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT____VdfgTmp_hb185e64c__0)
                            : ((vlSelf->top__DOT__u_dcache__DOT__miss__DOT__step1_8[3U] 
                                << 0x10U) | (vlSelf->top__DOT__u_dcache__DOT__miss__DOT__step1_8[3U] 
                                             >> 0x10U))) 
                          << 0x10U)) | ((0xff00U & 
                                         (((IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT____VdfgTmp_h84313312__0)
                                            ? (IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT____VdfgTmp_hb1a47e8e__0)
                                            : ((vlSelf->top__DOT__u_dcache__DOT__miss__DOT__step1_8[3U] 
                                                << 0x18U) 
                                               | (vlSelf->top__DOT__u_dcache__DOT__miss__DOT__step1_8[3U] 
                                                  >> 8U))) 
                                          << 8U)) | 
                                        (0xffU & ((IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT____VdfgTmp_h843503a7__0)
                                                   ? (IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT____VdfgTmp_hb1c72106__0)
                                                   : 
                                                  vlSelf->top__DOT__u_dcache__DOT__miss__DOT__step1_8[3U])))));
    __Vtemp_251[0U] = (IData)((((QData)((IData)((0xffU 
                                                 & ((IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT____VdfgTmp_h84b8b072__0)
                                                     ? (IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT____VdfgTmp_hb939f415__0)
                                                     : 
                                                    ((vlSelf->top__DOT__u_dcache__DOT__miss__DOT__step1_8[9U] 
                                                      << 8U) 
                                                     | (vlSelf->top__DOT__u_dcache__DOT__miss__DOT__step1_8[9U] 
                                                        >> 0x18U)))))) 
                                << 0x38U) | (((QData)((IData)(
                                                              (0xffU 
                                                               & ((IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT____VdfgTmp_h84b78c7f__0)
                                                                   ? (IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT____VdfgTmp_hb959d117__0)
                                                                   : 
                                                                  ((vlSelf->top__DOT__u_dcache__DOT__miss__DOT__step1_8[9U] 
                                                                    << 0x10U) 
                                                                   | (vlSelf->top__DOT__u_dcache__DOT__miss__DOT__step1_8[9U] 
                                                                      >> 0x10U)))))) 
                                              << 0x30U) 
                                             | (((QData)((IData)(
                                                                 (0xffU 
                                                                  & ((IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT____VdfgTmp_h84b3f688__0)
                                                                      ? (IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT____VdfgTmp_hb977bb57__0)
                                                                      : 
                                                                     ((vlSelf->top__DOT__u_dcache__DOT__miss__DOT__step1_8[9U] 
                                                                       << 0x18U) 
                                                                      | (vlSelf->top__DOT__u_dcache__DOT__miss__DOT__step1_8[9U] 
                                                                         >> 8U)))))) 
                                                 << 0x28U) 
                                                | (((QData)((IData)(
                                                                    (0xffU 
                                                                     & ((IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT____VdfgTmp_h848faf95__0)
                                                                         ? (IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT____VdfgTmp_hb8999e57__0)
                                                                         : 
                                                                        vlSelf->top__DOT__u_dcache__DOT__miss__DOT__step1_8[9U])))) 
                                                    << 0x20U) 
                                                   | (QData)((IData)(
                                                                     ((((IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT____VdfgTmp_h848b63f1__0)
                                                                         ? (IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT____VdfgTmp_hb8b47b96__0)
                                                                         : 
                                                                        ((vlSelf->top__DOT__u_dcache__DOT__miss__DOT__step1_8[8U] 
                                                                          << 8U) 
                                                                         | (vlSelf->top__DOT__u_dcache__DOT__miss__DOT__step1_8[8U] 
                                                                            >> 0x18U))) 
                                                                       << 0x18U) 
                                                                      | ((0xff0000U 
                                                                          & (((IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT____VdfgTmp_h8487fd14__0)
                                                                               ? (IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT____VdfgTmp_hb8ec1b92__0)
                                                                               : 
                                                                              ((vlSelf->top__DOT__u_dcache__DOT__miss__DOT__step1_8[8U] 
                                                                                << 0x10U) 
                                                                               | (vlSelf->top__DOT__u_dcache__DOT__miss__DOT__step1_8[8U] 
                                                                                >> 0x10U))) 
                                                                             << 0x10U)) 
                                                                         | ((0xff00U 
                                                                             & (((IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT____VdfgTmp_h8483230b__0)
                                                                                 ? (IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT____VdfgTmp_hb80c38c8__0)
                                                                                 : 
                                                                                ((vlSelf->top__DOT__u_dcache__DOT__miss__DOT__step1_8[8U] 
                                                                                << 0x18U) 
                                                                                | (vlSelf->top__DOT__u_dcache__DOT__miss__DOT__step1_8[8U] 
                                                                                >> 8U))) 
                                                                                << 8U)) 
                                                                            | (0xffU 
                                                                               & ((IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT____VdfgTmp_h84dcdaae__0)
                                                                                 ? (IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT____VdfgTmp_hb82c5afd__0)
                                                                                 : 
                                                                                vlSelf->top__DOT__u_dcache__DOT__miss__DOT__step1_8[8U]))))))))))));
    __Vtemp_251[1U] = (IData)(((((QData)((IData)((0xffU 
                                                  & ((IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT____VdfgTmp_h84b8b072__0)
                                                      ? (IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT____VdfgTmp_hb939f415__0)
                                                      : 
                                                     ((vlSelf->top__DOT__u_dcache__DOT__miss__DOT__step1_8[9U] 
                                                       << 8U) 
                                                      | (vlSelf->top__DOT__u_dcache__DOT__miss__DOT__step1_8[9U] 
                                                         >> 0x18U)))))) 
                                 << 0x38U) | (((QData)((IData)(
                                                               (0xffU 
                                                                & ((IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT____VdfgTmp_h84b78c7f__0)
                                                                    ? (IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT____VdfgTmp_hb959d117__0)
                                                                    : 
                                                                   ((vlSelf->top__DOT__u_dcache__DOT__miss__DOT__step1_8[9U] 
                                                                     << 0x10U) 
                                                                    | (vlSelf->top__DOT__u_dcache__DOT__miss__DOT__step1_8[9U] 
                                                                       >> 0x10U)))))) 
                                               << 0x30U) 
                                              | (((QData)((IData)(
                                                                  (0xffU 
                                                                   & ((IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT____VdfgTmp_h84b3f688__0)
                                                                       ? (IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT____VdfgTmp_hb977bb57__0)
                                                                       : 
                                                                      ((vlSelf->top__DOT__u_dcache__DOT__miss__DOT__step1_8[9U] 
                                                                        << 0x18U) 
                                                                       | (vlSelf->top__DOT__u_dcache__DOT__miss__DOT__step1_8[9U] 
                                                                          >> 8U)))))) 
                                                  << 0x28U) 
                                                 | (((QData)((IData)(
                                                                     (0xffU 
                                                                      & ((IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT____VdfgTmp_h848faf95__0)
                                                                          ? (IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT____VdfgTmp_hb8999e57__0)
                                                                          : 
                                                                         vlSelf->top__DOT__u_dcache__DOT__miss__DOT__step1_8[9U])))) 
                                                     << 0x20U) 
                                                    | (QData)((IData)(
                                                                      ((((IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT____VdfgTmp_h848b63f1__0)
                                                                          ? (IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT____VdfgTmp_hb8b47b96__0)
                                                                          : 
                                                                         ((vlSelf->top__DOT__u_dcache__DOT__miss__DOT__step1_8[8U] 
                                                                           << 8U) 
                                                                          | (vlSelf->top__DOT__u_dcache__DOT__miss__DOT__step1_8[8U] 
                                                                             >> 0x18U))) 
                                                                        << 0x18U) 
                                                                       | ((0xff0000U 
                                                                           & (((IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT____VdfgTmp_h8487fd14__0)
                                                                                ? (IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT____VdfgTmp_hb8ec1b92__0)
                                                                                : 
                                                                               ((vlSelf->top__DOT__u_dcache__DOT__miss__DOT__step1_8[8U] 
                                                                                << 0x10U) 
                                                                                | (vlSelf->top__DOT__u_dcache__DOT__miss__DOT__step1_8[8U] 
                                                                                >> 0x10U))) 
                                                                              << 0x10U)) 
                                                                          | ((0xff00U 
                                                                              & (((IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT____VdfgTmp_h8483230b__0)
                                                                                 ? (IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT____VdfgTmp_hb80c38c8__0)
                                                                                 : 
                                                                                ((vlSelf->top__DOT__u_dcache__DOT__miss__DOT__step1_8[8U] 
                                                                                << 0x18U) 
                                                                                | (vlSelf->top__DOT__u_dcache__DOT__miss__DOT__step1_8[8U] 
                                                                                >> 8U))) 
                                                                                << 8U)) 
                                                                             | (0xffU 
                                                                                & ((IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT____VdfgTmp_h84dcdaae__0)
                                                                                 ? (IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT____VdfgTmp_hb82c5afd__0)
                                                                                 : 
                                                                                vlSelf->top__DOT__u_dcache__DOT__miss__DOT__step1_8[8U]))))))))))) 
                               >> 0x20U));
    vlSelf->top__DOT__u_dcache__DOT__miss__DOT__dataNext_hi_lo_8[0U] 
        = __Vtemp_251[0U];
    vlSelf->top__DOT__u_dcache__DOT__miss__DOT__dataNext_hi_lo_8[1U] 
        = __Vtemp_251[1U];
    vlSelf->top__DOT__u_dcache__DOT__miss__DOT__dataNext_hi_lo_8[2U] 
        = ((((IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT____VdfgTmp_h856801be__0)
              ? (IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT____VdfgTmp_hb5b78cc3__0)
              : ((vlSelf->top__DOT__u_dcache__DOT__miss__DOT__step1_8[0xaU] 
                  << 8U) | (vlSelf->top__DOT__u_dcache__DOT__miss__DOT__step1_8[0xaU] 
                            >> 0x18U))) << 0x18U) | 
           ((0xff0000U & (((IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT____VdfgTmp_h8565d8d3__0)
                            ? (IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT____VdfgTmp_hb5d774c7__0)
                            : ((vlSelf->top__DOT__u_dcache__DOT__miss__DOT__step1_8[0xaU] 
                                << 0x10U) | (vlSelf->top__DOT__u_dcache__DOT__miss__DOT__step1_8[0xaU] 
                                             >> 0x10U))) 
                          << 0x10U)) | ((0xff00U & 
                                         (((IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT____VdfgTmp_h8561c004__0)
                                            ? (IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT____VdfgTmp_hb50f6f8b__0)
                                            : ((vlSelf->top__DOT__u_dcache__DOT__miss__DOT__step1_8[0xaU] 
                                                << 0x18U) 
                                               | (vlSelf->top__DOT__u_dcache__DOT__miss__DOT__step1_8[0xaU] 
                                                  >> 8U))) 
                                          << 8U)) | 
                                        (0xffU & ((IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT____VdfgTmp_h84bf3d39__0)
                                                   ? (IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT____VdfgTmp_hb52f0d88__0)
                                                   : 
                                                  vlSelf->top__DOT__u_dcache__DOT__miss__DOT__step1_8[0xaU])))));
    vlSelf->top__DOT__u_dcache__DOT__miss__DOT__dataNext_hi_lo_8[3U] 
        = ((((IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT____VdfgTmp_h849b55b9__0)
              ? (IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT____VdfgTmp_hba49315e__0)
              : ((vlSelf->top__DOT__u_dcache__DOT__miss__DOT__step1_8[0xbU] 
                  << 8U) | (vlSelf->top__DOT__u_dcache__DOT__miss__DOT__step1_8[0xbU] 
                            >> 0x18U))) << 0x18U) | 
           ((0xff0000U & (((IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT____VdfgTmp_h84976eb4__0)
                            ? (IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT____VdfgTmp_hba68da78__0)
                            : ((vlSelf->top__DOT__u_dcache__DOT__miss__DOT__step1_8[0xbU] 
                                << 0x10U) | (vlSelf->top__DOT__u_dcache__DOT__miss__DOT__step1_8[0xbU] 
                                             >> 0x10U))) 
                          << 0x10U)) | ((0xff00U & 
                                         (((IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT____VdfgTmp_h84931783__0)
                                            ? (IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT____VdfgTmp_hb58efa22__0)
                                            : ((vlSelf->top__DOT__u_dcache__DOT__miss__DOT__step1_8[0xbU] 
                                                << 0x18U) 
                                               | (vlSelf->top__DOT__u_dcache__DOT__miss__DOT__step1_8[0xbU] 
                                                  >> 8U))) 
                                          << 8U)) | 
                                        (0xffU & ((IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT____VdfgTmp_h856f0f1e__0)
                                                   ? (IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT____VdfgTmp_hb5a89d22__0)
                                                   : 
                                                  vlSelf->top__DOT__u_dcache__DOT__miss__DOT__step1_8[0xbU])))));
    __Vtemp_259[0U] = (IData)((((QData)((IData)((0xffU 
                                                 & ((IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT____VdfgTmp_h84e9bdaf__0)
                                                     ? (IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT____VdfgTmp_hb5655291__0)
                                                     : 
                                                    ((vlSelf->top__DOT__u_dcache__DOT__miss__DOT__step1_9[1U] 
                                                      << 8U) 
                                                     | (vlSelf->top__DOT__u_dcache__DOT__miss__DOT__step1_9[1U] 
                                                        >> 0x18U)))))) 
                                << 0x38U) | (((QData)((IData)(
                                                              (0xffU 
                                                               & ((IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT____VdfgTmp_h84ee84c2__0)
                                                                   ? (IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT____VdfgTmp_hb484f503__0)
                                                                   : 
                                                                  ((vlSelf->top__DOT__u_dcache__DOT__miss__DOT__step1_9[1U] 
                                                                    << 0x10U) 
                                                                   | (vlSelf->top__DOT__u_dcache__DOT__miss__DOT__step1_9[1U] 
                                                                      >> 0x10U)))))) 
                                              << 0x30U) 
                                             | (((QData)((IData)(
                                                                 (0xffU 
                                                                  & ((IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT____VdfgTmp_h8412d715__0)
                                                                      ? (IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT____VdfgTmp_hb4a587db__0)
                                                                      : 
                                                                     ((vlSelf->top__DOT__u_dcache__DOT__miss__DOT__step1_9[1U] 
                                                                       << 0x18U) 
                                                                      | (vlSelf->top__DOT__u_dcache__DOT__miss__DOT__step1_9[1U] 
                                                                         >> 8U)))))) 
                                                 << 0x28U) 
                                                | (((QData)((IData)(
                                                                    (0xffU 
                                                                     & ((IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT____VdfgTmp_h84162728__0)
                                                                         ? (IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT____VdfgTmp_hb4c63a53__0)
                                                                         : 
                                                                        vlSelf->top__DOT__u_dcache__DOT__miss__DOT__step1_9[1U])))) 
                                                    << 0x20U) 
                                                   | (QData)((IData)(
                                                                     ((((IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT____VdfgTmp_h84194534__0)
                                                                         ? (IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT____VdfgTmp_hb4e0f212__0)
                                                                         : 
                                                                        ((vlSelf->top__DOT__u_dcache__DOT__miss__DOT__step1_9[0U] 
                                                                          << 8U) 
                                                                         | (vlSelf->top__DOT__u_dcache__DOT__miss__DOT__step1_9[0U] 
                                                                            >> 0x18U))) 
                                                                       << 0x18U) 
                                                                      | ((0xff0000U 
                                                                          & (((IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT____VdfgTmp_h841e94a1__0)
                                                                               ? (IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT____VdfgTmp_hb4089796__0)
                                                                               : 
                                                                              ((vlSelf->top__DOT__u_dcache__DOT__miss__DOT__step1_9[0U] 
                                                                                << 0x10U) 
                                                                               | (vlSelf->top__DOT__u_dcache__DOT__miss__DOT__step1_9[0U] 
                                                                                >> 0x10U))) 
                                                                             << 0x10U)) 
                                                                         | ((0xff00U 
                                                                             & (((IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT____VdfgTmp_h8446e59e__0)
                                                                                 ? (IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT____VdfgTmp_hb4efb944__0)
                                                                                 : 
                                                                                ((vlSelf->top__DOT__u_dcache__DOT__miss__DOT__step1_9[0U] 
                                                                                << 0x18U) 
                                                                                | (vlSelf->top__DOT__u_dcache__DOT__miss__DOT__step1_9[0U] 
                                                                                >> 8U))) 
                                                                                << 8U)) 
                                                                            | (0xffU 
                                                                               & ((IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT____VdfgTmp_h8442b70b__0)
                                                                                 ? (IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT____VdfgTmp_hb44f5ec9__0)
                                                                                 : 
                                                                                vlSelf->top__DOT__u_dcache__DOT__miss__DOT__step1_9[0U]))))))))))));
    __Vtemp_259[1U] = (IData)(((((QData)((IData)((0xffU 
                                                  & ((IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT____VdfgTmp_h84e9bdaf__0)
                                                      ? (IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT____VdfgTmp_hb5655291__0)
                                                      : 
                                                     ((vlSelf->top__DOT__u_dcache__DOT__miss__DOT__step1_9[1U] 
                                                       << 8U) 
                                                      | (vlSelf->top__DOT__u_dcache__DOT__miss__DOT__step1_9[1U] 
                                                         >> 0x18U)))))) 
                                 << 0x38U) | (((QData)((IData)(
                                                               (0xffU 
                                                                & ((IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT____VdfgTmp_h84ee84c2__0)
                                                                    ? (IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT____VdfgTmp_hb484f503__0)
                                                                    : 
                                                                   ((vlSelf->top__DOT__u_dcache__DOT__miss__DOT__step1_9[1U] 
                                                                     << 0x10U) 
                                                                    | (vlSelf->top__DOT__u_dcache__DOT__miss__DOT__step1_9[1U] 
                                                                       >> 0x10U)))))) 
                                               << 0x30U) 
                                              | (((QData)((IData)(
                                                                  (0xffU 
                                                                   & ((IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT____VdfgTmp_h8412d715__0)
                                                                       ? (IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT____VdfgTmp_hb4a587db__0)
                                                                       : 
                                                                      ((vlSelf->top__DOT__u_dcache__DOT__miss__DOT__step1_9[1U] 
                                                                        << 0x18U) 
                                                                       | (vlSelf->top__DOT__u_dcache__DOT__miss__DOT__step1_9[1U] 
                                                                          >> 8U)))))) 
                                                  << 0x28U) 
                                                 | (((QData)((IData)(
                                                                     (0xffU 
                                                                      & ((IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT____VdfgTmp_h84162728__0)
                                                                          ? (IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT____VdfgTmp_hb4c63a53__0)
                                                                          : 
                                                                         vlSelf->top__DOT__u_dcache__DOT__miss__DOT__step1_9[1U])))) 
                                                     << 0x20U) 
                                                    | (QData)((IData)(
                                                                      ((((IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT____VdfgTmp_h84194534__0)
                                                                          ? (IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT____VdfgTmp_hb4e0f212__0)
                                                                          : 
                                                                         ((vlSelf->top__DOT__u_dcache__DOT__miss__DOT__step1_9[0U] 
                                                                           << 8U) 
                                                                          | (vlSelf->top__DOT__u_dcache__DOT__miss__DOT__step1_9[0U] 
                                                                             >> 0x18U))) 
                                                                        << 0x18U) 
                                                                       | ((0xff0000U 
                                                                           & (((IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT____VdfgTmp_h841e94a1__0)
                                                                                ? (IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT____VdfgTmp_hb4089796__0)
                                                                                : 
                                                                               ((vlSelf->top__DOT__u_dcache__DOT__miss__DOT__step1_9[0U] 
                                                                                << 0x10U) 
                                                                                | (vlSelf->top__DOT__u_dcache__DOT__miss__DOT__step1_9[0U] 
                                                                                >> 0x10U))) 
                                                                              << 0x10U)) 
                                                                          | ((0xff00U 
                                                                              & (((IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT____VdfgTmp_h8446e59e__0)
                                                                                 ? (IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT____VdfgTmp_hb4efb944__0)
                                                                                 : 
                                                                                ((vlSelf->top__DOT__u_dcache__DOT__miss__DOT__step1_9[0U] 
                                                                                << 0x18U) 
                                                                                | (vlSelf->top__DOT__u_dcache__DOT__miss__DOT__step1_9[0U] 
                                                                                >> 8U))) 
                                                                                << 8U)) 
                                                                             | (0xffU 
                                                                                & ((IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT____VdfgTmp_h8442b70b__0)
                                                                                 ? (IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT____VdfgTmp_hb44f5ec9__0)
                                                                                 : 
                                                                                vlSelf->top__DOT__u_dcache__DOT__miss__DOT__step1_9[0U]))))))))))) 
                               >> 0x20U));
    vlSelf->top__DOT__u_dcache__DOT__miss__DOT__dataNext_lo_lo_9[0U] 
        = __Vtemp_259[0U];
    vlSelf->top__DOT__u_dcache__DOT__miss__DOT__dataNext_lo_lo_9[1U] 
        = __Vtemp_259[1U];
    vlSelf->top__DOT__u_dcache__DOT__miss__DOT__dataNext_lo_lo_9[2U] 
        = ((((IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT____VdfgTmp_h843a227f__0)
              ? (IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT____VdfgTmp_hb1f3eb67__0)
              : ((vlSelf->top__DOT__u_dcache__DOT__miss__DOT__step1_9[2U] 
                  << 8U) | (vlSelf->top__DOT__u_dcache__DOT__miss__DOT__step1_9[2U] 
                            >> 0x18U))) << 0x18U) | 
           ((0xff0000U & (((IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT____VdfgTmp_h843e736a__0)
                            ? (IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT____VdfgTmp_hb11158e3__0)
                            : ((vlSelf->top__DOT__u_dcache__DOT__miss__DOT__step1_9[2U] 
                                << 0x10U) | (vlSelf->top__DOT__u_dcache__DOT__miss__DOT__step1_9[2U] 
                                             >> 0x10U))) 
                          << 0x10U)) | ((0xff00U & 
                                         (((IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT____VdfgTmp_h84e24395__0)
                                            ? (IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT____VdfgTmp_hb12a1c3f__0)
                                            : ((vlSelf->top__DOT__u_dcache__DOT__miss__DOT__step1_9[2U] 
                                                << 0x18U) 
                                               | (vlSelf->top__DOT__u_dcache__DOT__miss__DOT__step1_9[2U] 
                                                  >> 8U))) 
                                          << 8U)) | 
                                        (0xffU & ((IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT____VdfgTmp_h84e41280__0)
                                                   ? (IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT____VdfgTmp_hb540b9bc__0)
                                                   : 
                                                  vlSelf->top__DOT__u_dcache__DOT__miss__DOT__step1_9[2U])))));
    vlSelf->top__DOT__u_dcache__DOT__miss__DOT__dataNext_lo_lo_9[3U] 
        = ((((IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT____VdfgTmp_h84091078__0)
              ? (IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT____VdfgTmp_hb66447f2__0)
              : ((vlSelf->top__DOT__u_dcache__DOT__miss__DOT__step1_9[3U] 
                  << 8U) | (vlSelf->top__DOT__u_dcache__DOT__miss__DOT__step1_9[3U] 
                            >> 0x18U))) << 0x18U) | 
           ((0xff0000U & (((IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT____VdfgTmp_h840d600d__0)
                            ? (IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT____VdfgTmp_hb185e64c__0)
                            : ((vlSelf->top__DOT__u_dcache__DOT__miss__DOT__step1_9[3U] 
                                << 0x10U) | (vlSelf->top__DOT__u_dcache__DOT__miss__DOT__step1_9[3U] 
                                             >> 0x10U))) 
                          << 0x10U)) | ((0xff00U & 
                                         (((IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT____VdfgTmp_h84313312__0)
                                            ? (IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT____VdfgTmp_hb1a47e8e__0)
                                            : ((vlSelf->top__DOT__u_dcache__DOT__miss__DOT__step1_9[3U] 
                                                << 0x18U) 
                                               | (vlSelf->top__DOT__u_dcache__DOT__miss__DOT__step1_9[3U] 
                                                  >> 8U))) 
                                          << 8U)) | 
                                        (0xffU & ((IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT____VdfgTmp_h843503a7__0)
                                                   ? (IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT____VdfgTmp_hb1c72106__0)
                                                   : 
                                                  vlSelf->top__DOT__u_dcache__DOT__miss__DOT__step1_9[3U])))));
    __Vtemp_267[0U] = (IData)((((QData)((IData)((0xffU 
                                                 & ((IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT____VdfgTmp_h84b8b072__0)
                                                     ? (IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT____VdfgTmp_hb939f415__0)
                                                     : 
                                                    ((vlSelf->top__DOT__u_dcache__DOT__miss__DOT__step1_9[9U] 
                                                      << 8U) 
                                                     | (vlSelf->top__DOT__u_dcache__DOT__miss__DOT__step1_9[9U] 
                                                        >> 0x18U)))))) 
                                << 0x38U) | (((QData)((IData)(
                                                              (0xffU 
                                                               & ((IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT____VdfgTmp_h84b78c7f__0)
                                                                   ? (IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT____VdfgTmp_hb959d117__0)
                                                                   : 
                                                                  ((vlSelf->top__DOT__u_dcache__DOT__miss__DOT__step1_9[9U] 
                                                                    << 0x10U) 
                                                                   | (vlSelf->top__DOT__u_dcache__DOT__miss__DOT__step1_9[9U] 
                                                                      >> 0x10U)))))) 
                                              << 0x30U) 
                                             | (((QData)((IData)(
                                                                 (0xffU 
                                                                  & ((IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT____VdfgTmp_h84b3f688__0)
                                                                      ? (IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT____VdfgTmp_hb977bb57__0)
                                                                      : 
                                                                     ((vlSelf->top__DOT__u_dcache__DOT__miss__DOT__step1_9[9U] 
                                                                       << 0x18U) 
                                                                      | (vlSelf->top__DOT__u_dcache__DOT__miss__DOT__step1_9[9U] 
                                                                         >> 8U)))))) 
                                                 << 0x28U) 
                                                | (((QData)((IData)(
                                                                    (0xffU 
                                                                     & ((IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT____VdfgTmp_h848faf95__0)
                                                                         ? (IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT____VdfgTmp_hb8999e57__0)
                                                                         : 
                                                                        vlSelf->top__DOT__u_dcache__DOT__miss__DOT__step1_9[9U])))) 
                                                    << 0x20U) 
                                                   | (QData)((IData)(
                                                                     ((((IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT____VdfgTmp_h848b63f1__0)
                                                                         ? (IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT____VdfgTmp_hb8b47b96__0)
                                                                         : 
                                                                        ((vlSelf->top__DOT__u_dcache__DOT__miss__DOT__step1_9[8U] 
                                                                          << 8U) 
                                                                         | (vlSelf->top__DOT__u_dcache__DOT__miss__DOT__step1_9[8U] 
                                                                            >> 0x18U))) 
                                                                       << 0x18U) 
                                                                      | ((0xff0000U 
                                                                          & (((IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT____VdfgTmp_h8487fd14__0)
                                                                               ? (IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT____VdfgTmp_hb8ec1b92__0)
                                                                               : 
                                                                              ((vlSelf->top__DOT__u_dcache__DOT__miss__DOT__step1_9[8U] 
                                                                                << 0x10U) 
                                                                               | (vlSelf->top__DOT__u_dcache__DOT__miss__DOT__step1_9[8U] 
                                                                                >> 0x10U))) 
                                                                             << 0x10U)) 
                                                                         | ((0xff00U 
                                                                             & (((IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT____VdfgTmp_h8483230b__0)
                                                                                 ? (IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT____VdfgTmp_hb80c38c8__0)
                                                                                 : 
                                                                                ((vlSelf->top__DOT__u_dcache__DOT__miss__DOT__step1_9[8U] 
                                                                                << 0x18U) 
                                                                                | (vlSelf->top__DOT__u_dcache__DOT__miss__DOT__step1_9[8U] 
                                                                                >> 8U))) 
                                                                                << 8U)) 
                                                                            | (0xffU 
                                                                               & ((IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT____VdfgTmp_h84dcdaae__0)
                                                                                 ? (IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT____VdfgTmp_hb82c5afd__0)
                                                                                 : 
                                                                                vlSelf->top__DOT__u_dcache__DOT__miss__DOT__step1_9[8U]))))))))))));
    __Vtemp_267[1U] = (IData)(((((QData)((IData)((0xffU 
                                                  & ((IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT____VdfgTmp_h84b8b072__0)
                                                      ? (IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT____VdfgTmp_hb939f415__0)
                                                      : 
                                                     ((vlSelf->top__DOT__u_dcache__DOT__miss__DOT__step1_9[9U] 
                                                       << 8U) 
                                                      | (vlSelf->top__DOT__u_dcache__DOT__miss__DOT__step1_9[9U] 
                                                         >> 0x18U)))))) 
                                 << 0x38U) | (((QData)((IData)(
                                                               (0xffU 
                                                                & ((IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT____VdfgTmp_h84b78c7f__0)
                                                                    ? (IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT____VdfgTmp_hb959d117__0)
                                                                    : 
                                                                   ((vlSelf->top__DOT__u_dcache__DOT__miss__DOT__step1_9[9U] 
                                                                     << 0x10U) 
                                                                    | (vlSelf->top__DOT__u_dcache__DOT__miss__DOT__step1_9[9U] 
                                                                       >> 0x10U)))))) 
                                               << 0x30U) 
                                              | (((QData)((IData)(
                                                                  (0xffU 
                                                                   & ((IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT____VdfgTmp_h84b3f688__0)
                                                                       ? (IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT____VdfgTmp_hb977bb57__0)
                                                                       : 
                                                                      ((vlSelf->top__DOT__u_dcache__DOT__miss__DOT__step1_9[9U] 
                                                                        << 0x18U) 
                                                                       | (vlSelf->top__DOT__u_dcache__DOT__miss__DOT__step1_9[9U] 
                                                                          >> 8U)))))) 
                                                  << 0x28U) 
                                                 | (((QData)((IData)(
                                                                     (0xffU 
                                                                      & ((IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT____VdfgTmp_h848faf95__0)
                                                                          ? (IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT____VdfgTmp_hb8999e57__0)
                                                                          : 
                                                                         vlSelf->top__DOT__u_dcache__DOT__miss__DOT__step1_9[9U])))) 
                                                     << 0x20U) 
                                                    | (QData)((IData)(
                                                                      ((((IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT____VdfgTmp_h848b63f1__0)
                                                                          ? (IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT____VdfgTmp_hb8b47b96__0)
                                                                          : 
                                                                         ((vlSelf->top__DOT__u_dcache__DOT__miss__DOT__step1_9[8U] 
                                                                           << 8U) 
                                                                          | (vlSelf->top__DOT__u_dcache__DOT__miss__DOT__step1_9[8U] 
                                                                             >> 0x18U))) 
                                                                        << 0x18U) 
                                                                       | ((0xff0000U 
                                                                           & (((IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT____VdfgTmp_h8487fd14__0)
                                                                                ? (IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT____VdfgTmp_hb8ec1b92__0)
                                                                                : 
                                                                               ((vlSelf->top__DOT__u_dcache__DOT__miss__DOT__step1_9[8U] 
                                                                                << 0x10U) 
                                                                                | (vlSelf->top__DOT__u_dcache__DOT__miss__DOT__step1_9[8U] 
                                                                                >> 0x10U))) 
                                                                              << 0x10U)) 
                                                                          | ((0xff00U 
                                                                              & (((IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT____VdfgTmp_h8483230b__0)
                                                                                 ? (IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT____VdfgTmp_hb80c38c8__0)
                                                                                 : 
                                                                                ((vlSelf->top__DOT__u_dcache__DOT__miss__DOT__step1_9[8U] 
                                                                                << 0x18U) 
                                                                                | (vlSelf->top__DOT__u_dcache__DOT__miss__DOT__step1_9[8U] 
                                                                                >> 8U))) 
                                                                                << 8U)) 
                                                                             | (0xffU 
                                                                                & ((IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT____VdfgTmp_h84dcdaae__0)
                                                                                 ? (IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT____VdfgTmp_hb82c5afd__0)
                                                                                 : 
                                                                                vlSelf->top__DOT__u_dcache__DOT__miss__DOT__step1_9[8U]))))))))))) 
                               >> 0x20U));
    vlSelf->top__DOT__u_dcache__DOT__miss__DOT__dataNext_hi_lo_9[0U] 
        = __Vtemp_267[0U];
    vlSelf->top__DOT__u_dcache__DOT__miss__DOT__dataNext_hi_lo_9[1U] 
        = __Vtemp_267[1U];
    vlSelf->top__DOT__u_dcache__DOT__miss__DOT__dataNext_hi_lo_9[2U] 
        = ((((IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT____VdfgTmp_h856801be__0)
              ? (IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT____VdfgTmp_hb5b78cc3__0)
              : ((vlSelf->top__DOT__u_dcache__DOT__miss__DOT__step1_9[0xaU] 
                  << 8U) | (vlSelf->top__DOT__u_dcache__DOT__miss__DOT__step1_9[0xaU] 
                            >> 0x18U))) << 0x18U) | 
           ((0xff0000U & (((IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT____VdfgTmp_h8565d8d3__0)
                            ? (IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT____VdfgTmp_hb5d774c7__0)
                            : ((vlSelf->top__DOT__u_dcache__DOT__miss__DOT__step1_9[0xaU] 
                                << 0x10U) | (vlSelf->top__DOT__u_dcache__DOT__miss__DOT__step1_9[0xaU] 
                                             >> 0x10U))) 
                          << 0x10U)) | ((0xff00U & 
                                         (((IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT____VdfgTmp_h8561c004__0)
                                            ? (IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT____VdfgTmp_hb50f6f8b__0)
                                            : ((vlSelf->top__DOT__u_dcache__DOT__miss__DOT__step1_9[0xaU] 
                                                << 0x18U) 
                                               | (vlSelf->top__DOT__u_dcache__DOT__miss__DOT__step1_9[0xaU] 
                                                  >> 8U))) 
                                          << 8U)) | 
                                        (0xffU & ((IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT____VdfgTmp_h84bf3d39__0)
                                                   ? (IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT____VdfgTmp_hb52f0d88__0)
                                                   : 
                                                  vlSelf->top__DOT__u_dcache__DOT__miss__DOT__step1_9[0xaU])))));
    vlSelf->top__DOT__u_dcache__DOT__miss__DOT__dataNext_hi_lo_9[3U] 
        = ((((IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT____VdfgTmp_h849b55b9__0)
              ? (IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT____VdfgTmp_hba49315e__0)
              : ((vlSelf->top__DOT__u_dcache__DOT__miss__DOT__step1_9[0xbU] 
                  << 8U) | (vlSelf->top__DOT__u_dcache__DOT__miss__DOT__step1_9[0xbU] 
                            >> 0x18U))) << 0x18U) | 
           ((0xff0000U & (((IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT____VdfgTmp_h84976eb4__0)
                            ? (IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT____VdfgTmp_hba68da78__0)
                            : ((vlSelf->top__DOT__u_dcache__DOT__miss__DOT__step1_9[0xbU] 
                                << 0x10U) | (vlSelf->top__DOT__u_dcache__DOT__miss__DOT__step1_9[0xbU] 
                                             >> 0x10U))) 
                          << 0x10U)) | ((0xff00U & 
                                         (((IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT____VdfgTmp_h84931783__0)
                                            ? (IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT____VdfgTmp_hb58efa22__0)
                                            : ((vlSelf->top__DOT__u_dcache__DOT__miss__DOT__step1_9[0xbU] 
                                                << 0x18U) 
                                               | (vlSelf->top__DOT__u_dcache__DOT__miss__DOT__step1_9[0xbU] 
                                                  >> 8U))) 
                                          << 8U)) | 
                                        (0xffU & ((IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT____VdfgTmp_h856f0f1e__0)
                                                   ? (IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT____VdfgTmp_hb5a89d22__0)
                                                   : 
                                                  vlSelf->top__DOT__u_dcache__DOT__miss__DOT__step1_9[0xbU])))));
    __Vtemp_275[0U] = (IData)((((QData)((IData)((0xffU 
                                                 & ((IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT____VdfgTmp_h84e9bdaf__0)
                                                     ? (IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT____VdfgTmp_hb5655291__0)
                                                     : 
                                                    ((vlSelf->top__DOT__u_dcache__DOT__miss__DOT__step1_10[1U] 
                                                      << 8U) 
                                                     | (vlSelf->top__DOT__u_dcache__DOT__miss__DOT__step1_10[1U] 
                                                        >> 0x18U)))))) 
                                << 0x38U) | (((QData)((IData)(
                                                              (0xffU 
                                                               & ((IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT____VdfgTmp_h84ee84c2__0)
                                                                   ? (IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT____VdfgTmp_hb484f503__0)
                                                                   : 
                                                                  ((vlSelf->top__DOT__u_dcache__DOT__miss__DOT__step1_10[1U] 
                                                                    << 0x10U) 
                                                                   | (vlSelf->top__DOT__u_dcache__DOT__miss__DOT__step1_10[1U] 
                                                                      >> 0x10U)))))) 
                                              << 0x30U) 
                                             | (((QData)((IData)(
                                                                 (0xffU 
                                                                  & ((IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT____VdfgTmp_h8412d715__0)
                                                                      ? (IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT____VdfgTmp_hb4a587db__0)
                                                                      : 
                                                                     ((vlSelf->top__DOT__u_dcache__DOT__miss__DOT__step1_10[1U] 
                                                                       << 0x18U) 
                                                                      | (vlSelf->top__DOT__u_dcache__DOT__miss__DOT__step1_10[1U] 
                                                                         >> 8U)))))) 
                                                 << 0x28U) 
                                                | (((QData)((IData)(
                                                                    (0xffU 
                                                                     & ((IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT____VdfgTmp_h84162728__0)
                                                                         ? (IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT____VdfgTmp_hb4c63a53__0)
                                                                         : 
                                                                        vlSelf->top__DOT__u_dcache__DOT__miss__DOT__step1_10[1U])))) 
                                                    << 0x20U) 
                                                   | (QData)((IData)(
                                                                     ((((IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT____VdfgTmp_h84194534__0)
                                                                         ? (IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT____VdfgTmp_hb4e0f212__0)
                                                                         : 
                                                                        ((vlSelf->top__DOT__u_dcache__DOT__miss__DOT__step1_10[0U] 
                                                                          << 8U) 
                                                                         | (vlSelf->top__DOT__u_dcache__DOT__miss__DOT__step1_10[0U] 
                                                                            >> 0x18U))) 
                                                                       << 0x18U) 
                                                                      | ((0xff0000U 
                                                                          & (((IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT____VdfgTmp_h841e94a1__0)
                                                                               ? (IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT____VdfgTmp_hb4089796__0)
                                                                               : 
                                                                              ((vlSelf->top__DOT__u_dcache__DOT__miss__DOT__step1_10[0U] 
                                                                                << 0x10U) 
                                                                               | (vlSelf->top__DOT__u_dcache__DOT__miss__DOT__step1_10[0U] 
                                                                                >> 0x10U))) 
                                                                             << 0x10U)) 
                                                                         | ((0xff00U 
                                                                             & (((IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT____VdfgTmp_h8446e59e__0)
                                                                                 ? (IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT____VdfgTmp_hb4efb944__0)
                                                                                 : 
                                                                                ((vlSelf->top__DOT__u_dcache__DOT__miss__DOT__step1_10[0U] 
                                                                                << 0x18U) 
                                                                                | (vlSelf->top__DOT__u_dcache__DOT__miss__DOT__step1_10[0U] 
                                                                                >> 8U))) 
                                                                                << 8U)) 
                                                                            | (0xffU 
                                                                               & ((IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT____VdfgTmp_h8442b70b__0)
                                                                                 ? (IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT____VdfgTmp_hb44f5ec9__0)
                                                                                 : 
                                                                                vlSelf->top__DOT__u_dcache__DOT__miss__DOT__step1_10[0U]))))))))))));
    __Vtemp_275[1U] = (IData)(((((QData)((IData)((0xffU 
                                                  & ((IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT____VdfgTmp_h84e9bdaf__0)
                                                      ? (IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT____VdfgTmp_hb5655291__0)
                                                      : 
                                                     ((vlSelf->top__DOT__u_dcache__DOT__miss__DOT__step1_10[1U] 
                                                       << 8U) 
                                                      | (vlSelf->top__DOT__u_dcache__DOT__miss__DOT__step1_10[1U] 
                                                         >> 0x18U)))))) 
                                 << 0x38U) | (((QData)((IData)(
                                                               (0xffU 
                                                                & ((IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT____VdfgTmp_h84ee84c2__0)
                                                                    ? (IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT____VdfgTmp_hb484f503__0)
                                                                    : 
                                                                   ((vlSelf->top__DOT__u_dcache__DOT__miss__DOT__step1_10[1U] 
                                                                     << 0x10U) 
                                                                    | (vlSelf->top__DOT__u_dcache__DOT__miss__DOT__step1_10[1U] 
                                                                       >> 0x10U)))))) 
                                               << 0x30U) 
                                              | (((QData)((IData)(
                                                                  (0xffU 
                                                                   & ((IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT____VdfgTmp_h8412d715__0)
                                                                       ? (IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT____VdfgTmp_hb4a587db__0)
                                                                       : 
                                                                      ((vlSelf->top__DOT__u_dcache__DOT__miss__DOT__step1_10[1U] 
                                                                        << 0x18U) 
                                                                       | (vlSelf->top__DOT__u_dcache__DOT__miss__DOT__step1_10[1U] 
                                                                          >> 8U)))))) 
                                                  << 0x28U) 
                                                 | (((QData)((IData)(
                                                                     (0xffU 
                                                                      & ((IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT____VdfgTmp_h84162728__0)
                                                                          ? (IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT____VdfgTmp_hb4c63a53__0)
                                                                          : 
                                                                         vlSelf->top__DOT__u_dcache__DOT__miss__DOT__step1_10[1U])))) 
                                                     << 0x20U) 
                                                    | (QData)((IData)(
                                                                      ((((IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT____VdfgTmp_h84194534__0)
                                                                          ? (IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT____VdfgTmp_hb4e0f212__0)
                                                                          : 
                                                                         ((vlSelf->top__DOT__u_dcache__DOT__miss__DOT__step1_10[0U] 
                                                                           << 8U) 
                                                                          | (vlSelf->top__DOT__u_dcache__DOT__miss__DOT__step1_10[0U] 
                                                                             >> 0x18U))) 
                                                                        << 0x18U) 
                                                                       | ((0xff0000U 
                                                                           & (((IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT____VdfgTmp_h841e94a1__0)
                                                                                ? (IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT____VdfgTmp_hb4089796__0)
                                                                                : 
                                                                               ((vlSelf->top__DOT__u_dcache__DOT__miss__DOT__step1_10[0U] 
                                                                                << 0x10U) 
                                                                                | (vlSelf->top__DOT__u_dcache__DOT__miss__DOT__step1_10[0U] 
                                                                                >> 0x10U))) 
                                                                              << 0x10U)) 
                                                                          | ((0xff00U 
                                                                              & (((IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT____VdfgTmp_h8446e59e__0)
                                                                                 ? (IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT____VdfgTmp_hb4efb944__0)
                                                                                 : 
                                                                                ((vlSelf->top__DOT__u_dcache__DOT__miss__DOT__step1_10[0U] 
                                                                                << 0x18U) 
                                                                                | (vlSelf->top__DOT__u_dcache__DOT__miss__DOT__step1_10[0U] 
                                                                                >> 8U))) 
                                                                                << 8U)) 
                                                                             | (0xffU 
                                                                                & ((IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT____VdfgTmp_h8442b70b__0)
                                                                                 ? (IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT____VdfgTmp_hb44f5ec9__0)
                                                                                 : 
                                                                                vlSelf->top__DOT__u_dcache__DOT__miss__DOT__step1_10[0U]))))))))))) 
                               >> 0x20U));
    vlSelf->top__DOT__u_dcache__DOT__miss__DOT__dataNext_lo_lo_10[0U] 
        = __Vtemp_275[0U];
    vlSelf->top__DOT__u_dcache__DOT__miss__DOT__dataNext_lo_lo_10[1U] 
        = __Vtemp_275[1U];
    vlSelf->top__DOT__u_dcache__DOT__miss__DOT__dataNext_lo_lo_10[2U] 
        = ((((IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT____VdfgTmp_h843a227f__0)
              ? (IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT____VdfgTmp_hb1f3eb67__0)
              : ((vlSelf->top__DOT__u_dcache__DOT__miss__DOT__step1_10[2U] 
                  << 8U) | (vlSelf->top__DOT__u_dcache__DOT__miss__DOT__step1_10[2U] 
                            >> 0x18U))) << 0x18U) | 
           ((0xff0000U & (((IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT____VdfgTmp_h843e736a__0)
                            ? (IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT____VdfgTmp_hb11158e3__0)
                            : ((vlSelf->top__DOT__u_dcache__DOT__miss__DOT__step1_10[2U] 
                                << 0x10U) | (vlSelf->top__DOT__u_dcache__DOT__miss__DOT__step1_10[2U] 
                                             >> 0x10U))) 
                          << 0x10U)) | ((0xff00U & 
                                         (((IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT____VdfgTmp_h84e24395__0)
                                            ? (IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT____VdfgTmp_hb12a1c3f__0)
                                            : ((vlSelf->top__DOT__u_dcache__DOT__miss__DOT__step1_10[2U] 
                                                << 0x18U) 
                                               | (vlSelf->top__DOT__u_dcache__DOT__miss__DOT__step1_10[2U] 
                                                  >> 8U))) 
                                          << 8U)) | 
                                        (0xffU & ((IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT____VdfgTmp_h84e41280__0)
                                                   ? (IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT____VdfgTmp_hb540b9bc__0)
                                                   : 
                                                  vlSelf->top__DOT__u_dcache__DOT__miss__DOT__step1_10[2U])))));
    vlSelf->top__DOT__u_dcache__DOT__miss__DOT__dataNext_lo_lo_10[3U] 
        = ((((IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT____VdfgTmp_h84091078__0)
              ? (IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT____VdfgTmp_hb66447f2__0)
              : ((vlSelf->top__DOT__u_dcache__DOT__miss__DOT__step1_10[3U] 
                  << 8U) | (vlSelf->top__DOT__u_dcache__DOT__miss__DOT__step1_10[3U] 
                            >> 0x18U))) << 0x18U) | 
           ((0xff0000U & (((IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT____VdfgTmp_h840d600d__0)
                            ? (IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT____VdfgTmp_hb185e64c__0)
                            : ((vlSelf->top__DOT__u_dcache__DOT__miss__DOT__step1_10[3U] 
                                << 0x10U) | (vlSelf->top__DOT__u_dcache__DOT__miss__DOT__step1_10[3U] 
                                             >> 0x10U))) 
                          << 0x10U)) | ((0xff00U & 
                                         (((IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT____VdfgTmp_h84313312__0)
                                            ? (IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT____VdfgTmp_hb1a47e8e__0)
                                            : ((vlSelf->top__DOT__u_dcache__DOT__miss__DOT__step1_10[3U] 
                                                << 0x18U) 
                                               | (vlSelf->top__DOT__u_dcache__DOT__miss__DOT__step1_10[3U] 
                                                  >> 8U))) 
                                          << 8U)) | 
                                        (0xffU & ((IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT____VdfgTmp_h843503a7__0)
                                                   ? (IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT____VdfgTmp_hb1c72106__0)
                                                   : 
                                                  vlSelf->top__DOT__u_dcache__DOT__miss__DOT__step1_10[3U])))));
    __Vtemp_283[0U] = (IData)((((QData)((IData)((0xffU 
                                                 & ((IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT____VdfgTmp_h84b8b072__0)
                                                     ? (IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT____VdfgTmp_hb939f415__0)
                                                     : 
                                                    ((vlSelf->top__DOT__u_dcache__DOT__miss__DOT__step1_10[9U] 
                                                      << 8U) 
                                                     | (vlSelf->top__DOT__u_dcache__DOT__miss__DOT__step1_10[9U] 
                                                        >> 0x18U)))))) 
                                << 0x38U) | (((QData)((IData)(
                                                              (0xffU 
                                                               & ((IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT____VdfgTmp_h84b78c7f__0)
                                                                   ? (IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT____VdfgTmp_hb959d117__0)
                                                                   : 
                                                                  ((vlSelf->top__DOT__u_dcache__DOT__miss__DOT__step1_10[9U] 
                                                                    << 0x10U) 
                                                                   | (vlSelf->top__DOT__u_dcache__DOT__miss__DOT__step1_10[9U] 
                                                                      >> 0x10U)))))) 
                                              << 0x30U) 
                                             | (((QData)((IData)(
                                                                 (0xffU 
                                                                  & ((IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT____VdfgTmp_h84b3f688__0)
                                                                      ? (IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT____VdfgTmp_hb977bb57__0)
                                                                      : 
                                                                     ((vlSelf->top__DOT__u_dcache__DOT__miss__DOT__step1_10[9U] 
                                                                       << 0x18U) 
                                                                      | (vlSelf->top__DOT__u_dcache__DOT__miss__DOT__step1_10[9U] 
                                                                         >> 8U)))))) 
                                                 << 0x28U) 
                                                | (((QData)((IData)(
                                                                    (0xffU 
                                                                     & ((IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT____VdfgTmp_h848faf95__0)
                                                                         ? (IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT____VdfgTmp_hb8999e57__0)
                                                                         : 
                                                                        vlSelf->top__DOT__u_dcache__DOT__miss__DOT__step1_10[9U])))) 
                                                    << 0x20U) 
                                                   | (QData)((IData)(
                                                                     ((((IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT____VdfgTmp_h848b63f1__0)
                                                                         ? (IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT____VdfgTmp_hb8b47b96__0)
                                                                         : 
                                                                        ((vlSelf->top__DOT__u_dcache__DOT__miss__DOT__step1_10[8U] 
                                                                          << 8U) 
                                                                         | (vlSelf->top__DOT__u_dcache__DOT__miss__DOT__step1_10[8U] 
                                                                            >> 0x18U))) 
                                                                       << 0x18U) 
                                                                      | ((0xff0000U 
                                                                          & (((IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT____VdfgTmp_h8487fd14__0)
                                                                               ? (IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT____VdfgTmp_hb8ec1b92__0)
                                                                               : 
                                                                              ((vlSelf->top__DOT__u_dcache__DOT__miss__DOT__step1_10[8U] 
                                                                                << 0x10U) 
                                                                               | (vlSelf->top__DOT__u_dcache__DOT__miss__DOT__step1_10[8U] 
                                                                                >> 0x10U))) 
                                                                             << 0x10U)) 
                                                                         | ((0xff00U 
                                                                             & (((IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT____VdfgTmp_h8483230b__0)
                                                                                 ? (IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT____VdfgTmp_hb80c38c8__0)
                                                                                 : 
                                                                                ((vlSelf->top__DOT__u_dcache__DOT__miss__DOT__step1_10[8U] 
                                                                                << 0x18U) 
                                                                                | (vlSelf->top__DOT__u_dcache__DOT__miss__DOT__step1_10[8U] 
                                                                                >> 8U))) 
                                                                                << 8U)) 
                                                                            | (0xffU 
                                                                               & ((IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT____VdfgTmp_h84dcdaae__0)
                                                                                 ? (IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT____VdfgTmp_hb82c5afd__0)
                                                                                 : 
                                                                                vlSelf->top__DOT__u_dcache__DOT__miss__DOT__step1_10[8U]))))))))))));
    __Vtemp_283[1U] = (IData)(((((QData)((IData)((0xffU 
                                                  & ((IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT____VdfgTmp_h84b8b072__0)
                                                      ? (IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT____VdfgTmp_hb939f415__0)
                                                      : 
                                                     ((vlSelf->top__DOT__u_dcache__DOT__miss__DOT__step1_10[9U] 
                                                       << 8U) 
                                                      | (vlSelf->top__DOT__u_dcache__DOT__miss__DOT__step1_10[9U] 
                                                         >> 0x18U)))))) 
                                 << 0x38U) | (((QData)((IData)(
                                                               (0xffU 
                                                                & ((IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT____VdfgTmp_h84b78c7f__0)
                                                                    ? (IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT____VdfgTmp_hb959d117__0)
                                                                    : 
                                                                   ((vlSelf->top__DOT__u_dcache__DOT__miss__DOT__step1_10[9U] 
                                                                     << 0x10U) 
                                                                    | (vlSelf->top__DOT__u_dcache__DOT__miss__DOT__step1_10[9U] 
                                                                       >> 0x10U)))))) 
                                               << 0x30U) 
                                              | (((QData)((IData)(
                                                                  (0xffU 
                                                                   & ((IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT____VdfgTmp_h84b3f688__0)
                                                                       ? (IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT____VdfgTmp_hb977bb57__0)
                                                                       : 
                                                                      ((vlSelf->top__DOT__u_dcache__DOT__miss__DOT__step1_10[9U] 
                                                                        << 0x18U) 
                                                                       | (vlSelf->top__DOT__u_dcache__DOT__miss__DOT__step1_10[9U] 
                                                                          >> 8U)))))) 
                                                  << 0x28U) 
                                                 | (((QData)((IData)(
                                                                     (0xffU 
                                                                      & ((IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT____VdfgTmp_h848faf95__0)
                                                                          ? (IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT____VdfgTmp_hb8999e57__0)
                                                                          : 
                                                                         vlSelf->top__DOT__u_dcache__DOT__miss__DOT__step1_10[9U])))) 
                                                     << 0x20U) 
                                                    | (QData)((IData)(
                                                                      ((((IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT____VdfgTmp_h848b63f1__0)
                                                                          ? (IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT____VdfgTmp_hb8b47b96__0)
                                                                          : 
                                                                         ((vlSelf->top__DOT__u_dcache__DOT__miss__DOT__step1_10[8U] 
                                                                           << 8U) 
                                                                          | (vlSelf->top__DOT__u_dcache__DOT__miss__DOT__step1_10[8U] 
                                                                             >> 0x18U))) 
                                                                        << 0x18U) 
                                                                       | ((0xff0000U 
                                                                           & (((IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT____VdfgTmp_h8487fd14__0)
                                                                                ? (IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT____VdfgTmp_hb8ec1b92__0)
                                                                                : 
                                                                               ((vlSelf->top__DOT__u_dcache__DOT__miss__DOT__step1_10[8U] 
                                                                                << 0x10U) 
                                                                                | (vlSelf->top__DOT__u_dcache__DOT__miss__DOT__step1_10[8U] 
                                                                                >> 0x10U))) 
                                                                              << 0x10U)) 
                                                                          | ((0xff00U 
                                                                              & (((IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT____VdfgTmp_h8483230b__0)
                                                                                 ? (IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT____VdfgTmp_hb80c38c8__0)
                                                                                 : 
                                                                                ((vlSelf->top__DOT__u_dcache__DOT__miss__DOT__step1_10[8U] 
                                                                                << 0x18U) 
                                                                                | (vlSelf->top__DOT__u_dcache__DOT__miss__DOT__step1_10[8U] 
                                                                                >> 8U))) 
                                                                                << 8U)) 
                                                                             | (0xffU 
                                                                                & ((IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT____VdfgTmp_h84dcdaae__0)
                                                                                 ? (IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT____VdfgTmp_hb82c5afd__0)
                                                                                 : 
                                                                                vlSelf->top__DOT__u_dcache__DOT__miss__DOT__step1_10[8U]))))))))))) 
                               >> 0x20U));
    vlSelf->top__DOT__u_dcache__DOT__miss__DOT__dataNext_hi_lo_10[0U] 
        = __Vtemp_283[0U];
    vlSelf->top__DOT__u_dcache__DOT__miss__DOT__dataNext_hi_lo_10[1U] 
        = __Vtemp_283[1U];
    vlSelf->top__DOT__u_dcache__DOT__miss__DOT__dataNext_hi_lo_10[2U] 
        = ((((IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT____VdfgTmp_h856801be__0)
              ? (IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT____VdfgTmp_hb5b78cc3__0)
              : ((vlSelf->top__DOT__u_dcache__DOT__miss__DOT__step1_10[0xaU] 
                  << 8U) | (vlSelf->top__DOT__u_dcache__DOT__miss__DOT__step1_10[0xaU] 
                            >> 0x18U))) << 0x18U) | 
           ((0xff0000U & (((IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT____VdfgTmp_h8565d8d3__0)
                            ? (IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT____VdfgTmp_hb5d774c7__0)
                            : ((vlSelf->top__DOT__u_dcache__DOT__miss__DOT__step1_10[0xaU] 
                                << 0x10U) | (vlSelf->top__DOT__u_dcache__DOT__miss__DOT__step1_10[0xaU] 
                                             >> 0x10U))) 
                          << 0x10U)) | ((0xff00U & 
                                         (((IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT____VdfgTmp_h8561c004__0)
                                            ? (IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT____VdfgTmp_hb50f6f8b__0)
                                            : ((vlSelf->top__DOT__u_dcache__DOT__miss__DOT__step1_10[0xaU] 
                                                << 0x18U) 
                                               | (vlSelf->top__DOT__u_dcache__DOT__miss__DOT__step1_10[0xaU] 
                                                  >> 8U))) 
                                          << 8U)) | 
                                        (0xffU & ((IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT____VdfgTmp_h84bf3d39__0)
                                                   ? (IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT____VdfgTmp_hb52f0d88__0)
                                                   : 
                                                  vlSelf->top__DOT__u_dcache__DOT__miss__DOT__step1_10[0xaU])))));
    vlSelf->top__DOT__u_dcache__DOT__miss__DOT__dataNext_hi_lo_10[3U] 
        = ((((IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT____VdfgTmp_h849b55b9__0)
              ? (IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT____VdfgTmp_hba49315e__0)
              : ((vlSelf->top__DOT__u_dcache__DOT__miss__DOT__step1_10[0xbU] 
                  << 8U) | (vlSelf->top__DOT__u_dcache__DOT__miss__DOT__step1_10[0xbU] 
                            >> 0x18U))) << 0x18U) | 
           ((0xff0000U & (((IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT____VdfgTmp_h84976eb4__0)
                            ? (IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT____VdfgTmp_hba68da78__0)
                            : ((vlSelf->top__DOT__u_dcache__DOT__miss__DOT__step1_10[0xbU] 
                                << 0x10U) | (vlSelf->top__DOT__u_dcache__DOT__miss__DOT__step1_10[0xbU] 
                                             >> 0x10U))) 
                          << 0x10U)) | ((0xff00U & 
                                         (((IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT____VdfgTmp_h84931783__0)
                                            ? (IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT____VdfgTmp_hb58efa22__0)
                                            : ((vlSelf->top__DOT__u_dcache__DOT__miss__DOT__step1_10[0xbU] 
                                                << 0x18U) 
                                               | (vlSelf->top__DOT__u_dcache__DOT__miss__DOT__step1_10[0xbU] 
                                                  >> 8U))) 
                                          << 8U)) | 
                                        (0xffU & ((IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT____VdfgTmp_h856f0f1e__0)
                                                   ? (IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT____VdfgTmp_hb5a89d22__0)
                                                   : 
                                                  vlSelf->top__DOT__u_dcache__DOT__miss__DOT__step1_10[0xbU])))));
    __Vtemp_291[0U] = (IData)((((QData)((IData)((0xffU 
                                                 & ((IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT____VdfgTmp_h84e9bdaf__0)
                                                     ? (IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT____VdfgTmp_hb5655291__0)
                                                     : 
                                                    ((vlSelf->top__DOT__u_dcache__DOT__miss__DOT__step1_11[1U] 
                                                      << 8U) 
                                                     | (vlSelf->top__DOT__u_dcache__DOT__miss__DOT__step1_11[1U] 
                                                        >> 0x18U)))))) 
                                << 0x38U) | (((QData)((IData)(
                                                              (0xffU 
                                                               & ((IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT____VdfgTmp_h84ee84c2__0)
                                                                   ? (IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT____VdfgTmp_hb484f503__0)
                                                                   : 
                                                                  ((vlSelf->top__DOT__u_dcache__DOT__miss__DOT__step1_11[1U] 
                                                                    << 0x10U) 
                                                                   | (vlSelf->top__DOT__u_dcache__DOT__miss__DOT__step1_11[1U] 
                                                                      >> 0x10U)))))) 
                                              << 0x30U) 
                                             | (((QData)((IData)(
                                                                 (0xffU 
                                                                  & ((IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT____VdfgTmp_h8412d715__0)
                                                                      ? (IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT____VdfgTmp_hb4a587db__0)
                                                                      : 
                                                                     ((vlSelf->top__DOT__u_dcache__DOT__miss__DOT__step1_11[1U] 
                                                                       << 0x18U) 
                                                                      | (vlSelf->top__DOT__u_dcache__DOT__miss__DOT__step1_11[1U] 
                                                                         >> 8U)))))) 
                                                 << 0x28U) 
                                                | (((QData)((IData)(
                                                                    (0xffU 
                                                                     & ((IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT____VdfgTmp_h84162728__0)
                                                                         ? (IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT____VdfgTmp_hb4c63a53__0)
                                                                         : 
                                                                        vlSelf->top__DOT__u_dcache__DOT__miss__DOT__step1_11[1U])))) 
                                                    << 0x20U) 
                                                   | (QData)((IData)(
                                                                     ((((IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT____VdfgTmp_h84194534__0)
                                                                         ? (IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT____VdfgTmp_hb4e0f212__0)
                                                                         : 
                                                                        ((vlSelf->top__DOT__u_dcache__DOT__miss__DOT__step1_11[0U] 
                                                                          << 8U) 
                                                                         | (vlSelf->top__DOT__u_dcache__DOT__miss__DOT__step1_11[0U] 
                                                                            >> 0x18U))) 
                                                                       << 0x18U) 
                                                                      | ((0xff0000U 
                                                                          & (((IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT____VdfgTmp_h841e94a1__0)
                                                                               ? (IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT____VdfgTmp_hb4089796__0)
                                                                               : 
                                                                              ((vlSelf->top__DOT__u_dcache__DOT__miss__DOT__step1_11[0U] 
                                                                                << 0x10U) 
                                                                               | (vlSelf->top__DOT__u_dcache__DOT__miss__DOT__step1_11[0U] 
                                                                                >> 0x10U))) 
                                                                             << 0x10U)) 
                                                                         | ((0xff00U 
                                                                             & (((IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT____VdfgTmp_h8446e59e__0)
                                                                                 ? (IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT____VdfgTmp_hb4efb944__0)
                                                                                 : 
                                                                                ((vlSelf->top__DOT__u_dcache__DOT__miss__DOT__step1_11[0U] 
                                                                                << 0x18U) 
                                                                                | (vlSelf->top__DOT__u_dcache__DOT__miss__DOT__step1_11[0U] 
                                                                                >> 8U))) 
                                                                                << 8U)) 
                                                                            | (0xffU 
                                                                               & ((IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT____VdfgTmp_h8442b70b__0)
                                                                                 ? (IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT____VdfgTmp_hb44f5ec9__0)
                                                                                 : 
                                                                                vlSelf->top__DOT__u_dcache__DOT__miss__DOT__step1_11[0U]))))))))))));
    __Vtemp_291[1U] = (IData)(((((QData)((IData)((0xffU 
                                                  & ((IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT____VdfgTmp_h84e9bdaf__0)
                                                      ? (IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT____VdfgTmp_hb5655291__0)
                                                      : 
                                                     ((vlSelf->top__DOT__u_dcache__DOT__miss__DOT__step1_11[1U] 
                                                       << 8U) 
                                                      | (vlSelf->top__DOT__u_dcache__DOT__miss__DOT__step1_11[1U] 
                                                         >> 0x18U)))))) 
                                 << 0x38U) | (((QData)((IData)(
                                                               (0xffU 
                                                                & ((IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT____VdfgTmp_h84ee84c2__0)
                                                                    ? (IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT____VdfgTmp_hb484f503__0)
                                                                    : 
                                                                   ((vlSelf->top__DOT__u_dcache__DOT__miss__DOT__step1_11[1U] 
                                                                     << 0x10U) 
                                                                    | (vlSelf->top__DOT__u_dcache__DOT__miss__DOT__step1_11[1U] 
                                                                       >> 0x10U)))))) 
                                               << 0x30U) 
                                              | (((QData)((IData)(
                                                                  (0xffU 
                                                                   & ((IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT____VdfgTmp_h8412d715__0)
                                                                       ? (IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT____VdfgTmp_hb4a587db__0)
                                                                       : 
                                                                      ((vlSelf->top__DOT__u_dcache__DOT__miss__DOT__step1_11[1U] 
                                                                        << 0x18U) 
                                                                       | (vlSelf->top__DOT__u_dcache__DOT__miss__DOT__step1_11[1U] 
                                                                          >> 8U)))))) 
                                                  << 0x28U) 
                                                 | (((QData)((IData)(
                                                                     (0xffU 
                                                                      & ((IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT____VdfgTmp_h84162728__0)
                                                                          ? (IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT____VdfgTmp_hb4c63a53__0)
                                                                          : 
                                                                         vlSelf->top__DOT__u_dcache__DOT__miss__DOT__step1_11[1U])))) 
                                                     << 0x20U) 
                                                    | (QData)((IData)(
                                                                      ((((IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT____VdfgTmp_h84194534__0)
                                                                          ? (IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT____VdfgTmp_hb4e0f212__0)
                                                                          : 
                                                                         ((vlSelf->top__DOT__u_dcache__DOT__miss__DOT__step1_11[0U] 
                                                                           << 8U) 
                                                                          | (vlSelf->top__DOT__u_dcache__DOT__miss__DOT__step1_11[0U] 
                                                                             >> 0x18U))) 
                                                                        << 0x18U) 
                                                                       | ((0xff0000U 
                                                                           & (((IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT____VdfgTmp_h841e94a1__0)
                                                                                ? (IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT____VdfgTmp_hb4089796__0)
                                                                                : 
                                                                               ((vlSelf->top__DOT__u_dcache__DOT__miss__DOT__step1_11[0U] 
                                                                                << 0x10U) 
                                                                                | (vlSelf->top__DOT__u_dcache__DOT__miss__DOT__step1_11[0U] 
                                                                                >> 0x10U))) 
                                                                              << 0x10U)) 
                                                                          | ((0xff00U 
                                                                              & (((IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT____VdfgTmp_h8446e59e__0)
                                                                                 ? (IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT____VdfgTmp_hb4efb944__0)
                                                                                 : 
                                                                                ((vlSelf->top__DOT__u_dcache__DOT__miss__DOT__step1_11[0U] 
                                                                                << 0x18U) 
                                                                                | (vlSelf->top__DOT__u_dcache__DOT__miss__DOT__step1_11[0U] 
                                                                                >> 8U))) 
                                                                                << 8U)) 
                                                                             | (0xffU 
                                                                                & ((IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT____VdfgTmp_h8442b70b__0)
                                                                                 ? (IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT____VdfgTmp_hb44f5ec9__0)
                                                                                 : 
                                                                                vlSelf->top__DOT__u_dcache__DOT__miss__DOT__step1_11[0U]))))))))))) 
                               >> 0x20U));
    vlSelf->top__DOT__u_dcache__DOT__miss__DOT__dataNext_lo_lo_11[0U] 
        = __Vtemp_291[0U];
    vlSelf->top__DOT__u_dcache__DOT__miss__DOT__dataNext_lo_lo_11[1U] 
        = __Vtemp_291[1U];
    vlSelf->top__DOT__u_dcache__DOT__miss__DOT__dataNext_lo_lo_11[2U] 
        = ((((IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT____VdfgTmp_h843a227f__0)
              ? (IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT____VdfgTmp_hb1f3eb67__0)
              : ((vlSelf->top__DOT__u_dcache__DOT__miss__DOT__step1_11[2U] 
                  << 8U) | (vlSelf->top__DOT__u_dcache__DOT__miss__DOT__step1_11[2U] 
                            >> 0x18U))) << 0x18U) | 
           ((0xff0000U & (((IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT____VdfgTmp_h843e736a__0)
                            ? (IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT____VdfgTmp_hb11158e3__0)
                            : ((vlSelf->top__DOT__u_dcache__DOT__miss__DOT__step1_11[2U] 
                                << 0x10U) | (vlSelf->top__DOT__u_dcache__DOT__miss__DOT__step1_11[2U] 
                                             >> 0x10U))) 
                          << 0x10U)) | ((0xff00U & 
                                         (((IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT____VdfgTmp_h84e24395__0)
                                            ? (IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT____VdfgTmp_hb12a1c3f__0)
                                            : ((vlSelf->top__DOT__u_dcache__DOT__miss__DOT__step1_11[2U] 
                                                << 0x18U) 
                                               | (vlSelf->top__DOT__u_dcache__DOT__miss__DOT__step1_11[2U] 
                                                  >> 8U))) 
                                          << 8U)) | 
                                        (0xffU & ((IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT____VdfgTmp_h84e41280__0)
                                                   ? (IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT____VdfgTmp_hb540b9bc__0)
                                                   : 
                                                  vlSelf->top__DOT__u_dcache__DOT__miss__DOT__step1_11[2U])))));
    vlSelf->top__DOT__u_dcache__DOT__miss__DOT__dataNext_lo_lo_11[3U] 
        = ((((IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT____VdfgTmp_h84091078__0)
              ? (IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT____VdfgTmp_hb66447f2__0)
              : ((vlSelf->top__DOT__u_dcache__DOT__miss__DOT__step1_11[3U] 
                  << 8U) | (vlSelf->top__DOT__u_dcache__DOT__miss__DOT__step1_11[3U] 
                            >> 0x18U))) << 0x18U) | 
           ((0xff0000U & (((IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT____VdfgTmp_h840d600d__0)
                            ? (IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT____VdfgTmp_hb185e64c__0)
                            : ((vlSelf->top__DOT__u_dcache__DOT__miss__DOT__step1_11[3U] 
                                << 0x10U) | (vlSelf->top__DOT__u_dcache__DOT__miss__DOT__step1_11[3U] 
                                             >> 0x10U))) 
                          << 0x10U)) | ((0xff00U & 
                                         (((IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT____VdfgTmp_h84313312__0)
                                            ? (IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT____VdfgTmp_hb1a47e8e__0)
                                            : ((vlSelf->top__DOT__u_dcache__DOT__miss__DOT__step1_11[3U] 
                                                << 0x18U) 
                                               | (vlSelf->top__DOT__u_dcache__DOT__miss__DOT__step1_11[3U] 
                                                  >> 8U))) 
                                          << 8U)) | 
                                        (0xffU & ((IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT____VdfgTmp_h843503a7__0)
                                                   ? (IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT____VdfgTmp_hb1c72106__0)
                                                   : 
                                                  vlSelf->top__DOT__u_dcache__DOT__miss__DOT__step1_11[3U])))));
    __Vtemp_299[0U] = (IData)((((QData)((IData)((0xffU 
                                                 & ((IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT____VdfgTmp_h84b8b072__0)
                                                     ? (IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT____VdfgTmp_hb939f415__0)
                                                     : 
                                                    ((vlSelf->top__DOT__u_dcache__DOT__miss__DOT__step1_11[9U] 
                                                      << 8U) 
                                                     | (vlSelf->top__DOT__u_dcache__DOT__miss__DOT__step1_11[9U] 
                                                        >> 0x18U)))))) 
                                << 0x38U) | (((QData)((IData)(
                                                              (0xffU 
                                                               & ((IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT____VdfgTmp_h84b78c7f__0)
                                                                   ? (IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT____VdfgTmp_hb959d117__0)
                                                                   : 
                                                                  ((vlSelf->top__DOT__u_dcache__DOT__miss__DOT__step1_11[9U] 
                                                                    << 0x10U) 
                                                                   | (vlSelf->top__DOT__u_dcache__DOT__miss__DOT__step1_11[9U] 
                                                                      >> 0x10U)))))) 
                                              << 0x30U) 
                                             | (((QData)((IData)(
                                                                 (0xffU 
                                                                  & ((IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT____VdfgTmp_h84b3f688__0)
                                                                      ? (IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT____VdfgTmp_hb977bb57__0)
                                                                      : 
                                                                     ((vlSelf->top__DOT__u_dcache__DOT__miss__DOT__step1_11[9U] 
                                                                       << 0x18U) 
                                                                      | (vlSelf->top__DOT__u_dcache__DOT__miss__DOT__step1_11[9U] 
                                                                         >> 8U)))))) 
                                                 << 0x28U) 
                                                | (((QData)((IData)(
                                                                    (0xffU 
                                                                     & ((IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT____VdfgTmp_h848faf95__0)
                                                                         ? (IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT____VdfgTmp_hb8999e57__0)
                                                                         : 
                                                                        vlSelf->top__DOT__u_dcache__DOT__miss__DOT__step1_11[9U])))) 
                                                    << 0x20U) 
                                                   | (QData)((IData)(
                                                                     ((((IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT____VdfgTmp_h848b63f1__0)
                                                                         ? (IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT____VdfgTmp_hb8b47b96__0)
                                                                         : 
                                                                        ((vlSelf->top__DOT__u_dcache__DOT__miss__DOT__step1_11[8U] 
                                                                          << 8U) 
                                                                         | (vlSelf->top__DOT__u_dcache__DOT__miss__DOT__step1_11[8U] 
                                                                            >> 0x18U))) 
                                                                       << 0x18U) 
                                                                      | ((0xff0000U 
                                                                          & (((IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT____VdfgTmp_h8487fd14__0)
                                                                               ? (IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT____VdfgTmp_hb8ec1b92__0)
                                                                               : 
                                                                              ((vlSelf->top__DOT__u_dcache__DOT__miss__DOT__step1_11[8U] 
                                                                                << 0x10U) 
                                                                               | (vlSelf->top__DOT__u_dcache__DOT__miss__DOT__step1_11[8U] 
                                                                                >> 0x10U))) 
                                                                             << 0x10U)) 
                                                                         | ((0xff00U 
                                                                             & (((IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT____VdfgTmp_h8483230b__0)
                                                                                 ? (IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT____VdfgTmp_hb80c38c8__0)
                                                                                 : 
                                                                                ((vlSelf->top__DOT__u_dcache__DOT__miss__DOT__step1_11[8U] 
                                                                                << 0x18U) 
                                                                                | (vlSelf->top__DOT__u_dcache__DOT__miss__DOT__step1_11[8U] 
                                                                                >> 8U))) 
                                                                                << 8U)) 
                                                                            | (0xffU 
                                                                               & ((IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT____VdfgTmp_h84dcdaae__0)
                                                                                 ? (IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT____VdfgTmp_hb82c5afd__0)
                                                                                 : 
                                                                                vlSelf->top__DOT__u_dcache__DOT__miss__DOT__step1_11[8U]))))))))))));
    __Vtemp_299[1U] = (IData)(((((QData)((IData)((0xffU 
                                                  & ((IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT____VdfgTmp_h84b8b072__0)
                                                      ? (IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT____VdfgTmp_hb939f415__0)
                                                      : 
                                                     ((vlSelf->top__DOT__u_dcache__DOT__miss__DOT__step1_11[9U] 
                                                       << 8U) 
                                                      | (vlSelf->top__DOT__u_dcache__DOT__miss__DOT__step1_11[9U] 
                                                         >> 0x18U)))))) 
                                 << 0x38U) | (((QData)((IData)(
                                                               (0xffU 
                                                                & ((IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT____VdfgTmp_h84b78c7f__0)
                                                                    ? (IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT____VdfgTmp_hb959d117__0)
                                                                    : 
                                                                   ((vlSelf->top__DOT__u_dcache__DOT__miss__DOT__step1_11[9U] 
                                                                     << 0x10U) 
                                                                    | (vlSelf->top__DOT__u_dcache__DOT__miss__DOT__step1_11[9U] 
                                                                       >> 0x10U)))))) 
                                               << 0x30U) 
                                              | (((QData)((IData)(
                                                                  (0xffU 
                                                                   & ((IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT____VdfgTmp_h84b3f688__0)
                                                                       ? (IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT____VdfgTmp_hb977bb57__0)
                                                                       : 
                                                                      ((vlSelf->top__DOT__u_dcache__DOT__miss__DOT__step1_11[9U] 
                                                                        << 0x18U) 
                                                                       | (vlSelf->top__DOT__u_dcache__DOT__miss__DOT__step1_11[9U] 
                                                                          >> 8U)))))) 
                                                  << 0x28U) 
                                                 | (((QData)((IData)(
                                                                     (0xffU 
                                                                      & ((IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT____VdfgTmp_h848faf95__0)
                                                                          ? (IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT____VdfgTmp_hb8999e57__0)
                                                                          : 
                                                                         vlSelf->top__DOT__u_dcache__DOT__miss__DOT__step1_11[9U])))) 
                                                     << 0x20U) 
                                                    | (QData)((IData)(
                                                                      ((((IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT____VdfgTmp_h848b63f1__0)
                                                                          ? (IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT____VdfgTmp_hb8b47b96__0)
                                                                          : 
                                                                         ((vlSelf->top__DOT__u_dcache__DOT__miss__DOT__step1_11[8U] 
                                                                           << 8U) 
                                                                          | (vlSelf->top__DOT__u_dcache__DOT__miss__DOT__step1_11[8U] 
                                                                             >> 0x18U))) 
                                                                        << 0x18U) 
                                                                       | ((0xff0000U 
                                                                           & (((IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT____VdfgTmp_h8487fd14__0)
                                                                                ? (IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT____VdfgTmp_hb8ec1b92__0)
                                                                                : 
                                                                               ((vlSelf->top__DOT__u_dcache__DOT__miss__DOT__step1_11[8U] 
                                                                                << 0x10U) 
                                                                                | (vlSelf->top__DOT__u_dcache__DOT__miss__DOT__step1_11[8U] 
                                                                                >> 0x10U))) 
                                                                              << 0x10U)) 
                                                                          | ((0xff00U 
                                                                              & (((IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT____VdfgTmp_h8483230b__0)
                                                                                 ? (IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT____VdfgTmp_hb80c38c8__0)
                                                                                 : 
                                                                                ((vlSelf->top__DOT__u_dcache__DOT__miss__DOT__step1_11[8U] 
                                                                                << 0x18U) 
                                                                                | (vlSelf->top__DOT__u_dcache__DOT__miss__DOT__step1_11[8U] 
                                                                                >> 8U))) 
                                                                                << 8U)) 
                                                                             | (0xffU 
                                                                                & ((IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT____VdfgTmp_h84dcdaae__0)
                                                                                 ? (IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT____VdfgTmp_hb82c5afd__0)
                                                                                 : 
                                                                                vlSelf->top__DOT__u_dcache__DOT__miss__DOT__step1_11[8U]))))))))))) 
                               >> 0x20U));
    vlSelf->top__DOT__u_dcache__DOT__miss__DOT__dataNext_hi_lo_11[0U] 
        = __Vtemp_299[0U];
    vlSelf->top__DOT__u_dcache__DOT__miss__DOT__dataNext_hi_lo_11[1U] 
        = __Vtemp_299[1U];
    vlSelf->top__DOT__u_dcache__DOT__miss__DOT__dataNext_hi_lo_11[2U] 
        = ((((IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT____VdfgTmp_h856801be__0)
              ? (IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT____VdfgTmp_hb5b78cc3__0)
              : ((vlSelf->top__DOT__u_dcache__DOT__miss__DOT__step1_11[0xaU] 
                  << 8U) | (vlSelf->top__DOT__u_dcache__DOT__miss__DOT__step1_11[0xaU] 
                            >> 0x18U))) << 0x18U) | 
           ((0xff0000U & (((IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT____VdfgTmp_h8565d8d3__0)
                            ? (IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT____VdfgTmp_hb5d774c7__0)
                            : ((vlSelf->top__DOT__u_dcache__DOT__miss__DOT__step1_11[0xaU] 
                                << 0x10U) | (vlSelf->top__DOT__u_dcache__DOT__miss__DOT__step1_11[0xaU] 
                                             >> 0x10U))) 
                          << 0x10U)) | ((0xff00U & 
                                         (((IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT____VdfgTmp_h8561c004__0)
                                            ? (IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT____VdfgTmp_hb50f6f8b__0)
                                            : ((vlSelf->top__DOT__u_dcache__DOT__miss__DOT__step1_11[0xaU] 
                                                << 0x18U) 
                                               | (vlSelf->top__DOT__u_dcache__DOT__miss__DOT__step1_11[0xaU] 
                                                  >> 8U))) 
                                          << 8U)) | 
                                        (0xffU & ((IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT____VdfgTmp_h84bf3d39__0)
                                                   ? (IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT____VdfgTmp_hb52f0d88__0)
                                                   : 
                                                  vlSelf->top__DOT__u_dcache__DOT__miss__DOT__step1_11[0xaU])))));
    vlSelf->top__DOT__u_dcache__DOT__miss__DOT__dataNext_hi_lo_11[3U] 
        = ((((IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT____VdfgTmp_h849b55b9__0)
              ? (IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT____VdfgTmp_hba49315e__0)
              : ((vlSelf->top__DOT__u_dcache__DOT__miss__DOT__step1_11[0xbU] 
                  << 8U) | (vlSelf->top__DOT__u_dcache__DOT__miss__DOT__step1_11[0xbU] 
                            >> 0x18U))) << 0x18U) | 
           ((0xff0000U & (((IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT____VdfgTmp_h84976eb4__0)
                            ? (IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT____VdfgTmp_hba68da78__0)
                            : ((vlSelf->top__DOT__u_dcache__DOT__miss__DOT__step1_11[0xbU] 
                                << 0x10U) | (vlSelf->top__DOT__u_dcache__DOT__miss__DOT__step1_11[0xbU] 
                                             >> 0x10U))) 
                          << 0x10U)) | ((0xff00U & 
                                         (((IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT____VdfgTmp_h84931783__0)
                                            ? (IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT____VdfgTmp_hb58efa22__0)
                                            : ((vlSelf->top__DOT__u_dcache__DOT__miss__DOT__step1_11[0xbU] 
                                                << 0x18U) 
                                               | (vlSelf->top__DOT__u_dcache__DOT__miss__DOT__step1_11[0xbU] 
                                                  >> 8U))) 
                                          << 8U)) | 
                                        (0xffU & ((IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT____VdfgTmp_h856f0f1e__0)
                                                   ? (IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT____VdfgTmp_hb5a89d22__0)
                                                   : 
                                                  vlSelf->top__DOT__u_dcache__DOT__miss__DOT__step1_11[0xbU])))));
    __Vtemp_307[0U] = (IData)((((QData)((IData)((0xffU 
                                                 & ((IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT____VdfgTmp_h84e9bdaf__0)
                                                     ? (IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT____VdfgTmp_hb5655291__0)
                                                     : 
                                                    ((vlSelf->top__DOT__u_dcache__DOT__miss__DOT__step1_12[1U] 
                                                      << 8U) 
                                                     | (vlSelf->top__DOT__u_dcache__DOT__miss__DOT__step1_12[1U] 
                                                        >> 0x18U)))))) 
                                << 0x38U) | (((QData)((IData)(
                                                              (0xffU 
                                                               & ((IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT____VdfgTmp_h84ee84c2__0)
                                                                   ? (IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT____VdfgTmp_hb484f503__0)
                                                                   : 
                                                                  ((vlSelf->top__DOT__u_dcache__DOT__miss__DOT__step1_12[1U] 
                                                                    << 0x10U) 
                                                                   | (vlSelf->top__DOT__u_dcache__DOT__miss__DOT__step1_12[1U] 
                                                                      >> 0x10U)))))) 
                                              << 0x30U) 
                                             | (((QData)((IData)(
                                                                 (0xffU 
                                                                  & ((IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT____VdfgTmp_h8412d715__0)
                                                                      ? (IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT____VdfgTmp_hb4a587db__0)
                                                                      : 
                                                                     ((vlSelf->top__DOT__u_dcache__DOT__miss__DOT__step1_12[1U] 
                                                                       << 0x18U) 
                                                                      | (vlSelf->top__DOT__u_dcache__DOT__miss__DOT__step1_12[1U] 
                                                                         >> 8U)))))) 
                                                 << 0x28U) 
                                                | (((QData)((IData)(
                                                                    (0xffU 
                                                                     & ((IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT____VdfgTmp_h84162728__0)
                                                                         ? (IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT____VdfgTmp_hb4c63a53__0)
                                                                         : 
                                                                        vlSelf->top__DOT__u_dcache__DOT__miss__DOT__step1_12[1U])))) 
                                                    << 0x20U) 
                                                   | (QData)((IData)(
                                                                     ((((IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT____VdfgTmp_h84194534__0)
                                                                         ? (IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT____VdfgTmp_hb4e0f212__0)
                                                                         : 
                                                                        ((vlSelf->top__DOT__u_dcache__DOT__miss__DOT__step1_12[0U] 
                                                                          << 8U) 
                                                                         | (vlSelf->top__DOT__u_dcache__DOT__miss__DOT__step1_12[0U] 
                                                                            >> 0x18U))) 
                                                                       << 0x18U) 
                                                                      | ((0xff0000U 
                                                                          & (((IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT____VdfgTmp_h841e94a1__0)
                                                                               ? (IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT____VdfgTmp_hb4089796__0)
                                                                               : 
                                                                              ((vlSelf->top__DOT__u_dcache__DOT__miss__DOT__step1_12[0U] 
                                                                                << 0x10U) 
                                                                               | (vlSelf->top__DOT__u_dcache__DOT__miss__DOT__step1_12[0U] 
                                                                                >> 0x10U))) 
                                                                             << 0x10U)) 
                                                                         | ((0xff00U 
                                                                             & (((IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT____VdfgTmp_h8446e59e__0)
                                                                                 ? (IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT____VdfgTmp_hb4efb944__0)
                                                                                 : 
                                                                                ((vlSelf->top__DOT__u_dcache__DOT__miss__DOT__step1_12[0U] 
                                                                                << 0x18U) 
                                                                                | (vlSelf->top__DOT__u_dcache__DOT__miss__DOT__step1_12[0U] 
                                                                                >> 8U))) 
                                                                                << 8U)) 
                                                                            | (0xffU 
                                                                               & ((IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT____VdfgTmp_h8442b70b__0)
                                                                                 ? (IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT____VdfgTmp_hb44f5ec9__0)
                                                                                 : 
                                                                                vlSelf->top__DOT__u_dcache__DOT__miss__DOT__step1_12[0U]))))))))))));
    __Vtemp_307[1U] = (IData)(((((QData)((IData)((0xffU 
                                                  & ((IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT____VdfgTmp_h84e9bdaf__0)
                                                      ? (IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT____VdfgTmp_hb5655291__0)
                                                      : 
                                                     ((vlSelf->top__DOT__u_dcache__DOT__miss__DOT__step1_12[1U] 
                                                       << 8U) 
                                                      | (vlSelf->top__DOT__u_dcache__DOT__miss__DOT__step1_12[1U] 
                                                         >> 0x18U)))))) 
                                 << 0x38U) | (((QData)((IData)(
                                                               (0xffU 
                                                                & ((IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT____VdfgTmp_h84ee84c2__0)
                                                                    ? (IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT____VdfgTmp_hb484f503__0)
                                                                    : 
                                                                   ((vlSelf->top__DOT__u_dcache__DOT__miss__DOT__step1_12[1U] 
                                                                     << 0x10U) 
                                                                    | (vlSelf->top__DOT__u_dcache__DOT__miss__DOT__step1_12[1U] 
                                                                       >> 0x10U)))))) 
                                               << 0x30U) 
                                              | (((QData)((IData)(
                                                                  (0xffU 
                                                                   & ((IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT____VdfgTmp_h8412d715__0)
                                                                       ? (IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT____VdfgTmp_hb4a587db__0)
                                                                       : 
                                                                      ((vlSelf->top__DOT__u_dcache__DOT__miss__DOT__step1_12[1U] 
                                                                        << 0x18U) 
                                                                       | (vlSelf->top__DOT__u_dcache__DOT__miss__DOT__step1_12[1U] 
                                                                          >> 8U)))))) 
                                                  << 0x28U) 
                                                 | (((QData)((IData)(
                                                                     (0xffU 
                                                                      & ((IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT____VdfgTmp_h84162728__0)
                                                                          ? (IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT____VdfgTmp_hb4c63a53__0)
                                                                          : 
                                                                         vlSelf->top__DOT__u_dcache__DOT__miss__DOT__step1_12[1U])))) 
                                                     << 0x20U) 
                                                    | (QData)((IData)(
                                                                      ((((IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT____VdfgTmp_h84194534__0)
                                                                          ? (IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT____VdfgTmp_hb4e0f212__0)
                                                                          : 
                                                                         ((vlSelf->top__DOT__u_dcache__DOT__miss__DOT__step1_12[0U] 
                                                                           << 8U) 
                                                                          | (vlSelf->top__DOT__u_dcache__DOT__miss__DOT__step1_12[0U] 
                                                                             >> 0x18U))) 
                                                                        << 0x18U) 
                                                                       | ((0xff0000U 
                                                                           & (((IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT____VdfgTmp_h841e94a1__0)
                                                                                ? (IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT____VdfgTmp_hb4089796__0)
                                                                                : 
                                                                               ((vlSelf->top__DOT__u_dcache__DOT__miss__DOT__step1_12[0U] 
                                                                                << 0x10U) 
                                                                                | (vlSelf->top__DOT__u_dcache__DOT__miss__DOT__step1_12[0U] 
                                                                                >> 0x10U))) 
                                                                              << 0x10U)) 
                                                                          | ((0xff00U 
                                                                              & (((IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT____VdfgTmp_h8446e59e__0)
                                                                                 ? (IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT____VdfgTmp_hb4efb944__0)
                                                                                 : 
                                                                                ((vlSelf->top__DOT__u_dcache__DOT__miss__DOT__step1_12[0U] 
                                                                                << 0x18U) 
                                                                                | (vlSelf->top__DOT__u_dcache__DOT__miss__DOT__step1_12[0U] 
                                                                                >> 8U))) 
                                                                                << 8U)) 
                                                                             | (0xffU 
                                                                                & ((IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT____VdfgTmp_h8442b70b__0)
                                                                                 ? (IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT____VdfgTmp_hb44f5ec9__0)
                                                                                 : 
                                                                                vlSelf->top__DOT__u_dcache__DOT__miss__DOT__step1_12[0U]))))))))))) 
                               >> 0x20U));
    vlSelf->top__DOT__u_dcache__DOT__miss__DOT__dataNext_lo_lo_12[0U] 
        = __Vtemp_307[0U];
    vlSelf->top__DOT__u_dcache__DOT__miss__DOT__dataNext_lo_lo_12[1U] 
        = __Vtemp_307[1U];
    vlSelf->top__DOT__u_dcache__DOT__miss__DOT__dataNext_lo_lo_12[2U] 
        = ((((IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT____VdfgTmp_h843a227f__0)
              ? (IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT____VdfgTmp_hb1f3eb67__0)
              : ((vlSelf->top__DOT__u_dcache__DOT__miss__DOT__step1_12[2U] 
                  << 8U) | (vlSelf->top__DOT__u_dcache__DOT__miss__DOT__step1_12[2U] 
                            >> 0x18U))) << 0x18U) | 
           ((0xff0000U & (((IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT____VdfgTmp_h843e736a__0)
                            ? (IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT____VdfgTmp_hb11158e3__0)
                            : ((vlSelf->top__DOT__u_dcache__DOT__miss__DOT__step1_12[2U] 
                                << 0x10U) | (vlSelf->top__DOT__u_dcache__DOT__miss__DOT__step1_12[2U] 
                                             >> 0x10U))) 
                          << 0x10U)) | ((0xff00U & 
                                         (((IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT____VdfgTmp_h84e24395__0)
                                            ? (IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT____VdfgTmp_hb12a1c3f__0)
                                            : ((vlSelf->top__DOT__u_dcache__DOT__miss__DOT__step1_12[2U] 
                                                << 0x18U) 
                                               | (vlSelf->top__DOT__u_dcache__DOT__miss__DOT__step1_12[2U] 
                                                  >> 8U))) 
                                          << 8U)) | 
                                        (0xffU & ((IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT____VdfgTmp_h84e41280__0)
                                                   ? (IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT____VdfgTmp_hb540b9bc__0)
                                                   : 
                                                  vlSelf->top__DOT__u_dcache__DOT__miss__DOT__step1_12[2U])))));
    vlSelf->top__DOT__u_dcache__DOT__miss__DOT__dataNext_lo_lo_12[3U] 
        = ((((IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT____VdfgTmp_h84091078__0)
              ? (IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT____VdfgTmp_hb66447f2__0)
              : ((vlSelf->top__DOT__u_dcache__DOT__miss__DOT__step1_12[3U] 
                  << 8U) | (vlSelf->top__DOT__u_dcache__DOT__miss__DOT__step1_12[3U] 
                            >> 0x18U))) << 0x18U) | 
           ((0xff0000U & (((IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT____VdfgTmp_h840d600d__0)
                            ? (IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT____VdfgTmp_hb185e64c__0)
                            : ((vlSelf->top__DOT__u_dcache__DOT__miss__DOT__step1_12[3U] 
                                << 0x10U) | (vlSelf->top__DOT__u_dcache__DOT__miss__DOT__step1_12[3U] 
                                             >> 0x10U))) 
                          << 0x10U)) | ((0xff00U & 
                                         (((IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT____VdfgTmp_h84313312__0)
                                            ? (IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT____VdfgTmp_hb1a47e8e__0)
                                            : ((vlSelf->top__DOT__u_dcache__DOT__miss__DOT__step1_12[3U] 
                                                << 0x18U) 
                                               | (vlSelf->top__DOT__u_dcache__DOT__miss__DOT__step1_12[3U] 
                                                  >> 8U))) 
                                          << 8U)) | 
                                        (0xffU & ((IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT____VdfgTmp_h843503a7__0)
                                                   ? (IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT____VdfgTmp_hb1c72106__0)
                                                   : 
                                                  vlSelf->top__DOT__u_dcache__DOT__miss__DOT__step1_12[3U])))));
    __Vtemp_315[0U] = (IData)((((QData)((IData)((0xffU 
                                                 & ((IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT____VdfgTmp_h84b8b072__0)
                                                     ? (IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT____VdfgTmp_hb939f415__0)
                                                     : 
                                                    ((vlSelf->top__DOT__u_dcache__DOT__miss__DOT__step1_12[9U] 
                                                      << 8U) 
                                                     | (vlSelf->top__DOT__u_dcache__DOT__miss__DOT__step1_12[9U] 
                                                        >> 0x18U)))))) 
                                << 0x38U) | (((QData)((IData)(
                                                              (0xffU 
                                                               & ((IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT____VdfgTmp_h84b78c7f__0)
                                                                   ? (IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT____VdfgTmp_hb959d117__0)
                                                                   : 
                                                                  ((vlSelf->top__DOT__u_dcache__DOT__miss__DOT__step1_12[9U] 
                                                                    << 0x10U) 
                                                                   | (vlSelf->top__DOT__u_dcache__DOT__miss__DOT__step1_12[9U] 
                                                                      >> 0x10U)))))) 
                                              << 0x30U) 
                                             | (((QData)((IData)(
                                                                 (0xffU 
                                                                  & ((IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT____VdfgTmp_h84b3f688__0)
                                                                      ? (IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT____VdfgTmp_hb977bb57__0)
                                                                      : 
                                                                     ((vlSelf->top__DOT__u_dcache__DOT__miss__DOT__step1_12[9U] 
                                                                       << 0x18U) 
                                                                      | (vlSelf->top__DOT__u_dcache__DOT__miss__DOT__step1_12[9U] 
                                                                         >> 8U)))))) 
                                                 << 0x28U) 
                                                | (((QData)((IData)(
                                                                    (0xffU 
                                                                     & ((IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT____VdfgTmp_h848faf95__0)
                                                                         ? (IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT____VdfgTmp_hb8999e57__0)
                                                                         : 
                                                                        vlSelf->top__DOT__u_dcache__DOT__miss__DOT__step1_12[9U])))) 
                                                    << 0x20U) 
                                                   | (QData)((IData)(
                                                                     ((((IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT____VdfgTmp_h848b63f1__0)
                                                                         ? (IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT____VdfgTmp_hb8b47b96__0)
                                                                         : 
                                                                        ((vlSelf->top__DOT__u_dcache__DOT__miss__DOT__step1_12[8U] 
                                                                          << 8U) 
                                                                         | (vlSelf->top__DOT__u_dcache__DOT__miss__DOT__step1_12[8U] 
                                                                            >> 0x18U))) 
                                                                       << 0x18U) 
                                                                      | ((0xff0000U 
                                                                          & (((IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT____VdfgTmp_h8487fd14__0)
                                                                               ? (IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT____VdfgTmp_hb8ec1b92__0)
                                                                               : 
                                                                              ((vlSelf->top__DOT__u_dcache__DOT__miss__DOT__step1_12[8U] 
                                                                                << 0x10U) 
                                                                               | (vlSelf->top__DOT__u_dcache__DOT__miss__DOT__step1_12[8U] 
                                                                                >> 0x10U))) 
                                                                             << 0x10U)) 
                                                                         | ((0xff00U 
                                                                             & (((IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT____VdfgTmp_h8483230b__0)
                                                                                 ? (IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT____VdfgTmp_hb80c38c8__0)
                                                                                 : 
                                                                                ((vlSelf->top__DOT__u_dcache__DOT__miss__DOT__step1_12[8U] 
                                                                                << 0x18U) 
                                                                                | (vlSelf->top__DOT__u_dcache__DOT__miss__DOT__step1_12[8U] 
                                                                                >> 8U))) 
                                                                                << 8U)) 
                                                                            | (0xffU 
                                                                               & ((IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT____VdfgTmp_h84dcdaae__0)
                                                                                 ? (IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT____VdfgTmp_hb82c5afd__0)
                                                                                 : 
                                                                                vlSelf->top__DOT__u_dcache__DOT__miss__DOT__step1_12[8U]))))))))))));
    __Vtemp_315[1U] = (IData)(((((QData)((IData)((0xffU 
                                                  & ((IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT____VdfgTmp_h84b8b072__0)
                                                      ? (IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT____VdfgTmp_hb939f415__0)
                                                      : 
                                                     ((vlSelf->top__DOT__u_dcache__DOT__miss__DOT__step1_12[9U] 
                                                       << 8U) 
                                                      | (vlSelf->top__DOT__u_dcache__DOT__miss__DOT__step1_12[9U] 
                                                         >> 0x18U)))))) 
                                 << 0x38U) | (((QData)((IData)(
                                                               (0xffU 
                                                                & ((IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT____VdfgTmp_h84b78c7f__0)
                                                                    ? (IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT____VdfgTmp_hb959d117__0)
                                                                    : 
                                                                   ((vlSelf->top__DOT__u_dcache__DOT__miss__DOT__step1_12[9U] 
                                                                     << 0x10U) 
                                                                    | (vlSelf->top__DOT__u_dcache__DOT__miss__DOT__step1_12[9U] 
                                                                       >> 0x10U)))))) 
                                               << 0x30U) 
                                              | (((QData)((IData)(
                                                                  (0xffU 
                                                                   & ((IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT____VdfgTmp_h84b3f688__0)
                                                                       ? (IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT____VdfgTmp_hb977bb57__0)
                                                                       : 
                                                                      ((vlSelf->top__DOT__u_dcache__DOT__miss__DOT__step1_12[9U] 
                                                                        << 0x18U) 
                                                                       | (vlSelf->top__DOT__u_dcache__DOT__miss__DOT__step1_12[9U] 
                                                                          >> 8U)))))) 
                                                  << 0x28U) 
                                                 | (((QData)((IData)(
                                                                     (0xffU 
                                                                      & ((IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT____VdfgTmp_h848faf95__0)
                                                                          ? (IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT____VdfgTmp_hb8999e57__0)
                                                                          : 
                                                                         vlSelf->top__DOT__u_dcache__DOT__miss__DOT__step1_12[9U])))) 
                                                     << 0x20U) 
                                                    | (QData)((IData)(
                                                                      ((((IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT____VdfgTmp_h848b63f1__0)
                                                                          ? (IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT____VdfgTmp_hb8b47b96__0)
                                                                          : 
                                                                         ((vlSelf->top__DOT__u_dcache__DOT__miss__DOT__step1_12[8U] 
                                                                           << 8U) 
                                                                          | (vlSelf->top__DOT__u_dcache__DOT__miss__DOT__step1_12[8U] 
                                                                             >> 0x18U))) 
                                                                        << 0x18U) 
                                                                       | ((0xff0000U 
                                                                           & (((IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT____VdfgTmp_h8487fd14__0)
                                                                                ? (IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT____VdfgTmp_hb8ec1b92__0)
                                                                                : 
                                                                               ((vlSelf->top__DOT__u_dcache__DOT__miss__DOT__step1_12[8U] 
                                                                                << 0x10U) 
                                                                                | (vlSelf->top__DOT__u_dcache__DOT__miss__DOT__step1_12[8U] 
                                                                                >> 0x10U))) 
                                                                              << 0x10U)) 
                                                                          | ((0xff00U 
                                                                              & (((IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT____VdfgTmp_h8483230b__0)
                                                                                 ? (IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT____VdfgTmp_hb80c38c8__0)
                                                                                 : 
                                                                                ((vlSelf->top__DOT__u_dcache__DOT__miss__DOT__step1_12[8U] 
                                                                                << 0x18U) 
                                                                                | (vlSelf->top__DOT__u_dcache__DOT__miss__DOT__step1_12[8U] 
                                                                                >> 8U))) 
                                                                                << 8U)) 
                                                                             | (0xffU 
                                                                                & ((IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT____VdfgTmp_h84dcdaae__0)
                                                                                 ? (IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT____VdfgTmp_hb82c5afd__0)
                                                                                 : 
                                                                                vlSelf->top__DOT__u_dcache__DOT__miss__DOT__step1_12[8U]))))))))))) 
                               >> 0x20U));
    vlSelf->top__DOT__u_dcache__DOT__miss__DOT__dataNext_hi_lo_12[0U] 
        = __Vtemp_315[0U];
    vlSelf->top__DOT__u_dcache__DOT__miss__DOT__dataNext_hi_lo_12[1U] 
        = __Vtemp_315[1U];
    vlSelf->top__DOT__u_dcache__DOT__miss__DOT__dataNext_hi_lo_12[2U] 
        = ((((IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT____VdfgTmp_h856801be__0)
              ? (IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT____VdfgTmp_hb5b78cc3__0)
              : ((vlSelf->top__DOT__u_dcache__DOT__miss__DOT__step1_12[0xaU] 
                  << 8U) | (vlSelf->top__DOT__u_dcache__DOT__miss__DOT__step1_12[0xaU] 
                            >> 0x18U))) << 0x18U) | 
           ((0xff0000U & (((IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT____VdfgTmp_h8565d8d3__0)
                            ? (IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT____VdfgTmp_hb5d774c7__0)
                            : ((vlSelf->top__DOT__u_dcache__DOT__miss__DOT__step1_12[0xaU] 
                                << 0x10U) | (vlSelf->top__DOT__u_dcache__DOT__miss__DOT__step1_12[0xaU] 
                                             >> 0x10U))) 
                          << 0x10U)) | ((0xff00U & 
                                         (((IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT____VdfgTmp_h8561c004__0)
                                            ? (IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT____VdfgTmp_hb50f6f8b__0)
                                            : ((vlSelf->top__DOT__u_dcache__DOT__miss__DOT__step1_12[0xaU] 
                                                << 0x18U) 
                                               | (vlSelf->top__DOT__u_dcache__DOT__miss__DOT__step1_12[0xaU] 
                                                  >> 8U))) 
                                          << 8U)) | 
                                        (0xffU & ((IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT____VdfgTmp_h84bf3d39__0)
                                                   ? (IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT____VdfgTmp_hb52f0d88__0)
                                                   : 
                                                  vlSelf->top__DOT__u_dcache__DOT__miss__DOT__step1_12[0xaU])))));
    vlSelf->top__DOT__u_dcache__DOT__miss__DOT__dataNext_hi_lo_12[3U] 
        = ((((IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT____VdfgTmp_h849b55b9__0)
              ? (IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT____VdfgTmp_hba49315e__0)
              : ((vlSelf->top__DOT__u_dcache__DOT__miss__DOT__step1_12[0xbU] 
                  << 8U) | (vlSelf->top__DOT__u_dcache__DOT__miss__DOT__step1_12[0xbU] 
                            >> 0x18U))) << 0x18U) | 
           ((0xff0000U & (((IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT____VdfgTmp_h84976eb4__0)
                            ? (IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT____VdfgTmp_hba68da78__0)
                            : ((vlSelf->top__DOT__u_dcache__DOT__miss__DOT__step1_12[0xbU] 
                                << 0x10U) | (vlSelf->top__DOT__u_dcache__DOT__miss__DOT__step1_12[0xbU] 
                                             >> 0x10U))) 
                          << 0x10U)) | ((0xff00U & 
                                         (((IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT____VdfgTmp_h84931783__0)
                                            ? (IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT____VdfgTmp_hb58efa22__0)
                                            : ((vlSelf->top__DOT__u_dcache__DOT__miss__DOT__step1_12[0xbU] 
                                                << 0x18U) 
                                               | (vlSelf->top__DOT__u_dcache__DOT__miss__DOT__step1_12[0xbU] 
                                                  >> 8U))) 
                                          << 8U)) | 
                                        (0xffU & ((IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT____VdfgTmp_h856f0f1e__0)
                                                   ? (IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT____VdfgTmp_hb5a89d22__0)
                                                   : 
                                                  vlSelf->top__DOT__u_dcache__DOT__miss__DOT__step1_12[0xbU])))));
    __Vtemp_323[0U] = (IData)((((QData)((IData)((0xffU 
                                                 & ((IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT____VdfgTmp_h84e9bdaf__0)
                                                     ? (IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT____VdfgTmp_hb5655291__0)
                                                     : 
                                                    ((vlSelf->top__DOT__u_dcache__DOT__miss__DOT__step1_13[1U] 
                                                      << 8U) 
                                                     | (vlSelf->top__DOT__u_dcache__DOT__miss__DOT__step1_13[1U] 
                                                        >> 0x18U)))))) 
                                << 0x38U) | (((QData)((IData)(
                                                              (0xffU 
                                                               & ((IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT____VdfgTmp_h84ee84c2__0)
                                                                   ? (IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT____VdfgTmp_hb484f503__0)
                                                                   : 
                                                                  ((vlSelf->top__DOT__u_dcache__DOT__miss__DOT__step1_13[1U] 
                                                                    << 0x10U) 
                                                                   | (vlSelf->top__DOT__u_dcache__DOT__miss__DOT__step1_13[1U] 
                                                                      >> 0x10U)))))) 
                                              << 0x30U) 
                                             | (((QData)((IData)(
                                                                 (0xffU 
                                                                  & ((IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT____VdfgTmp_h8412d715__0)
                                                                      ? (IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT____VdfgTmp_hb4a587db__0)
                                                                      : 
                                                                     ((vlSelf->top__DOT__u_dcache__DOT__miss__DOT__step1_13[1U] 
                                                                       << 0x18U) 
                                                                      | (vlSelf->top__DOT__u_dcache__DOT__miss__DOT__step1_13[1U] 
                                                                         >> 8U)))))) 
                                                 << 0x28U) 
                                                | (((QData)((IData)(
                                                                    (0xffU 
                                                                     & ((IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT____VdfgTmp_h84162728__0)
                                                                         ? (IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT____VdfgTmp_hb4c63a53__0)
                                                                         : 
                                                                        vlSelf->top__DOT__u_dcache__DOT__miss__DOT__step1_13[1U])))) 
                                                    << 0x20U) 
                                                   | (QData)((IData)(
                                                                     ((((IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT____VdfgTmp_h84194534__0)
                                                                         ? (IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT____VdfgTmp_hb4e0f212__0)
                                                                         : 
                                                                        ((vlSelf->top__DOT__u_dcache__DOT__miss__DOT__step1_13[0U] 
                                                                          << 8U) 
                                                                         | (vlSelf->top__DOT__u_dcache__DOT__miss__DOT__step1_13[0U] 
                                                                            >> 0x18U))) 
                                                                       << 0x18U) 
                                                                      | ((0xff0000U 
                                                                          & (((IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT____VdfgTmp_h841e94a1__0)
                                                                               ? (IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT____VdfgTmp_hb4089796__0)
                                                                               : 
                                                                              ((vlSelf->top__DOT__u_dcache__DOT__miss__DOT__step1_13[0U] 
                                                                                << 0x10U) 
                                                                               | (vlSelf->top__DOT__u_dcache__DOT__miss__DOT__step1_13[0U] 
                                                                                >> 0x10U))) 
                                                                             << 0x10U)) 
                                                                         | ((0xff00U 
                                                                             & (((IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT____VdfgTmp_h8446e59e__0)
                                                                                 ? (IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT____VdfgTmp_hb4efb944__0)
                                                                                 : 
                                                                                ((vlSelf->top__DOT__u_dcache__DOT__miss__DOT__step1_13[0U] 
                                                                                << 0x18U) 
                                                                                | (vlSelf->top__DOT__u_dcache__DOT__miss__DOT__step1_13[0U] 
                                                                                >> 8U))) 
                                                                                << 8U)) 
                                                                            | (0xffU 
                                                                               & ((IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT____VdfgTmp_h8442b70b__0)
                                                                                 ? (IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT____VdfgTmp_hb44f5ec9__0)
                                                                                 : 
                                                                                vlSelf->top__DOT__u_dcache__DOT__miss__DOT__step1_13[0U]))))))))))));
    __Vtemp_323[1U] = (IData)(((((QData)((IData)((0xffU 
                                                  & ((IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT____VdfgTmp_h84e9bdaf__0)
                                                      ? (IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT____VdfgTmp_hb5655291__0)
                                                      : 
                                                     ((vlSelf->top__DOT__u_dcache__DOT__miss__DOT__step1_13[1U] 
                                                       << 8U) 
                                                      | (vlSelf->top__DOT__u_dcache__DOT__miss__DOT__step1_13[1U] 
                                                         >> 0x18U)))))) 
                                 << 0x38U) | (((QData)((IData)(
                                                               (0xffU 
                                                                & ((IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT____VdfgTmp_h84ee84c2__0)
                                                                    ? (IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT____VdfgTmp_hb484f503__0)
                                                                    : 
                                                                   ((vlSelf->top__DOT__u_dcache__DOT__miss__DOT__step1_13[1U] 
                                                                     << 0x10U) 
                                                                    | (vlSelf->top__DOT__u_dcache__DOT__miss__DOT__step1_13[1U] 
                                                                       >> 0x10U)))))) 
                                               << 0x30U) 
                                              | (((QData)((IData)(
                                                                  (0xffU 
                                                                   & ((IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT____VdfgTmp_h8412d715__0)
                                                                       ? (IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT____VdfgTmp_hb4a587db__0)
                                                                       : 
                                                                      ((vlSelf->top__DOT__u_dcache__DOT__miss__DOT__step1_13[1U] 
                                                                        << 0x18U) 
                                                                       | (vlSelf->top__DOT__u_dcache__DOT__miss__DOT__step1_13[1U] 
                                                                          >> 8U)))))) 
                                                  << 0x28U) 
                                                 | (((QData)((IData)(
                                                                     (0xffU 
                                                                      & ((IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT____VdfgTmp_h84162728__0)
                                                                          ? (IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT____VdfgTmp_hb4c63a53__0)
                                                                          : 
                                                                         vlSelf->top__DOT__u_dcache__DOT__miss__DOT__step1_13[1U])))) 
                                                     << 0x20U) 
                                                    | (QData)((IData)(
                                                                      ((((IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT____VdfgTmp_h84194534__0)
                                                                          ? (IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT____VdfgTmp_hb4e0f212__0)
                                                                          : 
                                                                         ((vlSelf->top__DOT__u_dcache__DOT__miss__DOT__step1_13[0U] 
                                                                           << 8U) 
                                                                          | (vlSelf->top__DOT__u_dcache__DOT__miss__DOT__step1_13[0U] 
                                                                             >> 0x18U))) 
                                                                        << 0x18U) 
                                                                       | ((0xff0000U 
                                                                           & (((IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT____VdfgTmp_h841e94a1__0)
                                                                                ? (IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT____VdfgTmp_hb4089796__0)
                                                                                : 
                                                                               ((vlSelf->top__DOT__u_dcache__DOT__miss__DOT__step1_13[0U] 
                                                                                << 0x10U) 
                                                                                | (vlSelf->top__DOT__u_dcache__DOT__miss__DOT__step1_13[0U] 
                                                                                >> 0x10U))) 
                                                                              << 0x10U)) 
                                                                          | ((0xff00U 
                                                                              & (((IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT____VdfgTmp_h8446e59e__0)
                                                                                 ? (IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT____VdfgTmp_hb4efb944__0)
                                                                                 : 
                                                                                ((vlSelf->top__DOT__u_dcache__DOT__miss__DOT__step1_13[0U] 
                                                                                << 0x18U) 
                                                                                | (vlSelf->top__DOT__u_dcache__DOT__miss__DOT__step1_13[0U] 
                                                                                >> 8U))) 
                                                                                << 8U)) 
                                                                             | (0xffU 
                                                                                & ((IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT____VdfgTmp_h8442b70b__0)
                                                                                 ? (IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT____VdfgTmp_hb44f5ec9__0)
                                                                                 : 
                                                                                vlSelf->top__DOT__u_dcache__DOT__miss__DOT__step1_13[0U]))))))))))) 
                               >> 0x20U));
    vlSelf->top__DOT__u_dcache__DOT__miss__DOT__dataNext_lo_lo_13[0U] 
        = __Vtemp_323[0U];
    vlSelf->top__DOT__u_dcache__DOT__miss__DOT__dataNext_lo_lo_13[1U] 
        = __Vtemp_323[1U];
    vlSelf->top__DOT__u_dcache__DOT__miss__DOT__dataNext_lo_lo_13[2U] 
        = ((((IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT____VdfgTmp_h843a227f__0)
              ? (IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT____VdfgTmp_hb1f3eb67__0)
              : ((vlSelf->top__DOT__u_dcache__DOT__miss__DOT__step1_13[2U] 
                  << 8U) | (vlSelf->top__DOT__u_dcache__DOT__miss__DOT__step1_13[2U] 
                            >> 0x18U))) << 0x18U) | 
           ((0xff0000U & (((IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT____VdfgTmp_h843e736a__0)
                            ? (IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT____VdfgTmp_hb11158e3__0)
                            : ((vlSelf->top__DOT__u_dcache__DOT__miss__DOT__step1_13[2U] 
                                << 0x10U) | (vlSelf->top__DOT__u_dcache__DOT__miss__DOT__step1_13[2U] 
                                             >> 0x10U))) 
                          << 0x10U)) | ((0xff00U & 
                                         (((IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT____VdfgTmp_h84e24395__0)
                                            ? (IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT____VdfgTmp_hb12a1c3f__0)
                                            : ((vlSelf->top__DOT__u_dcache__DOT__miss__DOT__step1_13[2U] 
                                                << 0x18U) 
                                               | (vlSelf->top__DOT__u_dcache__DOT__miss__DOT__step1_13[2U] 
                                                  >> 8U))) 
                                          << 8U)) | 
                                        (0xffU & ((IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT____VdfgTmp_h84e41280__0)
                                                   ? (IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT____VdfgTmp_hb540b9bc__0)
                                                   : 
                                                  vlSelf->top__DOT__u_dcache__DOT__miss__DOT__step1_13[2U])))));
    vlSelf->top__DOT__u_dcache__DOT__miss__DOT__dataNext_lo_lo_13[3U] 
        = ((((IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT____VdfgTmp_h84091078__0)
              ? (IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT____VdfgTmp_hb66447f2__0)
              : ((vlSelf->top__DOT__u_dcache__DOT__miss__DOT__step1_13[3U] 
                  << 8U) | (vlSelf->top__DOT__u_dcache__DOT__miss__DOT__step1_13[3U] 
                            >> 0x18U))) << 0x18U) | 
           ((0xff0000U & (((IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT____VdfgTmp_h840d600d__0)
                            ? (IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT____VdfgTmp_hb185e64c__0)
                            : ((vlSelf->top__DOT__u_dcache__DOT__miss__DOT__step1_13[3U] 
                                << 0x10U) | (vlSelf->top__DOT__u_dcache__DOT__miss__DOT__step1_13[3U] 
                                             >> 0x10U))) 
                          << 0x10U)) | ((0xff00U & 
                                         (((IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT____VdfgTmp_h84313312__0)
                                            ? (IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT____VdfgTmp_hb1a47e8e__0)
                                            : ((vlSelf->top__DOT__u_dcache__DOT__miss__DOT__step1_13[3U] 
                                                << 0x18U) 
                                               | (vlSelf->top__DOT__u_dcache__DOT__miss__DOT__step1_13[3U] 
                                                  >> 8U))) 
                                          << 8U)) | 
                                        (0xffU & ((IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT____VdfgTmp_h843503a7__0)
                                                   ? (IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT____VdfgTmp_hb1c72106__0)
                                                   : 
                                                  vlSelf->top__DOT__u_dcache__DOT__miss__DOT__step1_13[3U])))));
    __Vtemp_331[0U] = (IData)((((QData)((IData)((0xffU 
                                                 & ((IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT____VdfgTmp_h84b8b072__0)
                                                     ? (IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT____VdfgTmp_hb939f415__0)
                                                     : 
                                                    ((vlSelf->top__DOT__u_dcache__DOT__miss__DOT__step1_13[9U] 
                                                      << 8U) 
                                                     | (vlSelf->top__DOT__u_dcache__DOT__miss__DOT__step1_13[9U] 
                                                        >> 0x18U)))))) 
                                << 0x38U) | (((QData)((IData)(
                                                              (0xffU 
                                                               & ((IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT____VdfgTmp_h84b78c7f__0)
                                                                   ? (IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT____VdfgTmp_hb959d117__0)
                                                                   : 
                                                                  ((vlSelf->top__DOT__u_dcache__DOT__miss__DOT__step1_13[9U] 
                                                                    << 0x10U) 
                                                                   | (vlSelf->top__DOT__u_dcache__DOT__miss__DOT__step1_13[9U] 
                                                                      >> 0x10U)))))) 
                                              << 0x30U) 
                                             | (((QData)((IData)(
                                                                 (0xffU 
                                                                  & ((IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT____VdfgTmp_h84b3f688__0)
                                                                      ? (IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT____VdfgTmp_hb977bb57__0)
                                                                      : 
                                                                     ((vlSelf->top__DOT__u_dcache__DOT__miss__DOT__step1_13[9U] 
                                                                       << 0x18U) 
                                                                      | (vlSelf->top__DOT__u_dcache__DOT__miss__DOT__step1_13[9U] 
                                                                         >> 8U)))))) 
                                                 << 0x28U) 
                                                | (((QData)((IData)(
                                                                    (0xffU 
                                                                     & ((IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT____VdfgTmp_h848faf95__0)
                                                                         ? (IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT____VdfgTmp_hb8999e57__0)
                                                                         : 
                                                                        vlSelf->top__DOT__u_dcache__DOT__miss__DOT__step1_13[9U])))) 
                                                    << 0x20U) 
                                                   | (QData)((IData)(
                                                                     ((((IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT____VdfgTmp_h848b63f1__0)
                                                                         ? (IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT____VdfgTmp_hb8b47b96__0)
                                                                         : 
                                                                        ((vlSelf->top__DOT__u_dcache__DOT__miss__DOT__step1_13[8U] 
                                                                          << 8U) 
                                                                         | (vlSelf->top__DOT__u_dcache__DOT__miss__DOT__step1_13[8U] 
                                                                            >> 0x18U))) 
                                                                       << 0x18U) 
                                                                      | ((0xff0000U 
                                                                          & (((IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT____VdfgTmp_h8487fd14__0)
                                                                               ? (IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT____VdfgTmp_hb8ec1b92__0)
                                                                               : 
                                                                              ((vlSelf->top__DOT__u_dcache__DOT__miss__DOT__step1_13[8U] 
                                                                                << 0x10U) 
                                                                               | (vlSelf->top__DOT__u_dcache__DOT__miss__DOT__step1_13[8U] 
                                                                                >> 0x10U))) 
                                                                             << 0x10U)) 
                                                                         | ((0xff00U 
                                                                             & (((IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT____VdfgTmp_h8483230b__0)
                                                                                 ? (IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT____VdfgTmp_hb80c38c8__0)
                                                                                 : 
                                                                                ((vlSelf->top__DOT__u_dcache__DOT__miss__DOT__step1_13[8U] 
                                                                                << 0x18U) 
                                                                                | (vlSelf->top__DOT__u_dcache__DOT__miss__DOT__step1_13[8U] 
                                                                                >> 8U))) 
                                                                                << 8U)) 
                                                                            | (0xffU 
                                                                               & ((IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT____VdfgTmp_h84dcdaae__0)
                                                                                 ? (IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT____VdfgTmp_hb82c5afd__0)
                                                                                 : 
                                                                                vlSelf->top__DOT__u_dcache__DOT__miss__DOT__step1_13[8U]))))))))))));
    __Vtemp_331[1U] = (IData)(((((QData)((IData)((0xffU 
                                                  & ((IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT____VdfgTmp_h84b8b072__0)
                                                      ? (IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT____VdfgTmp_hb939f415__0)
                                                      : 
                                                     ((vlSelf->top__DOT__u_dcache__DOT__miss__DOT__step1_13[9U] 
                                                       << 8U) 
                                                      | (vlSelf->top__DOT__u_dcache__DOT__miss__DOT__step1_13[9U] 
                                                         >> 0x18U)))))) 
                                 << 0x38U) | (((QData)((IData)(
                                                               (0xffU 
                                                                & ((IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT____VdfgTmp_h84b78c7f__0)
                                                                    ? (IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT____VdfgTmp_hb959d117__0)
                                                                    : 
                                                                   ((vlSelf->top__DOT__u_dcache__DOT__miss__DOT__step1_13[9U] 
                                                                     << 0x10U) 
                                                                    | (vlSelf->top__DOT__u_dcache__DOT__miss__DOT__step1_13[9U] 
                                                                       >> 0x10U)))))) 
                                               << 0x30U) 
                                              | (((QData)((IData)(
                                                                  (0xffU 
                                                                   & ((IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT____VdfgTmp_h84b3f688__0)
                                                                       ? (IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT____VdfgTmp_hb977bb57__0)
                                                                       : 
                                                                      ((vlSelf->top__DOT__u_dcache__DOT__miss__DOT__step1_13[9U] 
                                                                        << 0x18U) 
                                                                       | (vlSelf->top__DOT__u_dcache__DOT__miss__DOT__step1_13[9U] 
                                                                          >> 8U)))))) 
                                                  << 0x28U) 
                                                 | (((QData)((IData)(
                                                                     (0xffU 
                                                                      & ((IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT____VdfgTmp_h848faf95__0)
                                                                          ? (IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT____VdfgTmp_hb8999e57__0)
                                                                          : 
                                                                         vlSelf->top__DOT__u_dcache__DOT__miss__DOT__step1_13[9U])))) 
                                                     << 0x20U) 
                                                    | (QData)((IData)(
                                                                      ((((IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT____VdfgTmp_h848b63f1__0)
                                                                          ? (IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT____VdfgTmp_hb8b47b96__0)
                                                                          : 
                                                                         ((vlSelf->top__DOT__u_dcache__DOT__miss__DOT__step1_13[8U] 
                                                                           << 8U) 
                                                                          | (vlSelf->top__DOT__u_dcache__DOT__miss__DOT__step1_13[8U] 
                                                                             >> 0x18U))) 
                                                                        << 0x18U) 
                                                                       | ((0xff0000U 
                                                                           & (((IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT____VdfgTmp_h8487fd14__0)
                                                                                ? (IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT____VdfgTmp_hb8ec1b92__0)
                                                                                : 
                                                                               ((vlSelf->top__DOT__u_dcache__DOT__miss__DOT__step1_13[8U] 
                                                                                << 0x10U) 
                                                                                | (vlSelf->top__DOT__u_dcache__DOT__miss__DOT__step1_13[8U] 
                                                                                >> 0x10U))) 
                                                                              << 0x10U)) 
                                                                          | ((0xff00U 
                                                                              & (((IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT____VdfgTmp_h8483230b__0)
                                                                                 ? (IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT____VdfgTmp_hb80c38c8__0)
                                                                                 : 
                                                                                ((vlSelf->top__DOT__u_dcache__DOT__miss__DOT__step1_13[8U] 
                                                                                << 0x18U) 
                                                                                | (vlSelf->top__DOT__u_dcache__DOT__miss__DOT__step1_13[8U] 
                                                                                >> 8U))) 
                                                                                << 8U)) 
                                                                             | (0xffU 
                                                                                & ((IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT____VdfgTmp_h84dcdaae__0)
                                                                                 ? (IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT____VdfgTmp_hb82c5afd__0)
                                                                                 : 
                                                                                vlSelf->top__DOT__u_dcache__DOT__miss__DOT__step1_13[8U]))))))))))) 
                               >> 0x20U));
    vlSelf->top__DOT__u_dcache__DOT__miss__DOT__dataNext_hi_lo_13[0U] 
        = __Vtemp_331[0U];
    vlSelf->top__DOT__u_dcache__DOT__miss__DOT__dataNext_hi_lo_13[1U] 
        = __Vtemp_331[1U];
    vlSelf->top__DOT__u_dcache__DOT__miss__DOT__dataNext_hi_lo_13[2U] 
        = ((((IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT____VdfgTmp_h856801be__0)
              ? (IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT____VdfgTmp_hb5b78cc3__0)
              : ((vlSelf->top__DOT__u_dcache__DOT__miss__DOT__step1_13[0xaU] 
                  << 8U) | (vlSelf->top__DOT__u_dcache__DOT__miss__DOT__step1_13[0xaU] 
                            >> 0x18U))) << 0x18U) | 
           ((0xff0000U & (((IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT____VdfgTmp_h8565d8d3__0)
                            ? (IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT____VdfgTmp_hb5d774c7__0)
                            : ((vlSelf->top__DOT__u_dcache__DOT__miss__DOT__step1_13[0xaU] 
                                << 0x10U) | (vlSelf->top__DOT__u_dcache__DOT__miss__DOT__step1_13[0xaU] 
                                             >> 0x10U))) 
                          << 0x10U)) | ((0xff00U & 
                                         (((IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT____VdfgTmp_h8561c004__0)
                                            ? (IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT____VdfgTmp_hb50f6f8b__0)
                                            : ((vlSelf->top__DOT__u_dcache__DOT__miss__DOT__step1_13[0xaU] 
                                                << 0x18U) 
                                               | (vlSelf->top__DOT__u_dcache__DOT__miss__DOT__step1_13[0xaU] 
                                                  >> 8U))) 
                                          << 8U)) | 
                                        (0xffU & ((IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT____VdfgTmp_h84bf3d39__0)
                                                   ? (IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT____VdfgTmp_hb52f0d88__0)
                                                   : 
                                                  vlSelf->top__DOT__u_dcache__DOT__miss__DOT__step1_13[0xaU])))));
    vlSelf->top__DOT__u_dcache__DOT__miss__DOT__dataNext_hi_lo_13[3U] 
        = ((((IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT____VdfgTmp_h849b55b9__0)
              ? (IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT____VdfgTmp_hba49315e__0)
              : ((vlSelf->top__DOT__u_dcache__DOT__miss__DOT__step1_13[0xbU] 
                  << 8U) | (vlSelf->top__DOT__u_dcache__DOT__miss__DOT__step1_13[0xbU] 
                            >> 0x18U))) << 0x18U) | 
           ((0xff0000U & (((IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT____VdfgTmp_h84976eb4__0)
                            ? (IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT____VdfgTmp_hba68da78__0)
                            : ((vlSelf->top__DOT__u_dcache__DOT__miss__DOT__step1_13[0xbU] 
                                << 0x10U) | (vlSelf->top__DOT__u_dcache__DOT__miss__DOT__step1_13[0xbU] 
                                             >> 0x10U))) 
                          << 0x10U)) | ((0xff00U & 
                                         (((IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT____VdfgTmp_h84931783__0)
                                            ? (IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT____VdfgTmp_hb58efa22__0)
                                            : ((vlSelf->top__DOT__u_dcache__DOT__miss__DOT__step1_13[0xbU] 
                                                << 0x18U) 
                                               | (vlSelf->top__DOT__u_dcache__DOT__miss__DOT__step1_13[0xbU] 
                                                  >> 8U))) 
                                          << 8U)) | 
                                        (0xffU & ((IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT____VdfgTmp_h856f0f1e__0)
                                                   ? (IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT____VdfgTmp_hb5a89d22__0)
                                                   : 
                                                  vlSelf->top__DOT__u_dcache__DOT__miss__DOT__step1_13[0xbU])))));
    __Vtemp_339[0U] = (IData)((((QData)((IData)((0xffU 
                                                 & ((IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT____VdfgTmp_h84e9bdaf__0)
                                                     ? (IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT____VdfgTmp_hb5655291__0)
                                                     : 
                                                    ((vlSelf->top__DOT__u_dcache__DOT__miss__DOT__step1_14[1U] 
                                                      << 8U) 
                                                     | (vlSelf->top__DOT__u_dcache__DOT__miss__DOT__step1_14[1U] 
                                                        >> 0x18U)))))) 
                                << 0x38U) | (((QData)((IData)(
                                                              (0xffU 
                                                               & ((IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT____VdfgTmp_h84ee84c2__0)
                                                                   ? (IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT____VdfgTmp_hb484f503__0)
                                                                   : 
                                                                  ((vlSelf->top__DOT__u_dcache__DOT__miss__DOT__step1_14[1U] 
                                                                    << 0x10U) 
                                                                   | (vlSelf->top__DOT__u_dcache__DOT__miss__DOT__step1_14[1U] 
                                                                      >> 0x10U)))))) 
                                              << 0x30U) 
                                             | (((QData)((IData)(
                                                                 (0xffU 
                                                                  & ((IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT____VdfgTmp_h8412d715__0)
                                                                      ? (IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT____VdfgTmp_hb4a587db__0)
                                                                      : 
                                                                     ((vlSelf->top__DOT__u_dcache__DOT__miss__DOT__step1_14[1U] 
                                                                       << 0x18U) 
                                                                      | (vlSelf->top__DOT__u_dcache__DOT__miss__DOT__step1_14[1U] 
                                                                         >> 8U)))))) 
                                                 << 0x28U) 
                                                | (((QData)((IData)(
                                                                    (0xffU 
                                                                     & ((IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT____VdfgTmp_h84162728__0)
                                                                         ? (IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT____VdfgTmp_hb4c63a53__0)
                                                                         : 
                                                                        vlSelf->top__DOT__u_dcache__DOT__miss__DOT__step1_14[1U])))) 
                                                    << 0x20U) 
                                                   | (QData)((IData)(
                                                                     ((((IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT____VdfgTmp_h84194534__0)
                                                                         ? (IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT____VdfgTmp_hb4e0f212__0)
                                                                         : 
                                                                        ((vlSelf->top__DOT__u_dcache__DOT__miss__DOT__step1_14[0U] 
                                                                          << 8U) 
                                                                         | (vlSelf->top__DOT__u_dcache__DOT__miss__DOT__step1_14[0U] 
                                                                            >> 0x18U))) 
                                                                       << 0x18U) 
                                                                      | ((0xff0000U 
                                                                          & (((IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT____VdfgTmp_h841e94a1__0)
                                                                               ? (IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT____VdfgTmp_hb4089796__0)
                                                                               : 
                                                                              ((vlSelf->top__DOT__u_dcache__DOT__miss__DOT__step1_14[0U] 
                                                                                << 0x10U) 
                                                                               | (vlSelf->top__DOT__u_dcache__DOT__miss__DOT__step1_14[0U] 
                                                                                >> 0x10U))) 
                                                                             << 0x10U)) 
                                                                         | ((0xff00U 
                                                                             & (((IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT____VdfgTmp_h8446e59e__0)
                                                                                 ? (IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT____VdfgTmp_hb4efb944__0)
                                                                                 : 
                                                                                ((vlSelf->top__DOT__u_dcache__DOT__miss__DOT__step1_14[0U] 
                                                                                << 0x18U) 
                                                                                | (vlSelf->top__DOT__u_dcache__DOT__miss__DOT__step1_14[0U] 
                                                                                >> 8U))) 
                                                                                << 8U)) 
                                                                            | (0xffU 
                                                                               & ((IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT____VdfgTmp_h8442b70b__0)
                                                                                 ? (IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT____VdfgTmp_hb44f5ec9__0)
                                                                                 : 
                                                                                vlSelf->top__DOT__u_dcache__DOT__miss__DOT__step1_14[0U]))))))))))));
    __Vtemp_339[1U] = (IData)(((((QData)((IData)((0xffU 
                                                  & ((IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT____VdfgTmp_h84e9bdaf__0)
                                                      ? (IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT____VdfgTmp_hb5655291__0)
                                                      : 
                                                     ((vlSelf->top__DOT__u_dcache__DOT__miss__DOT__step1_14[1U] 
                                                       << 8U) 
                                                      | (vlSelf->top__DOT__u_dcache__DOT__miss__DOT__step1_14[1U] 
                                                         >> 0x18U)))))) 
                                 << 0x38U) | (((QData)((IData)(
                                                               (0xffU 
                                                                & ((IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT____VdfgTmp_h84ee84c2__0)
                                                                    ? (IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT____VdfgTmp_hb484f503__0)
                                                                    : 
                                                                   ((vlSelf->top__DOT__u_dcache__DOT__miss__DOT__step1_14[1U] 
                                                                     << 0x10U) 
                                                                    | (vlSelf->top__DOT__u_dcache__DOT__miss__DOT__step1_14[1U] 
                                                                       >> 0x10U)))))) 
                                               << 0x30U) 
                                              | (((QData)((IData)(
                                                                  (0xffU 
                                                                   & ((IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT____VdfgTmp_h8412d715__0)
                                                                       ? (IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT____VdfgTmp_hb4a587db__0)
                                                                       : 
                                                                      ((vlSelf->top__DOT__u_dcache__DOT__miss__DOT__step1_14[1U] 
                                                                        << 0x18U) 
                                                                       | (vlSelf->top__DOT__u_dcache__DOT__miss__DOT__step1_14[1U] 
                                                                          >> 8U)))))) 
                                                  << 0x28U) 
                                                 | (((QData)((IData)(
                                                                     (0xffU 
                                                                      & ((IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT____VdfgTmp_h84162728__0)
                                                                          ? (IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT____VdfgTmp_hb4c63a53__0)
                                                                          : 
                                                                         vlSelf->top__DOT__u_dcache__DOT__miss__DOT__step1_14[1U])))) 
                                                     << 0x20U) 
                                                    | (QData)((IData)(
                                                                      ((((IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT____VdfgTmp_h84194534__0)
                                                                          ? (IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT____VdfgTmp_hb4e0f212__0)
                                                                          : 
                                                                         ((vlSelf->top__DOT__u_dcache__DOT__miss__DOT__step1_14[0U] 
                                                                           << 8U) 
                                                                          | (vlSelf->top__DOT__u_dcache__DOT__miss__DOT__step1_14[0U] 
                                                                             >> 0x18U))) 
                                                                        << 0x18U) 
                                                                       | ((0xff0000U 
                                                                           & (((IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT____VdfgTmp_h841e94a1__0)
                                                                                ? (IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT____VdfgTmp_hb4089796__0)
                                                                                : 
                                                                               ((vlSelf->top__DOT__u_dcache__DOT__miss__DOT__step1_14[0U] 
                                                                                << 0x10U) 
                                                                                | (vlSelf->top__DOT__u_dcache__DOT__miss__DOT__step1_14[0U] 
                                                                                >> 0x10U))) 
                                                                              << 0x10U)) 
                                                                          | ((0xff00U 
                                                                              & (((IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT____VdfgTmp_h8446e59e__0)
                                                                                 ? (IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT____VdfgTmp_hb4efb944__0)
                                                                                 : 
                                                                                ((vlSelf->top__DOT__u_dcache__DOT__miss__DOT__step1_14[0U] 
                                                                                << 0x18U) 
                                                                                | (vlSelf->top__DOT__u_dcache__DOT__miss__DOT__step1_14[0U] 
                                                                                >> 8U))) 
                                                                                << 8U)) 
                                                                             | (0xffU 
                                                                                & ((IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT____VdfgTmp_h8442b70b__0)
                                                                                 ? (IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT____VdfgTmp_hb44f5ec9__0)
                                                                                 : 
                                                                                vlSelf->top__DOT__u_dcache__DOT__miss__DOT__step1_14[0U]))))))))))) 
                               >> 0x20U));
    vlSelf->top__DOT__u_dcache__DOT__miss__DOT__dataNext_lo_lo_14[0U] 
        = __Vtemp_339[0U];
    vlSelf->top__DOT__u_dcache__DOT__miss__DOT__dataNext_lo_lo_14[1U] 
        = __Vtemp_339[1U];
    vlSelf->top__DOT__u_dcache__DOT__miss__DOT__dataNext_lo_lo_14[2U] 
        = ((((IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT____VdfgTmp_h843a227f__0)
              ? (IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT____VdfgTmp_hb1f3eb67__0)
              : ((vlSelf->top__DOT__u_dcache__DOT__miss__DOT__step1_14[2U] 
                  << 8U) | (vlSelf->top__DOT__u_dcache__DOT__miss__DOT__step1_14[2U] 
                            >> 0x18U))) << 0x18U) | 
           ((0xff0000U & (((IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT____VdfgTmp_h843e736a__0)
                            ? (IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT____VdfgTmp_hb11158e3__0)
                            : ((vlSelf->top__DOT__u_dcache__DOT__miss__DOT__step1_14[2U] 
                                << 0x10U) | (vlSelf->top__DOT__u_dcache__DOT__miss__DOT__step1_14[2U] 
                                             >> 0x10U))) 
                          << 0x10U)) | ((0xff00U & 
                                         (((IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT____VdfgTmp_h84e24395__0)
                                            ? (IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT____VdfgTmp_hb12a1c3f__0)
                                            : ((vlSelf->top__DOT__u_dcache__DOT__miss__DOT__step1_14[2U] 
                                                << 0x18U) 
                                               | (vlSelf->top__DOT__u_dcache__DOT__miss__DOT__step1_14[2U] 
                                                  >> 8U))) 
                                          << 8U)) | 
                                        (0xffU & ((IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT____VdfgTmp_h84e41280__0)
                                                   ? (IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT____VdfgTmp_hb540b9bc__0)
                                                   : 
                                                  vlSelf->top__DOT__u_dcache__DOT__miss__DOT__step1_14[2U])))));
    vlSelf->top__DOT__u_dcache__DOT__miss__DOT__dataNext_lo_lo_14[3U] 
        = ((((IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT____VdfgTmp_h84091078__0)
              ? (IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT____VdfgTmp_hb66447f2__0)
              : ((vlSelf->top__DOT__u_dcache__DOT__miss__DOT__step1_14[3U] 
                  << 8U) | (vlSelf->top__DOT__u_dcache__DOT__miss__DOT__step1_14[3U] 
                            >> 0x18U))) << 0x18U) | 
           ((0xff0000U & (((IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT____VdfgTmp_h840d600d__0)
                            ? (IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT____VdfgTmp_hb185e64c__0)
                            : ((vlSelf->top__DOT__u_dcache__DOT__miss__DOT__step1_14[3U] 
                                << 0x10U) | (vlSelf->top__DOT__u_dcache__DOT__miss__DOT__step1_14[3U] 
                                             >> 0x10U))) 
                          << 0x10U)) | ((0xff00U & 
                                         (((IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT____VdfgTmp_h84313312__0)
                                            ? (IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT____VdfgTmp_hb1a47e8e__0)
                                            : ((vlSelf->top__DOT__u_dcache__DOT__miss__DOT__step1_14[3U] 
                                                << 0x18U) 
                                               | (vlSelf->top__DOT__u_dcache__DOT__miss__DOT__step1_14[3U] 
                                                  >> 8U))) 
                                          << 8U)) | 
                                        (0xffU & ((IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT____VdfgTmp_h843503a7__0)
                                                   ? (IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT____VdfgTmp_hb1c72106__0)
                                                   : 
                                                  vlSelf->top__DOT__u_dcache__DOT__miss__DOT__step1_14[3U])))));
    __Vtemp_347[0U] = (IData)((((QData)((IData)((0xffU 
                                                 & ((IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT____VdfgTmp_h84b8b072__0)
                                                     ? (IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT____VdfgTmp_hb939f415__0)
                                                     : 
                                                    ((vlSelf->top__DOT__u_dcache__DOT__miss__DOT__step1_14[9U] 
                                                      << 8U) 
                                                     | (vlSelf->top__DOT__u_dcache__DOT__miss__DOT__step1_14[9U] 
                                                        >> 0x18U)))))) 
                                << 0x38U) | (((QData)((IData)(
                                                              (0xffU 
                                                               & ((IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT____VdfgTmp_h84b78c7f__0)
                                                                   ? (IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT____VdfgTmp_hb959d117__0)
                                                                   : 
                                                                  ((vlSelf->top__DOT__u_dcache__DOT__miss__DOT__step1_14[9U] 
                                                                    << 0x10U) 
                                                                   | (vlSelf->top__DOT__u_dcache__DOT__miss__DOT__step1_14[9U] 
                                                                      >> 0x10U)))))) 
                                              << 0x30U) 
                                             | (((QData)((IData)(
                                                                 (0xffU 
                                                                  & ((IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT____VdfgTmp_h84b3f688__0)
                                                                      ? (IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT____VdfgTmp_hb977bb57__0)
                                                                      : 
                                                                     ((vlSelf->top__DOT__u_dcache__DOT__miss__DOT__step1_14[9U] 
                                                                       << 0x18U) 
                                                                      | (vlSelf->top__DOT__u_dcache__DOT__miss__DOT__step1_14[9U] 
                                                                         >> 8U)))))) 
                                                 << 0x28U) 
                                                | (((QData)((IData)(
                                                                    (0xffU 
                                                                     & ((IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT____VdfgTmp_h848faf95__0)
                                                                         ? (IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT____VdfgTmp_hb8999e57__0)
                                                                         : 
                                                                        vlSelf->top__DOT__u_dcache__DOT__miss__DOT__step1_14[9U])))) 
                                                    << 0x20U) 
                                                   | (QData)((IData)(
                                                                     ((((IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT____VdfgTmp_h848b63f1__0)
                                                                         ? (IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT____VdfgTmp_hb8b47b96__0)
                                                                         : 
                                                                        ((vlSelf->top__DOT__u_dcache__DOT__miss__DOT__step1_14[8U] 
                                                                          << 8U) 
                                                                         | (vlSelf->top__DOT__u_dcache__DOT__miss__DOT__step1_14[8U] 
                                                                            >> 0x18U))) 
                                                                       << 0x18U) 
                                                                      | ((0xff0000U 
                                                                          & (((IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT____VdfgTmp_h8487fd14__0)
                                                                               ? (IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT____VdfgTmp_hb8ec1b92__0)
                                                                               : 
                                                                              ((vlSelf->top__DOT__u_dcache__DOT__miss__DOT__step1_14[8U] 
                                                                                << 0x10U) 
                                                                               | (vlSelf->top__DOT__u_dcache__DOT__miss__DOT__step1_14[8U] 
                                                                                >> 0x10U))) 
                                                                             << 0x10U)) 
                                                                         | ((0xff00U 
                                                                             & (((IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT____VdfgTmp_h8483230b__0)
                                                                                 ? (IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT____VdfgTmp_hb80c38c8__0)
                                                                                 : 
                                                                                ((vlSelf->top__DOT__u_dcache__DOT__miss__DOT__step1_14[8U] 
                                                                                << 0x18U) 
                                                                                | (vlSelf->top__DOT__u_dcache__DOT__miss__DOT__step1_14[8U] 
                                                                                >> 8U))) 
                                                                                << 8U)) 
                                                                            | (0xffU 
                                                                               & ((IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT____VdfgTmp_h84dcdaae__0)
                                                                                 ? (IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT____VdfgTmp_hb82c5afd__0)
                                                                                 : 
                                                                                vlSelf->top__DOT__u_dcache__DOT__miss__DOT__step1_14[8U]))))))))))));
    __Vtemp_347[1U] = (IData)(((((QData)((IData)((0xffU 
                                                  & ((IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT____VdfgTmp_h84b8b072__0)
                                                      ? (IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT____VdfgTmp_hb939f415__0)
                                                      : 
                                                     ((vlSelf->top__DOT__u_dcache__DOT__miss__DOT__step1_14[9U] 
                                                       << 8U) 
                                                      | (vlSelf->top__DOT__u_dcache__DOT__miss__DOT__step1_14[9U] 
                                                         >> 0x18U)))))) 
                                 << 0x38U) | (((QData)((IData)(
                                                               (0xffU 
                                                                & ((IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT____VdfgTmp_h84b78c7f__0)
                                                                    ? (IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT____VdfgTmp_hb959d117__0)
                                                                    : 
                                                                   ((vlSelf->top__DOT__u_dcache__DOT__miss__DOT__step1_14[9U] 
                                                                     << 0x10U) 
                                                                    | (vlSelf->top__DOT__u_dcache__DOT__miss__DOT__step1_14[9U] 
                                                                       >> 0x10U)))))) 
                                               << 0x30U) 
                                              | (((QData)((IData)(
                                                                  (0xffU 
                                                                   & ((IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT____VdfgTmp_h84b3f688__0)
                                                                       ? (IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT____VdfgTmp_hb977bb57__0)
                                                                       : 
                                                                      ((vlSelf->top__DOT__u_dcache__DOT__miss__DOT__step1_14[9U] 
                                                                        << 0x18U) 
                                                                       | (vlSelf->top__DOT__u_dcache__DOT__miss__DOT__step1_14[9U] 
                                                                          >> 8U)))))) 
                                                  << 0x28U) 
                                                 | (((QData)((IData)(
                                                                     (0xffU 
                                                                      & ((IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT____VdfgTmp_h848faf95__0)
                                                                          ? (IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT____VdfgTmp_hb8999e57__0)
                                                                          : 
                                                                         vlSelf->top__DOT__u_dcache__DOT__miss__DOT__step1_14[9U])))) 
                                                     << 0x20U) 
                                                    | (QData)((IData)(
                                                                      ((((IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT____VdfgTmp_h848b63f1__0)
                                                                          ? (IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT____VdfgTmp_hb8b47b96__0)
                                                                          : 
                                                                         ((vlSelf->top__DOT__u_dcache__DOT__miss__DOT__step1_14[8U] 
                                                                           << 8U) 
                                                                          | (vlSelf->top__DOT__u_dcache__DOT__miss__DOT__step1_14[8U] 
                                                                             >> 0x18U))) 
                                                                        << 0x18U) 
                                                                       | ((0xff0000U 
                                                                           & (((IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT____VdfgTmp_h8487fd14__0)
                                                                                ? (IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT____VdfgTmp_hb8ec1b92__0)
                                                                                : 
                                                                               ((vlSelf->top__DOT__u_dcache__DOT__miss__DOT__step1_14[8U] 
                                                                                << 0x10U) 
                                                                                | (vlSelf->top__DOT__u_dcache__DOT__miss__DOT__step1_14[8U] 
                                                                                >> 0x10U))) 
                                                                              << 0x10U)) 
                                                                          | ((0xff00U 
                                                                              & (((IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT____VdfgTmp_h8483230b__0)
                                                                                 ? (IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT____VdfgTmp_hb80c38c8__0)
                                                                                 : 
                                                                                ((vlSelf->top__DOT__u_dcache__DOT__miss__DOT__step1_14[8U] 
                                                                                << 0x18U) 
                                                                                | (vlSelf->top__DOT__u_dcache__DOT__miss__DOT__step1_14[8U] 
                                                                                >> 8U))) 
                                                                                << 8U)) 
                                                                             | (0xffU 
                                                                                & ((IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT____VdfgTmp_h84dcdaae__0)
                                                                                 ? (IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT____VdfgTmp_hb82c5afd__0)
                                                                                 : 
                                                                                vlSelf->top__DOT__u_dcache__DOT__miss__DOT__step1_14[8U]))))))))))) 
                               >> 0x20U));
    vlSelf->top__DOT__u_dcache__DOT__miss__DOT__dataNext_hi_lo_14[0U] 
        = __Vtemp_347[0U];
    vlSelf->top__DOT__u_dcache__DOT__miss__DOT__dataNext_hi_lo_14[1U] 
        = __Vtemp_347[1U];
    vlSelf->top__DOT__u_dcache__DOT__miss__DOT__dataNext_hi_lo_14[2U] 
        = ((((IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT____VdfgTmp_h856801be__0)
              ? (IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT____VdfgTmp_hb5b78cc3__0)
              : ((vlSelf->top__DOT__u_dcache__DOT__miss__DOT__step1_14[0xaU] 
                  << 8U) | (vlSelf->top__DOT__u_dcache__DOT__miss__DOT__step1_14[0xaU] 
                            >> 0x18U))) << 0x18U) | 
           ((0xff0000U & (((IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT____VdfgTmp_h8565d8d3__0)
                            ? (IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT____VdfgTmp_hb5d774c7__0)
                            : ((vlSelf->top__DOT__u_dcache__DOT__miss__DOT__step1_14[0xaU] 
                                << 0x10U) | (vlSelf->top__DOT__u_dcache__DOT__miss__DOT__step1_14[0xaU] 
                                             >> 0x10U))) 
                          << 0x10U)) | ((0xff00U & 
                                         (((IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT____VdfgTmp_h8561c004__0)
                                            ? (IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT____VdfgTmp_hb50f6f8b__0)
                                            : ((vlSelf->top__DOT__u_dcache__DOT__miss__DOT__step1_14[0xaU] 
                                                << 0x18U) 
                                               | (vlSelf->top__DOT__u_dcache__DOT__miss__DOT__step1_14[0xaU] 
                                                  >> 8U))) 
                                          << 8U)) | 
                                        (0xffU & ((IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT____VdfgTmp_h84bf3d39__0)
                                                   ? (IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT____VdfgTmp_hb52f0d88__0)
                                                   : 
                                                  vlSelf->top__DOT__u_dcache__DOT__miss__DOT__step1_14[0xaU])))));
    vlSelf->top__DOT__u_dcache__DOT__miss__DOT__dataNext_hi_lo_14[3U] 
        = ((((IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT____VdfgTmp_h849b55b9__0)
              ? (IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT____VdfgTmp_hba49315e__0)
              : ((vlSelf->top__DOT__u_dcache__DOT__miss__DOT__step1_14[0xbU] 
                  << 8U) | (vlSelf->top__DOT__u_dcache__DOT__miss__DOT__step1_14[0xbU] 
                            >> 0x18U))) << 0x18U) | 
           ((0xff0000U & (((IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT____VdfgTmp_h84976eb4__0)
                            ? (IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT____VdfgTmp_hba68da78__0)
                            : ((vlSelf->top__DOT__u_dcache__DOT__miss__DOT__step1_14[0xbU] 
                                << 0x10U) | (vlSelf->top__DOT__u_dcache__DOT__miss__DOT__step1_14[0xbU] 
                                             >> 0x10U))) 
                          << 0x10U)) | ((0xff00U & 
                                         (((IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT____VdfgTmp_h84931783__0)
                                            ? (IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT____VdfgTmp_hb58efa22__0)
                                            : ((vlSelf->top__DOT__u_dcache__DOT__miss__DOT__step1_14[0xbU] 
                                                << 0x18U) 
                                               | (vlSelf->top__DOT__u_dcache__DOT__miss__DOT__step1_14[0xbU] 
                                                  >> 8U))) 
                                          << 8U)) | 
                                        (0xffU & ((IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT____VdfgTmp_h856f0f1e__0)
                                                   ? (IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT____VdfgTmp_hb5a89d22__0)
                                                   : 
                                                  vlSelf->top__DOT__u_dcache__DOT__miss__DOT__step1_14[0xbU])))));
    __Vtemp_355[0U] = (IData)((((QData)((IData)((0xffU 
                                                 & ((IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT____VdfgTmp_h84e9bdaf__0)
                                                     ? (IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT____VdfgTmp_hb5655291__0)
                                                     : 
                                                    ((vlSelf->top__DOT__u_dcache__DOT__miss__DOT__step1_15[1U] 
                                                      << 8U) 
                                                     | (vlSelf->top__DOT__u_dcache__DOT__miss__DOT__step1_15[1U] 
                                                        >> 0x18U)))))) 
                                << 0x38U) | (((QData)((IData)(
                                                              (0xffU 
                                                               & ((IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT____VdfgTmp_h84ee84c2__0)
                                                                   ? (IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT____VdfgTmp_hb484f503__0)
                                                                   : 
                                                                  ((vlSelf->top__DOT__u_dcache__DOT__miss__DOT__step1_15[1U] 
                                                                    << 0x10U) 
                                                                   | (vlSelf->top__DOT__u_dcache__DOT__miss__DOT__step1_15[1U] 
                                                                      >> 0x10U)))))) 
                                              << 0x30U) 
                                             | (((QData)((IData)(
                                                                 (0xffU 
                                                                  & ((IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT____VdfgTmp_h8412d715__0)
                                                                      ? (IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT____VdfgTmp_hb4a587db__0)
                                                                      : 
                                                                     ((vlSelf->top__DOT__u_dcache__DOT__miss__DOT__step1_15[1U] 
                                                                       << 0x18U) 
                                                                      | (vlSelf->top__DOT__u_dcache__DOT__miss__DOT__step1_15[1U] 
                                                                         >> 8U)))))) 
                                                 << 0x28U) 
                                                | (((QData)((IData)(
                                                                    (0xffU 
                                                                     & ((IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT____VdfgTmp_h84162728__0)
                                                                         ? (IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT____VdfgTmp_hb4c63a53__0)
                                                                         : 
                                                                        vlSelf->top__DOT__u_dcache__DOT__miss__DOT__step1_15[1U])))) 
                                                    << 0x20U) 
                                                   | (QData)((IData)(
                                                                     ((((IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT____VdfgTmp_h84194534__0)
                                                                         ? (IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT____VdfgTmp_hb4e0f212__0)
                                                                         : 
                                                                        ((vlSelf->top__DOT__u_dcache__DOT__miss__DOT__step1_15[0U] 
                                                                          << 8U) 
                                                                         | (vlSelf->top__DOT__u_dcache__DOT__miss__DOT__step1_15[0U] 
                                                                            >> 0x18U))) 
                                                                       << 0x18U) 
                                                                      | ((0xff0000U 
                                                                          & (((IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT____VdfgTmp_h841e94a1__0)
                                                                               ? (IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT____VdfgTmp_hb4089796__0)
                                                                               : 
                                                                              ((vlSelf->top__DOT__u_dcache__DOT__miss__DOT__step1_15[0U] 
                                                                                << 0x10U) 
                                                                               | (vlSelf->top__DOT__u_dcache__DOT__miss__DOT__step1_15[0U] 
                                                                                >> 0x10U))) 
                                                                             << 0x10U)) 
                                                                         | ((0xff00U 
                                                                             & (((IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT____VdfgTmp_h8446e59e__0)
                                                                                 ? (IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT____VdfgTmp_hb4efb944__0)
                                                                                 : 
                                                                                ((vlSelf->top__DOT__u_dcache__DOT__miss__DOT__step1_15[0U] 
                                                                                << 0x18U) 
                                                                                | (vlSelf->top__DOT__u_dcache__DOT__miss__DOT__step1_15[0U] 
                                                                                >> 8U))) 
                                                                                << 8U)) 
                                                                            | (0xffU 
                                                                               & ((IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT____VdfgTmp_h8442b70b__0)
                                                                                 ? (IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT____VdfgTmp_hb44f5ec9__0)
                                                                                 : 
                                                                                vlSelf->top__DOT__u_dcache__DOT__miss__DOT__step1_15[0U]))))))))))));
    __Vtemp_355[1U] = (IData)(((((QData)((IData)((0xffU 
                                                  & ((IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT____VdfgTmp_h84e9bdaf__0)
                                                      ? (IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT____VdfgTmp_hb5655291__0)
                                                      : 
                                                     ((vlSelf->top__DOT__u_dcache__DOT__miss__DOT__step1_15[1U] 
                                                       << 8U) 
                                                      | (vlSelf->top__DOT__u_dcache__DOT__miss__DOT__step1_15[1U] 
                                                         >> 0x18U)))))) 
                                 << 0x38U) | (((QData)((IData)(
                                                               (0xffU 
                                                                & ((IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT____VdfgTmp_h84ee84c2__0)
                                                                    ? (IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT____VdfgTmp_hb484f503__0)
                                                                    : 
                                                                   ((vlSelf->top__DOT__u_dcache__DOT__miss__DOT__step1_15[1U] 
                                                                     << 0x10U) 
                                                                    | (vlSelf->top__DOT__u_dcache__DOT__miss__DOT__step1_15[1U] 
                                                                       >> 0x10U)))))) 
                                               << 0x30U) 
                                              | (((QData)((IData)(
                                                                  (0xffU 
                                                                   & ((IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT____VdfgTmp_h8412d715__0)
                                                                       ? (IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT____VdfgTmp_hb4a587db__0)
                                                                       : 
                                                                      ((vlSelf->top__DOT__u_dcache__DOT__miss__DOT__step1_15[1U] 
                                                                        << 0x18U) 
                                                                       | (vlSelf->top__DOT__u_dcache__DOT__miss__DOT__step1_15[1U] 
                                                                          >> 8U)))))) 
                                                  << 0x28U) 
                                                 | (((QData)((IData)(
                                                                     (0xffU 
                                                                      & ((IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT____VdfgTmp_h84162728__0)
                                                                          ? (IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT____VdfgTmp_hb4c63a53__0)
                                                                          : 
                                                                         vlSelf->top__DOT__u_dcache__DOT__miss__DOT__step1_15[1U])))) 
                                                     << 0x20U) 
                                                    | (QData)((IData)(
                                                                      ((((IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT____VdfgTmp_h84194534__0)
                                                                          ? (IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT____VdfgTmp_hb4e0f212__0)
                                                                          : 
                                                                         ((vlSelf->top__DOT__u_dcache__DOT__miss__DOT__step1_15[0U] 
                                                                           << 8U) 
                                                                          | (vlSelf->top__DOT__u_dcache__DOT__miss__DOT__step1_15[0U] 
                                                                             >> 0x18U))) 
                                                                        << 0x18U) 
                                                                       | ((0xff0000U 
                                                                           & (((IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT____VdfgTmp_h841e94a1__0)
                                                                                ? (IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT____VdfgTmp_hb4089796__0)
                                                                                : 
                                                                               ((vlSelf->top__DOT__u_dcache__DOT__miss__DOT__step1_15[0U] 
                                                                                << 0x10U) 
                                                                                | (vlSelf->top__DOT__u_dcache__DOT__miss__DOT__step1_15[0U] 
                                                                                >> 0x10U))) 
                                                                              << 0x10U)) 
                                                                          | ((0xff00U 
                                                                              & (((IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT____VdfgTmp_h8446e59e__0)
                                                                                 ? (IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT____VdfgTmp_hb4efb944__0)
                                                                                 : 
                                                                                ((vlSelf->top__DOT__u_dcache__DOT__miss__DOT__step1_15[0U] 
                                                                                << 0x18U) 
                                                                                | (vlSelf->top__DOT__u_dcache__DOT__miss__DOT__step1_15[0U] 
                                                                                >> 8U))) 
                                                                                << 8U)) 
                                                                             | (0xffU 
                                                                                & ((IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT____VdfgTmp_h8442b70b__0)
                                                                                 ? (IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT____VdfgTmp_hb44f5ec9__0)
                                                                                 : 
                                                                                vlSelf->top__DOT__u_dcache__DOT__miss__DOT__step1_15[0U]))))))))))) 
                               >> 0x20U));
    vlSelf->top__DOT__u_dcache__DOT__miss__DOT__dataNext_lo_lo_15[0U] 
        = __Vtemp_355[0U];
    vlSelf->top__DOT__u_dcache__DOT__miss__DOT__dataNext_lo_lo_15[1U] 
        = __Vtemp_355[1U];
    vlSelf->top__DOT__u_dcache__DOT__miss__DOT__dataNext_lo_lo_15[2U] 
        = ((((IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT____VdfgTmp_h843a227f__0)
              ? (IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT____VdfgTmp_hb1f3eb67__0)
              : ((vlSelf->top__DOT__u_dcache__DOT__miss__DOT__step1_15[2U] 
                  << 8U) | (vlSelf->top__DOT__u_dcache__DOT__miss__DOT__step1_15[2U] 
                            >> 0x18U))) << 0x18U) | 
           ((0xff0000U & (((IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT____VdfgTmp_h843e736a__0)
                            ? (IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT____VdfgTmp_hb11158e3__0)
                            : ((vlSelf->top__DOT__u_dcache__DOT__miss__DOT__step1_15[2U] 
                                << 0x10U) | (vlSelf->top__DOT__u_dcache__DOT__miss__DOT__step1_15[2U] 
                                             >> 0x10U))) 
                          << 0x10U)) | ((0xff00U & 
                                         (((IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT____VdfgTmp_h84e24395__0)
                                            ? (IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT____VdfgTmp_hb12a1c3f__0)
                                            : ((vlSelf->top__DOT__u_dcache__DOT__miss__DOT__step1_15[2U] 
                                                << 0x18U) 
                                               | (vlSelf->top__DOT__u_dcache__DOT__miss__DOT__step1_15[2U] 
                                                  >> 8U))) 
                                          << 8U)) | 
                                        (0xffU & ((IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT____VdfgTmp_h84e41280__0)
                                                   ? (IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT____VdfgTmp_hb540b9bc__0)
                                                   : 
                                                  vlSelf->top__DOT__u_dcache__DOT__miss__DOT__step1_15[2U])))));
    vlSelf->top__DOT__u_dcache__DOT__miss__DOT__dataNext_lo_lo_15[3U] 
        = ((((IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT____VdfgTmp_h84091078__0)
              ? (IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT____VdfgTmp_hb66447f2__0)
              : ((vlSelf->top__DOT__u_dcache__DOT__miss__DOT__step1_15[3U] 
                  << 8U) | (vlSelf->top__DOT__u_dcache__DOT__miss__DOT__step1_15[3U] 
                            >> 0x18U))) << 0x18U) | 
           ((0xff0000U & (((IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT____VdfgTmp_h840d600d__0)
                            ? (IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT____VdfgTmp_hb185e64c__0)
                            : ((vlSelf->top__DOT__u_dcache__DOT__miss__DOT__step1_15[3U] 
                                << 0x10U) | (vlSelf->top__DOT__u_dcache__DOT__miss__DOT__step1_15[3U] 
                                             >> 0x10U))) 
                          << 0x10U)) | ((0xff00U & 
                                         (((IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT____VdfgTmp_h84313312__0)
                                            ? (IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT____VdfgTmp_hb1a47e8e__0)
                                            : ((vlSelf->top__DOT__u_dcache__DOT__miss__DOT__step1_15[3U] 
                                                << 0x18U) 
                                               | (vlSelf->top__DOT__u_dcache__DOT__miss__DOT__step1_15[3U] 
                                                  >> 8U))) 
                                          << 8U)) | 
                                        (0xffU & ((IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT____VdfgTmp_h843503a7__0)
                                                   ? (IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT____VdfgTmp_hb1c72106__0)
                                                   : 
                                                  vlSelf->top__DOT__u_dcache__DOT__miss__DOT__step1_15[3U])))));
    __Vtemp_363[0U] = (IData)((((QData)((IData)((0xffU 
                                                 & ((IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT____VdfgTmp_h84b8b072__0)
                                                     ? (IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT____VdfgTmp_hb939f415__0)
                                                     : 
                                                    ((vlSelf->top__DOT__u_dcache__DOT__miss__DOT__step1_15[9U] 
                                                      << 8U) 
                                                     | (vlSelf->top__DOT__u_dcache__DOT__miss__DOT__step1_15[9U] 
                                                        >> 0x18U)))))) 
                                << 0x38U) | (((QData)((IData)(
                                                              (0xffU 
                                                               & ((IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT____VdfgTmp_h84b78c7f__0)
                                                                   ? (IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT____VdfgTmp_hb959d117__0)
                                                                   : 
                                                                  ((vlSelf->top__DOT__u_dcache__DOT__miss__DOT__step1_15[9U] 
                                                                    << 0x10U) 
                                                                   | (vlSelf->top__DOT__u_dcache__DOT__miss__DOT__step1_15[9U] 
                                                                      >> 0x10U)))))) 
                                              << 0x30U) 
                                             | (((QData)((IData)(
                                                                 (0xffU 
                                                                  & ((IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT____VdfgTmp_h84b3f688__0)
                                                                      ? (IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT____VdfgTmp_hb977bb57__0)
                                                                      : 
                                                                     ((vlSelf->top__DOT__u_dcache__DOT__miss__DOT__step1_15[9U] 
                                                                       << 0x18U) 
                                                                      | (vlSelf->top__DOT__u_dcache__DOT__miss__DOT__step1_15[9U] 
                                                                         >> 8U)))))) 
                                                 << 0x28U) 
                                                | (((QData)((IData)(
                                                                    (0xffU 
                                                                     & ((IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT____VdfgTmp_h848faf95__0)
                                                                         ? (IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT____VdfgTmp_hb8999e57__0)
                                                                         : 
                                                                        vlSelf->top__DOT__u_dcache__DOT__miss__DOT__step1_15[9U])))) 
                                                    << 0x20U) 
                                                   | (QData)((IData)(
                                                                     ((((IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT____VdfgTmp_h848b63f1__0)
                                                                         ? (IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT____VdfgTmp_hb8b47b96__0)
                                                                         : 
                                                                        ((vlSelf->top__DOT__u_dcache__DOT__miss__DOT__step1_15[8U] 
                                                                          << 8U) 
                                                                         | (vlSelf->top__DOT__u_dcache__DOT__miss__DOT__step1_15[8U] 
                                                                            >> 0x18U))) 
                                                                       << 0x18U) 
                                                                      | ((0xff0000U 
                                                                          & (((IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT____VdfgTmp_h8487fd14__0)
                                                                               ? (IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT____VdfgTmp_hb8ec1b92__0)
                                                                               : 
                                                                              ((vlSelf->top__DOT__u_dcache__DOT__miss__DOT__step1_15[8U] 
                                                                                << 0x10U) 
                                                                               | (vlSelf->top__DOT__u_dcache__DOT__miss__DOT__step1_15[8U] 
                                                                                >> 0x10U))) 
                                                                             << 0x10U)) 
                                                                         | ((0xff00U 
                                                                             & (((IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT____VdfgTmp_h8483230b__0)
                                                                                 ? (IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT____VdfgTmp_hb80c38c8__0)
                                                                                 : 
                                                                                ((vlSelf->top__DOT__u_dcache__DOT__miss__DOT__step1_15[8U] 
                                                                                << 0x18U) 
                                                                                | (vlSelf->top__DOT__u_dcache__DOT__miss__DOT__step1_15[8U] 
                                                                                >> 8U))) 
                                                                                << 8U)) 
                                                                            | (0xffU 
                                                                               & ((IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT____VdfgTmp_h84dcdaae__0)
                                                                                 ? (IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT____VdfgTmp_hb82c5afd__0)
                                                                                 : 
                                                                                vlSelf->top__DOT__u_dcache__DOT__miss__DOT__step1_15[8U]))))))))))));
    __Vtemp_363[1U] = (IData)(((((QData)((IData)((0xffU 
                                                  & ((IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT____VdfgTmp_h84b8b072__0)
                                                      ? (IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT____VdfgTmp_hb939f415__0)
                                                      : 
                                                     ((vlSelf->top__DOT__u_dcache__DOT__miss__DOT__step1_15[9U] 
                                                       << 8U) 
                                                      | (vlSelf->top__DOT__u_dcache__DOT__miss__DOT__step1_15[9U] 
                                                         >> 0x18U)))))) 
                                 << 0x38U) | (((QData)((IData)(
                                                               (0xffU 
                                                                & ((IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT____VdfgTmp_h84b78c7f__0)
                                                                    ? (IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT____VdfgTmp_hb959d117__0)
                                                                    : 
                                                                   ((vlSelf->top__DOT__u_dcache__DOT__miss__DOT__step1_15[9U] 
                                                                     << 0x10U) 
                                                                    | (vlSelf->top__DOT__u_dcache__DOT__miss__DOT__step1_15[9U] 
                                                                       >> 0x10U)))))) 
                                               << 0x30U) 
                                              | (((QData)((IData)(
                                                                  (0xffU 
                                                                   & ((IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT____VdfgTmp_h84b3f688__0)
                                                                       ? (IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT____VdfgTmp_hb977bb57__0)
                                                                       : 
                                                                      ((vlSelf->top__DOT__u_dcache__DOT__miss__DOT__step1_15[9U] 
                                                                        << 0x18U) 
                                                                       | (vlSelf->top__DOT__u_dcache__DOT__miss__DOT__step1_15[9U] 
                                                                          >> 8U)))))) 
                                                  << 0x28U) 
                                                 | (((QData)((IData)(
                                                                     (0xffU 
                                                                      & ((IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT____VdfgTmp_h848faf95__0)
                                                                          ? (IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT____VdfgTmp_hb8999e57__0)
                                                                          : 
                                                                         vlSelf->top__DOT__u_dcache__DOT__miss__DOT__step1_15[9U])))) 
                                                     << 0x20U) 
                                                    | (QData)((IData)(
                                                                      ((((IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT____VdfgTmp_h848b63f1__0)
                                                                          ? (IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT____VdfgTmp_hb8b47b96__0)
                                                                          : 
                                                                         ((vlSelf->top__DOT__u_dcache__DOT__miss__DOT__step1_15[8U] 
                                                                           << 8U) 
                                                                          | (vlSelf->top__DOT__u_dcache__DOT__miss__DOT__step1_15[8U] 
                                                                             >> 0x18U))) 
                                                                        << 0x18U) 
                                                                       | ((0xff0000U 
                                                                           & (((IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT____VdfgTmp_h8487fd14__0)
                                                                                ? (IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT____VdfgTmp_hb8ec1b92__0)
                                                                                : 
                                                                               ((vlSelf->top__DOT__u_dcache__DOT__miss__DOT__step1_15[8U] 
                                                                                << 0x10U) 
                                                                                | (vlSelf->top__DOT__u_dcache__DOT__miss__DOT__step1_15[8U] 
                                                                                >> 0x10U))) 
                                                                              << 0x10U)) 
                                                                          | ((0xff00U 
                                                                              & (((IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT____VdfgTmp_h8483230b__0)
                                                                                 ? (IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT____VdfgTmp_hb80c38c8__0)
                                                                                 : 
                                                                                ((vlSelf->top__DOT__u_dcache__DOT__miss__DOT__step1_15[8U] 
                                                                                << 0x18U) 
                                                                                | (vlSelf->top__DOT__u_dcache__DOT__miss__DOT__step1_15[8U] 
                                                                                >> 8U))) 
                                                                                << 8U)) 
                                                                             | (0xffU 
                                                                                & ((IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT____VdfgTmp_h84dcdaae__0)
                                                                                 ? (IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT____VdfgTmp_hb82c5afd__0)
                                                                                 : 
                                                                                vlSelf->top__DOT__u_dcache__DOT__miss__DOT__step1_15[8U]))))))))))) 
                               >> 0x20U));
    vlSelf->top__DOT__u_dcache__DOT__miss__DOT__dataNext_hi_lo_15[0U] 
        = __Vtemp_363[0U];
    vlSelf->top__DOT__u_dcache__DOT__miss__DOT__dataNext_hi_lo_15[1U] 
        = __Vtemp_363[1U];
    vlSelf->top__DOT__u_dcache__DOT__miss__DOT__dataNext_hi_lo_15[2U] 
        = ((((IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT____VdfgTmp_h856801be__0)
              ? (IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT____VdfgTmp_hb5b78cc3__0)
              : ((vlSelf->top__DOT__u_dcache__DOT__miss__DOT__step1_15[0xaU] 
                  << 8U) | (vlSelf->top__DOT__u_dcache__DOT__miss__DOT__step1_15[0xaU] 
                            >> 0x18U))) << 0x18U) | 
           ((0xff0000U & (((IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT____VdfgTmp_h8565d8d3__0)
                            ? (IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT____VdfgTmp_hb5d774c7__0)
                            : ((vlSelf->top__DOT__u_dcache__DOT__miss__DOT__step1_15[0xaU] 
                                << 0x10U) | (vlSelf->top__DOT__u_dcache__DOT__miss__DOT__step1_15[0xaU] 
                                             >> 0x10U))) 
                          << 0x10U)) | ((0xff00U & 
                                         (((IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT____VdfgTmp_h8561c004__0)
                                            ? (IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT____VdfgTmp_hb50f6f8b__0)
                                            : ((vlSelf->top__DOT__u_dcache__DOT__miss__DOT__step1_15[0xaU] 
                                                << 0x18U) 
                                               | (vlSelf->top__DOT__u_dcache__DOT__miss__DOT__step1_15[0xaU] 
                                                  >> 8U))) 
                                          << 8U)) | 
                                        (0xffU & ((IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT____VdfgTmp_h84bf3d39__0)
                                                   ? (IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT____VdfgTmp_hb52f0d88__0)
                                                   : 
                                                  vlSelf->top__DOT__u_dcache__DOT__miss__DOT__step1_15[0xaU])))));
    vlSelf->top__DOT__u_dcache__DOT__miss__DOT__dataNext_hi_lo_15[3U] 
        = ((((IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT____VdfgTmp_h849b55b9__0)
              ? (IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT____VdfgTmp_hba49315e__0)
              : ((vlSelf->top__DOT__u_dcache__DOT__miss__DOT__step1_15[0xbU] 
                  << 8U) | (vlSelf->top__DOT__u_dcache__DOT__miss__DOT__step1_15[0xbU] 
                            >> 0x18U))) << 0x18U) | 
           ((0xff0000U & (((IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT____VdfgTmp_h84976eb4__0)
                            ? (IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT____VdfgTmp_hba68da78__0)
                            : ((vlSelf->top__DOT__u_dcache__DOT__miss__DOT__step1_15[0xbU] 
                                << 0x10U) | (vlSelf->top__DOT__u_dcache__DOT__miss__DOT__step1_15[0xbU] 
                                             >> 0x10U))) 
                          << 0x10U)) | ((0xff00U & 
                                         (((IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT____VdfgTmp_h84931783__0)
                                            ? (IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT____VdfgTmp_hb58efa22__0)
                                            : ((vlSelf->top__DOT__u_dcache__DOT__miss__DOT__step1_15[0xbU] 
                                                << 0x18U) 
                                               | (vlSelf->top__DOT__u_dcache__DOT__miss__DOT__step1_15[0xbU] 
                                                  >> 8U))) 
                                          << 8U)) | 
                                        (0xffU & ((IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT____VdfgTmp_h856f0f1e__0)
                                                   ? (IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT____VdfgTmp_hb5a89d22__0)
                                                   : 
                                                  vlSelf->top__DOT__u_dcache__DOT__miss__DOT__step1_15[0xbU])))));
}
