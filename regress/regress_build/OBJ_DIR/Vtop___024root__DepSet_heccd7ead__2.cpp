// Verilated -*- C++ -*-
// DESCRIPTION: Verilator output: Design implementation internals
// See Vtop.h for the primary calling header

#include "verilated.h"
#include "verilated_dpi.h"

#include "Vtop__Syms.h"
#include "Vtop___024root.h"

void Vtop___024root____Vdpiimwrap_top__DOT__u_l2__DOT__ideal_l2_reset_TOP();
void Vtop___024root____Vdpiimwrap_top__DOT__u_l2__DOT__ideal_l2_sent_dat_TOP();
void Vtop___024root____Vdpiimwrap_top__DOT__u_l2__DOT__ideal_l2_sent_rsp_TOP();
void Vtop___024root____Vdpiimwrap_top__DOT__u_l2__DOT__ideal_l2_sent_snp_TOP();
void Vtop___024root____Vdpiimwrap_top__DOT__u_l2__DOT__ideal_l2_recv_dat_TOP(IData/*31:0*/ id, CData/*0:0*/ is_snoop, CData/*0:0*/ half, IData/*31:0*/ resp, VlWide<8>/*255:0*/ data, IData/*31:0*/ byte_enable);
void Vtop___024root____Vdpiimwrap_top__DOT__u_l2__DOT__ideal_l2_recv_rsp_TOP(IData/*31:0*/ id, CData/*0:0*/ is_snoop);
void Vtop___024root____Vdpiimwrap_top__DOT__u_l2__DOT__ideal_l2_evt_TOP(IData/*31:0*/ id, QData/*63:0*/ addr, CData/*0:0*/ dirty, CData/*0:0*/ trace_tag);
void Vtop___024root____Vdpiimwrap_top__DOT__u_l2__DOT__ideal_l2_req_TOP(IData/*31:0*/ id, QData/*63:0*/ addr, CData/*0:0*/ is_unique, CData/*0:0*/ need_data, CData/*0:0*/ trace_tag);
void Vtop___024root____Vdpiimwrap_top__DOT__u_l2__DOT__ideal_l2_snoop_TOP(IData/*31:0*/ id, QData/*63:0*/ addr, IData/*31:0*/ opcode, IData/*31:0*/ tag_alias);
void Vtop___024root____Vdpiimwrap_top__DOT__u_l2__DOT__ideal_l2_next_dat_TOP(IData/*31:0*/ &id, CData/*0:0*/ &is_unique, CData/*0:0*/ &trace_tag, CData/*0:0*/ &half, VlWide<8>/*255:0*/ &data, CData/*0:0*/ &ideal_l2_next_dat__Vfuncrtn);
void Vtop___024root____Vdpiimwrap_top__DOT__u_l2__DOT__ideal_l2_next_rsp_TOP(IData/*31:0*/ &id, CData/*0:0*/ &writeback, CData/*0:0*/ &is_unique, CData/*0:0*/ &trace_tag, CData/*0:0*/ &ideal_l2_next_rsp__Vfuncrtn);
void Vtop___024root____Vdpiimwrap_top__DOT__u_l2__DOT__ideal_l2_next_snp_TOP(IData/*31:0*/ &id, QData/*63:0*/ &addr, IData/*31:0*/ &opcode, IData/*31:0*/ &tag_alias, CData/*0:0*/ &ideal_l2_next_snp__Vfuncrtn);

VL_INLINE_OPT void Vtop___024root___nba_sequent__TOP__6(Vtop___024root* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    Vtop__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtop___024root___nba_sequent__TOP__6\n"); );
    // Init
    CData/*0:0*/ __Vfunc_top__DOT__u_l2__DOT__ideal_l2_next_dat__9__Vfuncout;
    __Vfunc_top__DOT__u_l2__DOT__ideal_l2_next_dat__9__Vfuncout = 0;
    IData/*31:0*/ __Vfunc_top__DOT__u_l2__DOT__ideal_l2_next_dat__9__id;
    __Vfunc_top__DOT__u_l2__DOT__ideal_l2_next_dat__9__id = 0;
    CData/*0:0*/ __Vfunc_top__DOT__u_l2__DOT__ideal_l2_next_dat__9__is_unique;
    __Vfunc_top__DOT__u_l2__DOT__ideal_l2_next_dat__9__is_unique = 0;
    CData/*0:0*/ __Vfunc_top__DOT__u_l2__DOT__ideal_l2_next_dat__9__trace_tag;
    __Vfunc_top__DOT__u_l2__DOT__ideal_l2_next_dat__9__trace_tag = 0;
    CData/*0:0*/ __Vfunc_top__DOT__u_l2__DOT__ideal_l2_next_dat__9__half;
    __Vfunc_top__DOT__u_l2__DOT__ideal_l2_next_dat__9__half = 0;
    VlWide<8>/*255:0*/ __Vfunc_top__DOT__u_l2__DOT__ideal_l2_next_dat__9__data;
    VL_ZERO_W(256, __Vfunc_top__DOT__u_l2__DOT__ideal_l2_next_dat__9__data);
    CData/*0:0*/ __Vfunc_top__DOT__u_l2__DOT__ideal_l2_next_rsp__10__Vfuncout;
    __Vfunc_top__DOT__u_l2__DOT__ideal_l2_next_rsp__10__Vfuncout = 0;
    IData/*31:0*/ __Vfunc_top__DOT__u_l2__DOT__ideal_l2_next_rsp__10__id;
    __Vfunc_top__DOT__u_l2__DOT__ideal_l2_next_rsp__10__id = 0;
    CData/*0:0*/ __Vfunc_top__DOT__u_l2__DOT__ideal_l2_next_rsp__10__writeback;
    __Vfunc_top__DOT__u_l2__DOT__ideal_l2_next_rsp__10__writeback = 0;
    CData/*0:0*/ __Vfunc_top__DOT__u_l2__DOT__ideal_l2_next_rsp__10__is_unique;
    __Vfunc_top__DOT__u_l2__DOT__ideal_l2_next_rsp__10__is_unique = 0;
    CData/*0:0*/ __Vfunc_top__DOT__u_l2__DOT__ideal_l2_next_rsp__10__trace_tag;
    __Vfunc_top__DOT__u_l2__DOT__ideal_l2_next_rsp__10__trace_tag = 0;
    CData/*0:0*/ __Vfunc_top__DOT__u_l2__DOT__ideal_l2_next_snp__11__Vfuncout;
    __Vfunc_top__DOT__u_l2__DOT__ideal_l2_next_snp__11__Vfuncout = 0;
    IData/*31:0*/ __Vfunc_top__DOT__u_l2__DOT__ideal_l2_next_snp__11__id;
    __Vfunc_top__DOT__u_l2__DOT__ideal_l2_next_snp__11__id = 0;
    QData/*63:0*/ __Vfunc_top__DOT__u_l2__DOT__ideal_l2_next_snp__11__addr;
    __Vfunc_top__DOT__u_l2__DOT__ideal_l2_next_snp__11__addr = 0;
    IData/*31:0*/ __Vfunc_top__DOT__u_l2__DOT__ideal_l2_next_snp__11__opcode;
    __Vfunc_top__DOT__u_l2__DOT__ideal_l2_next_snp__11__opcode = 0;
    IData/*31:0*/ __Vfunc_top__DOT__u_l2__DOT__ideal_l2_next_snp__11__tag_alias;
    __Vfunc_top__DOT__u_l2__DOT__ideal_l2_next_snp__11__tag_alias = 0;
    VlWide<4>/*127:0*/ __Vtemp_1;
    VlWide<4>/*127:0*/ __Vtemp_2;
    VlWide<4>/*127:0*/ __Vtemp_3;
    VlWide<4>/*127:0*/ __Vtemp_4;
    VlWide<8>/*255:0*/ __Vtemp_8;
    VlWide<16>/*511:0*/ __Vtemp_40;
    VlWide<3>/*95:0*/ __Vtemp_94;
    VlWide<4>/*127:0*/ __Vtemp_98;
    VlWide<3>/*95:0*/ __Vtemp_102;
    VlWide<4>/*127:0*/ __Vtemp_106;
    VlWide<3>/*95:0*/ __Vtemp_110;
    VlWide<4>/*127:0*/ __Vtemp_114;
    VlWide<3>/*95:0*/ __Vtemp_118;
    VlWide<4>/*127:0*/ __Vtemp_122;
    VlWide<3>/*95:0*/ __Vtemp_126;
    VlWide<4>/*127:0*/ __Vtemp_130;
    VlWide<3>/*95:0*/ __Vtemp_134;
    VlWide<4>/*127:0*/ __Vtemp_138;
    VlWide<3>/*95:0*/ __Vtemp_142;
    VlWide<4>/*127:0*/ __Vtemp_146;
    VlWide<3>/*95:0*/ __Vtemp_150;
    VlWide<4>/*127:0*/ __Vtemp_154;
    VlWide<3>/*95:0*/ __Vtemp_158;
    VlWide<4>/*127:0*/ __Vtemp_162;
    VlWide<3>/*95:0*/ __Vtemp_166;
    VlWide<4>/*127:0*/ __Vtemp_170;
    VlWide<3>/*95:0*/ __Vtemp_174;
    VlWide<4>/*127:0*/ __Vtemp_178;
    VlWide<3>/*95:0*/ __Vtemp_182;
    VlWide<4>/*127:0*/ __Vtemp_186;
    VlWide<3>/*95:0*/ __Vtemp_190;
    VlWide<4>/*127:0*/ __Vtemp_194;
    VlWide<3>/*95:0*/ __Vtemp_198;
    VlWide<4>/*127:0*/ __Vtemp_202;
    VlWide<3>/*95:0*/ __Vtemp_206;
    VlWide<4>/*127:0*/ __Vtemp_210;
    VlWide<3>/*95:0*/ __Vtemp_214;
    VlWide<4>/*127:0*/ __Vtemp_218;
    // Body
    __Vtemp_1[0U] = (IData)(vlSelf->top__DOT__u_dcache__DOT__loads_0__DOT___GEN_33);
    __Vtemp_1[1U] = (IData)((vlSelf->top__DOT__u_dcache__DOT__loads_0__DOT___GEN_33 
                             >> 0x20U));
    __Vtemp_1[2U] = (IData)(vlSelf->top__DOT__u_dcache__DOT__loads_0__DOT___GEN_29);
    __Vtemp_1[3U] = (IData)((vlSelf->top__DOT__u_dcache__DOT__loads_0__DOT___GEN_29 
                             >> 0x20U));
    VL_SHIFTR_WWI(128,128,6, __Vtemp_2, __Vtemp_1, 
                  (0x38U & ((IData)(vlSelf->top__DOT__u_dcache__DOT__loads_0__DOT__s2_req_vaddr) 
                            << 3U)));
    vlSelf->pipe0_load_resp_bits_data = (((~ (IData)(vlSelf->top__DOT__u_dcache__DOT__loads_0__DOT__s2_prefetch)) 
                                          & (IData)(vlSelf->pipe0_load_resp_bits_replacementUpdated))
                                          ? ((IData)(vlSelf->top__DOT__u_dcache__DOT__loads_0__DOT__s2_is128)
                                              ? (((QData)((IData)(
                                                                  __Vtemp_2[1U])) 
                                                  << 0x20U) 
                                                 | (QData)((IData)(
                                                                   __Vtemp_2[0U])))
                                              : vlSelf->top__DOT__u_dcache__DOT__loads_0__DOT___GEN_33)
                                          : 0ULL);
    __Vtemp_3[0U] = (IData)(vlSelf->top__DOT__u_dcache__DOT__loads_1__DOT___GEN_33);
    __Vtemp_3[1U] = (IData)((vlSelf->top__DOT__u_dcache__DOT__loads_1__DOT___GEN_33 
                             >> 0x20U));
    __Vtemp_3[2U] = (IData)(vlSelf->top__DOT__u_dcache__DOT__loads_1__DOT___GEN_29);
    __Vtemp_3[3U] = (IData)((vlSelf->top__DOT__u_dcache__DOT__loads_1__DOT___GEN_29 
                             >> 0x20U));
    VL_SHIFTR_WWI(128,128,6, __Vtemp_4, __Vtemp_3, 
                  (0x38U & ((IData)(vlSelf->top__DOT__u_dcache__DOT__loads_1__DOT__s2_req_vaddr) 
                            << 3U)));
    vlSelf->pipe1_load_resp_bits_data = (((~ (IData)(vlSelf->top__DOT__u_dcache__DOT__loads_1__DOT__s2_prefetch)) 
                                          & (IData)(vlSelf->pipe1_load_resp_bits_replacementUpdated))
                                          ? ((IData)(vlSelf->top__DOT__u_dcache__DOT__loads_1__DOT__s2_is128)
                                              ? (((QData)((IData)(
                                                                  __Vtemp_4[1U])) 
                                                  << 0x20U) 
                                                 | (QData)((IData)(
                                                                   __Vtemp_4[0U])))
                                              : vlSelf->top__DOT__u_dcache__DOT__loads_1__DOT___GEN_33)
                                          : 0ULL);
    vlSelf->top__DOT__u_dcache__DOT__pipe_io_mainpipeInfo_s2Refill 
        = ((IData)(vlSelf->top__DOT__u_dcache__DOT__pipe__DOT__s2_valid) 
           & (3U == (IData)(vlSelf->top__DOT__u_dcache__DOT__pipe__DOT__s2_hold_src)));
    vlSelf->top__DOT__u_dcache__DOT__pipe__DOT__s2_atomic 
        = ((IData)(vlSelf->top__DOT__u_dcache__DOT__pipe__DOT__s2_valid) 
           & (1U == (IData)(vlSelf->top__DOT__u_dcache__DOT__pipe__DOT__s2_hold_src)));
    vlSelf->top__DOT__u_dcache__DOT__pipe__DOT__s2_store 
        = ((IData)(vlSelf->top__DOT__u_dcache__DOT__pipe__DOT__s2_valid) 
           & (0U == (IData)(vlSelf->top__DOT__u_dcache__DOT__pipe__DOT__s2_hold_src)));
    vlSelf->top__DOT__u_dcache__DOT__miss__DOT___GEN_312 
        = (((9U == (IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT__storeEnt)) 
            & (0U == (IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT__storeSlot)))
            ? (IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT__entries_9_clients_0_id)
            : (((8U == (IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT__storeEnt)) 
                & (7U == (IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT__storeSlot)))
                ? (IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT__entries_8_clients_7_id)
                : (((8U == (IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT__storeEnt)) 
                    & (6U == (IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT__storeSlot)))
                    ? (IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT__entries_8_clients_6_id)
                    : (((8U == (IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT__storeEnt)) 
                        & (5U == (IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT__storeSlot)))
                        ? (IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT__entries_8_clients_5_id)
                        : (((8U == (IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT__storeEnt)) 
                            & (4U == (IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT__storeSlot)))
                            ? (IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT__entries_8_clients_4_id)
                            : (((8U == (IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT__storeEnt)) 
                                & (3U == (IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT__storeSlot)))
                                ? (IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT__entries_8_clients_3_id)
                                : (((8U == (IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT__storeEnt)) 
                                    & (2U == (IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT__storeSlot)))
                                    ? (IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT__entries_8_clients_2_id)
                                    : (((8U == (IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT__storeEnt)) 
                                        & (1U == (IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT__storeSlot)))
                                        ? (IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT__entries_8_clients_1_id)
                                        : (((8U == (IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT__storeEnt)) 
                                            & (0U == (IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT__storeSlot)))
                                            ? (IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT__entries_8_clients_0_id)
                                            : (((7U 
                                                 == (IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT__storeEnt)) 
                                                & (7U 
                                                   == (IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT__storeSlot)))
                                                ? (IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT__entries_7_clients_7_id)
                                                : (
                                                   ((7U 
                                                     == (IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT__storeEnt)) 
                                                    & (6U 
                                                       == (IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT__storeSlot)))
                                                    ? (IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT__entries_7_clients_6_id)
                                                    : 
                                                   (((7U 
                                                      == (IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT__storeEnt)) 
                                                     & (5U 
                                                        == (IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT__storeSlot)))
                                                     ? (IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT__entries_7_clients_5_id)
                                                     : (IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT___GEN_300)))))))))))));
    vlSelf->top__DOT__u_dcache__DOT__pipe__DOT__plru__DOT___GEN_412 
        = ((0x9cU == (0xffU & (IData)((vlSelf->top__DOT__u_dcache__DOT__loads_0__DOT__s2_req_vaddr 
                                       >> 6U)))) ? (IData)(vlSelf->top__DOT__u_dcache__DOT__pipe__DOT__plru__DOT__state_156)
            : ((0x9bU == (0xffU & (IData)((vlSelf->top__DOT__u_dcache__DOT__loads_0__DOT__s2_req_vaddr 
                                           >> 6U))))
                ? (IData)(vlSelf->top__DOT__u_dcache__DOT__pipe__DOT__plru__DOT__state_155)
                : ((0x9aU == (0xffU & (IData)((vlSelf->top__DOT__u_dcache__DOT__loads_0__DOT__s2_req_vaddr 
                                               >> 6U))))
                    ? (IData)(vlSelf->top__DOT__u_dcache__DOT__pipe__DOT__plru__DOT__state_154)
                    : ((0x99U == (0xffU & (IData)((vlSelf->top__DOT__u_dcache__DOT__loads_0__DOT__s2_req_vaddr 
                                                   >> 6U))))
                        ? (IData)(vlSelf->top__DOT__u_dcache__DOT__pipe__DOT__plru__DOT__state_153)
                        : ((0x98U == (0xffU & (IData)(
                                                      (vlSelf->top__DOT__u_dcache__DOT__loads_0__DOT__s2_req_vaddr 
                                                       >> 6U))))
                            ? (IData)(vlSelf->top__DOT__u_dcache__DOT__pipe__DOT__plru__DOT__state_152)
                            : ((0x97U == (0xffU & (IData)(
                                                          (vlSelf->top__DOT__u_dcache__DOT__loads_0__DOT__s2_req_vaddr 
                                                           >> 6U))))
                                ? (IData)(vlSelf->top__DOT__u_dcache__DOT__pipe__DOT__plru__DOT__state_151)
                                : ((0x96U == (0xffU 
                                              & (IData)(
                                                        (vlSelf->top__DOT__u_dcache__DOT__loads_0__DOT__s2_req_vaddr 
                                                         >> 6U))))
                                    ? (IData)(vlSelf->top__DOT__u_dcache__DOT__pipe__DOT__plru__DOT__state_150)
                                    : ((0x95U == (0xffU 
                                                  & (IData)(
                                                            (vlSelf->top__DOT__u_dcache__DOT__loads_0__DOT__s2_req_vaddr 
                                                             >> 6U))))
                                        ? (IData)(vlSelf->top__DOT__u_dcache__DOT__pipe__DOT__plru__DOT__state_149)
                                        : ((0x94U == 
                                            (0xffU 
                                             & (IData)(
                                                       (vlSelf->top__DOT__u_dcache__DOT__loads_0__DOT__s2_req_vaddr 
                                                        >> 6U))))
                                            ? (IData)(vlSelf->top__DOT__u_dcache__DOT__pipe__DOT__plru__DOT__state_148)
                                            : ((0x93U 
                                                == 
                                                (0xffU 
                                                 & (IData)(
                                                           (vlSelf->top__DOT__u_dcache__DOT__loads_0__DOT__s2_req_vaddr 
                                                            >> 6U))))
                                                ? (IData)(vlSelf->top__DOT__u_dcache__DOT__pipe__DOT__plru__DOT__state_147)
                                                : (
                                                   (0x92U 
                                                    == 
                                                    (0xffU 
                                                     & (IData)(
                                                               (vlSelf->top__DOT__u_dcache__DOT__loads_0__DOT__s2_req_vaddr 
                                                                >> 6U))))
                                                    ? (IData)(vlSelf->top__DOT__u_dcache__DOT__pipe__DOT__plru__DOT__state_146)
                                                    : 
                                                   ((0x91U 
                                                     == 
                                                     (0xffU 
                                                      & (IData)(
                                                                (vlSelf->top__DOT__u_dcache__DOT__loads_0__DOT__s2_req_vaddr 
                                                                 >> 6U))))
                                                     ? (IData)(vlSelf->top__DOT__u_dcache__DOT__pipe__DOT__plru__DOT__state_145)
                                                     : 
                                                    ((0x90U 
                                                      == 
                                                      (0xffU 
                                                       & (IData)(
                                                                 (vlSelf->top__DOT__u_dcache__DOT__loads_0__DOT__s2_req_vaddr 
                                                                  >> 6U))))
                                                      ? (IData)(vlSelf->top__DOT__u_dcache__DOT__pipe__DOT__plru__DOT__state_144)
                                                      : (IData)(vlSelf->top__DOT__u_dcache__DOT__pipe__DOT__plru__DOT___GEN_399))))))))))))));
    vlSelf->top__DOT__u_dcache__DOT__pipe__DOT___needSearch_T_3 
        = ((~ (IData)(vlSelf->top__DOT__u_dcache__DOT__pipe__DOT__useSpecified)) 
           & (IData)(vlSelf->top__DOT__u_dcache__DOT__pipe__DOT___needSearch_T_1));
    if ((0x9cU == (0xffU & (IData)((vlSelf->pipe0_load_vaddr 
                                    >> 6U))))) {
        vlSelf->top__DOT__u_dcache__DOT__meta__DOT___GEN_3228 
            = vlSelf->top__DOT__u_dcache__DOT__meta__DOT__meta_156_0_coh;
        vlSelf->top__DOT__u_dcache__DOT__meta__DOT___GEN_3484 
            = vlSelf->top__DOT__u_dcache__DOT__meta__DOT__meta_156_1_coh;
        vlSelf->top__DOT__u_dcache__DOT__meta__DOT___GEN_3740 
            = vlSelf->top__DOT__u_dcache__DOT__meta__DOT__meta_156_2_coh;
        vlSelf->top__DOT__u_dcache__DOT__meta__DOT___GEN_3996 
            = vlSelf->top__DOT__u_dcache__DOT__meta__DOT__meta_156_3_coh;
    } else if ((0x9bU == (0xffU & (IData)((vlSelf->pipe0_load_vaddr 
                                           >> 6U))))) {
        vlSelf->top__DOT__u_dcache__DOT__meta__DOT___GEN_3228 
            = vlSelf->top__DOT__u_dcache__DOT__meta__DOT__meta_155_0_coh;
        vlSelf->top__DOT__u_dcache__DOT__meta__DOT___GEN_3484 
            = vlSelf->top__DOT__u_dcache__DOT__meta__DOT__meta_155_1_coh;
        vlSelf->top__DOT__u_dcache__DOT__meta__DOT___GEN_3740 
            = vlSelf->top__DOT__u_dcache__DOT__meta__DOT__meta_155_2_coh;
        vlSelf->top__DOT__u_dcache__DOT__meta__DOT___GEN_3996 
            = vlSelf->top__DOT__u_dcache__DOT__meta__DOT__meta_155_3_coh;
    } else if ((0x9aU == (0xffU & (IData)((vlSelf->pipe0_load_vaddr 
                                           >> 6U))))) {
        vlSelf->top__DOT__u_dcache__DOT__meta__DOT___GEN_3228 
            = vlSelf->top__DOT__u_dcache__DOT__meta__DOT__meta_154_0_coh;
        vlSelf->top__DOT__u_dcache__DOT__meta__DOT___GEN_3484 
            = vlSelf->top__DOT__u_dcache__DOT__meta__DOT__meta_154_1_coh;
        vlSelf->top__DOT__u_dcache__DOT__meta__DOT___GEN_3740 
            = vlSelf->top__DOT__u_dcache__DOT__meta__DOT__meta_154_2_coh;
        vlSelf->top__DOT__u_dcache__DOT__meta__DOT___GEN_3996 
            = vlSelf->top__DOT__u_dcache__DOT__meta__DOT__meta_154_3_coh;
    } else if ((0x99U == (0xffU & (IData)((vlSelf->pipe0_load_vaddr 
                                           >> 6U))))) {
        vlSelf->top__DOT__u_dcache__DOT__meta__DOT___GEN_3228 
            = vlSelf->top__DOT__u_dcache__DOT__meta__DOT__meta_153_0_coh;
        vlSelf->top__DOT__u_dcache__DOT__meta__DOT___GEN_3484 
            = vlSelf->top__DOT__u_dcache__DOT__meta__DOT__meta_153_1_coh;
        vlSelf->top__DOT__u_dcache__DOT__meta__DOT___GEN_3740 
            = vlSelf->top__DOT__u_dcache__DOT__meta__DOT__meta_153_2_coh;
        vlSelf->top__DOT__u_dcache__DOT__meta__DOT___GEN_3996 
            = vlSelf->top__DOT__u_dcache__DOT__meta__DOT__meta_153_3_coh;
    } else if ((0x98U == (0xffU & (IData)((vlSelf->pipe0_load_vaddr 
                                           >> 6U))))) {
        vlSelf->top__DOT__u_dcache__DOT__meta__DOT___GEN_3228 
            = vlSelf->top__DOT__u_dcache__DOT__meta__DOT__meta_152_0_coh;
        vlSelf->top__DOT__u_dcache__DOT__meta__DOT___GEN_3484 
            = vlSelf->top__DOT__u_dcache__DOT__meta__DOT__meta_152_1_coh;
        vlSelf->top__DOT__u_dcache__DOT__meta__DOT___GEN_3740 
            = vlSelf->top__DOT__u_dcache__DOT__meta__DOT__meta_152_2_coh;
        vlSelf->top__DOT__u_dcache__DOT__meta__DOT___GEN_3996 
            = vlSelf->top__DOT__u_dcache__DOT__meta__DOT__meta_152_3_coh;
    } else if ((0x97U == (0xffU & (IData)((vlSelf->pipe0_load_vaddr 
                                           >> 6U))))) {
        vlSelf->top__DOT__u_dcache__DOT__meta__DOT___GEN_3228 
            = vlSelf->top__DOT__u_dcache__DOT__meta__DOT__meta_151_0_coh;
        vlSelf->top__DOT__u_dcache__DOT__meta__DOT___GEN_3484 
            = vlSelf->top__DOT__u_dcache__DOT__meta__DOT__meta_151_1_coh;
        vlSelf->top__DOT__u_dcache__DOT__meta__DOT___GEN_3740 
            = vlSelf->top__DOT__u_dcache__DOT__meta__DOT__meta_151_2_coh;
        vlSelf->top__DOT__u_dcache__DOT__meta__DOT___GEN_3996 
            = vlSelf->top__DOT__u_dcache__DOT__meta__DOT__meta_151_3_coh;
    } else if ((0x96U == (0xffU & (IData)((vlSelf->pipe0_load_vaddr 
                                           >> 6U))))) {
        vlSelf->top__DOT__u_dcache__DOT__meta__DOT___GEN_3228 
            = vlSelf->top__DOT__u_dcache__DOT__meta__DOT__meta_150_0_coh;
        vlSelf->top__DOT__u_dcache__DOT__meta__DOT___GEN_3484 
            = vlSelf->top__DOT__u_dcache__DOT__meta__DOT__meta_150_1_coh;
        vlSelf->top__DOT__u_dcache__DOT__meta__DOT___GEN_3740 
            = vlSelf->top__DOT__u_dcache__DOT__meta__DOT__meta_150_2_coh;
        vlSelf->top__DOT__u_dcache__DOT__meta__DOT___GEN_3996 
            = vlSelf->top__DOT__u_dcache__DOT__meta__DOT__meta_150_3_coh;
    } else if ((0x95U == (0xffU & (IData)((vlSelf->pipe0_load_vaddr 
                                           >> 6U))))) {
        vlSelf->top__DOT__u_dcache__DOT__meta__DOT___GEN_3228 
            = vlSelf->top__DOT__u_dcache__DOT__meta__DOT__meta_149_0_coh;
        vlSelf->top__DOT__u_dcache__DOT__meta__DOT___GEN_3484 
            = vlSelf->top__DOT__u_dcache__DOT__meta__DOT__meta_149_1_coh;
        vlSelf->top__DOT__u_dcache__DOT__meta__DOT___GEN_3740 
            = vlSelf->top__DOT__u_dcache__DOT__meta__DOT__meta_149_2_coh;
        vlSelf->top__DOT__u_dcache__DOT__meta__DOT___GEN_3996 
            = vlSelf->top__DOT__u_dcache__DOT__meta__DOT__meta_149_3_coh;
    } else if ((0x94U == (0xffU & (IData)((vlSelf->pipe0_load_vaddr 
                                           >> 6U))))) {
        vlSelf->top__DOT__u_dcache__DOT__meta__DOT___GEN_3228 
            = vlSelf->top__DOT__u_dcache__DOT__meta__DOT__meta_148_0_coh;
        vlSelf->top__DOT__u_dcache__DOT__meta__DOT___GEN_3484 
            = vlSelf->top__DOT__u_dcache__DOT__meta__DOT__meta_148_1_coh;
        vlSelf->top__DOT__u_dcache__DOT__meta__DOT___GEN_3740 
            = vlSelf->top__DOT__u_dcache__DOT__meta__DOT__meta_148_2_coh;
        vlSelf->top__DOT__u_dcache__DOT__meta__DOT___GEN_3996 
            = vlSelf->top__DOT__u_dcache__DOT__meta__DOT__meta_148_3_coh;
    } else if ((0x93U == (0xffU & (IData)((vlSelf->pipe0_load_vaddr 
                                           >> 6U))))) {
        vlSelf->top__DOT__u_dcache__DOT__meta__DOT___GEN_3228 
            = vlSelf->top__DOT__u_dcache__DOT__meta__DOT__meta_147_0_coh;
        vlSelf->top__DOT__u_dcache__DOT__meta__DOT___GEN_3484 
            = vlSelf->top__DOT__u_dcache__DOT__meta__DOT__meta_147_1_coh;
        vlSelf->top__DOT__u_dcache__DOT__meta__DOT___GEN_3740 
            = vlSelf->top__DOT__u_dcache__DOT__meta__DOT__meta_147_2_coh;
        vlSelf->top__DOT__u_dcache__DOT__meta__DOT___GEN_3996 
            = vlSelf->top__DOT__u_dcache__DOT__meta__DOT__meta_147_3_coh;
    } else if ((0x92U == (0xffU & (IData)((vlSelf->pipe0_load_vaddr 
                                           >> 6U))))) {
        vlSelf->top__DOT__u_dcache__DOT__meta__DOT___GEN_3228 
            = vlSelf->top__DOT__u_dcache__DOT__meta__DOT__meta_146_0_coh;
        vlSelf->top__DOT__u_dcache__DOT__meta__DOT___GEN_3484 
            = vlSelf->top__DOT__u_dcache__DOT__meta__DOT__meta_146_1_coh;
        vlSelf->top__DOT__u_dcache__DOT__meta__DOT___GEN_3740 
            = vlSelf->top__DOT__u_dcache__DOT__meta__DOT__meta_146_2_coh;
        vlSelf->top__DOT__u_dcache__DOT__meta__DOT___GEN_3996 
            = vlSelf->top__DOT__u_dcache__DOT__meta__DOT__meta_146_3_coh;
    } else if ((0x91U == (0xffU & (IData)((vlSelf->pipe0_load_vaddr 
                                           >> 6U))))) {
        vlSelf->top__DOT__u_dcache__DOT__meta__DOT___GEN_3228 
            = vlSelf->top__DOT__u_dcache__DOT__meta__DOT__meta_145_0_coh;
        vlSelf->top__DOT__u_dcache__DOT__meta__DOT___GEN_3484 
            = vlSelf->top__DOT__u_dcache__DOT__meta__DOT__meta_145_1_coh;
        vlSelf->top__DOT__u_dcache__DOT__meta__DOT___GEN_3740 
            = vlSelf->top__DOT__u_dcache__DOT__meta__DOT__meta_145_2_coh;
        vlSelf->top__DOT__u_dcache__DOT__meta__DOT___GEN_3996 
            = vlSelf->top__DOT__u_dcache__DOT__meta__DOT__meta_145_3_coh;
    } else if ((0x90U == (0xffU & (IData)((vlSelf->pipe0_load_vaddr 
                                           >> 6U))))) {
        vlSelf->top__DOT__u_dcache__DOT__meta__DOT___GEN_3228 
            = vlSelf->top__DOT__u_dcache__DOT__meta__DOT__meta_144_0_coh;
        vlSelf->top__DOT__u_dcache__DOT__meta__DOT___GEN_3484 
            = vlSelf->top__DOT__u_dcache__DOT__meta__DOT__meta_144_1_coh;
        vlSelf->top__DOT__u_dcache__DOT__meta__DOT___GEN_3740 
            = vlSelf->top__DOT__u_dcache__DOT__meta__DOT__meta_144_2_coh;
        vlSelf->top__DOT__u_dcache__DOT__meta__DOT___GEN_3996 
            = vlSelf->top__DOT__u_dcache__DOT__meta__DOT__meta_144_3_coh;
    } else {
        vlSelf->top__DOT__u_dcache__DOT__meta__DOT___GEN_3228 
            = vlSelf->top__DOT__u_dcache__DOT__meta__DOT___GEN_3215;
        vlSelf->top__DOT__u_dcache__DOT__meta__DOT___GEN_3484 
            = vlSelf->top__DOT__u_dcache__DOT__meta__DOT___GEN_3471;
        vlSelf->top__DOT__u_dcache__DOT__meta__DOT___GEN_3740 
            = vlSelf->top__DOT__u_dcache__DOT__meta__DOT___GEN_3727;
        vlSelf->top__DOT__u_dcache__DOT__meta__DOT___GEN_3996 
            = vlSelf->top__DOT__u_dcache__DOT__meta__DOT___GEN_3983;
    }
    if ((0x9cU == (0xffU & (IData)((vlSelf->pipe1_load_vaddr 
                                    >> 6U))))) {
        vlSelf->top__DOT__u_dcache__DOT__meta__DOT___GEN_4264 
            = vlSelf->top__DOT__u_dcache__DOT__meta__DOT__meta_156_0_coh;
        vlSelf->top__DOT__u_dcache__DOT__meta__DOT___GEN_4520 
            = vlSelf->top__DOT__u_dcache__DOT__meta__DOT__meta_156_1_coh;
        vlSelf->top__DOT__u_dcache__DOT__meta__DOT___GEN_4776 
            = vlSelf->top__DOT__u_dcache__DOT__meta__DOT__meta_156_2_coh;
        vlSelf->top__DOT__u_dcache__DOT__meta__DOT___GEN_5032 
            = vlSelf->top__DOT__u_dcache__DOT__meta__DOT__meta_156_3_coh;
    } else if ((0x9bU == (0xffU & (IData)((vlSelf->pipe1_load_vaddr 
                                           >> 6U))))) {
        vlSelf->top__DOT__u_dcache__DOT__meta__DOT___GEN_4264 
            = vlSelf->top__DOT__u_dcache__DOT__meta__DOT__meta_155_0_coh;
        vlSelf->top__DOT__u_dcache__DOT__meta__DOT___GEN_4520 
            = vlSelf->top__DOT__u_dcache__DOT__meta__DOT__meta_155_1_coh;
        vlSelf->top__DOT__u_dcache__DOT__meta__DOT___GEN_4776 
            = vlSelf->top__DOT__u_dcache__DOT__meta__DOT__meta_155_2_coh;
        vlSelf->top__DOT__u_dcache__DOT__meta__DOT___GEN_5032 
            = vlSelf->top__DOT__u_dcache__DOT__meta__DOT__meta_155_3_coh;
    } else if ((0x9aU == (0xffU & (IData)((vlSelf->pipe1_load_vaddr 
                                           >> 6U))))) {
        vlSelf->top__DOT__u_dcache__DOT__meta__DOT___GEN_4264 
            = vlSelf->top__DOT__u_dcache__DOT__meta__DOT__meta_154_0_coh;
        vlSelf->top__DOT__u_dcache__DOT__meta__DOT___GEN_4520 
            = vlSelf->top__DOT__u_dcache__DOT__meta__DOT__meta_154_1_coh;
        vlSelf->top__DOT__u_dcache__DOT__meta__DOT___GEN_4776 
            = vlSelf->top__DOT__u_dcache__DOT__meta__DOT__meta_154_2_coh;
        vlSelf->top__DOT__u_dcache__DOT__meta__DOT___GEN_5032 
            = vlSelf->top__DOT__u_dcache__DOT__meta__DOT__meta_154_3_coh;
    } else if ((0x99U == (0xffU & (IData)((vlSelf->pipe1_load_vaddr 
                                           >> 6U))))) {
        vlSelf->top__DOT__u_dcache__DOT__meta__DOT___GEN_4264 
            = vlSelf->top__DOT__u_dcache__DOT__meta__DOT__meta_153_0_coh;
        vlSelf->top__DOT__u_dcache__DOT__meta__DOT___GEN_4520 
            = vlSelf->top__DOT__u_dcache__DOT__meta__DOT__meta_153_1_coh;
        vlSelf->top__DOT__u_dcache__DOT__meta__DOT___GEN_4776 
            = vlSelf->top__DOT__u_dcache__DOT__meta__DOT__meta_153_2_coh;
        vlSelf->top__DOT__u_dcache__DOT__meta__DOT___GEN_5032 
            = vlSelf->top__DOT__u_dcache__DOT__meta__DOT__meta_153_3_coh;
    } else if ((0x98U == (0xffU & (IData)((vlSelf->pipe1_load_vaddr 
                                           >> 6U))))) {
        vlSelf->top__DOT__u_dcache__DOT__meta__DOT___GEN_4264 
            = vlSelf->top__DOT__u_dcache__DOT__meta__DOT__meta_152_0_coh;
        vlSelf->top__DOT__u_dcache__DOT__meta__DOT___GEN_4520 
            = vlSelf->top__DOT__u_dcache__DOT__meta__DOT__meta_152_1_coh;
        vlSelf->top__DOT__u_dcache__DOT__meta__DOT___GEN_4776 
            = vlSelf->top__DOT__u_dcache__DOT__meta__DOT__meta_152_2_coh;
        vlSelf->top__DOT__u_dcache__DOT__meta__DOT___GEN_5032 
            = vlSelf->top__DOT__u_dcache__DOT__meta__DOT__meta_152_3_coh;
    } else if ((0x97U == (0xffU & (IData)((vlSelf->pipe1_load_vaddr 
                                           >> 6U))))) {
        vlSelf->top__DOT__u_dcache__DOT__meta__DOT___GEN_4264 
            = vlSelf->top__DOT__u_dcache__DOT__meta__DOT__meta_151_0_coh;
        vlSelf->top__DOT__u_dcache__DOT__meta__DOT___GEN_4520 
            = vlSelf->top__DOT__u_dcache__DOT__meta__DOT__meta_151_1_coh;
        vlSelf->top__DOT__u_dcache__DOT__meta__DOT___GEN_4776 
            = vlSelf->top__DOT__u_dcache__DOT__meta__DOT__meta_151_2_coh;
        vlSelf->top__DOT__u_dcache__DOT__meta__DOT___GEN_5032 
            = vlSelf->top__DOT__u_dcache__DOT__meta__DOT__meta_151_3_coh;
    } else if ((0x96U == (0xffU & (IData)((vlSelf->pipe1_load_vaddr 
                                           >> 6U))))) {
        vlSelf->top__DOT__u_dcache__DOT__meta__DOT___GEN_4264 
            = vlSelf->top__DOT__u_dcache__DOT__meta__DOT__meta_150_0_coh;
        vlSelf->top__DOT__u_dcache__DOT__meta__DOT___GEN_4520 
            = vlSelf->top__DOT__u_dcache__DOT__meta__DOT__meta_150_1_coh;
        vlSelf->top__DOT__u_dcache__DOT__meta__DOT___GEN_4776 
            = vlSelf->top__DOT__u_dcache__DOT__meta__DOT__meta_150_2_coh;
        vlSelf->top__DOT__u_dcache__DOT__meta__DOT___GEN_5032 
            = vlSelf->top__DOT__u_dcache__DOT__meta__DOT__meta_150_3_coh;
    } else if ((0x95U == (0xffU & (IData)((vlSelf->pipe1_load_vaddr 
                                           >> 6U))))) {
        vlSelf->top__DOT__u_dcache__DOT__meta__DOT___GEN_4264 
            = vlSelf->top__DOT__u_dcache__DOT__meta__DOT__meta_149_0_coh;
        vlSelf->top__DOT__u_dcache__DOT__meta__DOT___GEN_4520 
            = vlSelf->top__DOT__u_dcache__DOT__meta__DOT__meta_149_1_coh;
        vlSelf->top__DOT__u_dcache__DOT__meta__DOT___GEN_4776 
            = vlSelf->top__DOT__u_dcache__DOT__meta__DOT__meta_149_2_coh;
        vlSelf->top__DOT__u_dcache__DOT__meta__DOT___GEN_5032 
            = vlSelf->top__DOT__u_dcache__DOT__meta__DOT__meta_149_3_coh;
    } else if ((0x94U == (0xffU & (IData)((vlSelf->pipe1_load_vaddr 
                                           >> 6U))))) {
        vlSelf->top__DOT__u_dcache__DOT__meta__DOT___GEN_4264 
            = vlSelf->top__DOT__u_dcache__DOT__meta__DOT__meta_148_0_coh;
        vlSelf->top__DOT__u_dcache__DOT__meta__DOT___GEN_4520 
            = vlSelf->top__DOT__u_dcache__DOT__meta__DOT__meta_148_1_coh;
        vlSelf->top__DOT__u_dcache__DOT__meta__DOT___GEN_4776 
            = vlSelf->top__DOT__u_dcache__DOT__meta__DOT__meta_148_2_coh;
        vlSelf->top__DOT__u_dcache__DOT__meta__DOT___GEN_5032 
            = vlSelf->top__DOT__u_dcache__DOT__meta__DOT__meta_148_3_coh;
    } else if ((0x93U == (0xffU & (IData)((vlSelf->pipe1_load_vaddr 
                                           >> 6U))))) {
        vlSelf->top__DOT__u_dcache__DOT__meta__DOT___GEN_4264 
            = vlSelf->top__DOT__u_dcache__DOT__meta__DOT__meta_147_0_coh;
        vlSelf->top__DOT__u_dcache__DOT__meta__DOT___GEN_4520 
            = vlSelf->top__DOT__u_dcache__DOT__meta__DOT__meta_147_1_coh;
        vlSelf->top__DOT__u_dcache__DOT__meta__DOT___GEN_4776 
            = vlSelf->top__DOT__u_dcache__DOT__meta__DOT__meta_147_2_coh;
        vlSelf->top__DOT__u_dcache__DOT__meta__DOT___GEN_5032 
            = vlSelf->top__DOT__u_dcache__DOT__meta__DOT__meta_147_3_coh;
    } else if ((0x92U == (0xffU & (IData)((vlSelf->pipe1_load_vaddr 
                                           >> 6U))))) {
        vlSelf->top__DOT__u_dcache__DOT__meta__DOT___GEN_4264 
            = vlSelf->top__DOT__u_dcache__DOT__meta__DOT__meta_146_0_coh;
        vlSelf->top__DOT__u_dcache__DOT__meta__DOT___GEN_4520 
            = vlSelf->top__DOT__u_dcache__DOT__meta__DOT__meta_146_1_coh;
        vlSelf->top__DOT__u_dcache__DOT__meta__DOT___GEN_4776 
            = vlSelf->top__DOT__u_dcache__DOT__meta__DOT__meta_146_2_coh;
        vlSelf->top__DOT__u_dcache__DOT__meta__DOT___GEN_5032 
            = vlSelf->top__DOT__u_dcache__DOT__meta__DOT__meta_146_3_coh;
    } else if ((0x91U == (0xffU & (IData)((vlSelf->pipe1_load_vaddr 
                                           >> 6U))))) {
        vlSelf->top__DOT__u_dcache__DOT__meta__DOT___GEN_4264 
            = vlSelf->top__DOT__u_dcache__DOT__meta__DOT__meta_145_0_coh;
        vlSelf->top__DOT__u_dcache__DOT__meta__DOT___GEN_4520 
            = vlSelf->top__DOT__u_dcache__DOT__meta__DOT__meta_145_1_coh;
        vlSelf->top__DOT__u_dcache__DOT__meta__DOT___GEN_4776 
            = vlSelf->top__DOT__u_dcache__DOT__meta__DOT__meta_145_2_coh;
        vlSelf->top__DOT__u_dcache__DOT__meta__DOT___GEN_5032 
            = vlSelf->top__DOT__u_dcache__DOT__meta__DOT__meta_145_3_coh;
    } else if ((0x90U == (0xffU & (IData)((vlSelf->pipe1_load_vaddr 
                                           >> 6U))))) {
        vlSelf->top__DOT__u_dcache__DOT__meta__DOT___GEN_4264 
            = vlSelf->top__DOT__u_dcache__DOT__meta__DOT__meta_144_0_coh;
        vlSelf->top__DOT__u_dcache__DOT__meta__DOT___GEN_4520 
            = vlSelf->top__DOT__u_dcache__DOT__meta__DOT__meta_144_1_coh;
        vlSelf->top__DOT__u_dcache__DOT__meta__DOT___GEN_4776 
            = vlSelf->top__DOT__u_dcache__DOT__meta__DOT__meta_144_2_coh;
        vlSelf->top__DOT__u_dcache__DOT__meta__DOT___GEN_5032 
            = vlSelf->top__DOT__u_dcache__DOT__meta__DOT__meta_144_3_coh;
    } else {
        vlSelf->top__DOT__u_dcache__DOT__meta__DOT___GEN_4264 
            = vlSelf->top__DOT__u_dcache__DOT__meta__DOT___GEN_4251;
        vlSelf->top__DOT__u_dcache__DOT__meta__DOT___GEN_4520 
            = vlSelf->top__DOT__u_dcache__DOT__meta__DOT___GEN_4507;
        vlSelf->top__DOT__u_dcache__DOT__meta__DOT___GEN_4776 
            = vlSelf->top__DOT__u_dcache__DOT__meta__DOT___GEN_4763;
        vlSelf->top__DOT__u_dcache__DOT__meta__DOT___GEN_5032 
            = vlSelf->top__DOT__u_dcache__DOT__meta__DOT___GEN_5019;
    }
    vlSelf->top__DOT__u_dcache__DOT__pipe__DOT__plru__DOT___GEN_42 
        = ((0x2aU == (IData)(vlSelf->top__DOT__u_dcache__DOT__pipe__DOT__s1_hold_set))
            ? (IData)(vlSelf->top__DOT__u_dcache__DOT__pipe__DOT__plru__DOT__state_42)
            : ((0x29U == (IData)(vlSelf->top__DOT__u_dcache__DOT__pipe__DOT__s1_hold_set))
                ? (IData)(vlSelf->top__DOT__u_dcache__DOT__pipe__DOT__plru__DOT__state_41)
                : ((0x28U == (IData)(vlSelf->top__DOT__u_dcache__DOT__pipe__DOT__s1_hold_set))
                    ? (IData)(vlSelf->top__DOT__u_dcache__DOT__pipe__DOT__plru__DOT__state_40)
                    : ((0x27U == (IData)(vlSelf->top__DOT__u_dcache__DOT__pipe__DOT__s1_hold_set))
                        ? (IData)(vlSelf->top__DOT__u_dcache__DOT__pipe__DOT__plru__DOT__state_39)
                        : ((0x26U == (IData)(vlSelf->top__DOT__u_dcache__DOT__pipe__DOT__s1_hold_set))
                            ? (IData)(vlSelf->top__DOT__u_dcache__DOT__pipe__DOT__plru__DOT__state_38)
                            : ((0x25U == (IData)(vlSelf->top__DOT__u_dcache__DOT__pipe__DOT__s1_hold_set))
                                ? (IData)(vlSelf->top__DOT__u_dcache__DOT__pipe__DOT__plru__DOT__state_37)
                                : ((0x24U == (IData)(vlSelf->top__DOT__u_dcache__DOT__pipe__DOT__s1_hold_set))
                                    ? (IData)(vlSelf->top__DOT__u_dcache__DOT__pipe__DOT__plru__DOT__state_36)
                                    : ((0x23U == (IData)(vlSelf->top__DOT__u_dcache__DOT__pipe__DOT__s1_hold_set))
                                        ? (IData)(vlSelf->top__DOT__u_dcache__DOT__pipe__DOT__plru__DOT__state_35)
                                        : ((0x22U == (IData)(vlSelf->top__DOT__u_dcache__DOT__pipe__DOT__s1_hold_set))
                                            ? (IData)(vlSelf->top__DOT__u_dcache__DOT__pipe__DOT__plru__DOT__state_34)
                                            : ((0x21U 
                                                == (IData)(vlSelf->top__DOT__u_dcache__DOT__pipe__DOT__s1_hold_set))
                                                ? (IData)(vlSelf->top__DOT__u_dcache__DOT__pipe__DOT__plru__DOT__state_33)
                                                : (
                                                   (0x20U 
                                                    == (IData)(vlSelf->top__DOT__u_dcache__DOT__pipe__DOT__s1_hold_set))
                                                    ? (IData)(vlSelf->top__DOT__u_dcache__DOT__pipe__DOT__plru__DOT__state_32)
                                                    : 
                                                   ((0x1fU 
                                                     == (IData)(vlSelf->top__DOT__u_dcache__DOT__pipe__DOT__s1_hold_set))
                                                     ? (IData)(vlSelf->top__DOT__u_dcache__DOT__pipe__DOT__plru__DOT__state_31)
                                                     : 
                                                    ((0x1eU 
                                                      == (IData)(vlSelf->top__DOT__u_dcache__DOT__pipe__DOT__s1_hold_set))
                                                      ? (IData)(vlSelf->top__DOT__u_dcache__DOT__pipe__DOT__plru__DOT__state_30)
                                                      : 
                                                     ((0x1dU 
                                                       == (IData)(vlSelf->top__DOT__u_dcache__DOT__pipe__DOT__s1_hold_set))
                                                       ? (IData)(vlSelf->top__DOT__u_dcache__DOT__pipe__DOT__plru__DOT__state_29)
                                                       : 
                                                      ((0x1cU 
                                                        == (IData)(vlSelf->top__DOT__u_dcache__DOT__pipe__DOT__s1_hold_set))
                                                        ? (IData)(vlSelf->top__DOT__u_dcache__DOT__pipe__DOT__plru__DOT__state_28)
                                                        : 
                                                       ((0x1bU 
                                                         == (IData)(vlSelf->top__DOT__u_dcache__DOT__pipe__DOT__s1_hold_set))
                                                         ? (IData)(vlSelf->top__DOT__u_dcache__DOT__pipe__DOT__plru__DOT__state_27)
                                                         : 
                                                        ((0x1aU 
                                                          == (IData)(vlSelf->top__DOT__u_dcache__DOT__pipe__DOT__s1_hold_set))
                                                          ? (IData)(vlSelf->top__DOT__u_dcache__DOT__pipe__DOT__plru__DOT__state_26)
                                                          : 
                                                         ((0x19U 
                                                           == (IData)(vlSelf->top__DOT__u_dcache__DOT__pipe__DOT__s1_hold_set))
                                                           ? (IData)(vlSelf->top__DOT__u_dcache__DOT__pipe__DOT__plru__DOT__state_25)
                                                           : 
                                                          ((0x18U 
                                                            == (IData)(vlSelf->top__DOT__u_dcache__DOT__pipe__DOT__s1_hold_set))
                                                            ? (IData)(vlSelf->top__DOT__u_dcache__DOT__pipe__DOT__plru__DOT__state_24)
                                                            : 
                                                           ((0x17U 
                                                             == (IData)(vlSelf->top__DOT__u_dcache__DOT__pipe__DOT__s1_hold_set))
                                                             ? (IData)(vlSelf->top__DOT__u_dcache__DOT__pipe__DOT__plru__DOT__state_23)
                                                             : 
                                                            ((0x16U 
                                                              == (IData)(vlSelf->top__DOT__u_dcache__DOT__pipe__DOT__s1_hold_set))
                                                              ? (IData)(vlSelf->top__DOT__u_dcache__DOT__pipe__DOT__plru__DOT__state_22)
                                                              : (IData)(vlSelf->top__DOT__u_dcache__DOT__pipe__DOT__plru__DOT___GEN_21))))))))))))))))))))));
    vlSelf->top__DOT__u_dcache__DOT__pipe__DOT___s2_need_miss_T_3 
        = ((~ ((IData)(vlSelf->top__DOT__u_dcache__DOT__pipe__DOT__s2_atomic) 
               & (7U == (IData)(vlSelf->top__DOT__u_dcache__DOT__pipe__DOT__s2_hold_cmd)))) 
           & (IData)(vlSelf->top__DOT__u_dcache__DOT__pipe__DOT__s2_atomic));
    if (vlSelf->reset) {
        vlSelf->top__DOT__u_dcache__DOT__probe__DOT__entries_15_snpTxnId = 0U;
        vlSelf->top__DOT__u_dcache__DOT__probe__DOT__entries_14_snpTxnId = 0U;
        vlSelf->top__DOT__u_dcache__DOT__probe__DOT__entries_13_snpTxnId = 0U;
        vlSelf->top__DOT__u_dcache__DOT__probe__DOT__entries_12_snpTxnId = 0U;
        vlSelf->top__DOT__u_dcache__DOT__probe__DOT__entries_11_snpTxnId = 0U;
        vlSelf->top__DOT__u_dcache__DOT__probe__DOT__entries_10_snpTxnId = 0U;
        vlSelf->top__DOT__u_dcache__DOT__probe__DOT__entries_9_snpTxnId = 0U;
        vlSelf->top__DOT__u_dcache__DOT__probe__DOT__entries_8_snpTxnId = 0U;
        vlSelf->top__DOT__u_dcache__DOT__probe__DOT__entries_7_snpTxnId = 0U;
        vlSelf->top__DOT__u_dcache__DOT__probe__DOT__entries_6_snpTxnId = 0U;
        vlSelf->top__DOT__u_dcache__DOT__probe__DOT__entries_5_snpTxnId = 0U;
        vlSelf->top__DOT__u_dcache__DOT__probe__DOT__entries_4_snpTxnId = 0U;
        vlSelf->top__DOT__u_dcache__DOT__probe__DOT__entries_3_snpTxnId = 0U;
        vlSelf->top__DOT__u_dcache__DOT__probe__DOT__entries_2_snpTxnId = 0U;
        vlSelf->top__DOT__u_dcache__DOT__probe__DOT__entries_1_snpTxnId = 0U;
        vlSelf->top__DOT__u_dcache__DOT__probe__DOT__entries_0_snpTxnId = 0U;
        vlSelf->top__DOT__u_dcache__DOT__probe__DOT__entries_15_opcode = 0U;
        vlSelf->top__DOT__u_dcache__DOT__probe__DOT__entries_1_opcode = 0U;
        vlSelf->top__DOT__u_dcache__DOT__probe__DOT__entries_0_opcode = 0U;
        vlSelf->top__DOT__u_dcache__DOT__probe__DOT__entries_14_opcode = 0U;
        vlSelf->top__DOT__u_dcache__DOT__probe__DOT__entries_13_opcode = 0U;
        vlSelf->top__DOT__u_dcache__DOT__probe__DOT__entries_12_opcode = 0U;
        vlSelf->top__DOT__u_dcache__DOT__probe__DOT__entries_11_opcode = 0U;
        vlSelf->top__DOT__u_dcache__DOT__probe__DOT__entries_10_opcode = 0U;
        vlSelf->top__DOT__u_dcache__DOT__probe__DOT__entries_9_opcode = 0U;
        vlSelf->top__DOT__u_dcache__DOT__probe__DOT__entries_8_opcode = 0U;
        vlSelf->top__DOT__u_dcache__DOT__probe__DOT__entries_7_opcode = 0U;
        vlSelf->top__DOT__u_dcache__DOT__probe__DOT__entries_6_opcode = 0U;
        vlSelf->top__DOT__u_dcache__DOT__probe__DOT__entries_5_opcode = 0U;
        vlSelf->top__DOT__u_dcache__DOT__probe__DOT__entries_4_opcode = 0U;
        vlSelf->top__DOT__u_dcache__DOT__probe__DOT__entries_3_opcode = 0U;
        vlSelf->top__DOT__u_dcache__DOT__probe__DOT__entries_2_opcode = 0U;
    } else {
        if (((IData)(vlSelf->top__DOT__u_dcache__DOT__probe__DOT___T) 
             & (0xfU == (IData)(vlSelf->top__DOT__u_dcache__DOT__probe__DOT__allocId)))) {
            vlSelf->top__DOT__u_dcache__DOT__probe__DOT__entries_15_snpTxnId 
                = vlSelf->top__DOT__u_l2__DOT__snp_id;
            vlSelf->top__DOT__u_dcache__DOT__probe__DOT__entries_15_opcode 
                = vlSelf->top__DOT__u_l2__DOT__snp_opcode;
        }
        if (((IData)(vlSelf->top__DOT__u_dcache__DOT__probe__DOT___T) 
             & (0xeU == (IData)(vlSelf->top__DOT__u_dcache__DOT__probe__DOT__allocId)))) {
            vlSelf->top__DOT__u_dcache__DOT__probe__DOT__entries_14_snpTxnId 
                = vlSelf->top__DOT__u_l2__DOT__snp_id;
            vlSelf->top__DOT__u_dcache__DOT__probe__DOT__entries_14_opcode 
                = vlSelf->top__DOT__u_l2__DOT__snp_opcode;
        }
        if (((IData)(vlSelf->top__DOT__u_dcache__DOT__probe__DOT___T) 
             & (0xdU == (IData)(vlSelf->top__DOT__u_dcache__DOT__probe__DOT__allocId)))) {
            vlSelf->top__DOT__u_dcache__DOT__probe__DOT__entries_13_snpTxnId 
                = vlSelf->top__DOT__u_l2__DOT__snp_id;
            vlSelf->top__DOT__u_dcache__DOT__probe__DOT__entries_13_opcode 
                = vlSelf->top__DOT__u_l2__DOT__snp_opcode;
        }
        if (((IData)(vlSelf->top__DOT__u_dcache__DOT__probe__DOT___T) 
             & (0xcU == (IData)(vlSelf->top__DOT__u_dcache__DOT__probe__DOT__allocId)))) {
            vlSelf->top__DOT__u_dcache__DOT__probe__DOT__entries_12_snpTxnId 
                = vlSelf->top__DOT__u_l2__DOT__snp_id;
            vlSelf->top__DOT__u_dcache__DOT__probe__DOT__entries_12_opcode 
                = vlSelf->top__DOT__u_l2__DOT__snp_opcode;
        }
        if (((IData)(vlSelf->top__DOT__u_dcache__DOT__probe__DOT___T) 
             & (0xbU == (IData)(vlSelf->top__DOT__u_dcache__DOT__probe__DOT__allocId)))) {
            vlSelf->top__DOT__u_dcache__DOT__probe__DOT__entries_11_snpTxnId 
                = vlSelf->top__DOT__u_l2__DOT__snp_id;
            vlSelf->top__DOT__u_dcache__DOT__probe__DOT__entries_11_opcode 
                = vlSelf->top__DOT__u_l2__DOT__snp_opcode;
        }
        if (((IData)(vlSelf->top__DOT__u_dcache__DOT__probe__DOT___T) 
             & (0xaU == (IData)(vlSelf->top__DOT__u_dcache__DOT__probe__DOT__allocId)))) {
            vlSelf->top__DOT__u_dcache__DOT__probe__DOT__entries_10_snpTxnId 
                = vlSelf->top__DOT__u_l2__DOT__snp_id;
            vlSelf->top__DOT__u_dcache__DOT__probe__DOT__entries_10_opcode 
                = vlSelf->top__DOT__u_l2__DOT__snp_opcode;
        }
        if (((IData)(vlSelf->top__DOT__u_dcache__DOT__probe__DOT___T) 
             & (9U == (IData)(vlSelf->top__DOT__u_dcache__DOT__probe__DOT__allocId)))) {
            vlSelf->top__DOT__u_dcache__DOT__probe__DOT__entries_9_snpTxnId 
                = vlSelf->top__DOT__u_l2__DOT__snp_id;
            vlSelf->top__DOT__u_dcache__DOT__probe__DOT__entries_9_opcode 
                = vlSelf->top__DOT__u_l2__DOT__snp_opcode;
        }
        if (((IData)(vlSelf->top__DOT__u_dcache__DOT__probe__DOT___T) 
             & (8U == (IData)(vlSelf->top__DOT__u_dcache__DOT__probe__DOT__allocId)))) {
            vlSelf->top__DOT__u_dcache__DOT__probe__DOT__entries_8_snpTxnId 
                = vlSelf->top__DOT__u_l2__DOT__snp_id;
            vlSelf->top__DOT__u_dcache__DOT__probe__DOT__entries_8_opcode 
                = vlSelf->top__DOT__u_l2__DOT__snp_opcode;
        }
        if (((IData)(vlSelf->top__DOT__u_dcache__DOT__probe__DOT___T) 
             & (7U == (IData)(vlSelf->top__DOT__u_dcache__DOT__probe__DOT__allocId)))) {
            vlSelf->top__DOT__u_dcache__DOT__probe__DOT__entries_7_snpTxnId 
                = vlSelf->top__DOT__u_l2__DOT__snp_id;
            vlSelf->top__DOT__u_dcache__DOT__probe__DOT__entries_7_opcode 
                = vlSelf->top__DOT__u_l2__DOT__snp_opcode;
        }
        if (((IData)(vlSelf->top__DOT__u_dcache__DOT__probe__DOT___T) 
             & (6U == (IData)(vlSelf->top__DOT__u_dcache__DOT__probe__DOT__allocId)))) {
            vlSelf->top__DOT__u_dcache__DOT__probe__DOT__entries_6_snpTxnId 
                = vlSelf->top__DOT__u_l2__DOT__snp_id;
            vlSelf->top__DOT__u_dcache__DOT__probe__DOT__entries_6_opcode 
                = vlSelf->top__DOT__u_l2__DOT__snp_opcode;
        }
        if (((IData)(vlSelf->top__DOT__u_dcache__DOT__probe__DOT___T) 
             & (5U == (IData)(vlSelf->top__DOT__u_dcache__DOT__probe__DOT__allocId)))) {
            vlSelf->top__DOT__u_dcache__DOT__probe__DOT__entries_5_snpTxnId 
                = vlSelf->top__DOT__u_l2__DOT__snp_id;
            vlSelf->top__DOT__u_dcache__DOT__probe__DOT__entries_5_opcode 
                = vlSelf->top__DOT__u_l2__DOT__snp_opcode;
        }
        if (((IData)(vlSelf->top__DOT__u_dcache__DOT__probe__DOT___T) 
             & (4U == (IData)(vlSelf->top__DOT__u_dcache__DOT__probe__DOT__allocId)))) {
            vlSelf->top__DOT__u_dcache__DOT__probe__DOT__entries_4_snpTxnId 
                = vlSelf->top__DOT__u_l2__DOT__snp_id;
            vlSelf->top__DOT__u_dcache__DOT__probe__DOT__entries_4_opcode 
                = vlSelf->top__DOT__u_l2__DOT__snp_opcode;
        }
        if (((IData)(vlSelf->top__DOT__u_dcache__DOT__probe__DOT___T) 
             & (3U == (IData)(vlSelf->top__DOT__u_dcache__DOT__probe__DOT__allocId)))) {
            vlSelf->top__DOT__u_dcache__DOT__probe__DOT__entries_3_snpTxnId 
                = vlSelf->top__DOT__u_l2__DOT__snp_id;
            vlSelf->top__DOT__u_dcache__DOT__probe__DOT__entries_3_opcode 
                = vlSelf->top__DOT__u_l2__DOT__snp_opcode;
        }
        if (((IData)(vlSelf->top__DOT__u_dcache__DOT__probe__DOT___T) 
             & (2U == (IData)(vlSelf->top__DOT__u_dcache__DOT__probe__DOT__allocId)))) {
            vlSelf->top__DOT__u_dcache__DOT__probe__DOT__entries_2_snpTxnId 
                = vlSelf->top__DOT__u_l2__DOT__snp_id;
            vlSelf->top__DOT__u_dcache__DOT__probe__DOT__entries_2_opcode 
                = vlSelf->top__DOT__u_l2__DOT__snp_opcode;
        }
        if (((IData)(vlSelf->top__DOT__u_dcache__DOT__probe__DOT___T) 
             & (1U == (IData)(vlSelf->top__DOT__u_dcache__DOT__probe__DOT__allocId)))) {
            vlSelf->top__DOT__u_dcache__DOT__probe__DOT__entries_1_snpTxnId 
                = vlSelf->top__DOT__u_l2__DOT__snp_id;
            vlSelf->top__DOT__u_dcache__DOT__probe__DOT__entries_1_opcode 
                = vlSelf->top__DOT__u_l2__DOT__snp_opcode;
        }
        if (((IData)(vlSelf->top__DOT__u_dcache__DOT__probe__DOT___T) 
             & (0U == (IData)(vlSelf->top__DOT__u_dcache__DOT__probe__DOT__allocId)))) {
            vlSelf->top__DOT__u_dcache__DOT__probe__DOT__entries_0_snpTxnId 
                = vlSelf->top__DOT__u_l2__DOT__snp_id;
            vlSelf->top__DOT__u_dcache__DOT__probe__DOT__entries_0_opcode 
                = vlSelf->top__DOT__u_l2__DOT__snp_opcode;
        }
    }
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
    vlSelf->top__DOT__u_dcache__DOT__miss__DOT___GEN_324 
        = (((0xaU == (IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT__storeEnt)) 
            & (4U == (IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT__storeSlot)))
            ? (IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT__entries_10_clients_4_id)
            : (((0xaU == (IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT__storeEnt)) 
                & (3U == (IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT__storeSlot)))
                ? (IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT__entries_10_clients_3_id)
                : (((0xaU == (IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT__storeEnt)) 
                    & (2U == (IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT__storeSlot)))
                    ? (IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT__entries_10_clients_2_id)
                    : (((0xaU == (IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT__storeEnt)) 
                        & (1U == (IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT__storeSlot)))
                        ? (IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT__entries_10_clients_1_id)
                        : (((0xaU == (IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT__storeEnt)) 
                            & (0U == (IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT__storeSlot)))
                            ? (IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT__entries_10_clients_0_id)
                            : (((9U == (IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT__storeEnt)) 
                                & (7U == (IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT__storeSlot)))
                                ? (IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT__entries_9_clients_7_id)
                                : (((9U == (IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT__storeEnt)) 
                                    & (6U == (IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT__storeSlot)))
                                    ? (IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT__entries_9_clients_6_id)
                                    : (((9U == (IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT__storeEnt)) 
                                        & (5U == (IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT__storeSlot)))
                                        ? (IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT__entries_9_clients_5_id)
                                        : (((9U == (IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT__storeEnt)) 
                                            & (4U == (IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT__storeSlot)))
                                            ? (IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT__entries_9_clients_4_id)
                                            : (((9U 
                                                 == (IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT__storeEnt)) 
                                                & (3U 
                                                   == (IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT__storeSlot)))
                                                ? (IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT__entries_9_clients_3_id)
                                                : (
                                                   ((9U 
                                                     == (IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT__storeEnt)) 
                                                    & (2U 
                                                       == (IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT__storeSlot)))
                                                    ? (IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT__entries_9_clients_2_id)
                                                    : 
                                                   (((9U 
                                                      == (IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT__storeEnt)) 
                                                     & (1U 
                                                        == (IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT__storeSlot)))
                                                     ? (IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT__entries_9_clients_1_id)
                                                     : (IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT___GEN_312)))))))))))));
    vlSelf->top__DOT__u_dcache__DOT__pipe__DOT__plru__DOT___GEN_425 
        = ((0xa9U == (0xffU & (IData)((vlSelf->top__DOT__u_dcache__DOT__loads_0__DOT__s2_req_vaddr 
                                       >> 6U)))) ? (IData)(vlSelf->top__DOT__u_dcache__DOT__pipe__DOT__plru__DOT__state_169)
            : ((0xa8U == (0xffU & (IData)((vlSelf->top__DOT__u_dcache__DOT__loads_0__DOT__s2_req_vaddr 
                                           >> 6U))))
                ? (IData)(vlSelf->top__DOT__u_dcache__DOT__pipe__DOT__plru__DOT__state_168)
                : ((0xa7U == (0xffU & (IData)((vlSelf->top__DOT__u_dcache__DOT__loads_0__DOT__s2_req_vaddr 
                                               >> 6U))))
                    ? (IData)(vlSelf->top__DOT__u_dcache__DOT__pipe__DOT__plru__DOT__state_167)
                    : ((0xa6U == (0xffU & (IData)((vlSelf->top__DOT__u_dcache__DOT__loads_0__DOT__s2_req_vaddr 
                                                   >> 6U))))
                        ? (IData)(vlSelf->top__DOT__u_dcache__DOT__pipe__DOT__plru__DOT__state_166)
                        : ((0xa5U == (0xffU & (IData)(
                                                      (vlSelf->top__DOT__u_dcache__DOT__loads_0__DOT__s2_req_vaddr 
                                                       >> 6U))))
                            ? (IData)(vlSelf->top__DOT__u_dcache__DOT__pipe__DOT__plru__DOT__state_165)
                            : ((0xa4U == (0xffU & (IData)(
                                                          (vlSelf->top__DOT__u_dcache__DOT__loads_0__DOT__s2_req_vaddr 
                                                           >> 6U))))
                                ? (IData)(vlSelf->top__DOT__u_dcache__DOT__pipe__DOT__plru__DOT__state_164)
                                : ((0xa3U == (0xffU 
                                              & (IData)(
                                                        (vlSelf->top__DOT__u_dcache__DOT__loads_0__DOT__s2_req_vaddr 
                                                         >> 6U))))
                                    ? (IData)(vlSelf->top__DOT__u_dcache__DOT__pipe__DOT__plru__DOT__state_163)
                                    : ((0xa2U == (0xffU 
                                                  & (IData)(
                                                            (vlSelf->top__DOT__u_dcache__DOT__loads_0__DOT__s2_req_vaddr 
                                                             >> 6U))))
                                        ? (IData)(vlSelf->top__DOT__u_dcache__DOT__pipe__DOT__plru__DOT__state_162)
                                        : ((0xa1U == 
                                            (0xffU 
                                             & (IData)(
                                                       (vlSelf->top__DOT__u_dcache__DOT__loads_0__DOT__s2_req_vaddr 
                                                        >> 6U))))
                                            ? (IData)(vlSelf->top__DOT__u_dcache__DOT__pipe__DOT__plru__DOT__state_161)
                                            : ((0xa0U 
                                                == 
                                                (0xffU 
                                                 & (IData)(
                                                           (vlSelf->top__DOT__u_dcache__DOT__loads_0__DOT__s2_req_vaddr 
                                                            >> 6U))))
                                                ? (IData)(vlSelf->top__DOT__u_dcache__DOT__pipe__DOT__plru__DOT__state_160)
                                                : (
                                                   (0x9fU 
                                                    == 
                                                    (0xffU 
                                                     & (IData)(
                                                               (vlSelf->top__DOT__u_dcache__DOT__loads_0__DOT__s2_req_vaddr 
                                                                >> 6U))))
                                                    ? (IData)(vlSelf->top__DOT__u_dcache__DOT__pipe__DOT__plru__DOT__state_159)
                                                    : 
                                                   ((0x9eU 
                                                     == 
                                                     (0xffU 
                                                      & (IData)(
                                                                (vlSelf->top__DOT__u_dcache__DOT__loads_0__DOT__s2_req_vaddr 
                                                                 >> 6U))))
                                                     ? (IData)(vlSelf->top__DOT__u_dcache__DOT__pipe__DOT__plru__DOT__state_158)
                                                     : 
                                                    ((0x9dU 
                                                      == 
                                                      (0xffU 
                                                       & (IData)(
                                                                 (vlSelf->top__DOT__u_dcache__DOT__loads_0__DOT__s2_req_vaddr 
                                                                  >> 6U))))
                                                      ? (IData)(vlSelf->top__DOT__u_dcache__DOT__pipe__DOT__plru__DOT__state_157)
                                                      : (IData)(vlSelf->top__DOT__u_dcache__DOT__pipe__DOT__plru__DOT___GEN_412))))))))))))));
    vlSelf->top__DOT__u_dcache__DOT__pipe__DOT__useEmpty 
        = ((IData)(vlSelf->top__DOT__u_dcache__DOT__pipe__DOT___needSearch_T_3) 
           & (0U != (IData)(vlSelf->top__DOT__u_dcache__DOT__pipe__DOT__emptyOh)));
    if ((0xa9U == (0xffU & (IData)((vlSelf->pipe0_load_vaddr 
                                    >> 6U))))) {
        vlSelf->top__DOT__u_dcache__DOT__meta__DOT___GEN_3241 
            = vlSelf->top__DOT__u_dcache__DOT__meta__DOT__meta_169_0_coh;
        vlSelf->top__DOT__u_dcache__DOT__meta__DOT___GEN_3497 
            = vlSelf->top__DOT__u_dcache__DOT__meta__DOT__meta_169_1_coh;
        vlSelf->top__DOT__u_dcache__DOT__meta__DOT___GEN_3753 
            = vlSelf->top__DOT__u_dcache__DOT__meta__DOT__meta_169_2_coh;
        vlSelf->top__DOT__u_dcache__DOT__meta__DOT___GEN_4009 
            = vlSelf->top__DOT__u_dcache__DOT__meta__DOT__meta_169_3_coh;
    } else if ((0xa8U == (0xffU & (IData)((vlSelf->pipe0_load_vaddr 
                                           >> 6U))))) {
        vlSelf->top__DOT__u_dcache__DOT__meta__DOT___GEN_3241 
            = vlSelf->top__DOT__u_dcache__DOT__meta__DOT__meta_168_0_coh;
        vlSelf->top__DOT__u_dcache__DOT__meta__DOT___GEN_3497 
            = vlSelf->top__DOT__u_dcache__DOT__meta__DOT__meta_168_1_coh;
        vlSelf->top__DOT__u_dcache__DOT__meta__DOT___GEN_3753 
            = vlSelf->top__DOT__u_dcache__DOT__meta__DOT__meta_168_2_coh;
        vlSelf->top__DOT__u_dcache__DOT__meta__DOT___GEN_4009 
            = vlSelf->top__DOT__u_dcache__DOT__meta__DOT__meta_168_3_coh;
    } else if ((0xa7U == (0xffU & (IData)((vlSelf->pipe0_load_vaddr 
                                           >> 6U))))) {
        vlSelf->top__DOT__u_dcache__DOT__meta__DOT___GEN_3241 
            = vlSelf->top__DOT__u_dcache__DOT__meta__DOT__meta_167_0_coh;
        vlSelf->top__DOT__u_dcache__DOT__meta__DOT___GEN_3497 
            = vlSelf->top__DOT__u_dcache__DOT__meta__DOT__meta_167_1_coh;
        vlSelf->top__DOT__u_dcache__DOT__meta__DOT___GEN_3753 
            = vlSelf->top__DOT__u_dcache__DOT__meta__DOT__meta_167_2_coh;
        vlSelf->top__DOT__u_dcache__DOT__meta__DOT___GEN_4009 
            = vlSelf->top__DOT__u_dcache__DOT__meta__DOT__meta_167_3_coh;
    } else if ((0xa6U == (0xffU & (IData)((vlSelf->pipe0_load_vaddr 
                                           >> 6U))))) {
        vlSelf->top__DOT__u_dcache__DOT__meta__DOT___GEN_3241 
            = vlSelf->top__DOT__u_dcache__DOT__meta__DOT__meta_166_0_coh;
        vlSelf->top__DOT__u_dcache__DOT__meta__DOT___GEN_3497 
            = vlSelf->top__DOT__u_dcache__DOT__meta__DOT__meta_166_1_coh;
        vlSelf->top__DOT__u_dcache__DOT__meta__DOT___GEN_3753 
            = vlSelf->top__DOT__u_dcache__DOT__meta__DOT__meta_166_2_coh;
        vlSelf->top__DOT__u_dcache__DOT__meta__DOT___GEN_4009 
            = vlSelf->top__DOT__u_dcache__DOT__meta__DOT__meta_166_3_coh;
    } else if ((0xa5U == (0xffU & (IData)((vlSelf->pipe0_load_vaddr 
                                           >> 6U))))) {
        vlSelf->top__DOT__u_dcache__DOT__meta__DOT___GEN_3241 
            = vlSelf->top__DOT__u_dcache__DOT__meta__DOT__meta_165_0_coh;
        vlSelf->top__DOT__u_dcache__DOT__meta__DOT___GEN_3497 
            = vlSelf->top__DOT__u_dcache__DOT__meta__DOT__meta_165_1_coh;
        vlSelf->top__DOT__u_dcache__DOT__meta__DOT___GEN_3753 
            = vlSelf->top__DOT__u_dcache__DOT__meta__DOT__meta_165_2_coh;
        vlSelf->top__DOT__u_dcache__DOT__meta__DOT___GEN_4009 
            = vlSelf->top__DOT__u_dcache__DOT__meta__DOT__meta_165_3_coh;
    } else if ((0xa4U == (0xffU & (IData)((vlSelf->pipe0_load_vaddr 
                                           >> 6U))))) {
        vlSelf->top__DOT__u_dcache__DOT__meta__DOT___GEN_3241 
            = vlSelf->top__DOT__u_dcache__DOT__meta__DOT__meta_164_0_coh;
        vlSelf->top__DOT__u_dcache__DOT__meta__DOT___GEN_3497 
            = vlSelf->top__DOT__u_dcache__DOT__meta__DOT__meta_164_1_coh;
        vlSelf->top__DOT__u_dcache__DOT__meta__DOT___GEN_3753 
            = vlSelf->top__DOT__u_dcache__DOT__meta__DOT__meta_164_2_coh;
        vlSelf->top__DOT__u_dcache__DOT__meta__DOT___GEN_4009 
            = vlSelf->top__DOT__u_dcache__DOT__meta__DOT__meta_164_3_coh;
    } else if ((0xa3U == (0xffU & (IData)((vlSelf->pipe0_load_vaddr 
                                           >> 6U))))) {
        vlSelf->top__DOT__u_dcache__DOT__meta__DOT___GEN_3241 
            = vlSelf->top__DOT__u_dcache__DOT__meta__DOT__meta_163_0_coh;
        vlSelf->top__DOT__u_dcache__DOT__meta__DOT___GEN_3497 
            = vlSelf->top__DOT__u_dcache__DOT__meta__DOT__meta_163_1_coh;
        vlSelf->top__DOT__u_dcache__DOT__meta__DOT___GEN_3753 
            = vlSelf->top__DOT__u_dcache__DOT__meta__DOT__meta_163_2_coh;
        vlSelf->top__DOT__u_dcache__DOT__meta__DOT___GEN_4009 
            = vlSelf->top__DOT__u_dcache__DOT__meta__DOT__meta_163_3_coh;
    } else if ((0xa2U == (0xffU & (IData)((vlSelf->pipe0_load_vaddr 
                                           >> 6U))))) {
        vlSelf->top__DOT__u_dcache__DOT__meta__DOT___GEN_3241 
            = vlSelf->top__DOT__u_dcache__DOT__meta__DOT__meta_162_0_coh;
        vlSelf->top__DOT__u_dcache__DOT__meta__DOT___GEN_3497 
            = vlSelf->top__DOT__u_dcache__DOT__meta__DOT__meta_162_1_coh;
        vlSelf->top__DOT__u_dcache__DOT__meta__DOT___GEN_3753 
            = vlSelf->top__DOT__u_dcache__DOT__meta__DOT__meta_162_2_coh;
        vlSelf->top__DOT__u_dcache__DOT__meta__DOT___GEN_4009 
            = vlSelf->top__DOT__u_dcache__DOT__meta__DOT__meta_162_3_coh;
    } else if ((0xa1U == (0xffU & (IData)((vlSelf->pipe0_load_vaddr 
                                           >> 6U))))) {
        vlSelf->top__DOT__u_dcache__DOT__meta__DOT___GEN_3241 
            = vlSelf->top__DOT__u_dcache__DOT__meta__DOT__meta_161_0_coh;
        vlSelf->top__DOT__u_dcache__DOT__meta__DOT___GEN_3497 
            = vlSelf->top__DOT__u_dcache__DOT__meta__DOT__meta_161_1_coh;
        vlSelf->top__DOT__u_dcache__DOT__meta__DOT___GEN_3753 
            = vlSelf->top__DOT__u_dcache__DOT__meta__DOT__meta_161_2_coh;
        vlSelf->top__DOT__u_dcache__DOT__meta__DOT___GEN_4009 
            = vlSelf->top__DOT__u_dcache__DOT__meta__DOT__meta_161_3_coh;
    } else if ((0xa0U == (0xffU & (IData)((vlSelf->pipe0_load_vaddr 
                                           >> 6U))))) {
        vlSelf->top__DOT__u_dcache__DOT__meta__DOT___GEN_3241 
            = vlSelf->top__DOT__u_dcache__DOT__meta__DOT__meta_160_0_coh;
        vlSelf->top__DOT__u_dcache__DOT__meta__DOT___GEN_3497 
            = vlSelf->top__DOT__u_dcache__DOT__meta__DOT__meta_160_1_coh;
        vlSelf->top__DOT__u_dcache__DOT__meta__DOT___GEN_3753 
            = vlSelf->top__DOT__u_dcache__DOT__meta__DOT__meta_160_2_coh;
        vlSelf->top__DOT__u_dcache__DOT__meta__DOT___GEN_4009 
            = vlSelf->top__DOT__u_dcache__DOT__meta__DOT__meta_160_3_coh;
    } else if ((0x9fU == (0xffU & (IData)((vlSelf->pipe0_load_vaddr 
                                           >> 6U))))) {
        vlSelf->top__DOT__u_dcache__DOT__meta__DOT___GEN_3241 
            = vlSelf->top__DOT__u_dcache__DOT__meta__DOT__meta_159_0_coh;
        vlSelf->top__DOT__u_dcache__DOT__meta__DOT___GEN_3497 
            = vlSelf->top__DOT__u_dcache__DOT__meta__DOT__meta_159_1_coh;
        vlSelf->top__DOT__u_dcache__DOT__meta__DOT___GEN_3753 
            = vlSelf->top__DOT__u_dcache__DOT__meta__DOT__meta_159_2_coh;
        vlSelf->top__DOT__u_dcache__DOT__meta__DOT___GEN_4009 
            = vlSelf->top__DOT__u_dcache__DOT__meta__DOT__meta_159_3_coh;
    } else if ((0x9eU == (0xffU & (IData)((vlSelf->pipe0_load_vaddr 
                                           >> 6U))))) {
        vlSelf->top__DOT__u_dcache__DOT__meta__DOT___GEN_3241 
            = vlSelf->top__DOT__u_dcache__DOT__meta__DOT__meta_158_0_coh;
        vlSelf->top__DOT__u_dcache__DOT__meta__DOT___GEN_3497 
            = vlSelf->top__DOT__u_dcache__DOT__meta__DOT__meta_158_1_coh;
        vlSelf->top__DOT__u_dcache__DOT__meta__DOT___GEN_3753 
            = vlSelf->top__DOT__u_dcache__DOT__meta__DOT__meta_158_2_coh;
        vlSelf->top__DOT__u_dcache__DOT__meta__DOT___GEN_4009 
            = vlSelf->top__DOT__u_dcache__DOT__meta__DOT__meta_158_3_coh;
    } else if ((0x9dU == (0xffU & (IData)((vlSelf->pipe0_load_vaddr 
                                           >> 6U))))) {
        vlSelf->top__DOT__u_dcache__DOT__meta__DOT___GEN_3241 
            = vlSelf->top__DOT__u_dcache__DOT__meta__DOT__meta_157_0_coh;
        vlSelf->top__DOT__u_dcache__DOT__meta__DOT___GEN_3497 
            = vlSelf->top__DOT__u_dcache__DOT__meta__DOT__meta_157_1_coh;
        vlSelf->top__DOT__u_dcache__DOT__meta__DOT___GEN_3753 
            = vlSelf->top__DOT__u_dcache__DOT__meta__DOT__meta_157_2_coh;
        vlSelf->top__DOT__u_dcache__DOT__meta__DOT___GEN_4009 
            = vlSelf->top__DOT__u_dcache__DOT__meta__DOT__meta_157_3_coh;
    } else {
        vlSelf->top__DOT__u_dcache__DOT__meta__DOT___GEN_3241 
            = vlSelf->top__DOT__u_dcache__DOT__meta__DOT___GEN_3228;
        vlSelf->top__DOT__u_dcache__DOT__meta__DOT___GEN_3497 
            = vlSelf->top__DOT__u_dcache__DOT__meta__DOT___GEN_3484;
        vlSelf->top__DOT__u_dcache__DOT__meta__DOT___GEN_3753 
            = vlSelf->top__DOT__u_dcache__DOT__meta__DOT___GEN_3740;
        vlSelf->top__DOT__u_dcache__DOT__meta__DOT___GEN_4009 
            = vlSelf->top__DOT__u_dcache__DOT__meta__DOT___GEN_3996;
    }
    if ((0xa9U == (0xffU & (IData)((vlSelf->pipe1_load_vaddr 
                                    >> 6U))))) {
        vlSelf->top__DOT__u_dcache__DOT__meta__DOT___GEN_4277 
            = vlSelf->top__DOT__u_dcache__DOT__meta__DOT__meta_169_0_coh;
        vlSelf->top__DOT__u_dcache__DOT__meta__DOT___GEN_4533 
            = vlSelf->top__DOT__u_dcache__DOT__meta__DOT__meta_169_1_coh;
        vlSelf->top__DOT__u_dcache__DOT__meta__DOT___GEN_4789 
            = vlSelf->top__DOT__u_dcache__DOT__meta__DOT__meta_169_2_coh;
        vlSelf->top__DOT__u_dcache__DOT__meta__DOT___GEN_5045 
            = vlSelf->top__DOT__u_dcache__DOT__meta__DOT__meta_169_3_coh;
    } else if ((0xa8U == (0xffU & (IData)((vlSelf->pipe1_load_vaddr 
                                           >> 6U))))) {
        vlSelf->top__DOT__u_dcache__DOT__meta__DOT___GEN_4277 
            = vlSelf->top__DOT__u_dcache__DOT__meta__DOT__meta_168_0_coh;
        vlSelf->top__DOT__u_dcache__DOT__meta__DOT___GEN_4533 
            = vlSelf->top__DOT__u_dcache__DOT__meta__DOT__meta_168_1_coh;
        vlSelf->top__DOT__u_dcache__DOT__meta__DOT___GEN_4789 
            = vlSelf->top__DOT__u_dcache__DOT__meta__DOT__meta_168_2_coh;
        vlSelf->top__DOT__u_dcache__DOT__meta__DOT___GEN_5045 
            = vlSelf->top__DOT__u_dcache__DOT__meta__DOT__meta_168_3_coh;
    } else if ((0xa7U == (0xffU & (IData)((vlSelf->pipe1_load_vaddr 
                                           >> 6U))))) {
        vlSelf->top__DOT__u_dcache__DOT__meta__DOT___GEN_4277 
            = vlSelf->top__DOT__u_dcache__DOT__meta__DOT__meta_167_0_coh;
        vlSelf->top__DOT__u_dcache__DOT__meta__DOT___GEN_4533 
            = vlSelf->top__DOT__u_dcache__DOT__meta__DOT__meta_167_1_coh;
        vlSelf->top__DOT__u_dcache__DOT__meta__DOT___GEN_4789 
            = vlSelf->top__DOT__u_dcache__DOT__meta__DOT__meta_167_2_coh;
        vlSelf->top__DOT__u_dcache__DOT__meta__DOT___GEN_5045 
            = vlSelf->top__DOT__u_dcache__DOT__meta__DOT__meta_167_3_coh;
    } else if ((0xa6U == (0xffU & (IData)((vlSelf->pipe1_load_vaddr 
                                           >> 6U))))) {
        vlSelf->top__DOT__u_dcache__DOT__meta__DOT___GEN_4277 
            = vlSelf->top__DOT__u_dcache__DOT__meta__DOT__meta_166_0_coh;
        vlSelf->top__DOT__u_dcache__DOT__meta__DOT___GEN_4533 
            = vlSelf->top__DOT__u_dcache__DOT__meta__DOT__meta_166_1_coh;
        vlSelf->top__DOT__u_dcache__DOT__meta__DOT___GEN_4789 
            = vlSelf->top__DOT__u_dcache__DOT__meta__DOT__meta_166_2_coh;
        vlSelf->top__DOT__u_dcache__DOT__meta__DOT___GEN_5045 
            = vlSelf->top__DOT__u_dcache__DOT__meta__DOT__meta_166_3_coh;
    } else if ((0xa5U == (0xffU & (IData)((vlSelf->pipe1_load_vaddr 
                                           >> 6U))))) {
        vlSelf->top__DOT__u_dcache__DOT__meta__DOT___GEN_4277 
            = vlSelf->top__DOT__u_dcache__DOT__meta__DOT__meta_165_0_coh;
        vlSelf->top__DOT__u_dcache__DOT__meta__DOT___GEN_4533 
            = vlSelf->top__DOT__u_dcache__DOT__meta__DOT__meta_165_1_coh;
        vlSelf->top__DOT__u_dcache__DOT__meta__DOT___GEN_4789 
            = vlSelf->top__DOT__u_dcache__DOT__meta__DOT__meta_165_2_coh;
        vlSelf->top__DOT__u_dcache__DOT__meta__DOT___GEN_5045 
            = vlSelf->top__DOT__u_dcache__DOT__meta__DOT__meta_165_3_coh;
    } else if ((0xa4U == (0xffU & (IData)((vlSelf->pipe1_load_vaddr 
                                           >> 6U))))) {
        vlSelf->top__DOT__u_dcache__DOT__meta__DOT___GEN_4277 
            = vlSelf->top__DOT__u_dcache__DOT__meta__DOT__meta_164_0_coh;
        vlSelf->top__DOT__u_dcache__DOT__meta__DOT___GEN_4533 
            = vlSelf->top__DOT__u_dcache__DOT__meta__DOT__meta_164_1_coh;
        vlSelf->top__DOT__u_dcache__DOT__meta__DOT___GEN_4789 
            = vlSelf->top__DOT__u_dcache__DOT__meta__DOT__meta_164_2_coh;
        vlSelf->top__DOT__u_dcache__DOT__meta__DOT___GEN_5045 
            = vlSelf->top__DOT__u_dcache__DOT__meta__DOT__meta_164_3_coh;
    } else if ((0xa3U == (0xffU & (IData)((vlSelf->pipe1_load_vaddr 
                                           >> 6U))))) {
        vlSelf->top__DOT__u_dcache__DOT__meta__DOT___GEN_4277 
            = vlSelf->top__DOT__u_dcache__DOT__meta__DOT__meta_163_0_coh;
        vlSelf->top__DOT__u_dcache__DOT__meta__DOT___GEN_4533 
            = vlSelf->top__DOT__u_dcache__DOT__meta__DOT__meta_163_1_coh;
        vlSelf->top__DOT__u_dcache__DOT__meta__DOT___GEN_4789 
            = vlSelf->top__DOT__u_dcache__DOT__meta__DOT__meta_163_2_coh;
        vlSelf->top__DOT__u_dcache__DOT__meta__DOT___GEN_5045 
            = vlSelf->top__DOT__u_dcache__DOT__meta__DOT__meta_163_3_coh;
    } else if ((0xa2U == (0xffU & (IData)((vlSelf->pipe1_load_vaddr 
                                           >> 6U))))) {
        vlSelf->top__DOT__u_dcache__DOT__meta__DOT___GEN_4277 
            = vlSelf->top__DOT__u_dcache__DOT__meta__DOT__meta_162_0_coh;
        vlSelf->top__DOT__u_dcache__DOT__meta__DOT___GEN_4533 
            = vlSelf->top__DOT__u_dcache__DOT__meta__DOT__meta_162_1_coh;
        vlSelf->top__DOT__u_dcache__DOT__meta__DOT___GEN_4789 
            = vlSelf->top__DOT__u_dcache__DOT__meta__DOT__meta_162_2_coh;
        vlSelf->top__DOT__u_dcache__DOT__meta__DOT___GEN_5045 
            = vlSelf->top__DOT__u_dcache__DOT__meta__DOT__meta_162_3_coh;
    } else if ((0xa1U == (0xffU & (IData)((vlSelf->pipe1_load_vaddr 
                                           >> 6U))))) {
        vlSelf->top__DOT__u_dcache__DOT__meta__DOT___GEN_4277 
            = vlSelf->top__DOT__u_dcache__DOT__meta__DOT__meta_161_0_coh;
        vlSelf->top__DOT__u_dcache__DOT__meta__DOT___GEN_4533 
            = vlSelf->top__DOT__u_dcache__DOT__meta__DOT__meta_161_1_coh;
        vlSelf->top__DOT__u_dcache__DOT__meta__DOT___GEN_4789 
            = vlSelf->top__DOT__u_dcache__DOT__meta__DOT__meta_161_2_coh;
        vlSelf->top__DOT__u_dcache__DOT__meta__DOT___GEN_5045 
            = vlSelf->top__DOT__u_dcache__DOT__meta__DOT__meta_161_3_coh;
    } else if ((0xa0U == (0xffU & (IData)((vlSelf->pipe1_load_vaddr 
                                           >> 6U))))) {
        vlSelf->top__DOT__u_dcache__DOT__meta__DOT___GEN_4277 
            = vlSelf->top__DOT__u_dcache__DOT__meta__DOT__meta_160_0_coh;
        vlSelf->top__DOT__u_dcache__DOT__meta__DOT___GEN_4533 
            = vlSelf->top__DOT__u_dcache__DOT__meta__DOT__meta_160_1_coh;
        vlSelf->top__DOT__u_dcache__DOT__meta__DOT___GEN_4789 
            = vlSelf->top__DOT__u_dcache__DOT__meta__DOT__meta_160_2_coh;
        vlSelf->top__DOT__u_dcache__DOT__meta__DOT___GEN_5045 
            = vlSelf->top__DOT__u_dcache__DOT__meta__DOT__meta_160_3_coh;
    } else if ((0x9fU == (0xffU & (IData)((vlSelf->pipe1_load_vaddr 
                                           >> 6U))))) {
        vlSelf->top__DOT__u_dcache__DOT__meta__DOT___GEN_4277 
            = vlSelf->top__DOT__u_dcache__DOT__meta__DOT__meta_159_0_coh;
        vlSelf->top__DOT__u_dcache__DOT__meta__DOT___GEN_4533 
            = vlSelf->top__DOT__u_dcache__DOT__meta__DOT__meta_159_1_coh;
        vlSelf->top__DOT__u_dcache__DOT__meta__DOT___GEN_4789 
            = vlSelf->top__DOT__u_dcache__DOT__meta__DOT__meta_159_2_coh;
        vlSelf->top__DOT__u_dcache__DOT__meta__DOT___GEN_5045 
            = vlSelf->top__DOT__u_dcache__DOT__meta__DOT__meta_159_3_coh;
    } else if ((0x9eU == (0xffU & (IData)((vlSelf->pipe1_load_vaddr 
                                           >> 6U))))) {
        vlSelf->top__DOT__u_dcache__DOT__meta__DOT___GEN_4277 
            = vlSelf->top__DOT__u_dcache__DOT__meta__DOT__meta_158_0_coh;
        vlSelf->top__DOT__u_dcache__DOT__meta__DOT___GEN_4533 
            = vlSelf->top__DOT__u_dcache__DOT__meta__DOT__meta_158_1_coh;
        vlSelf->top__DOT__u_dcache__DOT__meta__DOT___GEN_4789 
            = vlSelf->top__DOT__u_dcache__DOT__meta__DOT__meta_158_2_coh;
        vlSelf->top__DOT__u_dcache__DOT__meta__DOT___GEN_5045 
            = vlSelf->top__DOT__u_dcache__DOT__meta__DOT__meta_158_3_coh;
    } else if ((0x9dU == (0xffU & (IData)((vlSelf->pipe1_load_vaddr 
                                           >> 6U))))) {
        vlSelf->top__DOT__u_dcache__DOT__meta__DOT___GEN_4277 
            = vlSelf->top__DOT__u_dcache__DOT__meta__DOT__meta_157_0_coh;
        vlSelf->top__DOT__u_dcache__DOT__meta__DOT___GEN_4533 
            = vlSelf->top__DOT__u_dcache__DOT__meta__DOT__meta_157_1_coh;
        vlSelf->top__DOT__u_dcache__DOT__meta__DOT___GEN_4789 
            = vlSelf->top__DOT__u_dcache__DOT__meta__DOT__meta_157_2_coh;
        vlSelf->top__DOT__u_dcache__DOT__meta__DOT___GEN_5045 
            = vlSelf->top__DOT__u_dcache__DOT__meta__DOT__meta_157_3_coh;
    } else {
        vlSelf->top__DOT__u_dcache__DOT__meta__DOT___GEN_4277 
            = vlSelf->top__DOT__u_dcache__DOT__meta__DOT___GEN_4264;
        vlSelf->top__DOT__u_dcache__DOT__meta__DOT___GEN_4533 
            = vlSelf->top__DOT__u_dcache__DOT__meta__DOT___GEN_4520;
        vlSelf->top__DOT__u_dcache__DOT__meta__DOT___GEN_4789 
            = vlSelf->top__DOT__u_dcache__DOT__meta__DOT___GEN_4776;
        vlSelf->top__DOT__u_dcache__DOT__meta__DOT___GEN_5045 
            = vlSelf->top__DOT__u_dcache__DOT__meta__DOT___GEN_5032;
    }
    vlSelf->top__DOT__u_dcache__DOT__pipe__DOT__plru__DOT___GEN_63 
        = ((0x3fU == (IData)(vlSelf->top__DOT__u_dcache__DOT__pipe__DOT__s1_hold_set))
            ? (IData)(vlSelf->top__DOT__u_dcache__DOT__pipe__DOT__plru__DOT__state_63)
            : ((0x3eU == (IData)(vlSelf->top__DOT__u_dcache__DOT__pipe__DOT__s1_hold_set))
                ? (IData)(vlSelf->top__DOT__u_dcache__DOT__pipe__DOT__plru__DOT__state_62)
                : ((0x3dU == (IData)(vlSelf->top__DOT__u_dcache__DOT__pipe__DOT__s1_hold_set))
                    ? (IData)(vlSelf->top__DOT__u_dcache__DOT__pipe__DOT__plru__DOT__state_61)
                    : ((0x3cU == (IData)(vlSelf->top__DOT__u_dcache__DOT__pipe__DOT__s1_hold_set))
                        ? (IData)(vlSelf->top__DOT__u_dcache__DOT__pipe__DOT__plru__DOT__state_60)
                        : ((0x3bU == (IData)(vlSelf->top__DOT__u_dcache__DOT__pipe__DOT__s1_hold_set))
                            ? (IData)(vlSelf->top__DOT__u_dcache__DOT__pipe__DOT__plru__DOT__state_59)
                            : ((0x3aU == (IData)(vlSelf->top__DOT__u_dcache__DOT__pipe__DOT__s1_hold_set))
                                ? (IData)(vlSelf->top__DOT__u_dcache__DOT__pipe__DOT__plru__DOT__state_58)
                                : ((0x39U == (IData)(vlSelf->top__DOT__u_dcache__DOT__pipe__DOT__s1_hold_set))
                                    ? (IData)(vlSelf->top__DOT__u_dcache__DOT__pipe__DOT__plru__DOT__state_57)
                                    : ((0x38U == (IData)(vlSelf->top__DOT__u_dcache__DOT__pipe__DOT__s1_hold_set))
                                        ? (IData)(vlSelf->top__DOT__u_dcache__DOT__pipe__DOT__plru__DOT__state_56)
                                        : ((0x37U == (IData)(vlSelf->top__DOT__u_dcache__DOT__pipe__DOT__s1_hold_set))
                                            ? (IData)(vlSelf->top__DOT__u_dcache__DOT__pipe__DOT__plru__DOT__state_55)
                                            : ((0x36U 
                                                == (IData)(vlSelf->top__DOT__u_dcache__DOT__pipe__DOT__s1_hold_set))
                                                ? (IData)(vlSelf->top__DOT__u_dcache__DOT__pipe__DOT__plru__DOT__state_54)
                                                : (
                                                   (0x35U 
                                                    == (IData)(vlSelf->top__DOT__u_dcache__DOT__pipe__DOT__s1_hold_set))
                                                    ? (IData)(vlSelf->top__DOT__u_dcache__DOT__pipe__DOT__plru__DOT__state_53)
                                                    : 
                                                   ((0x34U 
                                                     == (IData)(vlSelf->top__DOT__u_dcache__DOT__pipe__DOT__s1_hold_set))
                                                     ? (IData)(vlSelf->top__DOT__u_dcache__DOT__pipe__DOT__plru__DOT__state_52)
                                                     : 
                                                    ((0x33U 
                                                      == (IData)(vlSelf->top__DOT__u_dcache__DOT__pipe__DOT__s1_hold_set))
                                                      ? (IData)(vlSelf->top__DOT__u_dcache__DOT__pipe__DOT__plru__DOT__state_51)
                                                      : 
                                                     ((0x32U 
                                                       == (IData)(vlSelf->top__DOT__u_dcache__DOT__pipe__DOT__s1_hold_set))
                                                       ? (IData)(vlSelf->top__DOT__u_dcache__DOT__pipe__DOT__plru__DOT__state_50)
                                                       : 
                                                      ((0x31U 
                                                        == (IData)(vlSelf->top__DOT__u_dcache__DOT__pipe__DOT__s1_hold_set))
                                                        ? (IData)(vlSelf->top__DOT__u_dcache__DOT__pipe__DOT__plru__DOT__state_49)
                                                        : 
                                                       ((0x30U 
                                                         == (IData)(vlSelf->top__DOT__u_dcache__DOT__pipe__DOT__s1_hold_set))
                                                         ? (IData)(vlSelf->top__DOT__u_dcache__DOT__pipe__DOT__plru__DOT__state_48)
                                                         : 
                                                        ((0x2fU 
                                                          == (IData)(vlSelf->top__DOT__u_dcache__DOT__pipe__DOT__s1_hold_set))
                                                          ? (IData)(vlSelf->top__DOT__u_dcache__DOT__pipe__DOT__plru__DOT__state_47)
                                                          : 
                                                         ((0x2eU 
                                                           == (IData)(vlSelf->top__DOT__u_dcache__DOT__pipe__DOT__s1_hold_set))
                                                           ? (IData)(vlSelf->top__DOT__u_dcache__DOT__pipe__DOT__plru__DOT__state_46)
                                                           : 
                                                          ((0x2dU 
                                                            == (IData)(vlSelf->top__DOT__u_dcache__DOT__pipe__DOT__s1_hold_set))
                                                            ? (IData)(vlSelf->top__DOT__u_dcache__DOT__pipe__DOT__plru__DOT__state_45)
                                                            : 
                                                           ((0x2cU 
                                                             == (IData)(vlSelf->top__DOT__u_dcache__DOT__pipe__DOT__s1_hold_set))
                                                             ? (IData)(vlSelf->top__DOT__u_dcache__DOT__pipe__DOT__plru__DOT__state_44)
                                                             : 
                                                            ((0x2bU 
                                                              == (IData)(vlSelf->top__DOT__u_dcache__DOT__pipe__DOT__s1_hold_set))
                                                              ? (IData)(vlSelf->top__DOT__u_dcache__DOT__pipe__DOT__plru__DOT__state_43)
                                                              : (IData)(vlSelf->top__DOT__u_dcache__DOT__pipe__DOT__plru__DOT___GEN_42))))))))))))))))))))));
    vlSelf->top__DOT__u_dcache__DOT__pipe_io_wbQuery_valid 
        = ((~ (IData)(vlSelf->top__DOT__u_dcache__DOT__pipe__DOT__s2_write_hit)) 
           & ((IData)(vlSelf->top__DOT__u_dcache__DOT__pipe__DOT__s2_store) 
              | (IData)(vlSelf->top__DOT__u_dcache__DOT__pipe__DOT___s2_need_miss_T_3)));
    vlSelf->top__DOT__u_dcache__DOT__pipe_io_missReq_bits_scToUnique 
        = (((IData)(vlSelf->top__DOT__u_dcache__DOT__pipe__DOT__s2_store) 
            & ((IData)(vlSelf->top__DOT__u_dcache__DOT__pipe__DOT__s2_hit) 
               & (1U == (IData)(vlSelf->top__DOT__u_dcache__DOT__pipe__DOT__s2_coh)))) 
           | ((IData)(vlSelf->top__DOT__u_dcache__DOT__pipe__DOT___s2_need_miss_T_3) 
              & ((~ (IData)(vlSelf->top__DOT__u_dcache__DOT__pipe__DOT__s2_write_hit)) 
                 & (IData)(vlSelf->top__DOT__u_dcache__DOT__pipe__DOT__s2_hit))));
    vlSelf->top__DOT__u_dcache__DOT__miss_io_probeDrop_15_valid 
        = ((0U != (IData)(vlSelf->top__DOT__u_dcache__DOT__probe__DOT__entries_15_state)) 
           & (0U == (IData)(vlSelf->top__DOT__u_dcache__DOT__probe__DOT__entries_15_opcode)));
    vlSelf->top__DOT__u_dcache__DOT__miss_io_probeDrop_1_valid 
        = ((0U != (IData)(vlSelf->top__DOT__u_dcache__DOT__probe__DOT__entries_1_state)) 
           & (0U == (IData)(vlSelf->top__DOT__u_dcache__DOT__probe__DOT__entries_1_opcode)));
    vlSelf->top__DOT__u_dcache__DOT__miss_io_probeDrop_0_valid 
        = ((0U != (IData)(vlSelf->top__DOT__u_dcache__DOT__probe__DOT__entries_0_state)) 
           & (0U == (IData)(vlSelf->top__DOT__u_dcache__DOT__probe__DOT__entries_0_opcode)));
    vlSelf->top__DOT__u_dcache__DOT__miss_io_probeDrop_14_valid 
        = ((0U != (IData)(vlSelf->top__DOT__u_dcache__DOT__probe__DOT__entries_14_state)) 
           & (0U == (IData)(vlSelf->top__DOT__u_dcache__DOT__probe__DOT__entries_14_opcode)));
    vlSelf->top__DOT__u_dcache__DOT__miss_io_probeDrop_13_valid 
        = ((0U != (IData)(vlSelf->top__DOT__u_dcache__DOT__probe__DOT__entries_13_state)) 
           & (0U == (IData)(vlSelf->top__DOT__u_dcache__DOT__probe__DOT__entries_13_opcode)));
    vlSelf->top__DOT__u_dcache__DOT__miss_io_probeDrop_12_valid 
        = ((0U != (IData)(vlSelf->top__DOT__u_dcache__DOT__probe__DOT__entries_12_state)) 
           & (0U == (IData)(vlSelf->top__DOT__u_dcache__DOT__probe__DOT__entries_12_opcode)));
    vlSelf->top__DOT__u_dcache__DOT__miss_io_probeDrop_11_valid 
        = ((0U != (IData)(vlSelf->top__DOT__u_dcache__DOT__probe__DOT__entries_11_state)) 
           & (0U == (IData)(vlSelf->top__DOT__u_dcache__DOT__probe__DOT__entries_11_opcode)));
    vlSelf->top__DOT__u_dcache__DOT__miss_io_probeDrop_10_valid 
        = ((0U != (IData)(vlSelf->top__DOT__u_dcache__DOT__probe__DOT__entries_10_state)) 
           & (0U == (IData)(vlSelf->top__DOT__u_dcache__DOT__probe__DOT__entries_10_opcode)));
    vlSelf->top__DOT__u_dcache__DOT__miss_io_probeDrop_9_valid 
        = ((0U != (IData)(vlSelf->top__DOT__u_dcache__DOT__probe__DOT__entries_9_state)) 
           & (0U == (IData)(vlSelf->top__DOT__u_dcache__DOT__probe__DOT__entries_9_opcode)));
    vlSelf->top__DOT__u_dcache__DOT__miss_io_probeDrop_8_valid 
        = ((0U != (IData)(vlSelf->top__DOT__u_dcache__DOT__probe__DOT__entries_8_state)) 
           & (0U == (IData)(vlSelf->top__DOT__u_dcache__DOT__probe__DOT__entries_8_opcode)));
    vlSelf->top__DOT__u_dcache__DOT__miss_io_probeDrop_7_valid 
        = ((0U != (IData)(vlSelf->top__DOT__u_dcache__DOT__probe__DOT__entries_7_state)) 
           & (0U == (IData)(vlSelf->top__DOT__u_dcache__DOT__probe__DOT__entries_7_opcode)));
    vlSelf->top__DOT__u_dcache__DOT__miss_io_probeDrop_6_valid 
        = ((0U != (IData)(vlSelf->top__DOT__u_dcache__DOT__probe__DOT__entries_6_state)) 
           & (0U == (IData)(vlSelf->top__DOT__u_dcache__DOT__probe__DOT__entries_6_opcode)));
    vlSelf->top__DOT__u_dcache__DOT__miss_io_probeDrop_5_valid 
        = ((0U != (IData)(vlSelf->top__DOT__u_dcache__DOT__probe__DOT__entries_5_state)) 
           & (0U == (IData)(vlSelf->top__DOT__u_dcache__DOT__probe__DOT__entries_5_opcode)));
    vlSelf->top__DOT__u_dcache__DOT__miss_io_probeDrop_4_valid 
        = ((0U != (IData)(vlSelf->top__DOT__u_dcache__DOT__probe__DOT__entries_4_state)) 
           & (0U == (IData)(vlSelf->top__DOT__u_dcache__DOT__probe__DOT__entries_4_opcode)));
    vlSelf->top__DOT__u_dcache__DOT__miss_io_probeDrop_3_valid 
        = ((0U != (IData)(vlSelf->top__DOT__u_dcache__DOT__probe__DOT__entries_3_state)) 
           & (0U == (IData)(vlSelf->top__DOT__u_dcache__DOT__probe__DOT__entries_3_opcode)));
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
    vlSelf->top__DOT__u_dcache__DOT__miss_io_probeDrop_2_valid 
        = ((0U != (IData)(vlSelf->top__DOT__u_dcache__DOT__probe__DOT__entries_2_state)) 
           & (0U == (IData)(vlSelf->top__DOT__u_dcache__DOT__probe__DOT__entries_2_opcode)));
    if (vlSelf->reset) {
        Vtop___024root____Vdpiimwrap_top__DOT__u_l2__DOT__ideal_l2_reset_TOP();
        vlSelf->__Vdly__top__DOT__u_l2__DOT__dat_valid = 0U;
        vlSelf->__Vdly__top__DOT__u_l2__DOT__rsp_valid = 0U;
        vlSelf->__Vdly__top__DOT__u_l2__DOT__snp_valid = 0U;
    } else {
        if (vlSelf->top__DOT__io_l2_rxDat_valid) {
            Vtop___024root____Vdpiimwrap_top__DOT__u_l2__DOT__ideal_l2_sent_dat_TOP();
        }
        if (vlSelf->top__DOT__u_l2__DOT__rsp_fire) {
            Vtop___024root____Vdpiimwrap_top__DOT__u_l2__DOT__ideal_l2_sent_rsp_TOP();
        }
        if (vlSelf->top__DOT__u_l2__DOT__snp_fire) {
            Vtop___024root____Vdpiimwrap_top__DOT__u_l2__DOT__ideal_l2_sent_snp_TOP();
        }
        if (((IData)(vlSelf->top__DOT__io_l2_txDat_valid) 
             & (IData)(vlSelf->snoop_ready))) {
            if ((2U == (IData)(vlSelf->top__DOT__u_dcache__DOT__wb__DOT___GEN_215))) {
                __Vtemp_8[0U] = vlSelf->top__DOT__u_dcache__DOT__wb__DOT___GEN_197[0U];
                __Vtemp_8[1U] = vlSelf->top__DOT__u_dcache__DOT__wb__DOT___GEN_197[1U];
                __Vtemp_8[2U] = vlSelf->top__DOT__u_dcache__DOT__wb__DOT___GEN_197[2U];
                __Vtemp_8[3U] = vlSelf->top__DOT__u_dcache__DOT__wb__DOT___GEN_197[3U];
                __Vtemp_8[4U] = vlSelf->top__DOT__u_dcache__DOT__wb__DOT___GEN_197[4U];
                __Vtemp_8[5U] = vlSelf->top__DOT__u_dcache__DOT__wb__DOT___GEN_197[5U];
                __Vtemp_8[6U] = vlSelf->top__DOT__u_dcache__DOT__wb__DOT___GEN_197[6U];
                __Vtemp_8[7U] = vlSelf->top__DOT__u_dcache__DOT__wb__DOT___GEN_197[7U];
            } else {
                __Vtemp_8[0U] = vlSelf->top__DOT__u_dcache__DOT__wb__DOT___GEN_197[8U];
                __Vtemp_8[1U] = vlSelf->top__DOT__u_dcache__DOT__wb__DOT___GEN_197[9U];
                __Vtemp_8[2U] = vlSelf->top__DOT__u_dcache__DOT__wb__DOT___GEN_197[0xaU];
                __Vtemp_8[3U] = vlSelf->top__DOT__u_dcache__DOT__wb__DOT___GEN_197[0xbU];
                __Vtemp_8[4U] = vlSelf->top__DOT__u_dcache__DOT__wb__DOT___GEN_197[0xcU];
                __Vtemp_8[5U] = vlSelf->top__DOT__u_dcache__DOT__wb__DOT___GEN_197[0xdU];
                __Vtemp_8[6U] = vlSelf->top__DOT__u_dcache__DOT__wb__DOT___GEN_197[0xeU];
                __Vtemp_8[7U] = vlSelf->top__DOT__u_dcache__DOT__wb__DOT___GEN_197[0xfU];
            }
            Vtop___024root____Vdpiimwrap_top__DOT__u_l2__DOT__ideal_l2_recv_dat_TOP(
                                                                                ((4U 
                                                                                == (IData)(vlSelf->top__DOT__u_dcache__DOT__wb__DOT___GEN_233))
                                                                                 ? 
                                                                                ((0x11U 
                                                                                == (IData)(vlSelf->top__DOT__u_dcache__DOT__wb__DOT__datIdx))
                                                                                 ? (IData)(vlSelf->top__DOT__u_dcache__DOT__wb__DOT__entries_17_snpTxnId)
                                                                                 : 
                                                                                ((0x10U 
                                                                                == (IData)(vlSelf->top__DOT__u_dcache__DOT__wb__DOT__datIdx))
                                                                                 ? (IData)(vlSelf->top__DOT__u_dcache__DOT__wb__DOT__entries_16_snpTxnId)
                                                                                 : 
                                                                                ((0xfU 
                                                                                == (IData)(vlSelf->top__DOT__u_dcache__DOT__wb__DOT__datIdx))
                                                                                 ? (IData)(vlSelf->top__DOT__u_dcache__DOT__wb__DOT__entries_15_snpTxnId)
                                                                                 : 
                                                                                ((0xeU 
                                                                                == (IData)(vlSelf->top__DOT__u_dcache__DOT__wb__DOT__datIdx))
                                                                                 ? (IData)(vlSelf->top__DOT__u_dcache__DOT__wb__DOT__entries_14_snpTxnId)
                                                                                 : 
                                                                                ((0xdU 
                                                                                == (IData)(vlSelf->top__DOT__u_dcache__DOT__wb__DOT__datIdx))
                                                                                 ? (IData)(vlSelf->top__DOT__u_dcache__DOT__wb__DOT__entries_13_snpTxnId)
                                                                                 : 
                                                                                ((0xcU 
                                                                                == (IData)(vlSelf->top__DOT__u_dcache__DOT__wb__DOT__datIdx))
                                                                                 ? (IData)(vlSelf->top__DOT__u_dcache__DOT__wb__DOT__entries_12_snpTxnId)
                                                                                 : 
                                                                                ((0xbU 
                                                                                == (IData)(vlSelf->top__DOT__u_dcache__DOT__wb__DOT__datIdx))
                                                                                 ? (IData)(vlSelf->top__DOT__u_dcache__DOT__wb__DOT__entries_11_snpTxnId)
                                                                                 : 
                                                                                ((0xaU 
                                                                                == (IData)(vlSelf->top__DOT__u_dcache__DOT__wb__DOT__datIdx))
                                                                                 ? (IData)(vlSelf->top__DOT__u_dcache__DOT__wb__DOT__entries_10_snpTxnId)
                                                                                 : 
                                                                                ((9U 
                                                                                == (IData)(vlSelf->top__DOT__u_dcache__DOT__wb__DOT__datIdx))
                                                                                 ? (IData)(vlSelf->top__DOT__u_dcache__DOT__wb__DOT__entries_9_snpTxnId)
                                                                                 : 
                                                                                ((8U 
                                                                                == (IData)(vlSelf->top__DOT__u_dcache__DOT__wb__DOT__datIdx))
                                                                                 ? (IData)(vlSelf->top__DOT__u_dcache__DOT__wb__DOT__entries_8_snpTxnId)
                                                                                 : 
                                                                                ((7U 
                                                                                == (IData)(vlSelf->top__DOT__u_dcache__DOT__wb__DOT__datIdx))
                                                                                 ? (IData)(vlSelf->top__DOT__u_dcache__DOT__wb__DOT__entries_7_snpTxnId)
                                                                                 : 
                                                                                ((6U 
                                                                                == (IData)(vlSelf->top__DOT__u_dcache__DOT__wb__DOT__datIdx))
                                                                                 ? (IData)(vlSelf->top__DOT__u_dcache__DOT__wb__DOT__entries_6_snpTxnId)
                                                                                 : 
                                                                                ((5U 
                                                                                == (IData)(vlSelf->top__DOT__u_dcache__DOT__wb__DOT__datIdx))
                                                                                 ? (IData)(vlSelf->top__DOT__u_dcache__DOT__wb__DOT__entries_5_snpTxnId)
                                                                                 : 
                                                                                ((4U 
                                                                                == (IData)(vlSelf->top__DOT__u_dcache__DOT__wb__DOT__datIdx))
                                                                                 ? (IData)(vlSelf->top__DOT__u_dcache__DOT__wb__DOT__entries_4_snpTxnId)
                                                                                 : 
                                                                                ((3U 
                                                                                == (IData)(vlSelf->top__DOT__u_dcache__DOT__wb__DOT__datIdx))
                                                                                 ? (IData)(vlSelf->top__DOT__u_dcache__DOT__wb__DOT__entries_3_snpTxnId)
                                                                                 : 
                                                                                ((2U 
                                                                                == (IData)(vlSelf->top__DOT__u_dcache__DOT__wb__DOT__datIdx))
                                                                                 ? (IData)(vlSelf->top__DOT__u_dcache__DOT__wb__DOT__entries_2_snpTxnId)
                                                                                 : 
                                                                                ((1U 
                                                                                == (IData)(vlSelf->top__DOT__u_dcache__DOT__wb__DOT__datIdx))
                                                                                 ? (IData)(vlSelf->top__DOT__u_dcache__DOT__wb__DOT__entries_1_snpTxnId)
                                                                                 : (IData)(vlSelf->top__DOT__u_dcache__DOT__wb__DOT__entries_0_snpTxnId))))))))))))))))))
                                                                                 : 
                                                                                ((0x11U 
                                                                                == (IData)(vlSelf->top__DOT__u_dcache__DOT__wb__DOT__datIdx))
                                                                                 ? (IData)(vlSelf->top__DOT__u_dcache__DOT__wb__DOT__entries_17_dbid)
                                                                                 : 
                                                                                ((0x10U 
                                                                                == (IData)(vlSelf->top__DOT__u_dcache__DOT__wb__DOT__datIdx))
                                                                                 ? (IData)(vlSelf->top__DOT__u_dcache__DOT__wb__DOT__entries_16_dbid)
                                                                                 : 
                                                                                ((0xfU 
                                                                                == (IData)(vlSelf->top__DOT__u_dcache__DOT__wb__DOT__datIdx))
                                                                                 ? (IData)(vlSelf->top__DOT__u_dcache__DOT__wb__DOT__entries_15_dbid)
                                                                                 : 
                                                                                ((0xeU 
                                                                                == (IData)(vlSelf->top__DOT__u_dcache__DOT__wb__DOT__datIdx))
                                                                                 ? (IData)(vlSelf->top__DOT__u_dcache__DOT__wb__DOT__entries_14_dbid)
                                                                                 : 
                                                                                ((0xdU 
                                                                                == (IData)(vlSelf->top__DOT__u_dcache__DOT__wb__DOT__datIdx))
                                                                                 ? (IData)(vlSelf->top__DOT__u_dcache__DOT__wb__DOT__entries_13_dbid)
                                                                                 : 
                                                                                ((0xcU 
                                                                                == (IData)(vlSelf->top__DOT__u_dcache__DOT__wb__DOT__datIdx))
                                                                                 ? (IData)(vlSelf->top__DOT__u_dcache__DOT__wb__DOT__entries_12_dbid)
                                                                                 : 
                                                                                ((0xbU 
                                                                                == (IData)(vlSelf->top__DOT__u_dcache__DOT__wb__DOT__datIdx))
                                                                                 ? (IData)(vlSelf->top__DOT__u_dcache__DOT__wb__DOT__entries_11_dbid)
                                                                                 : 
                                                                                ((0xaU 
                                                                                == (IData)(vlSelf->top__DOT__u_dcache__DOT__wb__DOT__datIdx))
                                                                                 ? (IData)(vlSelf->top__DOT__u_dcache__DOT__wb__DOT__entries_10_dbid)
                                                                                 : 
                                                                                ((9U 
                                                                                == (IData)(vlSelf->top__DOT__u_dcache__DOT__wb__DOT__datIdx))
                                                                                 ? (IData)(vlSelf->top__DOT__u_dcache__DOT__wb__DOT__entries_9_dbid)
                                                                                 : 
                                                                                ((8U 
                                                                                == (IData)(vlSelf->top__DOT__u_dcache__DOT__wb__DOT__datIdx))
                                                                                 ? (IData)(vlSelf->top__DOT__u_dcache__DOT__wb__DOT__entries_8_dbid)
                                                                                 : 
                                                                                ((7U 
                                                                                == (IData)(vlSelf->top__DOT__u_dcache__DOT__wb__DOT__datIdx))
                                                                                 ? (IData)(vlSelf->top__DOT__u_dcache__DOT__wb__DOT__entries_7_dbid)
                                                                                 : 
                                                                                ((6U 
                                                                                == (IData)(vlSelf->top__DOT__u_dcache__DOT__wb__DOT__datIdx))
                                                                                 ? (IData)(vlSelf->top__DOT__u_dcache__DOT__wb__DOT__entries_6_dbid)
                                                                                 : 
                                                                                ((5U 
                                                                                == (IData)(vlSelf->top__DOT__u_dcache__DOT__wb__DOT__datIdx))
                                                                                 ? (IData)(vlSelf->top__DOT__u_dcache__DOT__wb__DOT__entries_5_dbid)
                                                                                 : 
                                                                                ((4U 
                                                                                == (IData)(vlSelf->top__DOT__u_dcache__DOT__wb__DOT__datIdx))
                                                                                 ? (IData)(vlSelf->top__DOT__u_dcache__DOT__wb__DOT__entries_4_dbid)
                                                                                 : 
                                                                                ((3U 
                                                                                == (IData)(vlSelf->top__DOT__u_dcache__DOT__wb__DOT__datIdx))
                                                                                 ? (IData)(vlSelf->top__DOT__u_dcache__DOT__wb__DOT__entries_3_dbid)
                                                                                 : 
                                                                                ((2U 
                                                                                == (IData)(vlSelf->top__DOT__u_dcache__DOT__wb__DOT__datIdx))
                                                                                 ? (IData)(vlSelf->top__DOT__u_dcache__DOT__wb__DOT__entries_2_dbid)
                                                                                 : 
                                                                                ((1U 
                                                                                == (IData)(vlSelf->top__DOT__u_dcache__DOT__wb__DOT__datIdx))
                                                                                 ? (IData)(vlSelf->top__DOT__u_dcache__DOT__wb__DOT__entries_1_dbid)
                                                                                 : (IData)(vlSelf->top__DOT__u_dcache__DOT__wb__DOT__entries_0_dbid))))))))))))))))))), 
                                                                                (3U 
                                                                                == 
                                                                                ((4U 
                                                                                == (IData)(vlSelf->top__DOT__u_dcache__DOT__wb__DOT___GEN_233))
                                                                                 ? 3U
                                                                                 : 2U)), 
                                                                                (2U 
                                                                                != (IData)(vlSelf->top__DOT__u_dcache__DOT__wb__DOT___GEN_215)), 
                                                                                ((0x11U 
                                                                                == (IData)(vlSelf->top__DOT__u_dcache__DOT__wb__DOT__datIdx))
                                                                                 ? (IData)(vlSelf->top__DOT__u_dcache__DOT__wb__DOT__entries_17_resp)
                                                                                 : 
                                                                                ((0x10U 
                                                                                == (IData)(vlSelf->top__DOT__u_dcache__DOT__wb__DOT__datIdx))
                                                                                 ? (IData)(vlSelf->top__DOT__u_dcache__DOT__wb__DOT__entries_16_resp)
                                                                                 : 
                                                                                ((0xfU 
                                                                                == (IData)(vlSelf->top__DOT__u_dcache__DOT__wb__DOT__datIdx))
                                                                                 ? (IData)(vlSelf->top__DOT__u_dcache__DOT__wb__DOT__entries_15_resp)
                                                                                 : 
                                                                                ((0xeU 
                                                                                == (IData)(vlSelf->top__DOT__u_dcache__DOT__wb__DOT__datIdx))
                                                                                 ? (IData)(vlSelf->top__DOT__u_dcache__DOT__wb__DOT__entries_14_resp)
                                                                                 : 
                                                                                ((0xdU 
                                                                                == (IData)(vlSelf->top__DOT__u_dcache__DOT__wb__DOT__datIdx))
                                                                                 ? (IData)(vlSelf->top__DOT__u_dcache__DOT__wb__DOT__entries_13_resp)
                                                                                 : 
                                                                                ((0xcU 
                                                                                == (IData)(vlSelf->top__DOT__u_dcache__DOT__wb__DOT__datIdx))
                                                                                 ? (IData)(vlSelf->top__DOT__u_dcache__DOT__wb__DOT__entries_12_resp)
                                                                                 : 
                                                                                ((0xbU 
                                                                                == (IData)(vlSelf->top__DOT__u_dcache__DOT__wb__DOT__datIdx))
                                                                                 ? (IData)(vlSelf->top__DOT__u_dcache__DOT__wb__DOT__entries_11_resp)
                                                                                 : 
                                                                                ((0xaU 
                                                                                == (IData)(vlSelf->top__DOT__u_dcache__DOT__wb__DOT__datIdx))
                                                                                 ? (IData)(vlSelf->top__DOT__u_dcache__DOT__wb__DOT__entries_10_resp)
                                                                                 : 
                                                                                ((9U 
                                                                                == (IData)(vlSelf->top__DOT__u_dcache__DOT__wb__DOT__datIdx))
                                                                                 ? (IData)(vlSelf->top__DOT__u_dcache__DOT__wb__DOT__entries_9_resp)
                                                                                 : 
                                                                                ((8U 
                                                                                == (IData)(vlSelf->top__DOT__u_dcache__DOT__wb__DOT__datIdx))
                                                                                 ? (IData)(vlSelf->top__DOT__u_dcache__DOT__wb__DOT__entries_8_resp)
                                                                                 : 
                                                                                ((7U 
                                                                                == (IData)(vlSelf->top__DOT__u_dcache__DOT__wb__DOT__datIdx))
                                                                                 ? (IData)(vlSelf->top__DOT__u_dcache__DOT__wb__DOT__entries_7_resp)
                                                                                 : 
                                                                                ((6U 
                                                                                == (IData)(vlSelf->top__DOT__u_dcache__DOT__wb__DOT__datIdx))
                                                                                 ? (IData)(vlSelf->top__DOT__u_dcache__DOT__wb__DOT__entries_6_resp)
                                                                                 : 
                                                                                ((5U 
                                                                                == (IData)(vlSelf->top__DOT__u_dcache__DOT__wb__DOT__datIdx))
                                                                                 ? (IData)(vlSelf->top__DOT__u_dcache__DOT__wb__DOT__entries_5_resp)
                                                                                 : 
                                                                                ((4U 
                                                                                == (IData)(vlSelf->top__DOT__u_dcache__DOT__wb__DOT__datIdx))
                                                                                 ? (IData)(vlSelf->top__DOT__u_dcache__DOT__wb__DOT__entries_4_resp)
                                                                                 : 
                                                                                ((3U 
                                                                                == (IData)(vlSelf->top__DOT__u_dcache__DOT__wb__DOT__datIdx))
                                                                                 ? (IData)(vlSelf->top__DOT__u_dcache__DOT__wb__DOT__entries_3_resp)
                                                                                 : 
                                                                                ((2U 
                                                                                == (IData)(vlSelf->top__DOT__u_dcache__DOT__wb__DOT__datIdx))
                                                                                 ? (IData)(vlSelf->top__DOT__u_dcache__DOT__wb__DOT__entries_2_resp)
                                                                                 : 
                                                                                ((1U 
                                                                                == (IData)(vlSelf->top__DOT__u_dcache__DOT__wb__DOT__datIdx))
                                                                                 ? (IData)(vlSelf->top__DOT__u_dcache__DOT__wb__DOT__entries_1_resp)
                                                                                 : (IData)(vlSelf->top__DOT__u_dcache__DOT__wb__DOT__entries_0_resp)))))))))))))))))), __Vtemp_8, 0xffffffffU);
        }
        if ((((0U != (IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT___ackValid_T)) 
              | (IData)(vlSelf->top__DOT__io_l2_txRsp_bits_opcode)) 
             & (IData)(vlSelf->snoop_ready))) {
            Vtop___024root____Vdpiimwrap_top__DOT__u_l2__DOT__ideal_l2_recv_rsp_TOP(
                                                                                ((IData)(vlSelf->top__DOT__io_l2_txRsp_bits_opcode)
                                                                                 ? 
                                                                                ((0x11U 
                                                                                == (IData)(vlSelf->top__DOT__u_dcache__DOT__wb__DOT__rspIdx))
                                                                                 ? (IData)(vlSelf->top__DOT__u_dcache__DOT__wb__DOT__entries_17_snpTxnId)
                                                                                 : 
                                                                                ((0x10U 
                                                                                == (IData)(vlSelf->top__DOT__u_dcache__DOT__wb__DOT__rspIdx))
                                                                                 ? (IData)(vlSelf->top__DOT__u_dcache__DOT__wb__DOT__entries_16_snpTxnId)
                                                                                 : 
                                                                                ((0xfU 
                                                                                == (IData)(vlSelf->top__DOT__u_dcache__DOT__wb__DOT__rspIdx))
                                                                                 ? (IData)(vlSelf->top__DOT__u_dcache__DOT__wb__DOT__entries_15_snpTxnId)
                                                                                 : 
                                                                                ((0xeU 
                                                                                == (IData)(vlSelf->top__DOT__u_dcache__DOT__wb__DOT__rspIdx))
                                                                                 ? (IData)(vlSelf->top__DOT__u_dcache__DOT__wb__DOT__entries_14_snpTxnId)
                                                                                 : 
                                                                                ((0xdU 
                                                                                == (IData)(vlSelf->top__DOT__u_dcache__DOT__wb__DOT__rspIdx))
                                                                                 ? (IData)(vlSelf->top__DOT__u_dcache__DOT__wb__DOT__entries_13_snpTxnId)
                                                                                 : 
                                                                                ((0xcU 
                                                                                == (IData)(vlSelf->top__DOT__u_dcache__DOT__wb__DOT__rspIdx))
                                                                                 ? (IData)(vlSelf->top__DOT__u_dcache__DOT__wb__DOT__entries_12_snpTxnId)
                                                                                 : 
                                                                                ((0xbU 
                                                                                == (IData)(vlSelf->top__DOT__u_dcache__DOT__wb__DOT__rspIdx))
                                                                                 ? (IData)(vlSelf->top__DOT__u_dcache__DOT__wb__DOT__entries_11_snpTxnId)
                                                                                 : 
                                                                                ((0xaU 
                                                                                == (IData)(vlSelf->top__DOT__u_dcache__DOT__wb__DOT__rspIdx))
                                                                                 ? (IData)(vlSelf->top__DOT__u_dcache__DOT__wb__DOT__entries_10_snpTxnId)
                                                                                 : 
                                                                                ((9U 
                                                                                == (IData)(vlSelf->top__DOT__u_dcache__DOT__wb__DOT__rspIdx))
                                                                                 ? (IData)(vlSelf->top__DOT__u_dcache__DOT__wb__DOT__entries_9_snpTxnId)
                                                                                 : 
                                                                                ((8U 
                                                                                == (IData)(vlSelf->top__DOT__u_dcache__DOT__wb__DOT__rspIdx))
                                                                                 ? (IData)(vlSelf->top__DOT__u_dcache__DOT__wb__DOT__entries_8_snpTxnId)
                                                                                 : 
                                                                                ((7U 
                                                                                == (IData)(vlSelf->top__DOT__u_dcache__DOT__wb__DOT__rspIdx))
                                                                                 ? (IData)(vlSelf->top__DOT__u_dcache__DOT__wb__DOT__entries_7_snpTxnId)
                                                                                 : 
                                                                                ((6U 
                                                                                == (IData)(vlSelf->top__DOT__u_dcache__DOT__wb__DOT__rspIdx))
                                                                                 ? (IData)(vlSelf->top__DOT__u_dcache__DOT__wb__DOT__entries_6_snpTxnId)
                                                                                 : 
                                                                                ((5U 
                                                                                == (IData)(vlSelf->top__DOT__u_dcache__DOT__wb__DOT__rspIdx))
                                                                                 ? (IData)(vlSelf->top__DOT__u_dcache__DOT__wb__DOT__entries_5_snpTxnId)
                                                                                 : 
                                                                                ((4U 
                                                                                == (IData)(vlSelf->top__DOT__u_dcache__DOT__wb__DOT__rspIdx))
                                                                                 ? (IData)(vlSelf->top__DOT__u_dcache__DOT__wb__DOT__entries_4_snpTxnId)
                                                                                 : 
                                                                                ((3U 
                                                                                == (IData)(vlSelf->top__DOT__u_dcache__DOT__wb__DOT__rspIdx))
                                                                                 ? (IData)(vlSelf->top__DOT__u_dcache__DOT__wb__DOT__entries_3_snpTxnId)
                                                                                 : 
                                                                                ((2U 
                                                                                == (IData)(vlSelf->top__DOT__u_dcache__DOT__wb__DOT__rspIdx))
                                                                                 ? (IData)(vlSelf->top__DOT__u_dcache__DOT__wb__DOT__entries_2_snpTxnId)
                                                                                 : 
                                                                                ((1U 
                                                                                == (IData)(vlSelf->top__DOT__u_dcache__DOT__wb__DOT__rspIdx))
                                                                                 ? (IData)(vlSelf->top__DOT__u_dcache__DOT__wb__DOT__entries_1_snpTxnId)
                                                                                 : (IData)(vlSelf->top__DOT__u_dcache__DOT__wb__DOT__entries_0_snpTxnId))))))))))))))))))
                                                                                 : 
                                                                                ((0xfU 
                                                                                == (IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT__ackId))
                                                                                 ? (IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT__entries_15_dbid)
                                                                                 : 
                                                                                ((0xeU 
                                                                                == (IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT__ackId))
                                                                                 ? (IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT__entries_14_dbid)
                                                                                 : 
                                                                                ((0xdU 
                                                                                == (IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT__ackId))
                                                                                 ? (IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT__entries_13_dbid)
                                                                                 : 
                                                                                ((0xcU 
                                                                                == (IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT__ackId))
                                                                                 ? (IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT__entries_12_dbid)
                                                                                 : 
                                                                                ((0xbU 
                                                                                == (IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT__ackId))
                                                                                 ? (IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT__entries_11_dbid)
                                                                                 : 
                                                                                ((0xaU 
                                                                                == (IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT__ackId))
                                                                                 ? (IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT__entries_10_dbid)
                                                                                 : 
                                                                                ((9U 
                                                                                == (IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT__ackId))
                                                                                 ? (IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT__entries_9_dbid)
                                                                                 : 
                                                                                ((8U 
                                                                                == (IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT__ackId))
                                                                                 ? (IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT__entries_8_dbid)
                                                                                 : 
                                                                                ((7U 
                                                                                == (IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT__ackId))
                                                                                 ? (IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT__entries_7_dbid)
                                                                                 : 
                                                                                ((6U 
                                                                                == (IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT__ackId))
                                                                                 ? (IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT__entries_6_dbid)
                                                                                 : 
                                                                                ((5U 
                                                                                == (IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT__ackId))
                                                                                 ? (IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT__entries_5_dbid)
                                                                                 : 
                                                                                ((4U 
                                                                                == (IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT__ackId))
                                                                                 ? (IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT__entries_4_dbid)
                                                                                 : 
                                                                                ((3U 
                                                                                == (IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT__ackId))
                                                                                 ? (IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT__entries_3_dbid)
                                                                                 : 
                                                                                ((2U 
                                                                                == (IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT__ackId))
                                                                                 ? (IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT__entries_2_dbid)
                                                                                 : 
                                                                                ((1U 
                                                                                == (IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT__ackId))
                                                                                 ? (IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT__entries_1_dbid)
                                                                                 : (IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT__entries_0_dbid))))))))))))))))), (IData)(vlSelf->top__DOT__io_l2_txRsp_bits_opcode));
        }
        if (((IData)(vlSelf->top__DOT__io_l2_evt_valid) 
             & (IData)(vlSelf->snoop_ready))) {
            Vtop___024root____Vdpiimwrap_top__DOT__u_l2__DOT__ideal_l2_evt_TOP(
                                                                               (0x1fU 
                                                                                & ((IData)(0x11U) 
                                                                                + (IData)(vlSelf->top__DOT__u_dcache__DOT__wb__DOT__evtIdx))), 
                                                                               ((0x11U 
                                                                                == (IData)(vlSelf->top__DOT__u_dcache__DOT__wb__DOT__evtIdx))
                                                                                 ? vlSelf->top__DOT__u_dcache__DOT__wb__DOT__entries_17_addr
                                                                                 : 
                                                                                ((0x10U 
                                                                                == (IData)(vlSelf->top__DOT__u_dcache__DOT__wb__DOT__evtIdx))
                                                                                 ? vlSelf->top__DOT__u_dcache__DOT__wb__DOT__entries_16_addr
                                                                                 : 
                                                                                ((0xfU 
                                                                                == (IData)(vlSelf->top__DOT__u_dcache__DOT__wb__DOT__evtIdx))
                                                                                 ? vlSelf->top__DOT__u_dcache__DOT__wb__DOT__entries_15_addr
                                                                                 : 
                                                                                ((0xeU 
                                                                                == (IData)(vlSelf->top__DOT__u_dcache__DOT__wb__DOT__evtIdx))
                                                                                 ? vlSelf->top__DOT__u_dcache__DOT__wb__DOT__entries_14_addr
                                                                                 : 
                                                                                ((0xdU 
                                                                                == (IData)(vlSelf->top__DOT__u_dcache__DOT__wb__DOT__evtIdx))
                                                                                 ? vlSelf->top__DOT__u_dcache__DOT__wb__DOT__entries_13_addr
                                                                                 : 
                                                                                ((0xcU 
                                                                                == (IData)(vlSelf->top__DOT__u_dcache__DOT__wb__DOT__evtIdx))
                                                                                 ? vlSelf->top__DOT__u_dcache__DOT__wb__DOT__entries_12_addr
                                                                                 : 
                                                                                ((0xbU 
                                                                                == (IData)(vlSelf->top__DOT__u_dcache__DOT__wb__DOT__evtIdx))
                                                                                 ? vlSelf->top__DOT__u_dcache__DOT__wb__DOT__entries_11_addr
                                                                                 : 
                                                                                ((0xaU 
                                                                                == (IData)(vlSelf->top__DOT__u_dcache__DOT__wb__DOT__evtIdx))
                                                                                 ? vlSelf->top__DOT__u_dcache__DOT__wb__DOT__entries_10_addr
                                                                                 : 
                                                                                ((9U 
                                                                                == (IData)(vlSelf->top__DOT__u_dcache__DOT__wb__DOT__evtIdx))
                                                                                 ? vlSelf->top__DOT__u_dcache__DOT__wb__DOT__entries_9_addr
                                                                                 : 
                                                                                ((8U 
                                                                                == (IData)(vlSelf->top__DOT__u_dcache__DOT__wb__DOT__evtIdx))
                                                                                 ? vlSelf->top__DOT__u_dcache__DOT__wb__DOT__entries_8_addr
                                                                                 : 
                                                                                ((7U 
                                                                                == (IData)(vlSelf->top__DOT__u_dcache__DOT__wb__DOT__evtIdx))
                                                                                 ? vlSelf->top__DOT__u_dcache__DOT__wb__DOT__entries_7_addr
                                                                                 : 
                                                                                ((6U 
                                                                                == (IData)(vlSelf->top__DOT__u_dcache__DOT__wb__DOT__evtIdx))
                                                                                 ? vlSelf->top__DOT__u_dcache__DOT__wb__DOT__entries_6_addr
                                                                                 : 
                                                                                ((5U 
                                                                                == (IData)(vlSelf->top__DOT__u_dcache__DOT__wb__DOT__evtIdx))
                                                                                 ? vlSelf->top__DOT__u_dcache__DOT__wb__DOT__entries_5_addr
                                                                                 : 
                                                                                ((4U 
                                                                                == (IData)(vlSelf->top__DOT__u_dcache__DOT__wb__DOT__evtIdx))
                                                                                 ? vlSelf->top__DOT__u_dcache__DOT__wb__DOT__entries_4_addr
                                                                                 : 
                                                                                ((3U 
                                                                                == (IData)(vlSelf->top__DOT__u_dcache__DOT__wb__DOT__evtIdx))
                                                                                 ? vlSelf->top__DOT__u_dcache__DOT__wb__DOT__entries_3_addr
                                                                                 : 
                                                                                ((2U 
                                                                                == (IData)(vlSelf->top__DOT__u_dcache__DOT__wb__DOT__evtIdx))
                                                                                 ? vlSelf->top__DOT__u_dcache__DOT__wb__DOT__entries_2_addr
                                                                                 : 
                                                                                ((1U 
                                                                                == (IData)(vlSelf->top__DOT__u_dcache__DOT__wb__DOT__evtIdx))
                                                                                 ? vlSelf->top__DOT__u_dcache__DOT__wb__DOT__entries_1_addr
                                                                                 : vlSelf->top__DOT__u_dcache__DOT__wb__DOT__entries_0_addr))))))))))))))))), 
                                                                               (0U 
                                                                                != 
                                                                                ((0x11U 
                                                                                == (IData)(vlSelf->top__DOT__u_dcache__DOT__wb__DOT__evtIdx))
                                                                                 ? (IData)(vlSelf->top__DOT__u_dcache__DOT__wb__DOT__entries_17_opcode)
                                                                                 : 
                                                                                ((0x10U 
                                                                                == (IData)(vlSelf->top__DOT__u_dcache__DOT__wb__DOT__evtIdx))
                                                                                 ? (IData)(vlSelf->top__DOT__u_dcache__DOT__wb__DOT__entries_16_opcode)
                                                                                 : 
                                                                                ((0xfU 
                                                                                == (IData)(vlSelf->top__DOT__u_dcache__DOT__wb__DOT__evtIdx))
                                                                                 ? (IData)(vlSelf->top__DOT__u_dcache__DOT__wb__DOT__entries_15_opcode)
                                                                                 : 
                                                                                ((0xeU 
                                                                                == (IData)(vlSelf->top__DOT__u_dcache__DOT__wb__DOT__evtIdx))
                                                                                 ? (IData)(vlSelf->top__DOT__u_dcache__DOT__wb__DOT__entries_14_opcode)
                                                                                 : 
                                                                                ((0xdU 
                                                                                == (IData)(vlSelf->top__DOT__u_dcache__DOT__wb__DOT__evtIdx))
                                                                                 ? (IData)(vlSelf->top__DOT__u_dcache__DOT__wb__DOT__entries_13_opcode)
                                                                                 : 
                                                                                ((0xcU 
                                                                                == (IData)(vlSelf->top__DOT__u_dcache__DOT__wb__DOT__evtIdx))
                                                                                 ? (IData)(vlSelf->top__DOT__u_dcache__DOT__wb__DOT__entries_12_opcode)
                                                                                 : 
                                                                                ((0xbU 
                                                                                == (IData)(vlSelf->top__DOT__u_dcache__DOT__wb__DOT__evtIdx))
                                                                                 ? (IData)(vlSelf->top__DOT__u_dcache__DOT__wb__DOT__entries_11_opcode)
                                                                                 : 
                                                                                ((0xaU 
                                                                                == (IData)(vlSelf->top__DOT__u_dcache__DOT__wb__DOT__evtIdx))
                                                                                 ? (IData)(vlSelf->top__DOT__u_dcache__DOT__wb__DOT__entries_10_opcode)
                                                                                 : 
                                                                                ((9U 
                                                                                == (IData)(vlSelf->top__DOT__u_dcache__DOT__wb__DOT__evtIdx))
                                                                                 ? (IData)(vlSelf->top__DOT__u_dcache__DOT__wb__DOT__entries_9_opcode)
                                                                                 : 
                                                                                ((8U 
                                                                                == (IData)(vlSelf->top__DOT__u_dcache__DOT__wb__DOT__evtIdx))
                                                                                 ? (IData)(vlSelf->top__DOT__u_dcache__DOT__wb__DOT__entries_8_opcode)
                                                                                 : 
                                                                                ((7U 
                                                                                == (IData)(vlSelf->top__DOT__u_dcache__DOT__wb__DOT__evtIdx))
                                                                                 ? (IData)(vlSelf->top__DOT__u_dcache__DOT__wb__DOT__entries_7_opcode)
                                                                                 : 
                                                                                ((6U 
                                                                                == (IData)(vlSelf->top__DOT__u_dcache__DOT__wb__DOT__evtIdx))
                                                                                 ? (IData)(vlSelf->top__DOT__u_dcache__DOT__wb__DOT__entries_6_opcode)
                                                                                 : 
                                                                                ((5U 
                                                                                == (IData)(vlSelf->top__DOT__u_dcache__DOT__wb__DOT__evtIdx))
                                                                                 ? (IData)(vlSelf->top__DOT__u_dcache__DOT__wb__DOT__entries_5_opcode)
                                                                                 : 
                                                                                ((4U 
                                                                                == (IData)(vlSelf->top__DOT__u_dcache__DOT__wb__DOT__evtIdx))
                                                                                 ? (IData)(vlSelf->top__DOT__u_dcache__DOT__wb__DOT__entries_4_opcode)
                                                                                 : 
                                                                                ((3U 
                                                                                == (IData)(vlSelf->top__DOT__u_dcache__DOT__wb__DOT__evtIdx))
                                                                                 ? (IData)(vlSelf->top__DOT__u_dcache__DOT__wb__DOT__entries_3_opcode)
                                                                                 : 
                                                                                ((2U 
                                                                                == (IData)(vlSelf->top__DOT__u_dcache__DOT__wb__DOT__evtIdx))
                                                                                 ? (IData)(vlSelf->top__DOT__u_dcache__DOT__wb__DOT__entries_2_opcode)
                                                                                 : 
                                                                                ((1U 
                                                                                == (IData)(vlSelf->top__DOT__u_dcache__DOT__wb__DOT__evtIdx))
                                                                                 ? (IData)(vlSelf->top__DOT__u_dcache__DOT__wb__DOT__entries_1_opcode)
                                                                                 : (IData)(vlSelf->top__DOT__u_dcache__DOT__wb__DOT__entries_0_opcode))))))))))))))))))), 
                                                                               ((0x11U 
                                                                                == (IData)(vlSelf->top__DOT__u_dcache__DOT__wb__DOT__evtIdx))
                                                                                 ? (IData)(vlSelf->top__DOT__u_dcache__DOT__wb__DOT__entries_17_traceTag)
                                                                                 : 
                                                                                ((0x10U 
                                                                                == (IData)(vlSelf->top__DOT__u_dcache__DOT__wb__DOT__evtIdx))
                                                                                 ? (IData)(vlSelf->top__DOT__u_dcache__DOT__wb__DOT__entries_16_traceTag)
                                                                                 : 
                                                                                ((0xfU 
                                                                                == (IData)(vlSelf->top__DOT__u_dcache__DOT__wb__DOT__evtIdx))
                                                                                 ? (IData)(vlSelf->top__DOT__u_dcache__DOT__wb__DOT__entries_15_traceTag)
                                                                                 : 
                                                                                ((0xeU 
                                                                                == (IData)(vlSelf->top__DOT__u_dcache__DOT__wb__DOT__evtIdx))
                                                                                 ? (IData)(vlSelf->top__DOT__u_dcache__DOT__wb__DOT__entries_14_traceTag)
                                                                                 : 
                                                                                ((0xdU 
                                                                                == (IData)(vlSelf->top__DOT__u_dcache__DOT__wb__DOT__evtIdx))
                                                                                 ? (IData)(vlSelf->top__DOT__u_dcache__DOT__wb__DOT__entries_13_traceTag)
                                                                                 : 
                                                                                ((0xcU 
                                                                                == (IData)(vlSelf->top__DOT__u_dcache__DOT__wb__DOT__evtIdx))
                                                                                 ? (IData)(vlSelf->top__DOT__u_dcache__DOT__wb__DOT__entries_12_traceTag)
                                                                                 : 
                                                                                ((0xbU 
                                                                                == (IData)(vlSelf->top__DOT__u_dcache__DOT__wb__DOT__evtIdx))
                                                                                 ? (IData)(vlSelf->top__DOT__u_dcache__DOT__wb__DOT__entries_11_traceTag)
                                                                                 : 
                                                                                ((0xaU 
                                                                                == (IData)(vlSelf->top__DOT__u_dcache__DOT__wb__DOT__evtIdx))
                                                                                 ? (IData)(vlSelf->top__DOT__u_dcache__DOT__wb__DOT__entries_10_traceTag)
                                                                                 : 
                                                                                ((9U 
                                                                                == (IData)(vlSelf->top__DOT__u_dcache__DOT__wb__DOT__evtIdx))
                                                                                 ? (IData)(vlSelf->top__DOT__u_dcache__DOT__wb__DOT__entries_9_traceTag)
                                                                                 : 
                                                                                ((8U 
                                                                                == (IData)(vlSelf->top__DOT__u_dcache__DOT__wb__DOT__evtIdx))
                                                                                 ? (IData)(vlSelf->top__DOT__u_dcache__DOT__wb__DOT__entries_8_traceTag)
                                                                                 : 
                                                                                ((7U 
                                                                                == (IData)(vlSelf->top__DOT__u_dcache__DOT__wb__DOT__evtIdx))
                                                                                 ? (IData)(vlSelf->top__DOT__u_dcache__DOT__wb__DOT__entries_7_traceTag)
                                                                                 : 
                                                                                ((6U 
                                                                                == (IData)(vlSelf->top__DOT__u_dcache__DOT__wb__DOT__evtIdx))
                                                                                 ? (IData)(vlSelf->top__DOT__u_dcache__DOT__wb__DOT__entries_6_traceTag)
                                                                                 : 
                                                                                ((5U 
                                                                                == (IData)(vlSelf->top__DOT__u_dcache__DOT__wb__DOT__evtIdx))
                                                                                 ? (IData)(vlSelf->top__DOT__u_dcache__DOT__wb__DOT__entries_5_traceTag)
                                                                                 : 
                                                                                ((4U 
                                                                                == (IData)(vlSelf->top__DOT__u_dcache__DOT__wb__DOT__evtIdx))
                                                                                 ? (IData)(vlSelf->top__DOT__u_dcache__DOT__wb__DOT__entries_4_traceTag)
                                                                                 : 
                                                                                ((3U 
                                                                                == (IData)(vlSelf->top__DOT__u_dcache__DOT__wb__DOT__evtIdx))
                                                                                 ? (IData)(vlSelf->top__DOT__u_dcache__DOT__wb__DOT__entries_3_traceTag)
                                                                                 : 
                                                                                ((2U 
                                                                                == (IData)(vlSelf->top__DOT__u_dcache__DOT__wb__DOT__evtIdx))
                                                                                 ? (IData)(vlSelf->top__DOT__u_dcache__DOT__wb__DOT__entries_2_traceTag)
                                                                                 : 
                                                                                ((1U 
                                                                                == (IData)(vlSelf->top__DOT__u_dcache__DOT__wb__DOT__evtIdx))
                                                                                 ? (IData)(vlSelf->top__DOT__u_dcache__DOT__wb__DOT__entries_1_traceTag)
                                                                                 : (IData)(vlSelf->top__DOT__u_dcache__DOT__wb__DOT__entries_0_traceTag)))))))))))))))))));
        }
        if (((IData)(vlSelf->top__DOT__io_l2_req_valid) 
             & (IData)(vlSelf->snoop_ready))) {
            Vtop___024root____Vdpiimwrap_top__DOT__u_l2__DOT__ideal_l2_req_TOP(
                                                                               ((0U 
                                                                                != (IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT___txValid_T))
                                                                                 ? (IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT__txId)
                                                                                 : 0x10U), 
                                                                               ((0U 
                                                                                != (IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT___txValid_T))
                                                                                 ? 
                                                                                ((0xfU 
                                                                                == (IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT__txId))
                                                                                 ? vlSelf->top__DOT__u_dcache__DOT__miss__DOT__entries_15_addr
                                                                                 : 
                                                                                ((0xeU 
                                                                                == (IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT__txId))
                                                                                 ? vlSelf->top__DOT__u_dcache__DOT__miss__DOT__entries_14_addr
                                                                                 : 
                                                                                ((0xdU 
                                                                                == (IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT__txId))
                                                                                 ? vlSelf->top__DOT__u_dcache__DOT__miss__DOT__entries_13_addr
                                                                                 : 
                                                                                ((0xcU 
                                                                                == (IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT__txId))
                                                                                 ? vlSelf->top__DOT__u_dcache__DOT__miss__DOT__entries_12_addr
                                                                                 : 
                                                                                ((0xbU 
                                                                                == (IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT__txId))
                                                                                 ? vlSelf->top__DOT__u_dcache__DOT__miss__DOT__entries_11_addr
                                                                                 : 
                                                                                ((0xaU 
                                                                                == (IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT__txId))
                                                                                 ? vlSelf->top__DOT__u_dcache__DOT__miss__DOT__entries_10_addr
                                                                                 : 
                                                                                ((9U 
                                                                                == (IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT__txId))
                                                                                 ? vlSelf->top__DOT__u_dcache__DOT__miss__DOT__entries_9_addr
                                                                                 : 
                                                                                ((8U 
                                                                                == (IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT__txId))
                                                                                 ? vlSelf->top__DOT__u_dcache__DOT__miss__DOT__entries_8_addr
                                                                                 : 
                                                                                ((7U 
                                                                                == (IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT__txId))
                                                                                 ? vlSelf->top__DOT__u_dcache__DOT__miss__DOT__entries_7_addr
                                                                                 : 
                                                                                ((6U 
                                                                                == (IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT__txId))
                                                                                 ? vlSelf->top__DOT__u_dcache__DOT__miss__DOT__entries_6_addr
                                                                                 : 
                                                                                ((5U 
                                                                                == (IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT__txId))
                                                                                 ? vlSelf->top__DOT__u_dcache__DOT__miss__DOT__entries_5_addr
                                                                                 : 
                                                                                ((4U 
                                                                                == (IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT__txId))
                                                                                 ? vlSelf->top__DOT__u_dcache__DOT__miss__DOT__entries_4_addr
                                                                                 : 
                                                                                ((3U 
                                                                                == (IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT__txId))
                                                                                 ? vlSelf->top__DOT__u_dcache__DOT__miss__DOT__entries_3_addr
                                                                                 : 
                                                                                ((2U 
                                                                                == (IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT__txId))
                                                                                 ? vlSelf->top__DOT__u_dcache__DOT__miss__DOT__entries_2_addr
                                                                                 : 
                                                                                ((1U 
                                                                                == (IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT__txId))
                                                                                 ? vlSelf->top__DOT__u_dcache__DOT__miss__DOT__entries_1_addr
                                                                                 : vlSelf->top__DOT__u_dcache__DOT__miss__DOT__entries_0_addr)))))))))))))))
                                                                                 : vlSelf->top__DOT__u_dcache__DOT__miss__DOT__cmoLine), 
                                                                               (4U 
                                                                                != (IData)(vlSelf->top__DOT__io_l2_req_bits_opcode)), 
                                                                               (0x12U 
                                                                                != (IData)(vlSelf->top__DOT__io_l2_req_bits_opcode)), 0U);
        }
        if (((IData)(vlSelf->snoop_valid) & (IData)(vlSelf->snoop_ready))) {
            Vtop___024root____Vdpiimwrap_top__DOT__u_l2__DOT__ideal_l2_snoop_TOP(vlSelf->snoop_id, vlSelf->snoop_paddr, (IData)(vlSelf->snoop_opcode), vlSelf->snoop_alias);
        }
        if ((1U & ((~ (IData)(vlSelf->top__DOT__u_l2__DOT__dat_valid)) 
                   | (IData)(vlSelf->top__DOT__io_l2_rxDat_valid)))) {
            Vtop___024root____Vdpiimwrap_top__DOT__u_l2__DOT__ideal_l2_next_dat_TOP(__Vfunc_top__DOT__u_l2__DOT__ideal_l2_next_dat__9__id, __Vfunc_top__DOT__u_l2__DOT__ideal_l2_next_dat__9__is_unique, __Vfunc_top__DOT__u_l2__DOT__ideal_l2_next_dat__9__trace_tag, __Vfunc_top__DOT__u_l2__DOT__ideal_l2_next_dat__9__half, __Vfunc_top__DOT__u_l2__DOT__ideal_l2_next_dat__9__data, __Vfunc_top__DOT__u_l2__DOT__ideal_l2_next_dat__9__Vfuncout);
            vlSelf->top__DOT__u_l2__DOT__unnamedblk1__DOT__id 
                = __Vfunc_top__DOT__u_l2__DOT__ideal_l2_next_dat__9__id;
            vlSelf->top__DOT__u_l2__DOT__unnamedblk1__DOT__is_unique 
                = __Vfunc_top__DOT__u_l2__DOT__ideal_l2_next_dat__9__is_unique;
            vlSelf->top__DOT__u_l2__DOT__unnamedblk1__DOT__trace_tag 
                = __Vfunc_top__DOT__u_l2__DOT__ideal_l2_next_dat__9__trace_tag;
            vlSelf->top__DOT__u_l2__DOT__unnamedblk1__DOT__half 
                = __Vfunc_top__DOT__u_l2__DOT__ideal_l2_next_dat__9__half;
            vlSelf->top__DOT__u_l2__DOT__unnamedblk1__DOT__data[0U] 
                = __Vfunc_top__DOT__u_l2__DOT__ideal_l2_next_dat__9__data[0U];
            vlSelf->top__DOT__u_l2__DOT__unnamedblk1__DOT__data[1U] 
                = __Vfunc_top__DOT__u_l2__DOT__ideal_l2_next_dat__9__data[1U];
            vlSelf->top__DOT__u_l2__DOT__unnamedblk1__DOT__data[2U] 
                = __Vfunc_top__DOT__u_l2__DOT__ideal_l2_next_dat__9__data[2U];
            vlSelf->top__DOT__u_l2__DOT__unnamedblk1__DOT__data[3U] 
                = __Vfunc_top__DOT__u_l2__DOT__ideal_l2_next_dat__9__data[3U];
            vlSelf->top__DOT__u_l2__DOT__unnamedblk1__DOT__data[4U] 
                = __Vfunc_top__DOT__u_l2__DOT__ideal_l2_next_dat__9__data[4U];
            vlSelf->top__DOT__u_l2__DOT__unnamedblk1__DOT__data[5U] 
                = __Vfunc_top__DOT__u_l2__DOT__ideal_l2_next_dat__9__data[5U];
            vlSelf->top__DOT__u_l2__DOT__unnamedblk1__DOT__data[6U] 
                = __Vfunc_top__DOT__u_l2__DOT__ideal_l2_next_dat__9__data[6U];
            vlSelf->top__DOT__u_l2__DOT__unnamedblk1__DOT__data[7U] 
                = __Vfunc_top__DOT__u_l2__DOT__ideal_l2_next_dat__9__data[7U];
            vlSelf->__Vdly__top__DOT__u_l2__DOT__dat_valid 
                = __Vfunc_top__DOT__u_l2__DOT__ideal_l2_next_dat__9__Vfuncout;
            vlSelf->__Vdly__top__DOT__u_l2__DOT__dat_id 
                = (0xffU & vlSelf->top__DOT__u_l2__DOT__unnamedblk1__DOT__id);
            vlSelf->top__DOT__u_l2__DOT__dat_unique 
                = vlSelf->top__DOT__u_l2__DOT__unnamedblk1__DOT__is_unique;
            vlSelf->top__DOT__u_l2__DOT__dat_trace 
                = vlSelf->top__DOT__u_l2__DOT__unnamedblk1__DOT__trace_tag;
            vlSelf->top__DOT__u_l2__DOT__dat_half = vlSelf->top__DOT__u_l2__DOT__unnamedblk1__DOT__half;
            vlSelf->top__DOT__u_l2__DOT__dat_payload[0U] 
                = vlSelf->top__DOT__u_l2__DOT__unnamedblk1__DOT__data[0U];
            vlSelf->top__DOT__u_l2__DOT__dat_payload[1U] 
                = vlSelf->top__DOT__u_l2__DOT__unnamedblk1__DOT__data[1U];
            vlSelf->top__DOT__u_l2__DOT__dat_payload[2U] 
                = vlSelf->top__DOT__u_l2__DOT__unnamedblk1__DOT__data[2U];
            vlSelf->top__DOT__u_l2__DOT__dat_payload[3U] 
                = vlSelf->top__DOT__u_l2__DOT__unnamedblk1__DOT__data[3U];
            vlSelf->top__DOT__u_l2__DOT__dat_payload[4U] 
                = vlSelf->top__DOT__u_l2__DOT__unnamedblk1__DOT__data[4U];
            vlSelf->top__DOT__u_l2__DOT__dat_payload[5U] 
                = vlSelf->top__DOT__u_l2__DOT__unnamedblk1__DOT__data[5U];
            vlSelf->top__DOT__u_l2__DOT__dat_payload[6U] 
                = vlSelf->top__DOT__u_l2__DOT__unnamedblk1__DOT__data[6U];
            vlSelf->top__DOT__u_l2__DOT__dat_payload[7U] 
                = vlSelf->top__DOT__u_l2__DOT__unnamedblk1__DOT__data[7U];
        }
        if ((1U & ((~ (IData)(vlSelf->top__DOT__u_l2__DOT__rsp_valid)) 
                   | (IData)(vlSelf->top__DOT__u_l2__DOT__rsp_fire)))) {
            Vtop___024root____Vdpiimwrap_top__DOT__u_l2__DOT__ideal_l2_next_rsp_TOP(__Vfunc_top__DOT__u_l2__DOT__ideal_l2_next_rsp__10__id, __Vfunc_top__DOT__u_l2__DOT__ideal_l2_next_rsp__10__writeback, __Vfunc_top__DOT__u_l2__DOT__ideal_l2_next_rsp__10__is_unique, __Vfunc_top__DOT__u_l2__DOT__ideal_l2_next_rsp__10__trace_tag, __Vfunc_top__DOT__u_l2__DOT__ideal_l2_next_rsp__10__Vfuncout);
            vlSelf->top__DOT__u_l2__DOT__unnamedblk2__DOT__id 
                = __Vfunc_top__DOT__u_l2__DOT__ideal_l2_next_rsp__10__id;
            vlSelf->top__DOT__u_l2__DOT__unnamedblk2__DOT__writeback 
                = __Vfunc_top__DOT__u_l2__DOT__ideal_l2_next_rsp__10__writeback;
            vlSelf->top__DOT__u_l2__DOT__unnamedblk2__DOT__is_unique 
                = __Vfunc_top__DOT__u_l2__DOT__ideal_l2_next_rsp__10__is_unique;
            vlSelf->top__DOT__u_l2__DOT__unnamedblk2__DOT__trace_tag 
                = __Vfunc_top__DOT__u_l2__DOT__ideal_l2_next_rsp__10__trace_tag;
            vlSelf->__Vdly__top__DOT__u_l2__DOT__rsp_valid 
                = __Vfunc_top__DOT__u_l2__DOT__ideal_l2_next_rsp__10__Vfuncout;
            vlSelf->__Vdly__top__DOT__u_l2__DOT__rsp_id 
                = (0xffU & vlSelf->top__DOT__u_l2__DOT__unnamedblk2__DOT__id);
            vlSelf->top__DOT__u_l2__DOT__rsp_writeback 
                = vlSelf->top__DOT__u_l2__DOT__unnamedblk2__DOT__writeback;
            vlSelf->top__DOT__u_l2__DOT__rsp_unique 
                = vlSelf->top__DOT__u_l2__DOT__unnamedblk2__DOT__is_unique;
            vlSelf->__Vdly__top__DOT__u_l2__DOT__rsp_trace 
                = vlSelf->top__DOT__u_l2__DOT__unnamedblk2__DOT__trace_tag;
        }
        if ((1U & ((~ (IData)(vlSelf->top__DOT__u_l2__DOT__snp_valid)) 
                   | (IData)(vlSelf->top__DOT__u_l2__DOT__snp_fire)))) {
            Vtop___024root____Vdpiimwrap_top__DOT__u_l2__DOT__ideal_l2_next_snp_TOP(__Vfunc_top__DOT__u_l2__DOT__ideal_l2_next_snp__11__id, __Vfunc_top__DOT__u_l2__DOT__ideal_l2_next_snp__11__addr, __Vfunc_top__DOT__u_l2__DOT__ideal_l2_next_snp__11__opcode, __Vfunc_top__DOT__u_l2__DOT__ideal_l2_next_snp__11__tag_alias, __Vfunc_top__DOT__u_l2__DOT__ideal_l2_next_snp__11__Vfuncout);
            vlSelf->top__DOT__u_l2__DOT__unnamedblk3__DOT__id 
                = __Vfunc_top__DOT__u_l2__DOT__ideal_l2_next_snp__11__id;
            vlSelf->top__DOT__u_l2__DOT__unnamedblk3__DOT__addr 
                = __Vfunc_top__DOT__u_l2__DOT__ideal_l2_next_snp__11__addr;
            vlSelf->top__DOT__u_l2__DOT__unnamedblk3__DOT__opcode 
                = __Vfunc_top__DOT__u_l2__DOT__ideal_l2_next_snp__11__opcode;
            vlSelf->top__DOT__u_l2__DOT__unnamedblk3__DOT__tag_alias 
                = __Vfunc_top__DOT__u_l2__DOT__ideal_l2_next_snp__11__tag_alias;
            vlSelf->__Vdly__top__DOT__u_l2__DOT__snp_valid 
                = __Vfunc_top__DOT__u_l2__DOT__ideal_l2_next_snp__11__Vfuncout;
            vlSelf->top__DOT__u_l2__DOT__snp_id = (0xffU 
                                                   & vlSelf->top__DOT__u_l2__DOT__unnamedblk3__DOT__id);
            vlSelf->top__DOT__u_l2__DOT__snp_addr = 
                (0x1fffffffffffULL & (vlSelf->top__DOT__u_l2__DOT__unnamedblk3__DOT__addr 
                                      >> 3U));
            vlSelf->top__DOT__u_l2__DOT__snp_opcode 
                = (3U & vlSelf->top__DOT__u_l2__DOT__unnamedblk3__DOT__opcode);
            vlSelf->top__DOT__u_l2__DOT__snp_alias 
                = (3U & vlSelf->top__DOT__u_l2__DOT__unnamedblk3__DOT__tag_alias);
        }
    }
    if (vlSelf->reset) {
        vlSelf->top__DOT__u_dcache__DOT__wb__DOT__entries_17_snpTxnId = 0U;
        vlSelf->top__DOT__u_dcache__DOT__wb__DOT__entries_16_snpTxnId = 0U;
        vlSelf->top__DOT__u_dcache__DOT__wb__DOT__entries_15_snpTxnId = 0U;
        vlSelf->top__DOT__u_dcache__DOT__wb__DOT__entries_14_snpTxnId = 0U;
        vlSelf->top__DOT__u_dcache__DOT__wb__DOT__entries_13_snpTxnId = 0U;
        vlSelf->top__DOT__u_dcache__DOT__wb__DOT__entries_12_snpTxnId = 0U;
        vlSelf->top__DOT__u_dcache__DOT__wb__DOT__entries_11_snpTxnId = 0U;
        vlSelf->top__DOT__u_dcache__DOT__wb__DOT__entries_10_snpTxnId = 0U;
        vlSelf->top__DOT__u_dcache__DOT__wb__DOT__entries_9_snpTxnId = 0U;
        vlSelf->top__DOT__u_dcache__DOT__wb__DOT__entries_8_snpTxnId = 0U;
        vlSelf->top__DOT__u_dcache__DOT__wb__DOT__entries_7_snpTxnId = 0U;
        vlSelf->top__DOT__u_dcache__DOT__wb__DOT__entries_6_snpTxnId = 0U;
        vlSelf->top__DOT__u_dcache__DOT__wb__DOT__entries_5_snpTxnId = 0U;
        vlSelf->top__DOT__u_dcache__DOT__wb__DOT__entries_4_snpTxnId = 0U;
        vlSelf->top__DOT__u_dcache__DOT__wb__DOT__entries_3_snpTxnId = 0U;
        vlSelf->top__DOT__u_dcache__DOT__wb__DOT__entries_2_snpTxnId = 0U;
        vlSelf->top__DOT__u_dcache__DOT__wb__DOT__entries_1_snpTxnId = 0U;
        vlSelf->top__DOT__u_dcache__DOT__wb__DOT__entries_0_snpTxnId = 0U;
        vlSelf->top__DOT__u_dcache__DOT__miss__DOT__entries_15_dbid = 0U;
        vlSelf->top__DOT__u_dcache__DOT__miss__DOT__entries_14_dbid = 0U;
        vlSelf->top__DOT__u_dcache__DOT__miss__DOT__entries_13_dbid = 0U;
        vlSelf->top__DOT__u_dcache__DOT__miss__DOT__entries_12_dbid = 0U;
        vlSelf->top__DOT__u_dcache__DOT__miss__DOT__entries_11_dbid = 0U;
        vlSelf->top__DOT__u_dcache__DOT__miss__DOT__entries_10_dbid = 0U;
        vlSelf->top__DOT__u_dcache__DOT__miss__DOT__entries_9_dbid = 0U;
        vlSelf->top__DOT__u_dcache__DOT__miss__DOT__entries_8_dbid = 0U;
        vlSelf->top__DOT__u_dcache__DOT__miss__DOT__entries_7_dbid = 0U;
        vlSelf->top__DOT__u_dcache__DOT__miss__DOT__entries_6_dbid = 0U;
        vlSelf->top__DOT__u_dcache__DOT__miss__DOT__entries_5_dbid = 0U;
        vlSelf->top__DOT__u_dcache__DOT__miss__DOT__entries_4_dbid = 0U;
        vlSelf->top__DOT__u_dcache__DOT__miss__DOT__entries_3_dbid = 0U;
        vlSelf->top__DOT__u_dcache__DOT__miss__DOT__entries_2_dbid = 0U;
        vlSelf->top__DOT__u_dcache__DOT__miss__DOT__entries_1_dbid = 0U;
        vlSelf->top__DOT__u_dcache__DOT__miss__DOT__entries_0_dbid = 0U;
        vlSelf->top__DOT__u_dcache__DOT__wb__DOT__entries_17_compSrc = 0U;
        vlSelf->top__DOT__u_dcache__DOT__wb__DOT__entries_17_traceTag = 0U;
        vlSelf->top__DOT__u_dcache__DOT__wb__DOT__entries_16_compSrc = 0U;
        vlSelf->top__DOT__u_dcache__DOT__wb__DOT__entries_16_traceTag = 0U;
        vlSelf->top__DOT__u_dcache__DOT__wb__DOT__entries_15_compSrc = 0U;
        vlSelf->top__DOT__u_dcache__DOT__wb__DOT__entries_15_traceTag = 0U;
        vlSelf->top__DOT__u_dcache__DOT__wb__DOT__entries_14_compSrc = 0U;
        vlSelf->top__DOT__u_dcache__DOT__wb__DOT__entries_14_traceTag = 0U;
        vlSelf->top__DOT__u_dcache__DOT__wb__DOT__entries_13_compSrc = 0U;
        vlSelf->top__DOT__u_dcache__DOT__wb__DOT__entries_13_traceTag = 0U;
        vlSelf->top__DOT__u_dcache__DOT__wb__DOT__entries_12_compSrc = 0U;
        vlSelf->top__DOT__u_dcache__DOT__wb__DOT__entries_12_traceTag = 0U;
        vlSelf->top__DOT__u_dcache__DOT__wb__DOT__entries_11_compSrc = 0U;
        vlSelf->top__DOT__u_dcache__DOT__wb__DOT__entries_11_traceTag = 0U;
        vlSelf->top__DOT__u_dcache__DOT__wb__DOT__entries_10_compSrc = 0U;
        vlSelf->top__DOT__u_dcache__DOT__wb__DOT__entries_10_traceTag = 0U;
        vlSelf->top__DOT__u_dcache__DOT__wb__DOT__entries_9_compSrc = 0U;
        vlSelf->top__DOT__u_dcache__DOT__wb__DOT__entries_9_traceTag = 0U;
        vlSelf->top__DOT__u_dcache__DOT__wb__DOT__entries_8_compSrc = 0U;
        vlSelf->top__DOT__u_dcache__DOT__wb__DOT__entries_8_traceTag = 0U;
        vlSelf->top__DOT__u_dcache__DOT__wb__DOT__entries_7_compSrc = 0U;
        vlSelf->top__DOT__u_dcache__DOT__wb__DOT__entries_7_traceTag = 0U;
        vlSelf->top__DOT__u_dcache__DOT__wb__DOT__entries_6_compSrc = 0U;
        vlSelf->top__DOT__u_dcache__DOT__wb__DOT__entries_6_traceTag = 0U;
        vlSelf->top__DOT__u_dcache__DOT__wb__DOT__entries_5_compSrc = 0U;
        vlSelf->top__DOT__u_dcache__DOT__wb__DOT__entries_5_traceTag = 0U;
        vlSelf->top__DOT__u_dcache__DOT__wb__DOT__entries_4_compSrc = 0U;
        vlSelf->top__DOT__u_dcache__DOT__wb__DOT__entries_4_traceTag = 0U;
        vlSelf->top__DOT__u_dcache__DOT__wb__DOT__entries_3_compSrc = 0U;
        vlSelf->top__DOT__u_dcache__DOT__wb__DOT__entries_3_traceTag = 0U;
        vlSelf->top__DOT__u_dcache__DOT__wb__DOT__entries_2_compSrc = 0U;
        vlSelf->top__DOT__u_dcache__DOT__wb__DOT__entries_2_traceTag = 0U;
        vlSelf->top__DOT__u_dcache__DOT__wb__DOT__entries_1_compSrc = 0U;
        vlSelf->top__DOT__u_dcache__DOT__wb__DOT__entries_1_traceTag = 0U;
        vlSelf->top__DOT__u_dcache__DOT__wb__DOT__entries_0_compSrc = 0U;
        vlSelf->top__DOT__u_dcache__DOT__wb__DOT__entries_0_traceTag = 0U;
        vlSelf->top__DOT__u_dcache__DOT__wb__DOT__entries_17_dbid = 0U;
        vlSelf->top__DOT__u_dcache__DOT__wb__DOT__entries_16_dbid = 0U;
        vlSelf->top__DOT__u_dcache__DOT__wb__DOT__entries_15_dbid = 0U;
        vlSelf->top__DOT__u_dcache__DOT__wb__DOT__entries_14_dbid = 0U;
        vlSelf->top__DOT__u_dcache__DOT__wb__DOT__entries_13_dbid = 0U;
        vlSelf->top__DOT__u_dcache__DOT__wb__DOT__entries_12_dbid = 0U;
        vlSelf->top__DOT__u_dcache__DOT__wb__DOT__entries_11_dbid = 0U;
        vlSelf->top__DOT__u_dcache__DOT__wb__DOT__entries_10_dbid = 0U;
        vlSelf->top__DOT__u_dcache__DOT__wb__DOT__entries_9_dbid = 0U;
        vlSelf->top__DOT__u_dcache__DOT__wb__DOT__entries_8_dbid = 0U;
        vlSelf->top__DOT__u_dcache__DOT__wb__DOT__entries_7_dbid = 0U;
        vlSelf->top__DOT__u_dcache__DOT__wb__DOT__entries_6_dbid = 0U;
        vlSelf->top__DOT__u_dcache__DOT__wb__DOT__entries_5_dbid = 0U;
        vlSelf->top__DOT__u_dcache__DOT__wb__DOT__entries_4_dbid = 0U;
        vlSelf->top__DOT__u_dcache__DOT__wb__DOT__entries_3_dbid = 0U;
        vlSelf->top__DOT__u_dcache__DOT__wb__DOT__entries_2_dbid = 0U;
        vlSelf->top__DOT__u_dcache__DOT__wb__DOT__entries_1_dbid = 0U;
        vlSelf->top__DOT__u_dcache__DOT__wb__DOT__entries_0_dbid = 0U;
        vlSelf->__Vdly__top__DOT__u_dcache__DOT__miss__DOT__cmoState = 0U;
        vlSelf->top__DOT__u_dcache__DOT__miss__DOT__cmoErr = 0U;
        vlSelf->top__DOT__u_dcache__DOT__wb__DOT__entries_17_resp = 0U;
        vlSelf->top__DOT__u_dcache__DOT__wb__DOT__entries_16_resp = 0U;
        vlSelf->top__DOT__u_dcache__DOT__wb__DOT__entries_15_resp = 0U;
        vlSelf->top__DOT__u_dcache__DOT__wb__DOT__entries_14_resp = 0U;
        vlSelf->top__DOT__u_dcache__DOT__wb__DOT__entries_13_resp = 0U;
        vlSelf->top__DOT__u_dcache__DOT__wb__DOT__entries_12_resp = 0U;
        vlSelf->top__DOT__u_dcache__DOT__wb__DOT__entries_11_resp = 0U;
        vlSelf->top__DOT__u_dcache__DOT__wb__DOT__entries_10_resp = 0U;
        vlSelf->top__DOT__u_dcache__DOT__wb__DOT__entries_9_resp = 0U;
        vlSelf->top__DOT__u_dcache__DOT__wb__DOT__entries_8_resp = 0U;
        vlSelf->top__DOT__u_dcache__DOT__wb__DOT__entries_7_resp = 0U;
        vlSelf->top__DOT__u_dcache__DOT__wb__DOT__entries_6_resp = 0U;
        vlSelf->top__DOT__u_dcache__DOT__wb__DOT__entries_5_resp = 0U;
        vlSelf->top__DOT__u_dcache__DOT__wb__DOT__entries_4_resp = 0U;
        vlSelf->top__DOT__u_dcache__DOT__wb__DOT__entries_3_resp = 0U;
        vlSelf->top__DOT__u_dcache__DOT__wb__DOT__entries_2_resp = 0U;
        vlSelf->top__DOT__u_dcache__DOT__wb__DOT__entries_1_resp = 0U;
        vlSelf->top__DOT__u_dcache__DOT__wb__DOT__entries_0_resp = 0U;
        vlSelf->top__DOT__u_dcache__DOT__wb__DOT__entries_17_opcode = 0U;
        vlSelf->top__DOT__u_dcache__DOT__wb__DOT__entries_16_opcode = 0U;
        vlSelf->top__DOT__u_dcache__DOT__wb__DOT__entries_15_opcode = 0U;
        vlSelf->top__DOT__u_dcache__DOT__wb__DOT__entries_14_opcode = 0U;
        vlSelf->top__DOT__u_dcache__DOT__wb__DOT__entries_13_opcode = 0U;
        vlSelf->top__DOT__u_dcache__DOT__wb__DOT__entries_12_opcode = 0U;
        vlSelf->top__DOT__u_dcache__DOT__wb__DOT__entries_11_opcode = 0U;
        vlSelf->top__DOT__u_dcache__DOT__wb__DOT__entries_10_opcode = 0U;
        vlSelf->top__DOT__u_dcache__DOT__wb__DOT__entries_9_opcode = 0U;
        vlSelf->top__DOT__u_dcache__DOT__wb__DOT__entries_8_opcode = 0U;
        vlSelf->top__DOT__u_dcache__DOT__wb__DOT__entries_7_opcode = 0U;
        vlSelf->top__DOT__u_dcache__DOT__wb__DOT__entries_6_opcode = 0U;
        vlSelf->top__DOT__u_dcache__DOT__wb__DOT__entries_5_opcode = 0U;
        vlSelf->top__DOT__u_dcache__DOT__wb__DOT__entries_4_opcode = 0U;
        vlSelf->top__DOT__u_dcache__DOT__wb__DOT__entries_3_opcode = 0U;
        vlSelf->top__DOT__u_dcache__DOT__wb__DOT__entries_2_opcode = 0U;
        vlSelf->top__DOT__u_dcache__DOT__wb__DOT__entries_1_opcode = 0U;
        vlSelf->top__DOT__u_dcache__DOT__wb__DOT__entries_0_opcode = 0U;
        vlSelf->top__DOT__u_dcache__DOT__wb__DOT__entries_17_addr = 0ULL;
        vlSelf->top__DOT__u_dcache__DOT__wb__DOT__entries_16_addr = 0ULL;
        vlSelf->top__DOT__u_dcache__DOT__wb__DOT__entries_15_addr = 0ULL;
        vlSelf->top__DOT__u_dcache__DOT__wb__DOT__entries_14_addr = 0ULL;
        vlSelf->top__DOT__u_dcache__DOT__wb__DOT__entries_13_addr = 0ULL;
        vlSelf->top__DOT__u_dcache__DOT__wb__DOT__entries_12_addr = 0ULL;
        vlSelf->top__DOT__u_dcache__DOT__wb__DOT__entries_11_addr = 0ULL;
        vlSelf->top__DOT__u_dcache__DOT__wb__DOT__entries_10_addr = 0ULL;
        vlSelf->top__DOT__u_dcache__DOT__wb__DOT__entries_9_addr = 0ULL;
        vlSelf->top__DOT__u_dcache__DOT__wb__DOT__entries_8_addr = 0ULL;
        vlSelf->top__DOT__u_dcache__DOT__wb__DOT__entries_7_addr = 0ULL;
        vlSelf->top__DOT__u_dcache__DOT__wb__DOT__entries_6_addr = 0ULL;
        vlSelf->top__DOT__u_dcache__DOT__wb__DOT__entries_5_addr = 0ULL;
        vlSelf->top__DOT__u_dcache__DOT__wb__DOT__entries_4_addr = 0ULL;
        vlSelf->top__DOT__u_dcache__DOT__wb__DOT__entries_3_addr = 0ULL;
        vlSelf->top__DOT__u_dcache__DOT__wb__DOT__entries_2_addr = 0ULL;
        vlSelf->top__DOT__u_dcache__DOT__wb__DOT__entries_1_addr = 0ULL;
        vlSelf->top__DOT__u_dcache__DOT__wb__DOT__entries_0_addr = 0ULL;
        vlSelf->top__DOT__u_dcache__DOT__miss__DOT__entries_15_addr = 0ULL;
        vlSelf->top__DOT__u_dcache__DOT__miss__DOT__entries_14_addr = 0ULL;
        vlSelf->top__DOT__u_dcache__DOT__miss__DOT__entries_13_addr = 0ULL;
        vlSelf->top__DOT__u_dcache__DOT__miss__DOT__entries_12_addr = 0ULL;
        vlSelf->top__DOT__u_dcache__DOT__miss__DOT__entries_1_addr = 0ULL;
        vlSelf->top__DOT__u_dcache__DOT__miss__DOT__entries_0_addr = 0ULL;
        vlSelf->top__DOT__u_dcache__DOT__miss__DOT__entries_3_addr = 0ULL;
        vlSelf->top__DOT__u_dcache__DOT__miss__DOT__entries_2_addr = 0ULL;
        vlSelf->top__DOT__u_dcache__DOT__miss__DOT__entries_11_addr = 0ULL;
        vlSelf->top__DOT__u_dcache__DOT__miss__DOT__entries_10_addr = 0ULL;
        vlSelf->top__DOT__u_dcache__DOT__miss__DOT__entries_9_addr = 0ULL;
        vlSelf->top__DOT__u_dcache__DOT__miss__DOT__entries_8_addr = 0ULL;
        vlSelf->top__DOT__u_dcache__DOT__miss__DOT__entries_7_addr = 0ULL;
        vlSelf->top__DOT__u_dcache__DOT__miss__DOT__entries_6_addr = 0ULL;
        vlSelf->top__DOT__u_dcache__DOT__miss__DOT__entries_5_addr = 0ULL;
        vlSelf->top__DOT__u_dcache__DOT__miss__DOT__entries_4_addr = 0ULL;
    } else {
        if (vlSelf->top__DOT__u_dcache__DOT__wb__DOT__doAlloc_17) {
            vlSelf->top__DOT__u_dcache__DOT__wb__DOT__entries_17_snpTxnId 
                = vlSelf->top__DOT__u_dcache__DOT__pipe_io_wbReq_bits_snpTxnId;
            vlSelf->top__DOT__u_dcache__DOT__wb__DOT__entries_17_resp 
                = ((5U == (IData)(vlSelf->top__DOT__u_dcache__DOT__pipe_io_wbReq_bits_opcode))
                    ? 5U : ((IData)(vlSelf->top__DOT__u_dcache__DOT__wb__DOT___reqResp_T_5)
                             ? 0U : (IData)(vlSelf->top__DOT__u_dcache__DOT__wb__DOT___reqResp_T_7)));
            vlSelf->top__DOT__u_dcache__DOT__wb__DOT__entries_17_opcode 
                = vlSelf->top__DOT__u_dcache__DOT__pipe_io_wbReq_bits_opcode;
            vlSelf->top__DOT__u_dcache__DOT__wb__DOT__entries_17_addr 
                = (0xffffffffffc0ULL & vlSelf->top__DOT__u_dcache__DOT__pipe_io_wbReq_bits_addr);
        }
        if (vlSelf->top__DOT__u_dcache__DOT__wb__DOT__doAlloc_16) {
            vlSelf->top__DOT__u_dcache__DOT__wb__DOT__entries_16_snpTxnId 
                = vlSelf->top__DOT__u_dcache__DOT__pipe_io_wbReq_bits_snpTxnId;
            vlSelf->top__DOT__u_dcache__DOT__wb__DOT__entries_16_resp 
                = ((5U == (IData)(vlSelf->top__DOT__u_dcache__DOT__pipe_io_wbReq_bits_opcode))
                    ? 5U : ((IData)(vlSelf->top__DOT__u_dcache__DOT__wb__DOT___reqResp_T_5)
                             ? 0U : (IData)(vlSelf->top__DOT__u_dcache__DOT__wb__DOT___reqResp_T_7)));
            vlSelf->top__DOT__u_dcache__DOT__wb__DOT__entries_16_opcode 
                = vlSelf->top__DOT__u_dcache__DOT__pipe_io_wbReq_bits_opcode;
            vlSelf->top__DOT__u_dcache__DOT__wb__DOT__entries_16_addr 
                = (0xffffffffffc0ULL & vlSelf->top__DOT__u_dcache__DOT__pipe_io_wbReq_bits_addr);
        }
        if (vlSelf->top__DOT__u_dcache__DOT__wb__DOT__doAlloc_15) {
            vlSelf->top__DOT__u_dcache__DOT__wb__DOT__entries_15_snpTxnId 
                = vlSelf->top__DOT__u_dcache__DOT__pipe_io_wbReq_bits_snpTxnId;
            vlSelf->top__DOT__u_dcache__DOT__wb__DOT__entries_15_resp 
                = ((5U == (IData)(vlSelf->top__DOT__u_dcache__DOT__pipe_io_wbReq_bits_opcode))
                    ? 5U : ((IData)(vlSelf->top__DOT__u_dcache__DOT__wb__DOT___reqResp_T_5)
                             ? 0U : (IData)(vlSelf->top__DOT__u_dcache__DOT__wb__DOT___reqResp_T_7)));
            vlSelf->top__DOT__u_dcache__DOT__wb__DOT__entries_15_opcode 
                = vlSelf->top__DOT__u_dcache__DOT__pipe_io_wbReq_bits_opcode;
            vlSelf->top__DOT__u_dcache__DOT__wb__DOT__entries_15_addr 
                = (0xffffffffffc0ULL & vlSelf->top__DOT__u_dcache__DOT__pipe_io_wbReq_bits_addr);
        }
        if (vlSelf->top__DOT__u_dcache__DOT__wb__DOT__doAlloc_14) {
            vlSelf->top__DOT__u_dcache__DOT__wb__DOT__entries_14_snpTxnId 
                = vlSelf->top__DOT__u_dcache__DOT__pipe_io_wbReq_bits_snpTxnId;
            vlSelf->top__DOT__u_dcache__DOT__wb__DOT__entries_14_resp 
                = ((5U == (IData)(vlSelf->top__DOT__u_dcache__DOT__pipe_io_wbReq_bits_opcode))
                    ? 5U : ((IData)(vlSelf->top__DOT__u_dcache__DOT__wb__DOT___reqResp_T_5)
                             ? 0U : (IData)(vlSelf->top__DOT__u_dcache__DOT__wb__DOT___reqResp_T_7)));
            vlSelf->top__DOT__u_dcache__DOT__wb__DOT__entries_14_opcode 
                = vlSelf->top__DOT__u_dcache__DOT__pipe_io_wbReq_bits_opcode;
            vlSelf->top__DOT__u_dcache__DOT__wb__DOT__entries_14_addr 
                = (0xffffffffffc0ULL & vlSelf->top__DOT__u_dcache__DOT__pipe_io_wbReq_bits_addr);
        }
        if (vlSelf->top__DOT__u_dcache__DOT__wb__DOT__doAlloc_13) {
            vlSelf->top__DOT__u_dcache__DOT__wb__DOT__entries_13_snpTxnId 
                = vlSelf->top__DOT__u_dcache__DOT__pipe_io_wbReq_bits_snpTxnId;
            vlSelf->top__DOT__u_dcache__DOT__wb__DOT__entries_13_resp 
                = ((5U == (IData)(vlSelf->top__DOT__u_dcache__DOT__pipe_io_wbReq_bits_opcode))
                    ? 5U : ((IData)(vlSelf->top__DOT__u_dcache__DOT__wb__DOT___reqResp_T_5)
                             ? 0U : (IData)(vlSelf->top__DOT__u_dcache__DOT__wb__DOT___reqResp_T_7)));
            vlSelf->top__DOT__u_dcache__DOT__wb__DOT__entries_13_opcode 
                = vlSelf->top__DOT__u_dcache__DOT__pipe_io_wbReq_bits_opcode;
            vlSelf->top__DOT__u_dcache__DOT__wb__DOT__entries_13_addr 
                = (0xffffffffffc0ULL & vlSelf->top__DOT__u_dcache__DOT__pipe_io_wbReq_bits_addr);
        }
        if (vlSelf->top__DOT__u_dcache__DOT__wb__DOT__doAlloc_12) {
            vlSelf->top__DOT__u_dcache__DOT__wb__DOT__entries_12_snpTxnId 
                = vlSelf->top__DOT__u_dcache__DOT__pipe_io_wbReq_bits_snpTxnId;
            vlSelf->top__DOT__u_dcache__DOT__wb__DOT__entries_12_resp 
                = ((5U == (IData)(vlSelf->top__DOT__u_dcache__DOT__pipe_io_wbReq_bits_opcode))
                    ? 5U : ((IData)(vlSelf->top__DOT__u_dcache__DOT__wb__DOT___reqResp_T_5)
                             ? 0U : (IData)(vlSelf->top__DOT__u_dcache__DOT__wb__DOT___reqResp_T_7)));
            vlSelf->top__DOT__u_dcache__DOT__wb__DOT__entries_12_opcode 
                = vlSelf->top__DOT__u_dcache__DOT__pipe_io_wbReq_bits_opcode;
            vlSelf->top__DOT__u_dcache__DOT__wb__DOT__entries_12_addr 
                = (0xffffffffffc0ULL & vlSelf->top__DOT__u_dcache__DOT__pipe_io_wbReq_bits_addr);
        }
        if (vlSelf->top__DOT__u_dcache__DOT__wb__DOT__doAlloc_11) {
            vlSelf->top__DOT__u_dcache__DOT__wb__DOT__entries_11_snpTxnId 
                = vlSelf->top__DOT__u_dcache__DOT__pipe_io_wbReq_bits_snpTxnId;
            vlSelf->top__DOT__u_dcache__DOT__wb__DOT__entries_11_resp 
                = ((5U == (IData)(vlSelf->top__DOT__u_dcache__DOT__pipe_io_wbReq_bits_opcode))
                    ? 5U : ((IData)(vlSelf->top__DOT__u_dcache__DOT__wb__DOT___reqResp_T_5)
                             ? 0U : (IData)(vlSelf->top__DOT__u_dcache__DOT__wb__DOT___reqResp_T_7)));
            vlSelf->top__DOT__u_dcache__DOT__wb__DOT__entries_11_opcode 
                = vlSelf->top__DOT__u_dcache__DOT__pipe_io_wbReq_bits_opcode;
            vlSelf->top__DOT__u_dcache__DOT__wb__DOT__entries_11_addr 
                = (0xffffffffffc0ULL & vlSelf->top__DOT__u_dcache__DOT__pipe_io_wbReq_bits_addr);
        }
        if (vlSelf->top__DOT__u_dcache__DOT__wb__DOT__doAlloc_10) {
            vlSelf->top__DOT__u_dcache__DOT__wb__DOT__entries_10_snpTxnId 
                = vlSelf->top__DOT__u_dcache__DOT__pipe_io_wbReq_bits_snpTxnId;
            vlSelf->top__DOT__u_dcache__DOT__wb__DOT__entries_10_resp 
                = ((5U == (IData)(vlSelf->top__DOT__u_dcache__DOT__pipe_io_wbReq_bits_opcode))
                    ? 5U : ((IData)(vlSelf->top__DOT__u_dcache__DOT__wb__DOT___reqResp_T_5)
                             ? 0U : (IData)(vlSelf->top__DOT__u_dcache__DOT__wb__DOT___reqResp_T_7)));
            vlSelf->top__DOT__u_dcache__DOT__wb__DOT__entries_10_opcode 
                = vlSelf->top__DOT__u_dcache__DOT__pipe_io_wbReq_bits_opcode;
            vlSelf->top__DOT__u_dcache__DOT__wb__DOT__entries_10_addr 
                = (0xffffffffffc0ULL & vlSelf->top__DOT__u_dcache__DOT__pipe_io_wbReq_bits_addr);
        }
        if (vlSelf->top__DOT__u_dcache__DOT__wb__DOT__doAlloc_9) {
            vlSelf->top__DOT__u_dcache__DOT__wb__DOT__entries_9_snpTxnId 
                = vlSelf->top__DOT__u_dcache__DOT__pipe_io_wbReq_bits_snpTxnId;
            vlSelf->top__DOT__u_dcache__DOT__wb__DOT__entries_9_resp 
                = ((5U == (IData)(vlSelf->top__DOT__u_dcache__DOT__pipe_io_wbReq_bits_opcode))
                    ? 5U : ((IData)(vlSelf->top__DOT__u_dcache__DOT__wb__DOT___reqResp_T_5)
                             ? 0U : (IData)(vlSelf->top__DOT__u_dcache__DOT__wb__DOT___reqResp_T_7)));
            vlSelf->top__DOT__u_dcache__DOT__wb__DOT__entries_9_opcode 
                = vlSelf->top__DOT__u_dcache__DOT__pipe_io_wbReq_bits_opcode;
            vlSelf->top__DOT__u_dcache__DOT__wb__DOT__entries_9_addr 
                = (0xffffffffffc0ULL & vlSelf->top__DOT__u_dcache__DOT__pipe_io_wbReq_bits_addr);
        }
        if (vlSelf->top__DOT__u_dcache__DOT__wb__DOT__doAlloc_8) {
            vlSelf->top__DOT__u_dcache__DOT__wb__DOT__entries_8_snpTxnId 
                = vlSelf->top__DOT__u_dcache__DOT__pipe_io_wbReq_bits_snpTxnId;
            vlSelf->top__DOT__u_dcache__DOT__wb__DOT__entries_8_resp 
                = ((5U == (IData)(vlSelf->top__DOT__u_dcache__DOT__pipe_io_wbReq_bits_opcode))
                    ? 5U : ((IData)(vlSelf->top__DOT__u_dcache__DOT__wb__DOT___reqResp_T_5)
                             ? 0U : (IData)(vlSelf->top__DOT__u_dcache__DOT__wb__DOT___reqResp_T_7)));
            vlSelf->top__DOT__u_dcache__DOT__wb__DOT__entries_8_opcode 
                = vlSelf->top__DOT__u_dcache__DOT__pipe_io_wbReq_bits_opcode;
            vlSelf->top__DOT__u_dcache__DOT__wb__DOT__entries_8_addr 
                = (0xffffffffffc0ULL & vlSelf->top__DOT__u_dcache__DOT__pipe_io_wbReq_bits_addr);
        }
        if (vlSelf->top__DOT__u_dcache__DOT__wb__DOT__doAlloc_7) {
            vlSelf->top__DOT__u_dcache__DOT__wb__DOT__entries_7_snpTxnId 
                = vlSelf->top__DOT__u_dcache__DOT__pipe_io_wbReq_bits_snpTxnId;
            vlSelf->top__DOT__u_dcache__DOT__wb__DOT__entries_7_resp 
                = ((5U == (IData)(vlSelf->top__DOT__u_dcache__DOT__pipe_io_wbReq_bits_opcode))
                    ? 5U : ((IData)(vlSelf->top__DOT__u_dcache__DOT__wb__DOT___reqResp_T_5)
                             ? 0U : (IData)(vlSelf->top__DOT__u_dcache__DOT__wb__DOT___reqResp_T_7)));
            vlSelf->top__DOT__u_dcache__DOT__wb__DOT__entries_7_opcode 
                = vlSelf->top__DOT__u_dcache__DOT__pipe_io_wbReq_bits_opcode;
            vlSelf->top__DOT__u_dcache__DOT__wb__DOT__entries_7_addr 
                = (0xffffffffffc0ULL & vlSelf->top__DOT__u_dcache__DOT__pipe_io_wbReq_bits_addr);
        }
        if (vlSelf->top__DOT__u_dcache__DOT__wb__DOT__doAlloc_6) {
            vlSelf->top__DOT__u_dcache__DOT__wb__DOT__entries_6_snpTxnId 
                = vlSelf->top__DOT__u_dcache__DOT__pipe_io_wbReq_bits_snpTxnId;
            vlSelf->top__DOT__u_dcache__DOT__wb__DOT__entries_6_resp 
                = ((5U == (IData)(vlSelf->top__DOT__u_dcache__DOT__pipe_io_wbReq_bits_opcode))
                    ? 5U : ((IData)(vlSelf->top__DOT__u_dcache__DOT__wb__DOT___reqResp_T_5)
                             ? 0U : (IData)(vlSelf->top__DOT__u_dcache__DOT__wb__DOT___reqResp_T_7)));
            vlSelf->top__DOT__u_dcache__DOT__wb__DOT__entries_6_opcode 
                = vlSelf->top__DOT__u_dcache__DOT__pipe_io_wbReq_bits_opcode;
            vlSelf->top__DOT__u_dcache__DOT__wb__DOT__entries_6_addr 
                = (0xffffffffffc0ULL & vlSelf->top__DOT__u_dcache__DOT__pipe_io_wbReq_bits_addr);
        }
        if (vlSelf->top__DOT__u_dcache__DOT__wb__DOT__doAlloc_5) {
            vlSelf->top__DOT__u_dcache__DOT__wb__DOT__entries_5_snpTxnId 
                = vlSelf->top__DOT__u_dcache__DOT__pipe_io_wbReq_bits_snpTxnId;
            vlSelf->top__DOT__u_dcache__DOT__wb__DOT__entries_5_resp 
                = ((5U == (IData)(vlSelf->top__DOT__u_dcache__DOT__pipe_io_wbReq_bits_opcode))
                    ? 5U : ((IData)(vlSelf->top__DOT__u_dcache__DOT__wb__DOT___reqResp_T_5)
                             ? 0U : (IData)(vlSelf->top__DOT__u_dcache__DOT__wb__DOT___reqResp_T_7)));
            vlSelf->top__DOT__u_dcache__DOT__wb__DOT__entries_5_opcode 
                = vlSelf->top__DOT__u_dcache__DOT__pipe_io_wbReq_bits_opcode;
            vlSelf->top__DOT__u_dcache__DOT__wb__DOT__entries_5_addr 
                = (0xffffffffffc0ULL & vlSelf->top__DOT__u_dcache__DOT__pipe_io_wbReq_bits_addr);
        }
        if (vlSelf->top__DOT__u_dcache__DOT__wb__DOT__doAlloc_4) {
            vlSelf->top__DOT__u_dcache__DOT__wb__DOT__entries_4_snpTxnId 
                = vlSelf->top__DOT__u_dcache__DOT__pipe_io_wbReq_bits_snpTxnId;
            vlSelf->top__DOT__u_dcache__DOT__wb__DOT__entries_4_resp 
                = ((5U == (IData)(vlSelf->top__DOT__u_dcache__DOT__pipe_io_wbReq_bits_opcode))
                    ? 5U : ((IData)(vlSelf->top__DOT__u_dcache__DOT__wb__DOT___reqResp_T_5)
                             ? 0U : (IData)(vlSelf->top__DOT__u_dcache__DOT__wb__DOT___reqResp_T_7)));
            vlSelf->top__DOT__u_dcache__DOT__wb__DOT__entries_4_opcode 
                = vlSelf->top__DOT__u_dcache__DOT__pipe_io_wbReq_bits_opcode;
            vlSelf->top__DOT__u_dcache__DOT__wb__DOT__entries_4_addr 
                = (0xffffffffffc0ULL & vlSelf->top__DOT__u_dcache__DOT__pipe_io_wbReq_bits_addr);
        }
        if (vlSelf->top__DOT__u_dcache__DOT__wb__DOT__doAlloc_3) {
            vlSelf->top__DOT__u_dcache__DOT__wb__DOT__entries_3_snpTxnId 
                = vlSelf->top__DOT__u_dcache__DOT__pipe_io_wbReq_bits_snpTxnId;
            vlSelf->top__DOT__u_dcache__DOT__wb__DOT__entries_3_resp 
                = ((5U == (IData)(vlSelf->top__DOT__u_dcache__DOT__pipe_io_wbReq_bits_opcode))
                    ? 5U : ((IData)(vlSelf->top__DOT__u_dcache__DOT__wb__DOT___reqResp_T_5)
                             ? 0U : (IData)(vlSelf->top__DOT__u_dcache__DOT__wb__DOT___reqResp_T_7)));
            vlSelf->top__DOT__u_dcache__DOT__wb__DOT__entries_3_opcode 
                = vlSelf->top__DOT__u_dcache__DOT__pipe_io_wbReq_bits_opcode;
            vlSelf->top__DOT__u_dcache__DOT__wb__DOT__entries_3_addr 
                = (0xffffffffffc0ULL & vlSelf->top__DOT__u_dcache__DOT__pipe_io_wbReq_bits_addr);
        }
        if (vlSelf->top__DOT__u_dcache__DOT__wb__DOT__doAlloc_2) {
            vlSelf->top__DOT__u_dcache__DOT__wb__DOT__entries_2_snpTxnId 
                = vlSelf->top__DOT__u_dcache__DOT__pipe_io_wbReq_bits_snpTxnId;
            vlSelf->top__DOT__u_dcache__DOT__wb__DOT__entries_2_resp 
                = ((5U == (IData)(vlSelf->top__DOT__u_dcache__DOT__pipe_io_wbReq_bits_opcode))
                    ? 5U : ((IData)(vlSelf->top__DOT__u_dcache__DOT__wb__DOT___reqResp_T_5)
                             ? 0U : (IData)(vlSelf->top__DOT__u_dcache__DOT__wb__DOT___reqResp_T_7)));
            vlSelf->top__DOT__u_dcache__DOT__wb__DOT__entries_2_opcode 
                = vlSelf->top__DOT__u_dcache__DOT__pipe_io_wbReq_bits_opcode;
            vlSelf->top__DOT__u_dcache__DOT__wb__DOT__entries_2_addr 
                = (0xffffffffffc0ULL & vlSelf->top__DOT__u_dcache__DOT__pipe_io_wbReq_bits_addr);
        }
        if (vlSelf->top__DOT__u_dcache__DOT__wb__DOT__doAlloc_1) {
            vlSelf->top__DOT__u_dcache__DOT__wb__DOT__entries_1_snpTxnId 
                = vlSelf->top__DOT__u_dcache__DOT__pipe_io_wbReq_bits_snpTxnId;
            vlSelf->top__DOT__u_dcache__DOT__wb__DOT__entries_1_resp 
                = ((5U == (IData)(vlSelf->top__DOT__u_dcache__DOT__pipe_io_wbReq_bits_opcode))
                    ? 5U : ((IData)(vlSelf->top__DOT__u_dcache__DOT__wb__DOT___reqResp_T_5)
                             ? 0U : (IData)(vlSelf->top__DOT__u_dcache__DOT__wb__DOT___reqResp_T_7)));
            vlSelf->top__DOT__u_dcache__DOT__wb__DOT__entries_1_opcode 
                = vlSelf->top__DOT__u_dcache__DOT__pipe_io_wbReq_bits_opcode;
            vlSelf->top__DOT__u_dcache__DOT__wb__DOT__entries_1_addr 
                = (0xffffffffffc0ULL & vlSelf->top__DOT__u_dcache__DOT__pipe_io_wbReq_bits_addr);
        }
        if (vlSelf->top__DOT__u_dcache__DOT__wb__DOT__doAlloc) {
            vlSelf->top__DOT__u_dcache__DOT__wb__DOT__entries_0_snpTxnId 
                = vlSelf->top__DOT__u_dcache__DOT__pipe_io_wbReq_bits_snpTxnId;
            vlSelf->top__DOT__u_dcache__DOT__wb__DOT__entries_0_resp 
                = ((5U == (IData)(vlSelf->top__DOT__u_dcache__DOT__pipe_io_wbReq_bits_opcode))
                    ? 5U : ((IData)(vlSelf->top__DOT__u_dcache__DOT__wb__DOT___reqResp_T_5)
                             ? 0U : (IData)(vlSelf->top__DOT__u_dcache__DOT__wb__DOT___reqResp_T_7)));
            vlSelf->top__DOT__u_dcache__DOT__wb__DOT__entries_0_opcode 
                = vlSelf->top__DOT__u_dcache__DOT__pipe_io_wbReq_bits_opcode;
            vlSelf->top__DOT__u_dcache__DOT__wb__DOT__entries_0_addr 
                = (0xffffffffffc0ULL & vlSelf->top__DOT__u_dcache__DOT__pipe_io_wbReq_bits_addr);
        }
        vlSelf->top__DOT__u_dcache__DOT__miss__DOT__entries_15_dbid 
            = ((IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT__rxd_15)
                ? ((IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT__seen_15)
                    ? (IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT___GEN_3373)
                    : (0x80U ^ (IData)(vlSelf->top__DOT__u_l2__DOT__dat_id)))
                : (IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT___GEN_3373));
        vlSelf->top__DOT__u_dcache__DOT__miss__DOT__entries_14_dbid 
            = ((IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT__rxd_14)
                ? ((IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT__seen_14)
                    ? (IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT___GEN_3174)
                    : (0x80U ^ (IData)(vlSelf->top__DOT__u_l2__DOT__dat_id)))
                : (IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT___GEN_3174));
        vlSelf->top__DOT__u_dcache__DOT__miss__DOT__entries_13_dbid 
            = ((IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT__rxd_13)
                ? ((IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT__seen_13)
                    ? (IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT___GEN_2975)
                    : (0x80U ^ (IData)(vlSelf->top__DOT__u_l2__DOT__dat_id)))
                : (IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT___GEN_2975));
        vlSelf->top__DOT__u_dcache__DOT__miss__DOT__entries_12_dbid 
            = ((IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT__rxd_12)
                ? ((IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT__seen_12)
                    ? (IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT___GEN_2776)
                    : (0x80U ^ (IData)(vlSelf->top__DOT__u_l2__DOT__dat_id)))
                : (IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT___GEN_2776));
        vlSelf->top__DOT__u_dcache__DOT__miss__DOT__entries_11_dbid 
            = ((IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT__rxd_11)
                ? ((IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT__seen_11)
                    ? (IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT___GEN_2577)
                    : (0x80U ^ (IData)(vlSelf->top__DOT__u_l2__DOT__dat_id)))
                : (IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT___GEN_2577));
        vlSelf->top__DOT__u_dcache__DOT__miss__DOT__entries_10_dbid 
            = ((IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT__rxd_10)
                ? ((IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT__seen_10)
                    ? (IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT___GEN_2378)
                    : (0x80U ^ (IData)(vlSelf->top__DOT__u_l2__DOT__dat_id)))
                : (IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT___GEN_2378));
        vlSelf->top__DOT__u_dcache__DOT__miss__DOT__entries_9_dbid 
            = ((IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT__rxd_9)
                ? ((IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT__seen_9)
                    ? (IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT___GEN_2179)
                    : (0x80U ^ (IData)(vlSelf->top__DOT__u_l2__DOT__dat_id)))
                : (IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT___GEN_2179));
        vlSelf->top__DOT__u_dcache__DOT__miss__DOT__entries_8_dbid 
            = ((IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT__rxd_8)
                ? ((IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT__seen_8)
                    ? (IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT___GEN_1980)
                    : (0x80U ^ (IData)(vlSelf->top__DOT__u_l2__DOT__dat_id)))
                : (IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT___GEN_1980));
        vlSelf->top__DOT__u_dcache__DOT__miss__DOT__entries_7_dbid 
            = ((IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT__rxd_7)
                ? ((IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT__seen_7)
                    ? (IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT___GEN_1781)
                    : (0x80U ^ (IData)(vlSelf->top__DOT__u_l2__DOT__dat_id)))
                : (IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT___GEN_1781));
        vlSelf->top__DOT__u_dcache__DOT__miss__DOT__entries_6_dbid 
            = ((IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT__rxd_6)
                ? ((IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT__seen_6)
                    ? (IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT___GEN_1582)
                    : (0x80U ^ (IData)(vlSelf->top__DOT__u_l2__DOT__dat_id)))
                : (IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT___GEN_1582));
        vlSelf->top__DOT__u_dcache__DOT__miss__DOT__entries_5_dbid 
            = ((IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT__rxd_5)
                ? ((IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT__seen_5)
                    ? (IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT___GEN_1383)
                    : (0x80U ^ (IData)(vlSelf->top__DOT__u_l2__DOT__dat_id)))
                : (IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT___GEN_1383));
        vlSelf->top__DOT__u_dcache__DOT__miss__DOT__entries_4_dbid 
            = ((IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT__rxd_4)
                ? ((IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT__seen_4)
                    ? (IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT___GEN_1184)
                    : (0x80U ^ (IData)(vlSelf->top__DOT__u_l2__DOT__dat_id)))
                : (IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT___GEN_1184));
        vlSelf->top__DOT__u_dcache__DOT__miss__DOT__entries_3_dbid 
            = ((IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT__rxd_3)
                ? ((IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT__seen_3)
                    ? (IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT___GEN_985)
                    : (0x80U ^ (IData)(vlSelf->top__DOT__u_l2__DOT__dat_id)))
                : (IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT___GEN_985));
        vlSelf->top__DOT__u_dcache__DOT__miss__DOT__entries_2_dbid 
            = ((IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT__rxd_2)
                ? ((IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT__seen_2)
                    ? (IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT___GEN_786)
                    : (0x80U ^ (IData)(vlSelf->top__DOT__u_l2__DOT__dat_id)))
                : (IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT___GEN_786));
        vlSelf->top__DOT__u_dcache__DOT__miss__DOT__entries_1_dbid 
            = ((IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT__rxd_1)
                ? ((IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT__seen_1)
                    ? (IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT___GEN_587)
                    : (0x80U ^ (IData)(vlSelf->top__DOT__u_l2__DOT__dat_id)))
                : (IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT___GEN_587));
        vlSelf->top__DOT__u_dcache__DOT__miss__DOT__entries_0_dbid 
            = ((IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT__rxd)
                ? ((IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT__seen)
                    ? (IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT___GEN_388)
                    : (0x80U ^ (IData)(vlSelf->top__DOT__u_l2__DOT__dat_id)))
                : (IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT___GEN_388));
        if (((IData)(vlSelf->top__DOT__u_dcache__DOT__wb__DOT__rspHit_17) 
             & (~ (IData)(vlSelf->top__DOT__u_dcache__DOT__wb__DOT__entries_17_rspSeen)))) {
            vlSelf->top__DOT__u_dcache__DOT__wb__DOT__entries_17_compSrc = 0U;
            vlSelf->top__DOT__u_dcache__DOT__wb__DOT__entries_17_traceTag 
                = vlSelf->top__DOT__u_l2__DOT__rsp_trace;
        } else if (vlSelf->top__DOT__u_dcache__DOT__wb__DOT__doAlloc_17) {
            vlSelf->top__DOT__u_dcache__DOT__wb__DOT__entries_17_compSrc = 0U;
            vlSelf->top__DOT__u_dcache__DOT__wb__DOT__entries_17_traceTag = 0U;
        }
        if (((IData)(vlSelf->top__DOT__u_dcache__DOT__wb__DOT__rspHit_16) 
             & (~ (IData)(vlSelf->top__DOT__u_dcache__DOT__wb__DOT__entries_16_rspSeen)))) {
            vlSelf->top__DOT__u_dcache__DOT__wb__DOT__entries_16_compSrc = 0U;
            vlSelf->top__DOT__u_dcache__DOT__wb__DOT__entries_16_traceTag 
                = vlSelf->top__DOT__u_l2__DOT__rsp_trace;
        } else if (vlSelf->top__DOT__u_dcache__DOT__wb__DOT__doAlloc_16) {
            vlSelf->top__DOT__u_dcache__DOT__wb__DOT__entries_16_compSrc = 0U;
            vlSelf->top__DOT__u_dcache__DOT__wb__DOT__entries_16_traceTag = 0U;
        }
        if (((IData)(vlSelf->top__DOT__u_dcache__DOT__wb__DOT__rspHit_15) 
             & (~ (IData)(vlSelf->top__DOT__u_dcache__DOT__wb__DOT__entries_15_rspSeen)))) {
            vlSelf->top__DOT__u_dcache__DOT__wb__DOT__entries_15_compSrc = 0U;
            vlSelf->top__DOT__u_dcache__DOT__wb__DOT__entries_15_traceTag 
                = vlSelf->top__DOT__u_l2__DOT__rsp_trace;
        } else if (vlSelf->top__DOT__u_dcache__DOT__wb__DOT__doAlloc_15) {
            vlSelf->top__DOT__u_dcache__DOT__wb__DOT__entries_15_compSrc = 0U;
            vlSelf->top__DOT__u_dcache__DOT__wb__DOT__entries_15_traceTag = 0U;
        }
        if (((IData)(vlSelf->top__DOT__u_dcache__DOT__wb__DOT__rspHit_14) 
             & (~ (IData)(vlSelf->top__DOT__u_dcache__DOT__wb__DOT__entries_14_rspSeen)))) {
            vlSelf->top__DOT__u_dcache__DOT__wb__DOT__entries_14_compSrc = 0U;
            vlSelf->top__DOT__u_dcache__DOT__wb__DOT__entries_14_traceTag 
                = vlSelf->top__DOT__u_l2__DOT__rsp_trace;
        } else if (vlSelf->top__DOT__u_dcache__DOT__wb__DOT__doAlloc_14) {
            vlSelf->top__DOT__u_dcache__DOT__wb__DOT__entries_14_compSrc = 0U;
            vlSelf->top__DOT__u_dcache__DOT__wb__DOT__entries_14_traceTag = 0U;
        }
        if (((IData)(vlSelf->top__DOT__u_dcache__DOT__wb__DOT__rspHit_13) 
             & (~ (IData)(vlSelf->top__DOT__u_dcache__DOT__wb__DOT__entries_13_rspSeen)))) {
            vlSelf->top__DOT__u_dcache__DOT__wb__DOT__entries_13_compSrc = 0U;
            vlSelf->top__DOT__u_dcache__DOT__wb__DOT__entries_13_traceTag 
                = vlSelf->top__DOT__u_l2__DOT__rsp_trace;
        } else if (vlSelf->top__DOT__u_dcache__DOT__wb__DOT__doAlloc_13) {
            vlSelf->top__DOT__u_dcache__DOT__wb__DOT__entries_13_compSrc = 0U;
            vlSelf->top__DOT__u_dcache__DOT__wb__DOT__entries_13_traceTag = 0U;
        }
        if (((IData)(vlSelf->top__DOT__u_dcache__DOT__wb__DOT__rspHit_12) 
             & (~ (IData)(vlSelf->top__DOT__u_dcache__DOT__wb__DOT__entries_12_rspSeen)))) {
            vlSelf->top__DOT__u_dcache__DOT__wb__DOT__entries_12_compSrc = 0U;
            vlSelf->top__DOT__u_dcache__DOT__wb__DOT__entries_12_traceTag 
                = vlSelf->top__DOT__u_l2__DOT__rsp_trace;
        } else if (vlSelf->top__DOT__u_dcache__DOT__wb__DOT__doAlloc_12) {
            vlSelf->top__DOT__u_dcache__DOT__wb__DOT__entries_12_compSrc = 0U;
            vlSelf->top__DOT__u_dcache__DOT__wb__DOT__entries_12_traceTag = 0U;
        }
        if (((IData)(vlSelf->top__DOT__u_dcache__DOT__wb__DOT__rspHit_11) 
             & (~ (IData)(vlSelf->top__DOT__u_dcache__DOT__wb__DOT__entries_11_rspSeen)))) {
            vlSelf->top__DOT__u_dcache__DOT__wb__DOT__entries_11_compSrc = 0U;
            vlSelf->top__DOT__u_dcache__DOT__wb__DOT__entries_11_traceTag 
                = vlSelf->top__DOT__u_l2__DOT__rsp_trace;
        } else if (vlSelf->top__DOT__u_dcache__DOT__wb__DOT__doAlloc_11) {
            vlSelf->top__DOT__u_dcache__DOT__wb__DOT__entries_11_compSrc = 0U;
            vlSelf->top__DOT__u_dcache__DOT__wb__DOT__entries_11_traceTag = 0U;
        }
        if (((IData)(vlSelf->top__DOT__u_dcache__DOT__wb__DOT__rspHit_10) 
             & (~ (IData)(vlSelf->top__DOT__u_dcache__DOT__wb__DOT__entries_10_rspSeen)))) {
            vlSelf->top__DOT__u_dcache__DOT__wb__DOT__entries_10_compSrc = 0U;
            vlSelf->top__DOT__u_dcache__DOT__wb__DOT__entries_10_traceTag 
                = vlSelf->top__DOT__u_l2__DOT__rsp_trace;
        } else if (vlSelf->top__DOT__u_dcache__DOT__wb__DOT__doAlloc_10) {
            vlSelf->top__DOT__u_dcache__DOT__wb__DOT__entries_10_compSrc = 0U;
            vlSelf->top__DOT__u_dcache__DOT__wb__DOT__entries_10_traceTag = 0U;
        }
        if (((IData)(vlSelf->top__DOT__u_dcache__DOT__wb__DOT__rspHit_9) 
             & (~ (IData)(vlSelf->top__DOT__u_dcache__DOT__wb__DOT__entries_9_rspSeen)))) {
            vlSelf->top__DOT__u_dcache__DOT__wb__DOT__entries_9_compSrc = 0U;
            vlSelf->top__DOT__u_dcache__DOT__wb__DOT__entries_9_traceTag 
                = vlSelf->top__DOT__u_l2__DOT__rsp_trace;
        } else if (vlSelf->top__DOT__u_dcache__DOT__wb__DOT__doAlloc_9) {
            vlSelf->top__DOT__u_dcache__DOT__wb__DOT__entries_9_compSrc = 0U;
            vlSelf->top__DOT__u_dcache__DOT__wb__DOT__entries_9_traceTag = 0U;
        }
        if (((IData)(vlSelf->top__DOT__u_dcache__DOT__wb__DOT__rspHit_8) 
             & (~ (IData)(vlSelf->top__DOT__u_dcache__DOT__wb__DOT__entries_8_rspSeen)))) {
            vlSelf->top__DOT__u_dcache__DOT__wb__DOT__entries_8_compSrc = 0U;
            vlSelf->top__DOT__u_dcache__DOT__wb__DOT__entries_8_traceTag 
                = vlSelf->top__DOT__u_l2__DOT__rsp_trace;
        } else if (vlSelf->top__DOT__u_dcache__DOT__wb__DOT__doAlloc_8) {
            vlSelf->top__DOT__u_dcache__DOT__wb__DOT__entries_8_compSrc = 0U;
            vlSelf->top__DOT__u_dcache__DOT__wb__DOT__entries_8_traceTag = 0U;
        }
        if (((IData)(vlSelf->top__DOT__u_dcache__DOT__wb__DOT__rspHit_7) 
             & (~ (IData)(vlSelf->top__DOT__u_dcache__DOT__wb__DOT__entries_7_rspSeen)))) {
            vlSelf->top__DOT__u_dcache__DOT__wb__DOT__entries_7_compSrc = 0U;
            vlSelf->top__DOT__u_dcache__DOT__wb__DOT__entries_7_traceTag 
                = vlSelf->top__DOT__u_l2__DOT__rsp_trace;
        } else if (vlSelf->top__DOT__u_dcache__DOT__wb__DOT__doAlloc_7) {
            vlSelf->top__DOT__u_dcache__DOT__wb__DOT__entries_7_compSrc = 0U;
            vlSelf->top__DOT__u_dcache__DOT__wb__DOT__entries_7_traceTag = 0U;
        }
        if (((IData)(vlSelf->top__DOT__u_dcache__DOT__wb__DOT__rspHit_6) 
             & (~ (IData)(vlSelf->top__DOT__u_dcache__DOT__wb__DOT__entries_6_rspSeen)))) {
            vlSelf->top__DOT__u_dcache__DOT__wb__DOT__entries_6_compSrc = 0U;
            vlSelf->top__DOT__u_dcache__DOT__wb__DOT__entries_6_traceTag 
                = vlSelf->top__DOT__u_l2__DOT__rsp_trace;
        } else if (vlSelf->top__DOT__u_dcache__DOT__wb__DOT__doAlloc_6) {
            vlSelf->top__DOT__u_dcache__DOT__wb__DOT__entries_6_compSrc = 0U;
            vlSelf->top__DOT__u_dcache__DOT__wb__DOT__entries_6_traceTag = 0U;
        }
        if (((IData)(vlSelf->top__DOT__u_dcache__DOT__wb__DOT__rspHit_5) 
             & (~ (IData)(vlSelf->top__DOT__u_dcache__DOT__wb__DOT__entries_5_rspSeen)))) {
            vlSelf->top__DOT__u_dcache__DOT__wb__DOT__entries_5_compSrc = 0U;
            vlSelf->top__DOT__u_dcache__DOT__wb__DOT__entries_5_traceTag 
                = vlSelf->top__DOT__u_l2__DOT__rsp_trace;
        } else if (vlSelf->top__DOT__u_dcache__DOT__wb__DOT__doAlloc_5) {
            vlSelf->top__DOT__u_dcache__DOT__wb__DOT__entries_5_compSrc = 0U;
            vlSelf->top__DOT__u_dcache__DOT__wb__DOT__entries_5_traceTag = 0U;
        }
        if (((IData)(vlSelf->top__DOT__u_dcache__DOT__wb__DOT__rspHit_4) 
             & (~ (IData)(vlSelf->top__DOT__u_dcache__DOT__wb__DOT__entries_4_rspSeen)))) {
            vlSelf->top__DOT__u_dcache__DOT__wb__DOT__entries_4_compSrc = 0U;
            vlSelf->top__DOT__u_dcache__DOT__wb__DOT__entries_4_traceTag 
                = vlSelf->top__DOT__u_l2__DOT__rsp_trace;
        } else if (vlSelf->top__DOT__u_dcache__DOT__wb__DOT__doAlloc_4) {
            vlSelf->top__DOT__u_dcache__DOT__wb__DOT__entries_4_compSrc = 0U;
            vlSelf->top__DOT__u_dcache__DOT__wb__DOT__entries_4_traceTag = 0U;
        }
        if (((IData)(vlSelf->top__DOT__u_dcache__DOT__wb__DOT__rspHit_3) 
             & (~ (IData)(vlSelf->top__DOT__u_dcache__DOT__wb__DOT__entries_3_rspSeen)))) {
            vlSelf->top__DOT__u_dcache__DOT__wb__DOT__entries_3_compSrc = 0U;
            vlSelf->top__DOT__u_dcache__DOT__wb__DOT__entries_3_traceTag 
                = vlSelf->top__DOT__u_l2__DOT__rsp_trace;
        } else if (vlSelf->top__DOT__u_dcache__DOT__wb__DOT__doAlloc_3) {
            vlSelf->top__DOT__u_dcache__DOT__wb__DOT__entries_3_compSrc = 0U;
            vlSelf->top__DOT__u_dcache__DOT__wb__DOT__entries_3_traceTag = 0U;
        }
        if (((IData)(vlSelf->top__DOT__u_dcache__DOT__wb__DOT__rspHit_2) 
             & (~ (IData)(vlSelf->top__DOT__u_dcache__DOT__wb__DOT__entries_2_rspSeen)))) {
            vlSelf->top__DOT__u_dcache__DOT__wb__DOT__entries_2_compSrc = 0U;
            vlSelf->top__DOT__u_dcache__DOT__wb__DOT__entries_2_traceTag 
                = vlSelf->top__DOT__u_l2__DOT__rsp_trace;
        } else if (vlSelf->top__DOT__u_dcache__DOT__wb__DOT__doAlloc_2) {
            vlSelf->top__DOT__u_dcache__DOT__wb__DOT__entries_2_compSrc = 0U;
            vlSelf->top__DOT__u_dcache__DOT__wb__DOT__entries_2_traceTag = 0U;
        }
        if (((IData)(vlSelf->top__DOT__u_dcache__DOT__wb__DOT__rspHit_1) 
             & (~ (IData)(vlSelf->top__DOT__u_dcache__DOT__wb__DOT__entries_1_rspSeen)))) {
            vlSelf->top__DOT__u_dcache__DOT__wb__DOT__entries_1_compSrc = 0U;
            vlSelf->top__DOT__u_dcache__DOT__wb__DOT__entries_1_traceTag 
                = vlSelf->top__DOT__u_l2__DOT__rsp_trace;
        } else if (vlSelf->top__DOT__u_dcache__DOT__wb__DOT__doAlloc_1) {
            vlSelf->top__DOT__u_dcache__DOT__wb__DOT__entries_1_compSrc = 0U;
            vlSelf->top__DOT__u_dcache__DOT__wb__DOT__entries_1_traceTag = 0U;
        }
        if (((IData)(vlSelf->top__DOT__u_dcache__DOT__wb__DOT__rspHit) 
             & (~ (IData)(vlSelf->top__DOT__u_dcache__DOT__wb__DOT__entries_0_rspSeen)))) {
            vlSelf->top__DOT__u_dcache__DOT__wb__DOT__entries_0_compSrc = 0U;
            vlSelf->top__DOT__u_dcache__DOT__wb__DOT__entries_0_traceTag 
                = vlSelf->top__DOT__u_l2__DOT__rsp_trace;
        } else if (vlSelf->top__DOT__u_dcache__DOT__wb__DOT__doAlloc) {
            vlSelf->top__DOT__u_dcache__DOT__wb__DOT__entries_0_compSrc = 0U;
            vlSelf->top__DOT__u_dcache__DOT__wb__DOT__entries_0_traceTag = 0U;
        }
        if ((((IData)(vlSelf->top__DOT__u_dcache__DOT__wb__DOT__rspHit_17) 
              & (IData)(vlSelf->top__DOT__u_dcache__DOT__wb__DOT__isDbid)) 
             & (~ (IData)(vlSelf->top__DOT__u_dcache__DOT__wb__DOT__entries_17_dbidValid)))) {
            vlSelf->top__DOT__u_dcache__DOT__wb__DOT__entries_17_dbid 
                = (0x80U ^ (IData)(vlSelf->top__DOT__u_l2__DOT__rsp_id));
        } else if (vlSelf->top__DOT__u_dcache__DOT__wb__DOT__doAlloc_17) {
            vlSelf->top__DOT__u_dcache__DOT__wb__DOT__entries_17_dbid = 0U;
        }
        if ((((IData)(vlSelf->top__DOT__u_dcache__DOT__wb__DOT__rspHit_16) 
              & (IData)(vlSelf->top__DOT__u_dcache__DOT__wb__DOT__isDbid)) 
             & (~ (IData)(vlSelf->top__DOT__u_dcache__DOT__wb__DOT__entries_16_dbidValid)))) {
            vlSelf->top__DOT__u_dcache__DOT__wb__DOT__entries_16_dbid 
                = (0x80U ^ (IData)(vlSelf->top__DOT__u_l2__DOT__rsp_id));
        } else if (vlSelf->top__DOT__u_dcache__DOT__wb__DOT__doAlloc_16) {
            vlSelf->top__DOT__u_dcache__DOT__wb__DOT__entries_16_dbid = 0U;
        }
        if ((((IData)(vlSelf->top__DOT__u_dcache__DOT__wb__DOT__rspHit_15) 
              & (IData)(vlSelf->top__DOT__u_dcache__DOT__wb__DOT__isDbid)) 
             & (~ (IData)(vlSelf->top__DOT__u_dcache__DOT__wb__DOT__entries_15_dbidValid)))) {
            vlSelf->top__DOT__u_dcache__DOT__wb__DOT__entries_15_dbid 
                = (0x80U ^ (IData)(vlSelf->top__DOT__u_l2__DOT__rsp_id));
        } else if (vlSelf->top__DOT__u_dcache__DOT__wb__DOT__doAlloc_15) {
            vlSelf->top__DOT__u_dcache__DOT__wb__DOT__entries_15_dbid = 0U;
        }
        if ((((IData)(vlSelf->top__DOT__u_dcache__DOT__wb__DOT__rspHit_14) 
              & (IData)(vlSelf->top__DOT__u_dcache__DOT__wb__DOT__isDbid)) 
             & (~ (IData)(vlSelf->top__DOT__u_dcache__DOT__wb__DOT__entries_14_dbidValid)))) {
            vlSelf->top__DOT__u_dcache__DOT__wb__DOT__entries_14_dbid 
                = (0x80U ^ (IData)(vlSelf->top__DOT__u_l2__DOT__rsp_id));
        } else if (vlSelf->top__DOT__u_dcache__DOT__wb__DOT__doAlloc_14) {
            vlSelf->top__DOT__u_dcache__DOT__wb__DOT__entries_14_dbid = 0U;
        }
        if ((((IData)(vlSelf->top__DOT__u_dcache__DOT__wb__DOT__rspHit_13) 
              & (IData)(vlSelf->top__DOT__u_dcache__DOT__wb__DOT__isDbid)) 
             & (~ (IData)(vlSelf->top__DOT__u_dcache__DOT__wb__DOT__entries_13_dbidValid)))) {
            vlSelf->top__DOT__u_dcache__DOT__wb__DOT__entries_13_dbid 
                = (0x80U ^ (IData)(vlSelf->top__DOT__u_l2__DOT__rsp_id));
        } else if (vlSelf->top__DOT__u_dcache__DOT__wb__DOT__doAlloc_13) {
            vlSelf->top__DOT__u_dcache__DOT__wb__DOT__entries_13_dbid = 0U;
        }
        if ((((IData)(vlSelf->top__DOT__u_dcache__DOT__wb__DOT__rspHit_12) 
              & (IData)(vlSelf->top__DOT__u_dcache__DOT__wb__DOT__isDbid)) 
             & (~ (IData)(vlSelf->top__DOT__u_dcache__DOT__wb__DOT__entries_12_dbidValid)))) {
            vlSelf->top__DOT__u_dcache__DOT__wb__DOT__entries_12_dbid 
                = (0x80U ^ (IData)(vlSelf->top__DOT__u_l2__DOT__rsp_id));
        } else if (vlSelf->top__DOT__u_dcache__DOT__wb__DOT__doAlloc_12) {
            vlSelf->top__DOT__u_dcache__DOT__wb__DOT__entries_12_dbid = 0U;
        }
        if ((((IData)(vlSelf->top__DOT__u_dcache__DOT__wb__DOT__rspHit_11) 
              & (IData)(vlSelf->top__DOT__u_dcache__DOT__wb__DOT__isDbid)) 
             & (~ (IData)(vlSelf->top__DOT__u_dcache__DOT__wb__DOT__entries_11_dbidValid)))) {
            vlSelf->top__DOT__u_dcache__DOT__wb__DOT__entries_11_dbid 
                = (0x80U ^ (IData)(vlSelf->top__DOT__u_l2__DOT__rsp_id));
        } else if (vlSelf->top__DOT__u_dcache__DOT__wb__DOT__doAlloc_11) {
            vlSelf->top__DOT__u_dcache__DOT__wb__DOT__entries_11_dbid = 0U;
        }
        if ((((IData)(vlSelf->top__DOT__u_dcache__DOT__wb__DOT__rspHit_10) 
              & (IData)(vlSelf->top__DOT__u_dcache__DOT__wb__DOT__isDbid)) 
             & (~ (IData)(vlSelf->top__DOT__u_dcache__DOT__wb__DOT__entries_10_dbidValid)))) {
            vlSelf->top__DOT__u_dcache__DOT__wb__DOT__entries_10_dbid 
                = (0x80U ^ (IData)(vlSelf->top__DOT__u_l2__DOT__rsp_id));
        } else if (vlSelf->top__DOT__u_dcache__DOT__wb__DOT__doAlloc_10) {
            vlSelf->top__DOT__u_dcache__DOT__wb__DOT__entries_10_dbid = 0U;
        }
        if ((((IData)(vlSelf->top__DOT__u_dcache__DOT__wb__DOT__rspHit_9) 
              & (IData)(vlSelf->top__DOT__u_dcache__DOT__wb__DOT__isDbid)) 
             & (~ (IData)(vlSelf->top__DOT__u_dcache__DOT__wb__DOT__entries_9_dbidValid)))) {
            vlSelf->top__DOT__u_dcache__DOT__wb__DOT__entries_9_dbid 
                = (0x80U ^ (IData)(vlSelf->top__DOT__u_l2__DOT__rsp_id));
        } else if (vlSelf->top__DOT__u_dcache__DOT__wb__DOT__doAlloc_9) {
            vlSelf->top__DOT__u_dcache__DOT__wb__DOT__entries_9_dbid = 0U;
        }
        if ((((IData)(vlSelf->top__DOT__u_dcache__DOT__wb__DOT__rspHit_8) 
              & (IData)(vlSelf->top__DOT__u_dcache__DOT__wb__DOT__isDbid)) 
             & (~ (IData)(vlSelf->top__DOT__u_dcache__DOT__wb__DOT__entries_8_dbidValid)))) {
            vlSelf->top__DOT__u_dcache__DOT__wb__DOT__entries_8_dbid 
                = (0x80U ^ (IData)(vlSelf->top__DOT__u_l2__DOT__rsp_id));
        } else if (vlSelf->top__DOT__u_dcache__DOT__wb__DOT__doAlloc_8) {
            vlSelf->top__DOT__u_dcache__DOT__wb__DOT__entries_8_dbid = 0U;
        }
        if ((((IData)(vlSelf->top__DOT__u_dcache__DOT__wb__DOT__rspHit_7) 
              & (IData)(vlSelf->top__DOT__u_dcache__DOT__wb__DOT__isDbid)) 
             & (~ (IData)(vlSelf->top__DOT__u_dcache__DOT__wb__DOT__entries_7_dbidValid)))) {
            vlSelf->top__DOT__u_dcache__DOT__wb__DOT__entries_7_dbid 
                = (0x80U ^ (IData)(vlSelf->top__DOT__u_l2__DOT__rsp_id));
        } else if (vlSelf->top__DOT__u_dcache__DOT__wb__DOT__doAlloc_7) {
            vlSelf->top__DOT__u_dcache__DOT__wb__DOT__entries_7_dbid = 0U;
        }
        if ((((IData)(vlSelf->top__DOT__u_dcache__DOT__wb__DOT__rspHit_6) 
              & (IData)(vlSelf->top__DOT__u_dcache__DOT__wb__DOT__isDbid)) 
             & (~ (IData)(vlSelf->top__DOT__u_dcache__DOT__wb__DOT__entries_6_dbidValid)))) {
            vlSelf->top__DOT__u_dcache__DOT__wb__DOT__entries_6_dbid 
                = (0x80U ^ (IData)(vlSelf->top__DOT__u_l2__DOT__rsp_id));
        } else if (vlSelf->top__DOT__u_dcache__DOT__wb__DOT__doAlloc_6) {
            vlSelf->top__DOT__u_dcache__DOT__wb__DOT__entries_6_dbid = 0U;
        }
        if ((((IData)(vlSelf->top__DOT__u_dcache__DOT__wb__DOT__rspHit_5) 
              & (IData)(vlSelf->top__DOT__u_dcache__DOT__wb__DOT__isDbid)) 
             & (~ (IData)(vlSelf->top__DOT__u_dcache__DOT__wb__DOT__entries_5_dbidValid)))) {
            vlSelf->top__DOT__u_dcache__DOT__wb__DOT__entries_5_dbid 
                = (0x80U ^ (IData)(vlSelf->top__DOT__u_l2__DOT__rsp_id));
        } else if (vlSelf->top__DOT__u_dcache__DOT__wb__DOT__doAlloc_5) {
            vlSelf->top__DOT__u_dcache__DOT__wb__DOT__entries_5_dbid = 0U;
        }
        if ((((IData)(vlSelf->top__DOT__u_dcache__DOT__wb__DOT__rspHit_4) 
              & (IData)(vlSelf->top__DOT__u_dcache__DOT__wb__DOT__isDbid)) 
             & (~ (IData)(vlSelf->top__DOT__u_dcache__DOT__wb__DOT__entries_4_dbidValid)))) {
            vlSelf->top__DOT__u_dcache__DOT__wb__DOT__entries_4_dbid 
                = (0x80U ^ (IData)(vlSelf->top__DOT__u_l2__DOT__rsp_id));
        } else if (vlSelf->top__DOT__u_dcache__DOT__wb__DOT__doAlloc_4) {
            vlSelf->top__DOT__u_dcache__DOT__wb__DOT__entries_4_dbid = 0U;
        }
        if ((((IData)(vlSelf->top__DOT__u_dcache__DOT__wb__DOT__rspHit_3) 
              & (IData)(vlSelf->top__DOT__u_dcache__DOT__wb__DOT__isDbid)) 
             & (~ (IData)(vlSelf->top__DOT__u_dcache__DOT__wb__DOT__entries_3_dbidValid)))) {
            vlSelf->top__DOT__u_dcache__DOT__wb__DOT__entries_3_dbid 
                = (0x80U ^ (IData)(vlSelf->top__DOT__u_l2__DOT__rsp_id));
        } else if (vlSelf->top__DOT__u_dcache__DOT__wb__DOT__doAlloc_3) {
            vlSelf->top__DOT__u_dcache__DOT__wb__DOT__entries_3_dbid = 0U;
        }
        if ((((IData)(vlSelf->top__DOT__u_dcache__DOT__wb__DOT__rspHit_2) 
              & (IData)(vlSelf->top__DOT__u_dcache__DOT__wb__DOT__isDbid)) 
             & (~ (IData)(vlSelf->top__DOT__u_dcache__DOT__wb__DOT__entries_2_dbidValid)))) {
            vlSelf->top__DOT__u_dcache__DOT__wb__DOT__entries_2_dbid 
                = (0x80U ^ (IData)(vlSelf->top__DOT__u_l2__DOT__rsp_id));
        } else if (vlSelf->top__DOT__u_dcache__DOT__wb__DOT__doAlloc_2) {
            vlSelf->top__DOT__u_dcache__DOT__wb__DOT__entries_2_dbid = 0U;
        }
        if ((((IData)(vlSelf->top__DOT__u_dcache__DOT__wb__DOT__rspHit_1) 
              & (IData)(vlSelf->top__DOT__u_dcache__DOT__wb__DOT__isDbid)) 
             & (~ (IData)(vlSelf->top__DOT__u_dcache__DOT__wb__DOT__entries_1_dbidValid)))) {
            vlSelf->top__DOT__u_dcache__DOT__wb__DOT__entries_1_dbid 
                = (0x80U ^ (IData)(vlSelf->top__DOT__u_l2__DOT__rsp_id));
        } else if (vlSelf->top__DOT__u_dcache__DOT__wb__DOT__doAlloc_1) {
            vlSelf->top__DOT__u_dcache__DOT__wb__DOT__entries_1_dbid = 0U;
        }
        if ((((IData)(vlSelf->top__DOT__u_dcache__DOT__wb__DOT__rspHit) 
              & (IData)(vlSelf->top__DOT__u_dcache__DOT__wb__DOT__isDbid)) 
             & (~ (IData)(vlSelf->top__DOT__u_dcache__DOT__wb__DOT__entries_0_dbidValid)))) {
            vlSelf->top__DOT__u_dcache__DOT__wb__DOT__entries_0_dbid 
                = (0x80U ^ (IData)(vlSelf->top__DOT__u_l2__DOT__rsp_id));
        } else if (vlSelf->top__DOT__u_dcache__DOT__wb__DOT__doAlloc) {
            vlSelf->top__DOT__u_dcache__DOT__wb__DOT__entries_0_dbid = 0U;
        }
        if ((0U == (IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT__cmoState))) {
            if (vlSelf->top__DOT__u_dcache__DOT__miss__DOT___T_1937) {
                vlSelf->__Vdly__top__DOT__u_dcache__DOT__miss__DOT__cmoState = 1U;
                vlSelf->top__DOT__u_dcache__DOT__miss__DOT__cmoErr = 0U;
            }
        } else {
            if ((1U == (IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT__cmoState))) {
                if (((IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT___T_42) 
                     & (~ (IData)((0U != (IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT___txValid_T)))))) {
                    vlSelf->__Vdly__top__DOT__u_dcache__DOT__miss__DOT__cmoState = 2U;
                }
            } else {
                vlSelf->__Vdly__top__DOT__u_dcache__DOT__miss__DOT__cmoState 
                    = ((2U == (IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT__cmoState))
                        ? (IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT___GEN_3621)
                        : (IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT___GEN_3624));
            }
            if ((1U != (IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT__cmoState))) {
                if ((2U == (IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT__cmoState))) {
                    vlSelf->top__DOT__u_dcache__DOT__miss__DOT__cmoErr 
                        = vlSelf->top__DOT__u_dcache__DOT__miss__DOT___GEN_3622;
                }
            }
        }
        if (vlSelf->top__DOT__u_dcache__DOT__miss__DOT__doAlloc_15) {
            vlSelf->top__DOT__u_dcache__DOT__miss__DOT__entries_15_addr 
                = (0xffffffffffc0ULL & vlSelf->top__DOT__u_dcache__DOT__miss_io_missReq_bits_addr);
        }
        if (vlSelf->top__DOT__u_dcache__DOT__miss__DOT__doAlloc_14) {
            vlSelf->top__DOT__u_dcache__DOT__miss__DOT__entries_14_addr 
                = (0xffffffffffc0ULL & vlSelf->top__DOT__u_dcache__DOT__miss_io_missReq_bits_addr);
        }
        if (vlSelf->top__DOT__u_dcache__DOT__miss__DOT__doAlloc_13) {
            vlSelf->top__DOT__u_dcache__DOT__miss__DOT__entries_13_addr 
                = (0xffffffffffc0ULL & vlSelf->top__DOT__u_dcache__DOT__miss_io_missReq_bits_addr);
        }
        if (vlSelf->top__DOT__u_dcache__DOT__miss__DOT__doAlloc_12) {
            vlSelf->top__DOT__u_dcache__DOT__miss__DOT__entries_12_addr 
                = (0xffffffffffc0ULL & vlSelf->top__DOT__u_dcache__DOT__miss_io_missReq_bits_addr);
        }
        if (vlSelf->top__DOT__u_dcache__DOT__miss__DOT__doAlloc_1) {
            vlSelf->top__DOT__u_dcache__DOT__miss__DOT__entries_1_addr 
                = (0xffffffffffc0ULL & vlSelf->top__DOT__u_dcache__DOT__miss_io_missReq_bits_addr);
        }
        if (vlSelf->top__DOT__u_dcache__DOT__miss__DOT__doAlloc) {
            vlSelf->top__DOT__u_dcache__DOT__miss__DOT__entries_0_addr 
                = (0xffffffffffc0ULL & vlSelf->top__DOT__u_dcache__DOT__miss_io_missReq_bits_addr);
        }
        if (vlSelf->top__DOT__u_dcache__DOT__miss__DOT__doAlloc_3) {
            vlSelf->top__DOT__u_dcache__DOT__miss__DOT__entries_3_addr 
                = (0xffffffffffc0ULL & vlSelf->top__DOT__u_dcache__DOT__miss_io_missReq_bits_addr);
        }
        if (vlSelf->top__DOT__u_dcache__DOT__miss__DOT__doAlloc_2) {
            vlSelf->top__DOT__u_dcache__DOT__miss__DOT__entries_2_addr 
                = (0xffffffffffc0ULL & vlSelf->top__DOT__u_dcache__DOT__miss_io_missReq_bits_addr);
        }
        if (vlSelf->top__DOT__u_dcache__DOT__miss__DOT__doAlloc_11) {
            vlSelf->top__DOT__u_dcache__DOT__miss__DOT__entries_11_addr 
                = (0xffffffffffc0ULL & vlSelf->top__DOT__u_dcache__DOT__miss_io_missReq_bits_addr);
        }
        if (vlSelf->top__DOT__u_dcache__DOT__miss__DOT__doAlloc_10) {
            vlSelf->top__DOT__u_dcache__DOT__miss__DOT__entries_10_addr 
                = (0xffffffffffc0ULL & vlSelf->top__DOT__u_dcache__DOT__miss_io_missReq_bits_addr);
        }
        if (vlSelf->top__DOT__u_dcache__DOT__miss__DOT__doAlloc_9) {
            vlSelf->top__DOT__u_dcache__DOT__miss__DOT__entries_9_addr 
                = (0xffffffffffc0ULL & vlSelf->top__DOT__u_dcache__DOT__miss_io_missReq_bits_addr);
        }
        if (vlSelf->top__DOT__u_dcache__DOT__miss__DOT__doAlloc_8) {
            vlSelf->top__DOT__u_dcache__DOT__miss__DOT__entries_8_addr 
                = (0xffffffffffc0ULL & vlSelf->top__DOT__u_dcache__DOT__miss_io_missReq_bits_addr);
        }
        if (vlSelf->top__DOT__u_dcache__DOT__miss__DOT__doAlloc_7) {
            vlSelf->top__DOT__u_dcache__DOT__miss__DOT__entries_7_addr 
                = (0xffffffffffc0ULL & vlSelf->top__DOT__u_dcache__DOT__miss_io_missReq_bits_addr);
        }
        if (vlSelf->top__DOT__u_dcache__DOT__miss__DOT__doAlloc_6) {
            vlSelf->top__DOT__u_dcache__DOT__miss__DOT__entries_6_addr 
                = (0xffffffffffc0ULL & vlSelf->top__DOT__u_dcache__DOT__miss_io_missReq_bits_addr);
        }
        if (vlSelf->top__DOT__u_dcache__DOT__miss__DOT__doAlloc_5) {
            vlSelf->top__DOT__u_dcache__DOT__miss__DOT__entries_5_addr 
                = (0xffffffffffc0ULL & vlSelf->top__DOT__u_dcache__DOT__miss_io_missReq_bits_addr);
        }
        if (vlSelf->top__DOT__u_dcache__DOT__miss__DOT__doAlloc_4) {
            vlSelf->top__DOT__u_dcache__DOT__miss__DOT__entries_4_addr 
                = (0xffffffffffc0ULL & vlSelf->top__DOT__u_dcache__DOT__miss_io_missReq_bits_addr);
        }
    }
    vlSelf->top__DOT__u_dcache__DOT__miss__DOT___GEN_336 
        = (((0xcU == (IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT__storeEnt)) 
            & (0U == (IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT__storeSlot)))
            ? (IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT__entries_12_clients_0_id)
            : (((0xbU == (IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT__storeEnt)) 
                & (7U == (IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT__storeSlot)))
                ? (IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT__entries_11_clients_7_id)
                : (((0xbU == (IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT__storeEnt)) 
                    & (6U == (IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT__storeSlot)))
                    ? (IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT__entries_11_clients_6_id)
                    : (((0xbU == (IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT__storeEnt)) 
                        & (5U == (IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT__storeSlot)))
                        ? (IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT__entries_11_clients_5_id)
                        : (((0xbU == (IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT__storeEnt)) 
                            & (4U == (IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT__storeSlot)))
                            ? (IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT__entries_11_clients_4_id)
                            : (((0xbU == (IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT__storeEnt)) 
                                & (3U == (IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT__storeSlot)))
                                ? (IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT__entries_11_clients_3_id)
                                : (((0xbU == (IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT__storeEnt)) 
                                    & (2U == (IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT__storeSlot)))
                                    ? (IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT__entries_11_clients_2_id)
                                    : (((0xbU == (IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT__storeEnt)) 
                                        & (1U == (IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT__storeSlot)))
                                        ? (IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT__entries_11_clients_1_id)
                                        : (((0xbU == (IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT__storeEnt)) 
                                            & (0U == (IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT__storeSlot)))
                                            ? (IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT__entries_11_clients_0_id)
                                            : (((0xaU 
                                                 == (IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT__storeEnt)) 
                                                & (7U 
                                                   == (IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT__storeSlot)))
                                                ? (IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT__entries_10_clients_7_id)
                                                : (
                                                   ((0xaU 
                                                     == (IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT__storeEnt)) 
                                                    & (6U 
                                                       == (IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT__storeSlot)))
                                                    ? (IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT__entries_10_clients_6_id)
                                                    : 
                                                   (((0xaU 
                                                      == (IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT__storeEnt)) 
                                                     & (5U 
                                                        == (IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT__storeSlot)))
                                                     ? (IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT__entries_10_clients_5_id)
                                                     : (IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT___GEN_324)))))))))))));
    vlSelf->top__DOT__u_dcache__DOT__pipe__DOT__plru__DOT___GEN_438 
        = ((0xb6U == (0xffU & (IData)((vlSelf->top__DOT__u_dcache__DOT__loads_0__DOT__s2_req_vaddr 
                                       >> 6U)))) ? (IData)(vlSelf->top__DOT__u_dcache__DOT__pipe__DOT__plru__DOT__state_182)
            : ((0xb5U == (0xffU & (IData)((vlSelf->top__DOT__u_dcache__DOT__loads_0__DOT__s2_req_vaddr 
                                           >> 6U))))
                ? (IData)(vlSelf->top__DOT__u_dcache__DOT__pipe__DOT__plru__DOT__state_181)
                : ((0xb4U == (0xffU & (IData)((vlSelf->top__DOT__u_dcache__DOT__loads_0__DOT__s2_req_vaddr 
                                               >> 6U))))
                    ? (IData)(vlSelf->top__DOT__u_dcache__DOT__pipe__DOT__plru__DOT__state_180)
                    : ((0xb3U == (0xffU & (IData)((vlSelf->top__DOT__u_dcache__DOT__loads_0__DOT__s2_req_vaddr 
                                                   >> 6U))))
                        ? (IData)(vlSelf->top__DOT__u_dcache__DOT__pipe__DOT__plru__DOT__state_179)
                        : ((0xb2U == (0xffU & (IData)(
                                                      (vlSelf->top__DOT__u_dcache__DOT__loads_0__DOT__s2_req_vaddr 
                                                       >> 6U))))
                            ? (IData)(vlSelf->top__DOT__u_dcache__DOT__pipe__DOT__plru__DOT__state_178)
                            : ((0xb1U == (0xffU & (IData)(
                                                          (vlSelf->top__DOT__u_dcache__DOT__loads_0__DOT__s2_req_vaddr 
                                                           >> 6U))))
                                ? (IData)(vlSelf->top__DOT__u_dcache__DOT__pipe__DOT__plru__DOT__state_177)
                                : ((0xb0U == (0xffU 
                                              & (IData)(
                                                        (vlSelf->top__DOT__u_dcache__DOT__loads_0__DOT__s2_req_vaddr 
                                                         >> 6U))))
                                    ? (IData)(vlSelf->top__DOT__u_dcache__DOT__pipe__DOT__plru__DOT__state_176)
                                    : ((0xafU == (0xffU 
                                                  & (IData)(
                                                            (vlSelf->top__DOT__u_dcache__DOT__loads_0__DOT__s2_req_vaddr 
                                                             >> 6U))))
                                        ? (IData)(vlSelf->top__DOT__u_dcache__DOT__pipe__DOT__plru__DOT__state_175)
                                        : ((0xaeU == 
                                            (0xffU 
                                             & (IData)(
                                                       (vlSelf->top__DOT__u_dcache__DOT__loads_0__DOT__s2_req_vaddr 
                                                        >> 6U))))
                                            ? (IData)(vlSelf->top__DOT__u_dcache__DOT__pipe__DOT__plru__DOT__state_174)
                                            : ((0xadU 
                                                == 
                                                (0xffU 
                                                 & (IData)(
                                                           (vlSelf->top__DOT__u_dcache__DOT__loads_0__DOT__s2_req_vaddr 
                                                            >> 6U))))
                                                ? (IData)(vlSelf->top__DOT__u_dcache__DOT__pipe__DOT__plru__DOT__state_173)
                                                : (
                                                   (0xacU 
                                                    == 
                                                    (0xffU 
                                                     & (IData)(
                                                               (vlSelf->top__DOT__u_dcache__DOT__loads_0__DOT__s2_req_vaddr 
                                                                >> 6U))))
                                                    ? (IData)(vlSelf->top__DOT__u_dcache__DOT__pipe__DOT__plru__DOT__state_172)
                                                    : 
                                                   ((0xabU 
                                                     == 
                                                     (0xffU 
                                                      & (IData)(
                                                                (vlSelf->top__DOT__u_dcache__DOT__loads_0__DOT__s2_req_vaddr 
                                                                 >> 6U))))
                                                     ? (IData)(vlSelf->top__DOT__u_dcache__DOT__pipe__DOT__plru__DOT__state_171)
                                                     : 
                                                    ((0xaaU 
                                                      == 
                                                      (0xffU 
                                                       & (IData)(
                                                                 (vlSelf->top__DOT__u_dcache__DOT__loads_0__DOT__s2_req_vaddr 
                                                                  >> 6U))))
                                                      ? (IData)(vlSelf->top__DOT__u_dcache__DOT__pipe__DOT__plru__DOT__state_170)
                                                      : (IData)(vlSelf->top__DOT__u_dcache__DOT__pipe__DOT__plru__DOT___GEN_425))))))))))))));
    vlSelf->top__DOT__u_dcache__DOT__pipe__DOT__needSearch 
        = ((~ (IData)(vlSelf->top__DOT__u_dcache__DOT__pipe__DOT__useEmpty)) 
           & (IData)(vlSelf->top__DOT__u_dcache__DOT__pipe__DOT___needSearch_T_3));
    if ((0xb6U == (0xffU & (IData)((vlSelf->pipe0_load_vaddr 
                                    >> 6U))))) {
        vlSelf->top__DOT__u_dcache__DOT__meta__DOT___GEN_3254 
            = vlSelf->top__DOT__u_dcache__DOT__meta__DOT__meta_182_0_coh;
        vlSelf->top__DOT__u_dcache__DOT__meta__DOT___GEN_3510 
            = vlSelf->top__DOT__u_dcache__DOT__meta__DOT__meta_182_1_coh;
        vlSelf->top__DOT__u_dcache__DOT__meta__DOT___GEN_3766 
            = vlSelf->top__DOT__u_dcache__DOT__meta__DOT__meta_182_2_coh;
        vlSelf->top__DOT__u_dcache__DOT__meta__DOT___GEN_4022 
            = vlSelf->top__DOT__u_dcache__DOT__meta__DOT__meta_182_3_coh;
    } else if ((0xb5U == (0xffU & (IData)((vlSelf->pipe0_load_vaddr 
                                           >> 6U))))) {
        vlSelf->top__DOT__u_dcache__DOT__meta__DOT___GEN_3254 
            = vlSelf->top__DOT__u_dcache__DOT__meta__DOT__meta_181_0_coh;
        vlSelf->top__DOT__u_dcache__DOT__meta__DOT___GEN_3510 
            = vlSelf->top__DOT__u_dcache__DOT__meta__DOT__meta_181_1_coh;
        vlSelf->top__DOT__u_dcache__DOT__meta__DOT___GEN_3766 
            = vlSelf->top__DOT__u_dcache__DOT__meta__DOT__meta_181_2_coh;
        vlSelf->top__DOT__u_dcache__DOT__meta__DOT___GEN_4022 
            = vlSelf->top__DOT__u_dcache__DOT__meta__DOT__meta_181_3_coh;
    } else if ((0xb4U == (0xffU & (IData)((vlSelf->pipe0_load_vaddr 
                                           >> 6U))))) {
        vlSelf->top__DOT__u_dcache__DOT__meta__DOT___GEN_3254 
            = vlSelf->top__DOT__u_dcache__DOT__meta__DOT__meta_180_0_coh;
        vlSelf->top__DOT__u_dcache__DOT__meta__DOT___GEN_3510 
            = vlSelf->top__DOT__u_dcache__DOT__meta__DOT__meta_180_1_coh;
        vlSelf->top__DOT__u_dcache__DOT__meta__DOT___GEN_3766 
            = vlSelf->top__DOT__u_dcache__DOT__meta__DOT__meta_180_2_coh;
        vlSelf->top__DOT__u_dcache__DOT__meta__DOT___GEN_4022 
            = vlSelf->top__DOT__u_dcache__DOT__meta__DOT__meta_180_3_coh;
    } else if ((0xb3U == (0xffU & (IData)((vlSelf->pipe0_load_vaddr 
                                           >> 6U))))) {
        vlSelf->top__DOT__u_dcache__DOT__meta__DOT___GEN_3254 
            = vlSelf->top__DOT__u_dcache__DOT__meta__DOT__meta_179_0_coh;
        vlSelf->top__DOT__u_dcache__DOT__meta__DOT___GEN_3510 
            = vlSelf->top__DOT__u_dcache__DOT__meta__DOT__meta_179_1_coh;
        vlSelf->top__DOT__u_dcache__DOT__meta__DOT___GEN_3766 
            = vlSelf->top__DOT__u_dcache__DOT__meta__DOT__meta_179_2_coh;
        vlSelf->top__DOT__u_dcache__DOT__meta__DOT___GEN_4022 
            = vlSelf->top__DOT__u_dcache__DOT__meta__DOT__meta_179_3_coh;
    } else if ((0xb2U == (0xffU & (IData)((vlSelf->pipe0_load_vaddr 
                                           >> 6U))))) {
        vlSelf->top__DOT__u_dcache__DOT__meta__DOT___GEN_3254 
            = vlSelf->top__DOT__u_dcache__DOT__meta__DOT__meta_178_0_coh;
        vlSelf->top__DOT__u_dcache__DOT__meta__DOT___GEN_3510 
            = vlSelf->top__DOT__u_dcache__DOT__meta__DOT__meta_178_1_coh;
        vlSelf->top__DOT__u_dcache__DOT__meta__DOT___GEN_3766 
            = vlSelf->top__DOT__u_dcache__DOT__meta__DOT__meta_178_2_coh;
        vlSelf->top__DOT__u_dcache__DOT__meta__DOT___GEN_4022 
            = vlSelf->top__DOT__u_dcache__DOT__meta__DOT__meta_178_3_coh;
    } else if ((0xb1U == (0xffU & (IData)((vlSelf->pipe0_load_vaddr 
                                           >> 6U))))) {
        vlSelf->top__DOT__u_dcache__DOT__meta__DOT___GEN_3254 
            = vlSelf->top__DOT__u_dcache__DOT__meta__DOT__meta_177_0_coh;
        vlSelf->top__DOT__u_dcache__DOT__meta__DOT___GEN_3510 
            = vlSelf->top__DOT__u_dcache__DOT__meta__DOT__meta_177_1_coh;
        vlSelf->top__DOT__u_dcache__DOT__meta__DOT___GEN_3766 
            = vlSelf->top__DOT__u_dcache__DOT__meta__DOT__meta_177_2_coh;
        vlSelf->top__DOT__u_dcache__DOT__meta__DOT___GEN_4022 
            = vlSelf->top__DOT__u_dcache__DOT__meta__DOT__meta_177_3_coh;
    } else if ((0xb0U == (0xffU & (IData)((vlSelf->pipe0_load_vaddr 
                                           >> 6U))))) {
        vlSelf->top__DOT__u_dcache__DOT__meta__DOT___GEN_3254 
            = vlSelf->top__DOT__u_dcache__DOT__meta__DOT__meta_176_0_coh;
        vlSelf->top__DOT__u_dcache__DOT__meta__DOT___GEN_3510 
            = vlSelf->top__DOT__u_dcache__DOT__meta__DOT__meta_176_1_coh;
        vlSelf->top__DOT__u_dcache__DOT__meta__DOT___GEN_3766 
            = vlSelf->top__DOT__u_dcache__DOT__meta__DOT__meta_176_2_coh;
        vlSelf->top__DOT__u_dcache__DOT__meta__DOT___GEN_4022 
            = vlSelf->top__DOT__u_dcache__DOT__meta__DOT__meta_176_3_coh;
    } else if ((0xafU == (0xffU & (IData)((vlSelf->pipe0_load_vaddr 
                                           >> 6U))))) {
        vlSelf->top__DOT__u_dcache__DOT__meta__DOT___GEN_3254 
            = vlSelf->top__DOT__u_dcache__DOT__meta__DOT__meta_175_0_coh;
        vlSelf->top__DOT__u_dcache__DOT__meta__DOT___GEN_3510 
            = vlSelf->top__DOT__u_dcache__DOT__meta__DOT__meta_175_1_coh;
        vlSelf->top__DOT__u_dcache__DOT__meta__DOT___GEN_3766 
            = vlSelf->top__DOT__u_dcache__DOT__meta__DOT__meta_175_2_coh;
        vlSelf->top__DOT__u_dcache__DOT__meta__DOT___GEN_4022 
            = vlSelf->top__DOT__u_dcache__DOT__meta__DOT__meta_175_3_coh;
    } else if ((0xaeU == (0xffU & (IData)((vlSelf->pipe0_load_vaddr 
                                           >> 6U))))) {
        vlSelf->top__DOT__u_dcache__DOT__meta__DOT___GEN_3254 
            = vlSelf->top__DOT__u_dcache__DOT__meta__DOT__meta_174_0_coh;
        vlSelf->top__DOT__u_dcache__DOT__meta__DOT___GEN_3510 
            = vlSelf->top__DOT__u_dcache__DOT__meta__DOT__meta_174_1_coh;
        vlSelf->top__DOT__u_dcache__DOT__meta__DOT___GEN_3766 
            = vlSelf->top__DOT__u_dcache__DOT__meta__DOT__meta_174_2_coh;
        vlSelf->top__DOT__u_dcache__DOT__meta__DOT___GEN_4022 
            = vlSelf->top__DOT__u_dcache__DOT__meta__DOT__meta_174_3_coh;
    } else if ((0xadU == (0xffU & (IData)((vlSelf->pipe0_load_vaddr 
                                           >> 6U))))) {
        vlSelf->top__DOT__u_dcache__DOT__meta__DOT___GEN_3254 
            = vlSelf->top__DOT__u_dcache__DOT__meta__DOT__meta_173_0_coh;
        vlSelf->top__DOT__u_dcache__DOT__meta__DOT___GEN_3510 
            = vlSelf->top__DOT__u_dcache__DOT__meta__DOT__meta_173_1_coh;
        vlSelf->top__DOT__u_dcache__DOT__meta__DOT___GEN_3766 
            = vlSelf->top__DOT__u_dcache__DOT__meta__DOT__meta_173_2_coh;
        vlSelf->top__DOT__u_dcache__DOT__meta__DOT___GEN_4022 
            = vlSelf->top__DOT__u_dcache__DOT__meta__DOT__meta_173_3_coh;
    } else if ((0xacU == (0xffU & (IData)((vlSelf->pipe0_load_vaddr 
                                           >> 6U))))) {
        vlSelf->top__DOT__u_dcache__DOT__meta__DOT___GEN_3254 
            = vlSelf->top__DOT__u_dcache__DOT__meta__DOT__meta_172_0_coh;
        vlSelf->top__DOT__u_dcache__DOT__meta__DOT___GEN_3510 
            = vlSelf->top__DOT__u_dcache__DOT__meta__DOT__meta_172_1_coh;
        vlSelf->top__DOT__u_dcache__DOT__meta__DOT___GEN_3766 
            = vlSelf->top__DOT__u_dcache__DOT__meta__DOT__meta_172_2_coh;
        vlSelf->top__DOT__u_dcache__DOT__meta__DOT___GEN_4022 
            = vlSelf->top__DOT__u_dcache__DOT__meta__DOT__meta_172_3_coh;
    } else if ((0xabU == (0xffU & (IData)((vlSelf->pipe0_load_vaddr 
                                           >> 6U))))) {
        vlSelf->top__DOT__u_dcache__DOT__meta__DOT___GEN_3254 
            = vlSelf->top__DOT__u_dcache__DOT__meta__DOT__meta_171_0_coh;
        vlSelf->top__DOT__u_dcache__DOT__meta__DOT___GEN_3510 
            = vlSelf->top__DOT__u_dcache__DOT__meta__DOT__meta_171_1_coh;
        vlSelf->top__DOT__u_dcache__DOT__meta__DOT___GEN_3766 
            = vlSelf->top__DOT__u_dcache__DOT__meta__DOT__meta_171_2_coh;
        vlSelf->top__DOT__u_dcache__DOT__meta__DOT___GEN_4022 
            = vlSelf->top__DOT__u_dcache__DOT__meta__DOT__meta_171_3_coh;
    } else if ((0xaaU == (0xffU & (IData)((vlSelf->pipe0_load_vaddr 
                                           >> 6U))))) {
        vlSelf->top__DOT__u_dcache__DOT__meta__DOT___GEN_3254 
            = vlSelf->top__DOT__u_dcache__DOT__meta__DOT__meta_170_0_coh;
        vlSelf->top__DOT__u_dcache__DOT__meta__DOT___GEN_3510 
            = vlSelf->top__DOT__u_dcache__DOT__meta__DOT__meta_170_1_coh;
        vlSelf->top__DOT__u_dcache__DOT__meta__DOT___GEN_3766 
            = vlSelf->top__DOT__u_dcache__DOT__meta__DOT__meta_170_2_coh;
        vlSelf->top__DOT__u_dcache__DOT__meta__DOT___GEN_4022 
            = vlSelf->top__DOT__u_dcache__DOT__meta__DOT__meta_170_3_coh;
    } else {
        vlSelf->top__DOT__u_dcache__DOT__meta__DOT___GEN_3254 
            = vlSelf->top__DOT__u_dcache__DOT__meta__DOT___GEN_3241;
        vlSelf->top__DOT__u_dcache__DOT__meta__DOT___GEN_3510 
            = vlSelf->top__DOT__u_dcache__DOT__meta__DOT___GEN_3497;
        vlSelf->top__DOT__u_dcache__DOT__meta__DOT___GEN_3766 
            = vlSelf->top__DOT__u_dcache__DOT__meta__DOT___GEN_3753;
        vlSelf->top__DOT__u_dcache__DOT__meta__DOT___GEN_4022 
            = vlSelf->top__DOT__u_dcache__DOT__meta__DOT___GEN_4009;
    }
    if ((0xb6U == (0xffU & (IData)((vlSelf->pipe1_load_vaddr 
                                    >> 6U))))) {
        vlSelf->top__DOT__u_dcache__DOT__meta__DOT___GEN_4290 
            = vlSelf->top__DOT__u_dcache__DOT__meta__DOT__meta_182_0_coh;
        vlSelf->top__DOT__u_dcache__DOT__meta__DOT___GEN_4546 
            = vlSelf->top__DOT__u_dcache__DOT__meta__DOT__meta_182_1_coh;
        vlSelf->top__DOT__u_dcache__DOT__meta__DOT___GEN_4802 
            = vlSelf->top__DOT__u_dcache__DOT__meta__DOT__meta_182_2_coh;
        vlSelf->top__DOT__u_dcache__DOT__meta__DOT___GEN_5058 
            = vlSelf->top__DOT__u_dcache__DOT__meta__DOT__meta_182_3_coh;
    } else if ((0xb5U == (0xffU & (IData)((vlSelf->pipe1_load_vaddr 
                                           >> 6U))))) {
        vlSelf->top__DOT__u_dcache__DOT__meta__DOT___GEN_4290 
            = vlSelf->top__DOT__u_dcache__DOT__meta__DOT__meta_181_0_coh;
        vlSelf->top__DOT__u_dcache__DOT__meta__DOT___GEN_4546 
            = vlSelf->top__DOT__u_dcache__DOT__meta__DOT__meta_181_1_coh;
        vlSelf->top__DOT__u_dcache__DOT__meta__DOT___GEN_4802 
            = vlSelf->top__DOT__u_dcache__DOT__meta__DOT__meta_181_2_coh;
        vlSelf->top__DOT__u_dcache__DOT__meta__DOT___GEN_5058 
            = vlSelf->top__DOT__u_dcache__DOT__meta__DOT__meta_181_3_coh;
    } else if ((0xb4U == (0xffU & (IData)((vlSelf->pipe1_load_vaddr 
                                           >> 6U))))) {
        vlSelf->top__DOT__u_dcache__DOT__meta__DOT___GEN_4290 
            = vlSelf->top__DOT__u_dcache__DOT__meta__DOT__meta_180_0_coh;
        vlSelf->top__DOT__u_dcache__DOT__meta__DOT___GEN_4546 
            = vlSelf->top__DOT__u_dcache__DOT__meta__DOT__meta_180_1_coh;
        vlSelf->top__DOT__u_dcache__DOT__meta__DOT___GEN_4802 
            = vlSelf->top__DOT__u_dcache__DOT__meta__DOT__meta_180_2_coh;
        vlSelf->top__DOT__u_dcache__DOT__meta__DOT___GEN_5058 
            = vlSelf->top__DOT__u_dcache__DOT__meta__DOT__meta_180_3_coh;
    } else if ((0xb3U == (0xffU & (IData)((vlSelf->pipe1_load_vaddr 
                                           >> 6U))))) {
        vlSelf->top__DOT__u_dcache__DOT__meta__DOT___GEN_4290 
            = vlSelf->top__DOT__u_dcache__DOT__meta__DOT__meta_179_0_coh;
        vlSelf->top__DOT__u_dcache__DOT__meta__DOT___GEN_4546 
            = vlSelf->top__DOT__u_dcache__DOT__meta__DOT__meta_179_1_coh;
        vlSelf->top__DOT__u_dcache__DOT__meta__DOT___GEN_4802 
            = vlSelf->top__DOT__u_dcache__DOT__meta__DOT__meta_179_2_coh;
        vlSelf->top__DOT__u_dcache__DOT__meta__DOT___GEN_5058 
            = vlSelf->top__DOT__u_dcache__DOT__meta__DOT__meta_179_3_coh;
    } else if ((0xb2U == (0xffU & (IData)((vlSelf->pipe1_load_vaddr 
                                           >> 6U))))) {
        vlSelf->top__DOT__u_dcache__DOT__meta__DOT___GEN_4290 
            = vlSelf->top__DOT__u_dcache__DOT__meta__DOT__meta_178_0_coh;
        vlSelf->top__DOT__u_dcache__DOT__meta__DOT___GEN_4546 
            = vlSelf->top__DOT__u_dcache__DOT__meta__DOT__meta_178_1_coh;
        vlSelf->top__DOT__u_dcache__DOT__meta__DOT___GEN_4802 
            = vlSelf->top__DOT__u_dcache__DOT__meta__DOT__meta_178_2_coh;
        vlSelf->top__DOT__u_dcache__DOT__meta__DOT___GEN_5058 
            = vlSelf->top__DOT__u_dcache__DOT__meta__DOT__meta_178_3_coh;
    } else if ((0xb1U == (0xffU & (IData)((vlSelf->pipe1_load_vaddr 
                                           >> 6U))))) {
        vlSelf->top__DOT__u_dcache__DOT__meta__DOT___GEN_4290 
            = vlSelf->top__DOT__u_dcache__DOT__meta__DOT__meta_177_0_coh;
        vlSelf->top__DOT__u_dcache__DOT__meta__DOT___GEN_4546 
            = vlSelf->top__DOT__u_dcache__DOT__meta__DOT__meta_177_1_coh;
        vlSelf->top__DOT__u_dcache__DOT__meta__DOT___GEN_4802 
            = vlSelf->top__DOT__u_dcache__DOT__meta__DOT__meta_177_2_coh;
        vlSelf->top__DOT__u_dcache__DOT__meta__DOT___GEN_5058 
            = vlSelf->top__DOT__u_dcache__DOT__meta__DOT__meta_177_3_coh;
    } else if ((0xb0U == (0xffU & (IData)((vlSelf->pipe1_load_vaddr 
                                           >> 6U))))) {
        vlSelf->top__DOT__u_dcache__DOT__meta__DOT___GEN_4290 
            = vlSelf->top__DOT__u_dcache__DOT__meta__DOT__meta_176_0_coh;
        vlSelf->top__DOT__u_dcache__DOT__meta__DOT___GEN_4546 
            = vlSelf->top__DOT__u_dcache__DOT__meta__DOT__meta_176_1_coh;
        vlSelf->top__DOT__u_dcache__DOT__meta__DOT___GEN_4802 
            = vlSelf->top__DOT__u_dcache__DOT__meta__DOT__meta_176_2_coh;
        vlSelf->top__DOT__u_dcache__DOT__meta__DOT___GEN_5058 
            = vlSelf->top__DOT__u_dcache__DOT__meta__DOT__meta_176_3_coh;
    } else if ((0xafU == (0xffU & (IData)((vlSelf->pipe1_load_vaddr 
                                           >> 6U))))) {
        vlSelf->top__DOT__u_dcache__DOT__meta__DOT___GEN_4290 
            = vlSelf->top__DOT__u_dcache__DOT__meta__DOT__meta_175_0_coh;
        vlSelf->top__DOT__u_dcache__DOT__meta__DOT___GEN_4546 
            = vlSelf->top__DOT__u_dcache__DOT__meta__DOT__meta_175_1_coh;
        vlSelf->top__DOT__u_dcache__DOT__meta__DOT___GEN_4802 
            = vlSelf->top__DOT__u_dcache__DOT__meta__DOT__meta_175_2_coh;
        vlSelf->top__DOT__u_dcache__DOT__meta__DOT___GEN_5058 
            = vlSelf->top__DOT__u_dcache__DOT__meta__DOT__meta_175_3_coh;
    } else if ((0xaeU == (0xffU & (IData)((vlSelf->pipe1_load_vaddr 
                                           >> 6U))))) {
        vlSelf->top__DOT__u_dcache__DOT__meta__DOT___GEN_4290 
            = vlSelf->top__DOT__u_dcache__DOT__meta__DOT__meta_174_0_coh;
        vlSelf->top__DOT__u_dcache__DOT__meta__DOT___GEN_4546 
            = vlSelf->top__DOT__u_dcache__DOT__meta__DOT__meta_174_1_coh;
        vlSelf->top__DOT__u_dcache__DOT__meta__DOT___GEN_4802 
            = vlSelf->top__DOT__u_dcache__DOT__meta__DOT__meta_174_2_coh;
        vlSelf->top__DOT__u_dcache__DOT__meta__DOT___GEN_5058 
            = vlSelf->top__DOT__u_dcache__DOT__meta__DOT__meta_174_3_coh;
    } else if ((0xadU == (0xffU & (IData)((vlSelf->pipe1_load_vaddr 
                                           >> 6U))))) {
        vlSelf->top__DOT__u_dcache__DOT__meta__DOT___GEN_4290 
            = vlSelf->top__DOT__u_dcache__DOT__meta__DOT__meta_173_0_coh;
        vlSelf->top__DOT__u_dcache__DOT__meta__DOT___GEN_4546 
            = vlSelf->top__DOT__u_dcache__DOT__meta__DOT__meta_173_1_coh;
        vlSelf->top__DOT__u_dcache__DOT__meta__DOT___GEN_4802 
            = vlSelf->top__DOT__u_dcache__DOT__meta__DOT__meta_173_2_coh;
        vlSelf->top__DOT__u_dcache__DOT__meta__DOT___GEN_5058 
            = vlSelf->top__DOT__u_dcache__DOT__meta__DOT__meta_173_3_coh;
    } else if ((0xacU == (0xffU & (IData)((vlSelf->pipe1_load_vaddr 
                                           >> 6U))))) {
        vlSelf->top__DOT__u_dcache__DOT__meta__DOT___GEN_4290 
            = vlSelf->top__DOT__u_dcache__DOT__meta__DOT__meta_172_0_coh;
        vlSelf->top__DOT__u_dcache__DOT__meta__DOT___GEN_4546 
            = vlSelf->top__DOT__u_dcache__DOT__meta__DOT__meta_172_1_coh;
        vlSelf->top__DOT__u_dcache__DOT__meta__DOT___GEN_4802 
            = vlSelf->top__DOT__u_dcache__DOT__meta__DOT__meta_172_2_coh;
        vlSelf->top__DOT__u_dcache__DOT__meta__DOT___GEN_5058 
            = vlSelf->top__DOT__u_dcache__DOT__meta__DOT__meta_172_3_coh;
    } else if ((0xabU == (0xffU & (IData)((vlSelf->pipe1_load_vaddr 
                                           >> 6U))))) {
        vlSelf->top__DOT__u_dcache__DOT__meta__DOT___GEN_4290 
            = vlSelf->top__DOT__u_dcache__DOT__meta__DOT__meta_171_0_coh;
        vlSelf->top__DOT__u_dcache__DOT__meta__DOT___GEN_4546 
            = vlSelf->top__DOT__u_dcache__DOT__meta__DOT__meta_171_1_coh;
        vlSelf->top__DOT__u_dcache__DOT__meta__DOT___GEN_4802 
            = vlSelf->top__DOT__u_dcache__DOT__meta__DOT__meta_171_2_coh;
        vlSelf->top__DOT__u_dcache__DOT__meta__DOT___GEN_5058 
            = vlSelf->top__DOT__u_dcache__DOT__meta__DOT__meta_171_3_coh;
    } else if ((0xaaU == (0xffU & (IData)((vlSelf->pipe1_load_vaddr 
                                           >> 6U))))) {
        vlSelf->top__DOT__u_dcache__DOT__meta__DOT___GEN_4290 
            = vlSelf->top__DOT__u_dcache__DOT__meta__DOT__meta_170_0_coh;
        vlSelf->top__DOT__u_dcache__DOT__meta__DOT___GEN_4546 
            = vlSelf->top__DOT__u_dcache__DOT__meta__DOT__meta_170_1_coh;
        vlSelf->top__DOT__u_dcache__DOT__meta__DOT___GEN_4802 
            = vlSelf->top__DOT__u_dcache__DOT__meta__DOT__meta_170_2_coh;
        vlSelf->top__DOT__u_dcache__DOT__meta__DOT___GEN_5058 
            = vlSelf->top__DOT__u_dcache__DOT__meta__DOT__meta_170_3_coh;
    } else {
        vlSelf->top__DOT__u_dcache__DOT__meta__DOT___GEN_4290 
            = vlSelf->top__DOT__u_dcache__DOT__meta__DOT___GEN_4277;
        vlSelf->top__DOT__u_dcache__DOT__meta__DOT___GEN_4546 
            = vlSelf->top__DOT__u_dcache__DOT__meta__DOT___GEN_4533;
        vlSelf->top__DOT__u_dcache__DOT__meta__DOT___GEN_4802 
            = vlSelf->top__DOT__u_dcache__DOT__meta__DOT___GEN_4789;
        vlSelf->top__DOT__u_dcache__DOT__meta__DOT___GEN_5058 
            = vlSelf->top__DOT__u_dcache__DOT__meta__DOT___GEN_5045;
    }
    vlSelf->top__DOT__u_dcache__DOT__pipe__DOT__plru__DOT___GEN_84 
        = ((0x54U == (IData)(vlSelf->top__DOT__u_dcache__DOT__pipe__DOT__s1_hold_set))
            ? (IData)(vlSelf->top__DOT__u_dcache__DOT__pipe__DOT__plru__DOT__state_84)
            : ((0x53U == (IData)(vlSelf->top__DOT__u_dcache__DOT__pipe__DOT__s1_hold_set))
                ? (IData)(vlSelf->top__DOT__u_dcache__DOT__pipe__DOT__plru__DOT__state_83)
                : ((0x52U == (IData)(vlSelf->top__DOT__u_dcache__DOT__pipe__DOT__s1_hold_set))
                    ? (IData)(vlSelf->top__DOT__u_dcache__DOT__pipe__DOT__plru__DOT__state_82)
                    : ((0x51U == (IData)(vlSelf->top__DOT__u_dcache__DOT__pipe__DOT__s1_hold_set))
                        ? (IData)(vlSelf->top__DOT__u_dcache__DOT__pipe__DOT__plru__DOT__state_81)
                        : ((0x50U == (IData)(vlSelf->top__DOT__u_dcache__DOT__pipe__DOT__s1_hold_set))
                            ? (IData)(vlSelf->top__DOT__u_dcache__DOT__pipe__DOT__plru__DOT__state_80)
                            : ((0x4fU == (IData)(vlSelf->top__DOT__u_dcache__DOT__pipe__DOT__s1_hold_set))
                                ? (IData)(vlSelf->top__DOT__u_dcache__DOT__pipe__DOT__plru__DOT__state_79)
                                : ((0x4eU == (IData)(vlSelf->top__DOT__u_dcache__DOT__pipe__DOT__s1_hold_set))
                                    ? (IData)(vlSelf->top__DOT__u_dcache__DOT__pipe__DOT__plru__DOT__state_78)
                                    : ((0x4dU == (IData)(vlSelf->top__DOT__u_dcache__DOT__pipe__DOT__s1_hold_set))
                                        ? (IData)(vlSelf->top__DOT__u_dcache__DOT__pipe__DOT__plru__DOT__state_77)
                                        : ((0x4cU == (IData)(vlSelf->top__DOT__u_dcache__DOT__pipe__DOT__s1_hold_set))
                                            ? (IData)(vlSelf->top__DOT__u_dcache__DOT__pipe__DOT__plru__DOT__state_76)
                                            : ((0x4bU 
                                                == (IData)(vlSelf->top__DOT__u_dcache__DOT__pipe__DOT__s1_hold_set))
                                                ? (IData)(vlSelf->top__DOT__u_dcache__DOT__pipe__DOT__plru__DOT__state_75)
                                                : (
                                                   (0x4aU 
                                                    == (IData)(vlSelf->top__DOT__u_dcache__DOT__pipe__DOT__s1_hold_set))
                                                    ? (IData)(vlSelf->top__DOT__u_dcache__DOT__pipe__DOT__plru__DOT__state_74)
                                                    : 
                                                   ((0x49U 
                                                     == (IData)(vlSelf->top__DOT__u_dcache__DOT__pipe__DOT__s1_hold_set))
                                                     ? (IData)(vlSelf->top__DOT__u_dcache__DOT__pipe__DOT__plru__DOT__state_73)
                                                     : 
                                                    ((0x48U 
                                                      == (IData)(vlSelf->top__DOT__u_dcache__DOT__pipe__DOT__s1_hold_set))
                                                      ? (IData)(vlSelf->top__DOT__u_dcache__DOT__pipe__DOT__plru__DOT__state_72)
                                                      : 
                                                     ((0x47U 
                                                       == (IData)(vlSelf->top__DOT__u_dcache__DOT__pipe__DOT__s1_hold_set))
                                                       ? (IData)(vlSelf->top__DOT__u_dcache__DOT__pipe__DOT__plru__DOT__state_71)
                                                       : 
                                                      ((0x46U 
                                                        == (IData)(vlSelf->top__DOT__u_dcache__DOT__pipe__DOT__s1_hold_set))
                                                        ? (IData)(vlSelf->top__DOT__u_dcache__DOT__pipe__DOT__plru__DOT__state_70)
                                                        : 
                                                       ((0x45U 
                                                         == (IData)(vlSelf->top__DOT__u_dcache__DOT__pipe__DOT__s1_hold_set))
                                                         ? (IData)(vlSelf->top__DOT__u_dcache__DOT__pipe__DOT__plru__DOT__state_69)
                                                         : 
                                                        ((0x44U 
                                                          == (IData)(vlSelf->top__DOT__u_dcache__DOT__pipe__DOT__s1_hold_set))
                                                          ? (IData)(vlSelf->top__DOT__u_dcache__DOT__pipe__DOT__plru__DOT__state_68)
                                                          : 
                                                         ((0x43U 
                                                           == (IData)(vlSelf->top__DOT__u_dcache__DOT__pipe__DOT__s1_hold_set))
                                                           ? (IData)(vlSelf->top__DOT__u_dcache__DOT__pipe__DOT__plru__DOT__state_67)
                                                           : 
                                                          ((0x42U 
                                                            == (IData)(vlSelf->top__DOT__u_dcache__DOT__pipe__DOT__s1_hold_set))
                                                            ? (IData)(vlSelf->top__DOT__u_dcache__DOT__pipe__DOT__plru__DOT__state_66)
                                                            : 
                                                           ((0x41U 
                                                             == (IData)(vlSelf->top__DOT__u_dcache__DOT__pipe__DOT__s1_hold_set))
                                                             ? (IData)(vlSelf->top__DOT__u_dcache__DOT__pipe__DOT__plru__DOT__state_65)
                                                             : 
                                                            ((0x40U 
                                                              == (IData)(vlSelf->top__DOT__u_dcache__DOT__pipe__DOT__s1_hold_set))
                                                              ? (IData)(vlSelf->top__DOT__u_dcache__DOT__pipe__DOT__plru__DOT__state_64)
                                                              : (IData)(vlSelf->top__DOT__u_dcache__DOT__pipe__DOT__plru__DOT___GEN_63))))))))))))))))))))));
    vlSelf->top__DOT__u_dcache__DOT__pipe__DOT___storeLeave_T 
        = ((IData)(vlSelf->top__DOT__u_dcache__DOT__pipe__DOT__s2_store) 
           & (IData)(vlSelf->top__DOT__u_dcache__DOT__pipe_io_wbQuery_valid));
    vlSelf->top__DOT__u_dcache__DOT__pipe_io_occupySet_bits 
        = ((IData)(vlSelf->top__DOT__u_dcache__DOT__pipe_io_missReq_bits_scToUnique)
            ? (IData)(vlSelf->top__DOT__u_dcache__DOT__pipe__DOT__s2_hold_set)
            : (IData)(vlSelf->top__DOT__u_dcache__DOT__pipe__DOT__s1_hold_set));
    vlSelf->top__DOT__u_l2__DOT__snp_valid = vlSelf->__Vdly__top__DOT__u_l2__DOT__snp_valid;
    vlSelf->top__DOT__u_dcache__DOT__miss__DOT__ackId 
        = ((IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT__ackWant_0)
            ? 0U : ((IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT__ackWant_1)
                     ? 1U : ((IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT__ackWant_2)
                              ? 2U : ((IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT__ackWant_3)
                                       ? 3U : ((IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT__ackWant_4)
                                                ? 4U
                                                : ((IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT__ackWant_5)
                                                    ? 5U
                                                    : 
                                                   ((IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT__ackWant_6)
                                                     ? 6U
                                                     : 
                                                    ((IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT__ackWant_7)
                                                      ? 7U
                                                      : 
                                                     ((IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT__ackWant_8)
                                                       ? 8U
                                                       : 
                                                      ((IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT__ackWant_9)
                                                        ? 9U
                                                        : 
                                                       ((IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT__ackWant_10)
                                                         ? 0xaU
                                                         : 
                                                        ((IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT__ackWant_11)
                                                          ? 0xbU
                                                          : 
                                                         ((IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT__ackWant_12)
                                                           ? 0xcU
                                                           : 
                                                          ((IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT__ackWant_13)
                                                            ? 0xdU
                                                            : 
                                                           ((IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT__ackWant_14)
                                                             ? 0xeU
                                                             : 0xfU)))))))))))))));
    vlSelf->top__DOT__u_dcache__DOT__miss__DOT___ackValid_T 
        = ((((IData)(vlSelf->top__DOT__u_dcache__DOT__miss_io_snoopHold_15_valid) 
             & ((~ (IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT__entries_15_compackDone)) 
                & (IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT__entries_15_dbidValid))) 
            << 0xfU) | (((IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT__ackWant_14) 
                         << 0xeU) | (((IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT__ackWant_13) 
                                      << 0xdU) | (((IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT__ackWant_12) 
                                                   << 0xcU) 
                                                  | (((IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT__ackWant_11) 
                                                      << 0xbU) 
                                                     | (((IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT__ackWant_10) 
                                                         << 0xaU) 
                                                        | (((IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT__ackWant_9) 
                                                            << 9U) 
                                                           | (((IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT__ackWant_8) 
                                                               << 8U) 
                                                              | (((IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT__ackWant_7) 
                                                                  << 7U) 
                                                                 | (((IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT__ackWant_6) 
                                                                     << 6U) 
                                                                    | (((IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT__ackWant_5) 
                                                                        << 5U) 
                                                                       | (((IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT__ackWant_4) 
                                                                           << 4U) 
                                                                          | (((IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT__ackWant_3) 
                                                                              << 3U) 
                                                                             | (((IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT__ackWant_2) 
                                                                                << 2U) 
                                                                                | (((IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT__ackWant_1) 
                                                                                << 1U) 
                                                                                | (IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT__ackWant_0))))))))))))))));
    vlSelf->top__DOT__io_l2_txDat_valid = ((IData)(vlSelf->top__DOT__u_dcache__DOT__wb__DOT__datHeld) 
                                           | ((~ (IData)(vlSelf->top__DOT__u_dcache__DOT__wb__DOT__datHold)) 
                                              & (((IData)(vlSelf->top__DOT__u_dcache__DOT__wb__DOT___evtWant_T_153) 
                                                  & ((3U 
                                                      == (IData)(vlSelf->top__DOT__u_dcache__DOT__wb__DOT__entries_17_state)) 
                                                     & ((~ (IData)(vlSelf->top__DOT__u_dcache__DOT__wb__DOT__entries_17_dataSent)) 
                                                        & (2U 
                                                           == (IData)(vlSelf->top__DOT__u_dcache__DOT__wb__DOT__entries_17_beatsLeft))))) 
                                                 | ((IData)(vlSelf->top__DOT__u_dcache__DOT__wb__DOT__datStart_16) 
                                                    | ((IData)(vlSelf->top__DOT__u_dcache__DOT__wb__DOT__datStart_15) 
                                                       | ((IData)(vlSelf->top__DOT__u_dcache__DOT__wb__DOT__datStart_14) 
                                                          | ((IData)(vlSelf->top__DOT__u_dcache__DOT__wb__DOT__datStart_13) 
                                                             | ((IData)(vlSelf->top__DOT__u_dcache__DOT__wb__DOT__datStart_12) 
                                                                | ((IData)(vlSelf->top__DOT__u_dcache__DOT__wb__DOT__datStart_11) 
                                                                   | ((IData)(vlSelf->top__DOT__u_dcache__DOT__wb__DOT__datStart_10) 
                                                                      | ((IData)(vlSelf->top__DOT__u_dcache__DOT__wb__DOT__datStart_9) 
                                                                         | ((IData)(vlSelf->top__DOT__u_dcache__DOT__wb__DOT__datStart_8) 
                                                                            | ((IData)(vlSelf->top__DOT__u_dcache__DOT__wb__DOT__datStart_7) 
                                                                               | ((IData)(vlSelf->top__DOT__u_dcache__DOT__wb__DOT__datStart_6) 
                                                                                | ((IData)(vlSelf->top__DOT__u_dcache__DOT__wb__DOT__datStart_5) 
                                                                                | ((IData)(vlSelf->top__DOT__u_dcache__DOT__wb__DOT__datStart_4) 
                                                                                | ((IData)(vlSelf->top__DOT__u_dcache__DOT__wb__DOT__datStart_3) 
                                                                                | ((IData)(vlSelf->top__DOT__u_dcache__DOT__wb__DOT__datStart_2) 
                                                                                | ((IData)(vlSelf->top__DOT__u_dcache__DOT__wb__DOT__datStart_1) 
                                                                                | (IData)(vlSelf->top__DOT__u_dcache__DOT__wb__DOT__datStart_0))))))))))))))))))));
    vlSelf->top__DOT__u_dcache__DOT__wb__DOT__datIdx 
        = ((IData)(vlSelf->top__DOT__u_dcache__DOT__wb__DOT__datHeld)
            ? (IData)(vlSelf->top__DOT__u_dcache__DOT__wb__DOT__datHoldIdx)
            : (IData)(vlSelf->top__DOT__u_dcache__DOT__wb__DOT___datIdx_T_35));
    vlSelf->top__DOT__u_l2__DOT__rsp_valid = vlSelf->__Vdly__top__DOT__u_l2__DOT__rsp_valid;
    vlSelf->top__DOT__u_l2__DOT__dat_valid = vlSelf->__Vdly__top__DOT__u_l2__DOT__dat_valid;
    vlSelf->top__DOT__u_dcache__DOT__miss__DOT__txId 
        = ((IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT__txWant_0)
            ? 0U : ((IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT__txWant_1)
                     ? 1U : ((IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT__txWant_2)
                              ? 2U : ((IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT__txWant_3)
                                       ? 3U : ((IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT__txWant_4)
                                                ? 4U
                                                : ((IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT__txWant_5)
                                                    ? 5U
                                                    : 
                                                   ((IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT__txWant_6)
                                                     ? 6U
                                                     : 
                                                    ((IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT__txWant_7)
                                                      ? 7U
                                                      : 
                                                     ((IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT__txWant_8)
                                                       ? 8U
                                                       : 
                                                      ((IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT__txWant_9)
                                                        ? 9U
                                                        : 
                                                       ((IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT__txWant_10)
                                                         ? 0xaU
                                                         : 
                                                        ((IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT__txWant_11)
                                                          ? 0xbU
                                                          : 
                                                         ((IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT__txWant_12)
                                                           ? 0xcU
                                                           : 
                                                          ((IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT__txWant_13)
                                                            ? 0xdU
                                                            : 
                                                           ((IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT__txWant_14)
                                                             ? 0xeU
                                                             : 0xfU)))))))))))))));
    vlSelf->top__DOT__u_dcache__DOT__miss__DOT___GEN_348 
        = (((0xdU == (IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT__storeEnt)) 
            & (4U == (IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT__storeSlot)))
            ? (IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT__entries_13_clients_4_id)
            : (((0xdU == (IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT__storeEnt)) 
                & (3U == (IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT__storeSlot)))
                ? (IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT__entries_13_clients_3_id)
                : (((0xdU == (IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT__storeEnt)) 
                    & (2U == (IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT__storeSlot)))
                    ? (IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT__entries_13_clients_2_id)
                    : (((0xdU == (IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT__storeEnt)) 
                        & (1U == (IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT__storeSlot)))
                        ? (IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT__entries_13_clients_1_id)
                        : (((0xdU == (IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT__storeEnt)) 
                            & (0U == (IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT__storeSlot)))
                            ? (IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT__entries_13_clients_0_id)
                            : (((0xcU == (IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT__storeEnt)) 
                                & (7U == (IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT__storeSlot)))
                                ? (IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT__entries_12_clients_7_id)
                                : (((0xcU == (IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT__storeEnt)) 
                                    & (6U == (IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT__storeSlot)))
                                    ? (IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT__entries_12_clients_6_id)
                                    : (((0xcU == (IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT__storeEnt)) 
                                        & (5U == (IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT__storeSlot)))
                                        ? (IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT__entries_12_clients_5_id)
                                        : (((0xcU == (IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT__storeEnt)) 
                                            & (4U == (IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT__storeSlot)))
                                            ? (IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT__entries_12_clients_4_id)
                                            : (((0xcU 
                                                 == (IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT__storeEnt)) 
                                                & (3U 
                                                   == (IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT__storeSlot)))
                                                ? (IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT__entries_12_clients_3_id)
                                                : (
                                                   ((0xcU 
                                                     == (IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT__storeEnt)) 
                                                    & (2U 
                                                       == (IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT__storeSlot)))
                                                    ? (IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT__entries_12_clients_2_id)
                                                    : 
                                                   (((0xcU 
                                                      == (IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT__storeEnt)) 
                                                     & (1U 
                                                        == (IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT__storeSlot)))
                                                     ? (IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT__entries_12_clients_1_id)
                                                     : (IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT___GEN_336)))))))))))));
    vlSelf->top__DOT__u_dcache__DOT__pipe__DOT__plru__DOT___GEN_451 
        = ((0xc3U == (0xffU & (IData)((vlSelf->top__DOT__u_dcache__DOT__loads_0__DOT__s2_req_vaddr 
                                       >> 6U)))) ? (IData)(vlSelf->top__DOT__u_dcache__DOT__pipe__DOT__plru__DOT__state_195)
            : ((0xc2U == (0xffU & (IData)((vlSelf->top__DOT__u_dcache__DOT__loads_0__DOT__s2_req_vaddr 
                                           >> 6U))))
                ? (IData)(vlSelf->top__DOT__u_dcache__DOT__pipe__DOT__plru__DOT__state_194)
                : ((0xc1U == (0xffU & (IData)((vlSelf->top__DOT__u_dcache__DOT__loads_0__DOT__s2_req_vaddr 
                                               >> 6U))))
                    ? (IData)(vlSelf->top__DOT__u_dcache__DOT__pipe__DOT__plru__DOT__state_193)
                    : ((0xc0U == (0xffU & (IData)((vlSelf->top__DOT__u_dcache__DOT__loads_0__DOT__s2_req_vaddr 
                                                   >> 6U))))
                        ? (IData)(vlSelf->top__DOT__u_dcache__DOT__pipe__DOT__plru__DOT__state_192)
                        : ((0xbfU == (0xffU & (IData)(
                                                      (vlSelf->top__DOT__u_dcache__DOT__loads_0__DOT__s2_req_vaddr 
                                                       >> 6U))))
                            ? (IData)(vlSelf->top__DOT__u_dcache__DOT__pipe__DOT__plru__DOT__state_191)
                            : ((0xbeU == (0xffU & (IData)(
                                                          (vlSelf->top__DOT__u_dcache__DOT__loads_0__DOT__s2_req_vaddr 
                                                           >> 6U))))
                                ? (IData)(vlSelf->top__DOT__u_dcache__DOT__pipe__DOT__plru__DOT__state_190)
                                : ((0xbdU == (0xffU 
                                              & (IData)(
                                                        (vlSelf->top__DOT__u_dcache__DOT__loads_0__DOT__s2_req_vaddr 
                                                         >> 6U))))
                                    ? (IData)(vlSelf->top__DOT__u_dcache__DOT__pipe__DOT__plru__DOT__state_189)
                                    : ((0xbcU == (0xffU 
                                                  & (IData)(
                                                            (vlSelf->top__DOT__u_dcache__DOT__loads_0__DOT__s2_req_vaddr 
                                                             >> 6U))))
                                        ? (IData)(vlSelf->top__DOT__u_dcache__DOT__pipe__DOT__plru__DOT__state_188)
                                        : ((0xbbU == 
                                            (0xffU 
                                             & (IData)(
                                                       (vlSelf->top__DOT__u_dcache__DOT__loads_0__DOT__s2_req_vaddr 
                                                        >> 6U))))
                                            ? (IData)(vlSelf->top__DOT__u_dcache__DOT__pipe__DOT__plru__DOT__state_187)
                                            : ((0xbaU 
                                                == 
                                                (0xffU 
                                                 & (IData)(
                                                           (vlSelf->top__DOT__u_dcache__DOT__loads_0__DOT__s2_req_vaddr 
                                                            >> 6U))))
                                                ? (IData)(vlSelf->top__DOT__u_dcache__DOT__pipe__DOT__plru__DOT__state_186)
                                                : (
                                                   (0xb9U 
                                                    == 
                                                    (0xffU 
                                                     & (IData)(
                                                               (vlSelf->top__DOT__u_dcache__DOT__loads_0__DOT__s2_req_vaddr 
                                                                >> 6U))))
                                                    ? (IData)(vlSelf->top__DOT__u_dcache__DOT__pipe__DOT__plru__DOT__state_185)
                                                    : 
                                                   ((0xb8U 
                                                     == 
                                                     (0xffU 
                                                      & (IData)(
                                                                (vlSelf->top__DOT__u_dcache__DOT__loads_0__DOT__s2_req_vaddr 
                                                                 >> 6U))))
                                                     ? (IData)(vlSelf->top__DOT__u_dcache__DOT__pipe__DOT__plru__DOT__state_184)
                                                     : 
                                                    ((0xb7U 
                                                      == 
                                                      (0xffU 
                                                       & (IData)(
                                                                 (vlSelf->top__DOT__u_dcache__DOT__loads_0__DOT__s2_req_vaddr 
                                                                  >> 6U))))
                                                      ? (IData)(vlSelf->top__DOT__u_dcache__DOT__pipe__DOT__plru__DOT__state_183)
                                                      : (IData)(vlSelf->top__DOT__u_dcache__DOT__pipe__DOT__plru__DOT___GEN_438))))))))))))));
    vlSelf->top__DOT__u_dcache__DOT__pipe__DOT___occupyStall_T 
        = ((IData)(vlSelf->top__DOT__u_dcache__DOT__pipe__DOT__s1_valid) 
           & (IData)(vlSelf->top__DOT__u_dcache__DOT__pipe__DOT__needSearch));
    if ((0xc3U == (0xffU & (IData)((vlSelf->pipe0_load_vaddr 
                                    >> 6U))))) {
        vlSelf->top__DOT__u_dcache__DOT__meta__DOT___GEN_3267 
            = vlSelf->top__DOT__u_dcache__DOT__meta__DOT__meta_195_0_coh;
        vlSelf->top__DOT__u_dcache__DOT__meta__DOT___GEN_3523 
            = vlSelf->top__DOT__u_dcache__DOT__meta__DOT__meta_195_1_coh;
        vlSelf->top__DOT__u_dcache__DOT__meta__DOT___GEN_3779 
            = vlSelf->top__DOT__u_dcache__DOT__meta__DOT__meta_195_2_coh;
        vlSelf->top__DOT__u_dcache__DOT__meta__DOT___GEN_4035 
            = vlSelf->top__DOT__u_dcache__DOT__meta__DOT__meta_195_3_coh;
    } else if ((0xc2U == (0xffU & (IData)((vlSelf->pipe0_load_vaddr 
                                           >> 6U))))) {
        vlSelf->top__DOT__u_dcache__DOT__meta__DOT___GEN_3267 
            = vlSelf->top__DOT__u_dcache__DOT__meta__DOT__meta_194_0_coh;
        vlSelf->top__DOT__u_dcache__DOT__meta__DOT___GEN_3523 
            = vlSelf->top__DOT__u_dcache__DOT__meta__DOT__meta_194_1_coh;
        vlSelf->top__DOT__u_dcache__DOT__meta__DOT___GEN_3779 
            = vlSelf->top__DOT__u_dcache__DOT__meta__DOT__meta_194_2_coh;
        vlSelf->top__DOT__u_dcache__DOT__meta__DOT___GEN_4035 
            = vlSelf->top__DOT__u_dcache__DOT__meta__DOT__meta_194_3_coh;
    } else if ((0xc1U == (0xffU & (IData)((vlSelf->pipe0_load_vaddr 
                                           >> 6U))))) {
        vlSelf->top__DOT__u_dcache__DOT__meta__DOT___GEN_3267 
            = vlSelf->top__DOT__u_dcache__DOT__meta__DOT__meta_193_0_coh;
        vlSelf->top__DOT__u_dcache__DOT__meta__DOT___GEN_3523 
            = vlSelf->top__DOT__u_dcache__DOT__meta__DOT__meta_193_1_coh;
        vlSelf->top__DOT__u_dcache__DOT__meta__DOT___GEN_3779 
            = vlSelf->top__DOT__u_dcache__DOT__meta__DOT__meta_193_2_coh;
        vlSelf->top__DOT__u_dcache__DOT__meta__DOT___GEN_4035 
            = vlSelf->top__DOT__u_dcache__DOT__meta__DOT__meta_193_3_coh;
    } else if ((0xc0U == (0xffU & (IData)((vlSelf->pipe0_load_vaddr 
                                           >> 6U))))) {
        vlSelf->top__DOT__u_dcache__DOT__meta__DOT___GEN_3267 
            = vlSelf->top__DOT__u_dcache__DOT__meta__DOT__meta_192_0_coh;
        vlSelf->top__DOT__u_dcache__DOT__meta__DOT___GEN_3523 
            = vlSelf->top__DOT__u_dcache__DOT__meta__DOT__meta_192_1_coh;
        vlSelf->top__DOT__u_dcache__DOT__meta__DOT___GEN_3779 
            = vlSelf->top__DOT__u_dcache__DOT__meta__DOT__meta_192_2_coh;
        vlSelf->top__DOT__u_dcache__DOT__meta__DOT___GEN_4035 
            = vlSelf->top__DOT__u_dcache__DOT__meta__DOT__meta_192_3_coh;
    } else if ((0xbfU == (0xffU & (IData)((vlSelf->pipe0_load_vaddr 
                                           >> 6U))))) {
        vlSelf->top__DOT__u_dcache__DOT__meta__DOT___GEN_3267 
            = vlSelf->top__DOT__u_dcache__DOT__meta__DOT__meta_191_0_coh;
        vlSelf->top__DOT__u_dcache__DOT__meta__DOT___GEN_3523 
            = vlSelf->top__DOT__u_dcache__DOT__meta__DOT__meta_191_1_coh;
        vlSelf->top__DOT__u_dcache__DOT__meta__DOT___GEN_3779 
            = vlSelf->top__DOT__u_dcache__DOT__meta__DOT__meta_191_2_coh;
        vlSelf->top__DOT__u_dcache__DOT__meta__DOT___GEN_4035 
            = vlSelf->top__DOT__u_dcache__DOT__meta__DOT__meta_191_3_coh;
    } else if ((0xbeU == (0xffU & (IData)((vlSelf->pipe0_load_vaddr 
                                           >> 6U))))) {
        vlSelf->top__DOT__u_dcache__DOT__meta__DOT___GEN_3267 
            = vlSelf->top__DOT__u_dcache__DOT__meta__DOT__meta_190_0_coh;
        vlSelf->top__DOT__u_dcache__DOT__meta__DOT___GEN_3523 
            = vlSelf->top__DOT__u_dcache__DOT__meta__DOT__meta_190_1_coh;
        vlSelf->top__DOT__u_dcache__DOT__meta__DOT___GEN_3779 
            = vlSelf->top__DOT__u_dcache__DOT__meta__DOT__meta_190_2_coh;
        vlSelf->top__DOT__u_dcache__DOT__meta__DOT___GEN_4035 
            = vlSelf->top__DOT__u_dcache__DOT__meta__DOT__meta_190_3_coh;
    } else if ((0xbdU == (0xffU & (IData)((vlSelf->pipe0_load_vaddr 
                                           >> 6U))))) {
        vlSelf->top__DOT__u_dcache__DOT__meta__DOT___GEN_3267 
            = vlSelf->top__DOT__u_dcache__DOT__meta__DOT__meta_189_0_coh;
        vlSelf->top__DOT__u_dcache__DOT__meta__DOT___GEN_3523 
            = vlSelf->top__DOT__u_dcache__DOT__meta__DOT__meta_189_1_coh;
        vlSelf->top__DOT__u_dcache__DOT__meta__DOT___GEN_3779 
            = vlSelf->top__DOT__u_dcache__DOT__meta__DOT__meta_189_2_coh;
        vlSelf->top__DOT__u_dcache__DOT__meta__DOT___GEN_4035 
            = vlSelf->top__DOT__u_dcache__DOT__meta__DOT__meta_189_3_coh;
    } else if ((0xbcU == (0xffU & (IData)((vlSelf->pipe0_load_vaddr 
                                           >> 6U))))) {
        vlSelf->top__DOT__u_dcache__DOT__meta__DOT___GEN_3267 
            = vlSelf->top__DOT__u_dcache__DOT__meta__DOT__meta_188_0_coh;
        vlSelf->top__DOT__u_dcache__DOT__meta__DOT___GEN_3523 
            = vlSelf->top__DOT__u_dcache__DOT__meta__DOT__meta_188_1_coh;
        vlSelf->top__DOT__u_dcache__DOT__meta__DOT___GEN_3779 
            = vlSelf->top__DOT__u_dcache__DOT__meta__DOT__meta_188_2_coh;
        vlSelf->top__DOT__u_dcache__DOT__meta__DOT___GEN_4035 
            = vlSelf->top__DOT__u_dcache__DOT__meta__DOT__meta_188_3_coh;
    } else if ((0xbbU == (0xffU & (IData)((vlSelf->pipe0_load_vaddr 
                                           >> 6U))))) {
        vlSelf->top__DOT__u_dcache__DOT__meta__DOT___GEN_3267 
            = vlSelf->top__DOT__u_dcache__DOT__meta__DOT__meta_187_0_coh;
        vlSelf->top__DOT__u_dcache__DOT__meta__DOT___GEN_3523 
            = vlSelf->top__DOT__u_dcache__DOT__meta__DOT__meta_187_1_coh;
        vlSelf->top__DOT__u_dcache__DOT__meta__DOT___GEN_3779 
            = vlSelf->top__DOT__u_dcache__DOT__meta__DOT__meta_187_2_coh;
        vlSelf->top__DOT__u_dcache__DOT__meta__DOT___GEN_4035 
            = vlSelf->top__DOT__u_dcache__DOT__meta__DOT__meta_187_3_coh;
    } else if ((0xbaU == (0xffU & (IData)((vlSelf->pipe0_load_vaddr 
                                           >> 6U))))) {
        vlSelf->top__DOT__u_dcache__DOT__meta__DOT___GEN_3267 
            = vlSelf->top__DOT__u_dcache__DOT__meta__DOT__meta_186_0_coh;
        vlSelf->top__DOT__u_dcache__DOT__meta__DOT___GEN_3523 
            = vlSelf->top__DOT__u_dcache__DOT__meta__DOT__meta_186_1_coh;
        vlSelf->top__DOT__u_dcache__DOT__meta__DOT___GEN_3779 
            = vlSelf->top__DOT__u_dcache__DOT__meta__DOT__meta_186_2_coh;
        vlSelf->top__DOT__u_dcache__DOT__meta__DOT___GEN_4035 
            = vlSelf->top__DOT__u_dcache__DOT__meta__DOT__meta_186_3_coh;
    } else if ((0xb9U == (0xffU & (IData)((vlSelf->pipe0_load_vaddr 
                                           >> 6U))))) {
        vlSelf->top__DOT__u_dcache__DOT__meta__DOT___GEN_3267 
            = vlSelf->top__DOT__u_dcache__DOT__meta__DOT__meta_185_0_coh;
        vlSelf->top__DOT__u_dcache__DOT__meta__DOT___GEN_3523 
            = vlSelf->top__DOT__u_dcache__DOT__meta__DOT__meta_185_1_coh;
        vlSelf->top__DOT__u_dcache__DOT__meta__DOT___GEN_3779 
            = vlSelf->top__DOT__u_dcache__DOT__meta__DOT__meta_185_2_coh;
        vlSelf->top__DOT__u_dcache__DOT__meta__DOT___GEN_4035 
            = vlSelf->top__DOT__u_dcache__DOT__meta__DOT__meta_185_3_coh;
    } else if ((0xb8U == (0xffU & (IData)((vlSelf->pipe0_load_vaddr 
                                           >> 6U))))) {
        vlSelf->top__DOT__u_dcache__DOT__meta__DOT___GEN_3267 
            = vlSelf->top__DOT__u_dcache__DOT__meta__DOT__meta_184_0_coh;
        vlSelf->top__DOT__u_dcache__DOT__meta__DOT___GEN_3523 
            = vlSelf->top__DOT__u_dcache__DOT__meta__DOT__meta_184_1_coh;
        vlSelf->top__DOT__u_dcache__DOT__meta__DOT___GEN_3779 
            = vlSelf->top__DOT__u_dcache__DOT__meta__DOT__meta_184_2_coh;
        vlSelf->top__DOT__u_dcache__DOT__meta__DOT___GEN_4035 
            = vlSelf->top__DOT__u_dcache__DOT__meta__DOT__meta_184_3_coh;
    } else if ((0xb7U == (0xffU & (IData)((vlSelf->pipe0_load_vaddr 
                                           >> 6U))))) {
        vlSelf->top__DOT__u_dcache__DOT__meta__DOT___GEN_3267 
            = vlSelf->top__DOT__u_dcache__DOT__meta__DOT__meta_183_0_coh;
        vlSelf->top__DOT__u_dcache__DOT__meta__DOT___GEN_3523 
            = vlSelf->top__DOT__u_dcache__DOT__meta__DOT__meta_183_1_coh;
        vlSelf->top__DOT__u_dcache__DOT__meta__DOT___GEN_3779 
            = vlSelf->top__DOT__u_dcache__DOT__meta__DOT__meta_183_2_coh;
        vlSelf->top__DOT__u_dcache__DOT__meta__DOT___GEN_4035 
            = vlSelf->top__DOT__u_dcache__DOT__meta__DOT__meta_183_3_coh;
    } else {
        vlSelf->top__DOT__u_dcache__DOT__meta__DOT___GEN_3267 
            = vlSelf->top__DOT__u_dcache__DOT__meta__DOT___GEN_3254;
        vlSelf->top__DOT__u_dcache__DOT__meta__DOT___GEN_3523 
            = vlSelf->top__DOT__u_dcache__DOT__meta__DOT___GEN_3510;
        vlSelf->top__DOT__u_dcache__DOT__meta__DOT___GEN_3779 
            = vlSelf->top__DOT__u_dcache__DOT__meta__DOT___GEN_3766;
        vlSelf->top__DOT__u_dcache__DOT__meta__DOT___GEN_4035 
            = vlSelf->top__DOT__u_dcache__DOT__meta__DOT___GEN_4022;
    }
    if ((0xc3U == (0xffU & (IData)((vlSelf->pipe1_load_vaddr 
                                    >> 6U))))) {
        vlSelf->top__DOT__u_dcache__DOT__meta__DOT___GEN_4303 
            = vlSelf->top__DOT__u_dcache__DOT__meta__DOT__meta_195_0_coh;
        vlSelf->top__DOT__u_dcache__DOT__meta__DOT___GEN_4559 
            = vlSelf->top__DOT__u_dcache__DOT__meta__DOT__meta_195_1_coh;
        vlSelf->top__DOT__u_dcache__DOT__meta__DOT___GEN_4815 
            = vlSelf->top__DOT__u_dcache__DOT__meta__DOT__meta_195_2_coh;
        vlSelf->top__DOT__u_dcache__DOT__meta__DOT___GEN_5071 
            = vlSelf->top__DOT__u_dcache__DOT__meta__DOT__meta_195_3_coh;
    } else if ((0xc2U == (0xffU & (IData)((vlSelf->pipe1_load_vaddr 
                                           >> 6U))))) {
        vlSelf->top__DOT__u_dcache__DOT__meta__DOT___GEN_4303 
            = vlSelf->top__DOT__u_dcache__DOT__meta__DOT__meta_194_0_coh;
        vlSelf->top__DOT__u_dcache__DOT__meta__DOT___GEN_4559 
            = vlSelf->top__DOT__u_dcache__DOT__meta__DOT__meta_194_1_coh;
        vlSelf->top__DOT__u_dcache__DOT__meta__DOT___GEN_4815 
            = vlSelf->top__DOT__u_dcache__DOT__meta__DOT__meta_194_2_coh;
        vlSelf->top__DOT__u_dcache__DOT__meta__DOT___GEN_5071 
            = vlSelf->top__DOT__u_dcache__DOT__meta__DOT__meta_194_3_coh;
    } else if ((0xc1U == (0xffU & (IData)((vlSelf->pipe1_load_vaddr 
                                           >> 6U))))) {
        vlSelf->top__DOT__u_dcache__DOT__meta__DOT___GEN_4303 
            = vlSelf->top__DOT__u_dcache__DOT__meta__DOT__meta_193_0_coh;
        vlSelf->top__DOT__u_dcache__DOT__meta__DOT___GEN_4559 
            = vlSelf->top__DOT__u_dcache__DOT__meta__DOT__meta_193_1_coh;
        vlSelf->top__DOT__u_dcache__DOT__meta__DOT___GEN_4815 
            = vlSelf->top__DOT__u_dcache__DOT__meta__DOT__meta_193_2_coh;
        vlSelf->top__DOT__u_dcache__DOT__meta__DOT___GEN_5071 
            = vlSelf->top__DOT__u_dcache__DOT__meta__DOT__meta_193_3_coh;
    } else if ((0xc0U == (0xffU & (IData)((vlSelf->pipe1_load_vaddr 
                                           >> 6U))))) {
        vlSelf->top__DOT__u_dcache__DOT__meta__DOT___GEN_4303 
            = vlSelf->top__DOT__u_dcache__DOT__meta__DOT__meta_192_0_coh;
        vlSelf->top__DOT__u_dcache__DOT__meta__DOT___GEN_4559 
            = vlSelf->top__DOT__u_dcache__DOT__meta__DOT__meta_192_1_coh;
        vlSelf->top__DOT__u_dcache__DOT__meta__DOT___GEN_4815 
            = vlSelf->top__DOT__u_dcache__DOT__meta__DOT__meta_192_2_coh;
        vlSelf->top__DOT__u_dcache__DOT__meta__DOT___GEN_5071 
            = vlSelf->top__DOT__u_dcache__DOT__meta__DOT__meta_192_3_coh;
    } else if ((0xbfU == (0xffU & (IData)((vlSelf->pipe1_load_vaddr 
                                           >> 6U))))) {
        vlSelf->top__DOT__u_dcache__DOT__meta__DOT___GEN_4303 
            = vlSelf->top__DOT__u_dcache__DOT__meta__DOT__meta_191_0_coh;
        vlSelf->top__DOT__u_dcache__DOT__meta__DOT___GEN_4559 
            = vlSelf->top__DOT__u_dcache__DOT__meta__DOT__meta_191_1_coh;
        vlSelf->top__DOT__u_dcache__DOT__meta__DOT___GEN_4815 
            = vlSelf->top__DOT__u_dcache__DOT__meta__DOT__meta_191_2_coh;
        vlSelf->top__DOT__u_dcache__DOT__meta__DOT___GEN_5071 
            = vlSelf->top__DOT__u_dcache__DOT__meta__DOT__meta_191_3_coh;
    } else if ((0xbeU == (0xffU & (IData)((vlSelf->pipe1_load_vaddr 
                                           >> 6U))))) {
        vlSelf->top__DOT__u_dcache__DOT__meta__DOT___GEN_4303 
            = vlSelf->top__DOT__u_dcache__DOT__meta__DOT__meta_190_0_coh;
        vlSelf->top__DOT__u_dcache__DOT__meta__DOT___GEN_4559 
            = vlSelf->top__DOT__u_dcache__DOT__meta__DOT__meta_190_1_coh;
        vlSelf->top__DOT__u_dcache__DOT__meta__DOT___GEN_4815 
            = vlSelf->top__DOT__u_dcache__DOT__meta__DOT__meta_190_2_coh;
        vlSelf->top__DOT__u_dcache__DOT__meta__DOT___GEN_5071 
            = vlSelf->top__DOT__u_dcache__DOT__meta__DOT__meta_190_3_coh;
    } else if ((0xbdU == (0xffU & (IData)((vlSelf->pipe1_load_vaddr 
                                           >> 6U))))) {
        vlSelf->top__DOT__u_dcache__DOT__meta__DOT___GEN_4303 
            = vlSelf->top__DOT__u_dcache__DOT__meta__DOT__meta_189_0_coh;
        vlSelf->top__DOT__u_dcache__DOT__meta__DOT___GEN_4559 
            = vlSelf->top__DOT__u_dcache__DOT__meta__DOT__meta_189_1_coh;
        vlSelf->top__DOT__u_dcache__DOT__meta__DOT___GEN_4815 
            = vlSelf->top__DOT__u_dcache__DOT__meta__DOT__meta_189_2_coh;
        vlSelf->top__DOT__u_dcache__DOT__meta__DOT___GEN_5071 
            = vlSelf->top__DOT__u_dcache__DOT__meta__DOT__meta_189_3_coh;
    } else if ((0xbcU == (0xffU & (IData)((vlSelf->pipe1_load_vaddr 
                                           >> 6U))))) {
        vlSelf->top__DOT__u_dcache__DOT__meta__DOT___GEN_4303 
            = vlSelf->top__DOT__u_dcache__DOT__meta__DOT__meta_188_0_coh;
        vlSelf->top__DOT__u_dcache__DOT__meta__DOT___GEN_4559 
            = vlSelf->top__DOT__u_dcache__DOT__meta__DOT__meta_188_1_coh;
        vlSelf->top__DOT__u_dcache__DOT__meta__DOT___GEN_4815 
            = vlSelf->top__DOT__u_dcache__DOT__meta__DOT__meta_188_2_coh;
        vlSelf->top__DOT__u_dcache__DOT__meta__DOT___GEN_5071 
            = vlSelf->top__DOT__u_dcache__DOT__meta__DOT__meta_188_3_coh;
    } else if ((0xbbU == (0xffU & (IData)((vlSelf->pipe1_load_vaddr 
                                           >> 6U))))) {
        vlSelf->top__DOT__u_dcache__DOT__meta__DOT___GEN_4303 
            = vlSelf->top__DOT__u_dcache__DOT__meta__DOT__meta_187_0_coh;
        vlSelf->top__DOT__u_dcache__DOT__meta__DOT___GEN_4559 
            = vlSelf->top__DOT__u_dcache__DOT__meta__DOT__meta_187_1_coh;
        vlSelf->top__DOT__u_dcache__DOT__meta__DOT___GEN_4815 
            = vlSelf->top__DOT__u_dcache__DOT__meta__DOT__meta_187_2_coh;
        vlSelf->top__DOT__u_dcache__DOT__meta__DOT___GEN_5071 
            = vlSelf->top__DOT__u_dcache__DOT__meta__DOT__meta_187_3_coh;
    } else if ((0xbaU == (0xffU & (IData)((vlSelf->pipe1_load_vaddr 
                                           >> 6U))))) {
        vlSelf->top__DOT__u_dcache__DOT__meta__DOT___GEN_4303 
            = vlSelf->top__DOT__u_dcache__DOT__meta__DOT__meta_186_0_coh;
        vlSelf->top__DOT__u_dcache__DOT__meta__DOT___GEN_4559 
            = vlSelf->top__DOT__u_dcache__DOT__meta__DOT__meta_186_1_coh;
        vlSelf->top__DOT__u_dcache__DOT__meta__DOT___GEN_4815 
            = vlSelf->top__DOT__u_dcache__DOT__meta__DOT__meta_186_2_coh;
        vlSelf->top__DOT__u_dcache__DOT__meta__DOT___GEN_5071 
            = vlSelf->top__DOT__u_dcache__DOT__meta__DOT__meta_186_3_coh;
    } else if ((0xb9U == (0xffU & (IData)((vlSelf->pipe1_load_vaddr 
                                           >> 6U))))) {
        vlSelf->top__DOT__u_dcache__DOT__meta__DOT___GEN_4303 
            = vlSelf->top__DOT__u_dcache__DOT__meta__DOT__meta_185_0_coh;
        vlSelf->top__DOT__u_dcache__DOT__meta__DOT___GEN_4559 
            = vlSelf->top__DOT__u_dcache__DOT__meta__DOT__meta_185_1_coh;
        vlSelf->top__DOT__u_dcache__DOT__meta__DOT___GEN_4815 
            = vlSelf->top__DOT__u_dcache__DOT__meta__DOT__meta_185_2_coh;
        vlSelf->top__DOT__u_dcache__DOT__meta__DOT___GEN_5071 
            = vlSelf->top__DOT__u_dcache__DOT__meta__DOT__meta_185_3_coh;
    } else if ((0xb8U == (0xffU & (IData)((vlSelf->pipe1_load_vaddr 
                                           >> 6U))))) {
        vlSelf->top__DOT__u_dcache__DOT__meta__DOT___GEN_4303 
            = vlSelf->top__DOT__u_dcache__DOT__meta__DOT__meta_184_0_coh;
        vlSelf->top__DOT__u_dcache__DOT__meta__DOT___GEN_4559 
            = vlSelf->top__DOT__u_dcache__DOT__meta__DOT__meta_184_1_coh;
        vlSelf->top__DOT__u_dcache__DOT__meta__DOT___GEN_4815 
            = vlSelf->top__DOT__u_dcache__DOT__meta__DOT__meta_184_2_coh;
        vlSelf->top__DOT__u_dcache__DOT__meta__DOT___GEN_5071 
            = vlSelf->top__DOT__u_dcache__DOT__meta__DOT__meta_184_3_coh;
    } else if ((0xb7U == (0xffU & (IData)((vlSelf->pipe1_load_vaddr 
                                           >> 6U))))) {
        vlSelf->top__DOT__u_dcache__DOT__meta__DOT___GEN_4303 
            = vlSelf->top__DOT__u_dcache__DOT__meta__DOT__meta_183_0_coh;
        vlSelf->top__DOT__u_dcache__DOT__meta__DOT___GEN_4559 
            = vlSelf->top__DOT__u_dcache__DOT__meta__DOT__meta_183_1_coh;
        vlSelf->top__DOT__u_dcache__DOT__meta__DOT___GEN_4815 
            = vlSelf->top__DOT__u_dcache__DOT__meta__DOT__meta_183_2_coh;
        vlSelf->top__DOT__u_dcache__DOT__meta__DOT___GEN_5071 
            = vlSelf->top__DOT__u_dcache__DOT__meta__DOT__meta_183_3_coh;
    } else {
        vlSelf->top__DOT__u_dcache__DOT__meta__DOT___GEN_4303 
            = vlSelf->top__DOT__u_dcache__DOT__meta__DOT___GEN_4290;
        vlSelf->top__DOT__u_dcache__DOT__meta__DOT___GEN_4559 
            = vlSelf->top__DOT__u_dcache__DOT__meta__DOT___GEN_4546;
        vlSelf->top__DOT__u_dcache__DOT__meta__DOT___GEN_4815 
            = vlSelf->top__DOT__u_dcache__DOT__meta__DOT___GEN_4802;
        vlSelf->top__DOT__u_dcache__DOT__meta__DOT___GEN_5071 
            = vlSelf->top__DOT__u_dcache__DOT__meta__DOT___GEN_5058;
    }
    vlSelf->top__DOT__u_dcache__DOT__pipe__DOT__plru__DOT___GEN_105 
        = ((0x69U == (IData)(vlSelf->top__DOT__u_dcache__DOT__pipe__DOT__s1_hold_set))
            ? (IData)(vlSelf->top__DOT__u_dcache__DOT__pipe__DOT__plru__DOT__state_105)
            : ((0x68U == (IData)(vlSelf->top__DOT__u_dcache__DOT__pipe__DOT__s1_hold_set))
                ? (IData)(vlSelf->top__DOT__u_dcache__DOT__pipe__DOT__plru__DOT__state_104)
                : ((0x67U == (IData)(vlSelf->top__DOT__u_dcache__DOT__pipe__DOT__s1_hold_set))
                    ? (IData)(vlSelf->top__DOT__u_dcache__DOT__pipe__DOT__plru__DOT__state_103)
                    : ((0x66U == (IData)(vlSelf->top__DOT__u_dcache__DOT__pipe__DOT__s1_hold_set))
                        ? (IData)(vlSelf->top__DOT__u_dcache__DOT__pipe__DOT__plru__DOT__state_102)
                        : ((0x65U == (IData)(vlSelf->top__DOT__u_dcache__DOT__pipe__DOT__s1_hold_set))
                            ? (IData)(vlSelf->top__DOT__u_dcache__DOT__pipe__DOT__plru__DOT__state_101)
                            : ((0x64U == (IData)(vlSelf->top__DOT__u_dcache__DOT__pipe__DOT__s1_hold_set))
                                ? (IData)(vlSelf->top__DOT__u_dcache__DOT__pipe__DOT__plru__DOT__state_100)
                                : ((0x63U == (IData)(vlSelf->top__DOT__u_dcache__DOT__pipe__DOT__s1_hold_set))
                                    ? (IData)(vlSelf->top__DOT__u_dcache__DOT__pipe__DOT__plru__DOT__state_99)
                                    : ((0x62U == (IData)(vlSelf->top__DOT__u_dcache__DOT__pipe__DOT__s1_hold_set))
                                        ? (IData)(vlSelf->top__DOT__u_dcache__DOT__pipe__DOT__plru__DOT__state_98)
                                        : ((0x61U == (IData)(vlSelf->top__DOT__u_dcache__DOT__pipe__DOT__s1_hold_set))
                                            ? (IData)(vlSelf->top__DOT__u_dcache__DOT__pipe__DOT__plru__DOT__state_97)
                                            : ((0x60U 
                                                == (IData)(vlSelf->top__DOT__u_dcache__DOT__pipe__DOT__s1_hold_set))
                                                ? (IData)(vlSelf->top__DOT__u_dcache__DOT__pipe__DOT__plru__DOT__state_96)
                                                : (
                                                   (0x5fU 
                                                    == (IData)(vlSelf->top__DOT__u_dcache__DOT__pipe__DOT__s1_hold_set))
                                                    ? (IData)(vlSelf->top__DOT__u_dcache__DOT__pipe__DOT__plru__DOT__state_95)
                                                    : 
                                                   ((0x5eU 
                                                     == (IData)(vlSelf->top__DOT__u_dcache__DOT__pipe__DOT__s1_hold_set))
                                                     ? (IData)(vlSelf->top__DOT__u_dcache__DOT__pipe__DOT__plru__DOT__state_94)
                                                     : 
                                                    ((0x5dU 
                                                      == (IData)(vlSelf->top__DOT__u_dcache__DOT__pipe__DOT__s1_hold_set))
                                                      ? (IData)(vlSelf->top__DOT__u_dcache__DOT__pipe__DOT__plru__DOT__state_93)
                                                      : 
                                                     ((0x5cU 
                                                       == (IData)(vlSelf->top__DOT__u_dcache__DOT__pipe__DOT__s1_hold_set))
                                                       ? (IData)(vlSelf->top__DOT__u_dcache__DOT__pipe__DOT__plru__DOT__state_92)
                                                       : 
                                                      ((0x5bU 
                                                        == (IData)(vlSelf->top__DOT__u_dcache__DOT__pipe__DOT__s1_hold_set))
                                                        ? (IData)(vlSelf->top__DOT__u_dcache__DOT__pipe__DOT__plru__DOT__state_91)
                                                        : 
                                                       ((0x5aU 
                                                         == (IData)(vlSelf->top__DOT__u_dcache__DOT__pipe__DOT__s1_hold_set))
                                                         ? (IData)(vlSelf->top__DOT__u_dcache__DOT__pipe__DOT__plru__DOT__state_90)
                                                         : 
                                                        ((0x59U 
                                                          == (IData)(vlSelf->top__DOT__u_dcache__DOT__pipe__DOT__s1_hold_set))
                                                          ? (IData)(vlSelf->top__DOT__u_dcache__DOT__pipe__DOT__plru__DOT__state_89)
                                                          : 
                                                         ((0x58U 
                                                           == (IData)(vlSelf->top__DOT__u_dcache__DOT__pipe__DOT__s1_hold_set))
                                                           ? (IData)(vlSelf->top__DOT__u_dcache__DOT__pipe__DOT__plru__DOT__state_88)
                                                           : 
                                                          ((0x57U 
                                                            == (IData)(vlSelf->top__DOT__u_dcache__DOT__pipe__DOT__s1_hold_set))
                                                            ? (IData)(vlSelf->top__DOT__u_dcache__DOT__pipe__DOT__plru__DOT__state_87)
                                                            : 
                                                           ((0x56U 
                                                             == (IData)(vlSelf->top__DOT__u_dcache__DOT__pipe__DOT__s1_hold_set))
                                                             ? (IData)(vlSelf->top__DOT__u_dcache__DOT__pipe__DOT__plru__DOT__state_86)
                                                             : 
                                                            ((0x55U 
                                                              == (IData)(vlSelf->top__DOT__u_dcache__DOT__pipe__DOT__s1_hold_set))
                                                              ? (IData)(vlSelf->top__DOT__u_dcache__DOT__pipe__DOT__plru__DOT__state_85)
                                                              : (IData)(vlSelf->top__DOT__u_dcache__DOT__pipe__DOT__plru__DOT___GEN_84))))))))))))))))))))));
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
    vlSelf->top__DOT__u_dcache__DOT__wb__DOT___GEN_368 
        = ((IData)(vlSelf->top__DOT__io_l2_txDat_valid) 
           | (IData)(vlSelf->top__DOT__u_dcache__DOT__wb__DOT__datHold));
    if ((0x10U == (IData)(vlSelf->top__DOT__u_dcache__DOT__wb__DOT__datIdx))) {
        __Vtemp_40[0U] = vlSelf->top__DOT__u_dcache__DOT__wb__DOT__entries_16_data[0U];
        __Vtemp_40[1U] = vlSelf->top__DOT__u_dcache__DOT__wb__DOT__entries_16_data[1U];
        __Vtemp_40[2U] = vlSelf->top__DOT__u_dcache__DOT__wb__DOT__entries_16_data[2U];
        __Vtemp_40[3U] = vlSelf->top__DOT__u_dcache__DOT__wb__DOT__entries_16_data[3U];
        __Vtemp_40[4U] = vlSelf->top__DOT__u_dcache__DOT__wb__DOT__entries_16_data[4U];
        __Vtemp_40[5U] = vlSelf->top__DOT__u_dcache__DOT__wb__DOT__entries_16_data[5U];
        __Vtemp_40[6U] = vlSelf->top__DOT__u_dcache__DOT__wb__DOT__entries_16_data[6U];
        __Vtemp_40[7U] = vlSelf->top__DOT__u_dcache__DOT__wb__DOT__entries_16_data[7U];
        __Vtemp_40[8U] = vlSelf->top__DOT__u_dcache__DOT__wb__DOT__entries_16_data[8U];
        __Vtemp_40[9U] = vlSelf->top__DOT__u_dcache__DOT__wb__DOT__entries_16_data[9U];
        __Vtemp_40[0xaU] = vlSelf->top__DOT__u_dcache__DOT__wb__DOT__entries_16_data[0xaU];
        __Vtemp_40[0xbU] = vlSelf->top__DOT__u_dcache__DOT__wb__DOT__entries_16_data[0xbU];
        __Vtemp_40[0xcU] = vlSelf->top__DOT__u_dcache__DOT__wb__DOT__entries_16_data[0xcU];
        __Vtemp_40[0xdU] = vlSelf->top__DOT__u_dcache__DOT__wb__DOT__entries_16_data[0xdU];
        __Vtemp_40[0xeU] = vlSelf->top__DOT__u_dcache__DOT__wb__DOT__entries_16_data[0xeU];
        __Vtemp_40[0xfU] = vlSelf->top__DOT__u_dcache__DOT__wb__DOT__entries_16_data[0xfU];
    } else if ((0xfU == (IData)(vlSelf->top__DOT__u_dcache__DOT__wb__DOT__datIdx))) {
        __Vtemp_40[0U] = vlSelf->top__DOT__u_dcache__DOT__wb__DOT__entries_15_data[0U];
        __Vtemp_40[1U] = vlSelf->top__DOT__u_dcache__DOT__wb__DOT__entries_15_data[1U];
        __Vtemp_40[2U] = vlSelf->top__DOT__u_dcache__DOT__wb__DOT__entries_15_data[2U];
        __Vtemp_40[3U] = vlSelf->top__DOT__u_dcache__DOT__wb__DOT__entries_15_data[3U];
        __Vtemp_40[4U] = vlSelf->top__DOT__u_dcache__DOT__wb__DOT__entries_15_data[4U];
        __Vtemp_40[5U] = vlSelf->top__DOT__u_dcache__DOT__wb__DOT__entries_15_data[5U];
        __Vtemp_40[6U] = vlSelf->top__DOT__u_dcache__DOT__wb__DOT__entries_15_data[6U];
        __Vtemp_40[7U] = vlSelf->top__DOT__u_dcache__DOT__wb__DOT__entries_15_data[7U];
        __Vtemp_40[8U] = vlSelf->top__DOT__u_dcache__DOT__wb__DOT__entries_15_data[8U];
        __Vtemp_40[9U] = vlSelf->top__DOT__u_dcache__DOT__wb__DOT__entries_15_data[9U];
        __Vtemp_40[0xaU] = vlSelf->top__DOT__u_dcache__DOT__wb__DOT__entries_15_data[0xaU];
        __Vtemp_40[0xbU] = vlSelf->top__DOT__u_dcache__DOT__wb__DOT__entries_15_data[0xbU];
        __Vtemp_40[0xcU] = vlSelf->top__DOT__u_dcache__DOT__wb__DOT__entries_15_data[0xcU];
        __Vtemp_40[0xdU] = vlSelf->top__DOT__u_dcache__DOT__wb__DOT__entries_15_data[0xdU];
        __Vtemp_40[0xeU] = vlSelf->top__DOT__u_dcache__DOT__wb__DOT__entries_15_data[0xeU];
        __Vtemp_40[0xfU] = vlSelf->top__DOT__u_dcache__DOT__wb__DOT__entries_15_data[0xfU];
    } else if ((0xeU == (IData)(vlSelf->top__DOT__u_dcache__DOT__wb__DOT__datIdx))) {
        __Vtemp_40[0U] = vlSelf->top__DOT__u_dcache__DOT__wb__DOT__entries_14_data[0U];
        __Vtemp_40[1U] = vlSelf->top__DOT__u_dcache__DOT__wb__DOT__entries_14_data[1U];
        __Vtemp_40[2U] = vlSelf->top__DOT__u_dcache__DOT__wb__DOT__entries_14_data[2U];
        __Vtemp_40[3U] = vlSelf->top__DOT__u_dcache__DOT__wb__DOT__entries_14_data[3U];
        __Vtemp_40[4U] = vlSelf->top__DOT__u_dcache__DOT__wb__DOT__entries_14_data[4U];
        __Vtemp_40[5U] = vlSelf->top__DOT__u_dcache__DOT__wb__DOT__entries_14_data[5U];
        __Vtemp_40[6U] = vlSelf->top__DOT__u_dcache__DOT__wb__DOT__entries_14_data[6U];
        __Vtemp_40[7U] = vlSelf->top__DOT__u_dcache__DOT__wb__DOT__entries_14_data[7U];
        __Vtemp_40[8U] = vlSelf->top__DOT__u_dcache__DOT__wb__DOT__entries_14_data[8U];
        __Vtemp_40[9U] = vlSelf->top__DOT__u_dcache__DOT__wb__DOT__entries_14_data[9U];
        __Vtemp_40[0xaU] = vlSelf->top__DOT__u_dcache__DOT__wb__DOT__entries_14_data[0xaU];
        __Vtemp_40[0xbU] = vlSelf->top__DOT__u_dcache__DOT__wb__DOT__entries_14_data[0xbU];
        __Vtemp_40[0xcU] = vlSelf->top__DOT__u_dcache__DOT__wb__DOT__entries_14_data[0xcU];
        __Vtemp_40[0xdU] = vlSelf->top__DOT__u_dcache__DOT__wb__DOT__entries_14_data[0xdU];
        __Vtemp_40[0xeU] = vlSelf->top__DOT__u_dcache__DOT__wb__DOT__entries_14_data[0xeU];
        __Vtemp_40[0xfU] = vlSelf->top__DOT__u_dcache__DOT__wb__DOT__entries_14_data[0xfU];
    } else if ((0xdU == (IData)(vlSelf->top__DOT__u_dcache__DOT__wb__DOT__datIdx))) {
        __Vtemp_40[0U] = vlSelf->top__DOT__u_dcache__DOT__wb__DOT__entries_13_data[0U];
        __Vtemp_40[1U] = vlSelf->top__DOT__u_dcache__DOT__wb__DOT__entries_13_data[1U];
        __Vtemp_40[2U] = vlSelf->top__DOT__u_dcache__DOT__wb__DOT__entries_13_data[2U];
        __Vtemp_40[3U] = vlSelf->top__DOT__u_dcache__DOT__wb__DOT__entries_13_data[3U];
        __Vtemp_40[4U] = vlSelf->top__DOT__u_dcache__DOT__wb__DOT__entries_13_data[4U];
        __Vtemp_40[5U] = vlSelf->top__DOT__u_dcache__DOT__wb__DOT__entries_13_data[5U];
        __Vtemp_40[6U] = vlSelf->top__DOT__u_dcache__DOT__wb__DOT__entries_13_data[6U];
        __Vtemp_40[7U] = vlSelf->top__DOT__u_dcache__DOT__wb__DOT__entries_13_data[7U];
        __Vtemp_40[8U] = vlSelf->top__DOT__u_dcache__DOT__wb__DOT__entries_13_data[8U];
        __Vtemp_40[9U] = vlSelf->top__DOT__u_dcache__DOT__wb__DOT__entries_13_data[9U];
        __Vtemp_40[0xaU] = vlSelf->top__DOT__u_dcache__DOT__wb__DOT__entries_13_data[0xaU];
        __Vtemp_40[0xbU] = vlSelf->top__DOT__u_dcache__DOT__wb__DOT__entries_13_data[0xbU];
        __Vtemp_40[0xcU] = vlSelf->top__DOT__u_dcache__DOT__wb__DOT__entries_13_data[0xcU];
        __Vtemp_40[0xdU] = vlSelf->top__DOT__u_dcache__DOT__wb__DOT__entries_13_data[0xdU];
        __Vtemp_40[0xeU] = vlSelf->top__DOT__u_dcache__DOT__wb__DOT__entries_13_data[0xeU];
        __Vtemp_40[0xfU] = vlSelf->top__DOT__u_dcache__DOT__wb__DOT__entries_13_data[0xfU];
    } else if ((0xcU == (IData)(vlSelf->top__DOT__u_dcache__DOT__wb__DOT__datIdx))) {
        __Vtemp_40[0U] = vlSelf->top__DOT__u_dcache__DOT__wb__DOT__entries_12_data[0U];
        __Vtemp_40[1U] = vlSelf->top__DOT__u_dcache__DOT__wb__DOT__entries_12_data[1U];
        __Vtemp_40[2U] = vlSelf->top__DOT__u_dcache__DOT__wb__DOT__entries_12_data[2U];
        __Vtemp_40[3U] = vlSelf->top__DOT__u_dcache__DOT__wb__DOT__entries_12_data[3U];
        __Vtemp_40[4U] = vlSelf->top__DOT__u_dcache__DOT__wb__DOT__entries_12_data[4U];
        __Vtemp_40[5U] = vlSelf->top__DOT__u_dcache__DOT__wb__DOT__entries_12_data[5U];
        __Vtemp_40[6U] = vlSelf->top__DOT__u_dcache__DOT__wb__DOT__entries_12_data[6U];
        __Vtemp_40[7U] = vlSelf->top__DOT__u_dcache__DOT__wb__DOT__entries_12_data[7U];
        __Vtemp_40[8U] = vlSelf->top__DOT__u_dcache__DOT__wb__DOT__entries_12_data[8U];
        __Vtemp_40[9U] = vlSelf->top__DOT__u_dcache__DOT__wb__DOT__entries_12_data[9U];
        __Vtemp_40[0xaU] = vlSelf->top__DOT__u_dcache__DOT__wb__DOT__entries_12_data[0xaU];
        __Vtemp_40[0xbU] = vlSelf->top__DOT__u_dcache__DOT__wb__DOT__entries_12_data[0xbU];
        __Vtemp_40[0xcU] = vlSelf->top__DOT__u_dcache__DOT__wb__DOT__entries_12_data[0xcU];
        __Vtemp_40[0xdU] = vlSelf->top__DOT__u_dcache__DOT__wb__DOT__entries_12_data[0xdU];
        __Vtemp_40[0xeU] = vlSelf->top__DOT__u_dcache__DOT__wb__DOT__entries_12_data[0xeU];
        __Vtemp_40[0xfU] = vlSelf->top__DOT__u_dcache__DOT__wb__DOT__entries_12_data[0xfU];
    } else if ((0xbU == (IData)(vlSelf->top__DOT__u_dcache__DOT__wb__DOT__datIdx))) {
        __Vtemp_40[0U] = vlSelf->top__DOT__u_dcache__DOT__wb__DOT__entries_11_data[0U];
        __Vtemp_40[1U] = vlSelf->top__DOT__u_dcache__DOT__wb__DOT__entries_11_data[1U];
        __Vtemp_40[2U] = vlSelf->top__DOT__u_dcache__DOT__wb__DOT__entries_11_data[2U];
        __Vtemp_40[3U] = vlSelf->top__DOT__u_dcache__DOT__wb__DOT__entries_11_data[3U];
        __Vtemp_40[4U] = vlSelf->top__DOT__u_dcache__DOT__wb__DOT__entries_11_data[4U];
        __Vtemp_40[5U] = vlSelf->top__DOT__u_dcache__DOT__wb__DOT__entries_11_data[5U];
        __Vtemp_40[6U] = vlSelf->top__DOT__u_dcache__DOT__wb__DOT__entries_11_data[6U];
        __Vtemp_40[7U] = vlSelf->top__DOT__u_dcache__DOT__wb__DOT__entries_11_data[7U];
        __Vtemp_40[8U] = vlSelf->top__DOT__u_dcache__DOT__wb__DOT__entries_11_data[8U];
        __Vtemp_40[9U] = vlSelf->top__DOT__u_dcache__DOT__wb__DOT__entries_11_data[9U];
        __Vtemp_40[0xaU] = vlSelf->top__DOT__u_dcache__DOT__wb__DOT__entries_11_data[0xaU];
        __Vtemp_40[0xbU] = vlSelf->top__DOT__u_dcache__DOT__wb__DOT__entries_11_data[0xbU];
        __Vtemp_40[0xcU] = vlSelf->top__DOT__u_dcache__DOT__wb__DOT__entries_11_data[0xcU];
        __Vtemp_40[0xdU] = vlSelf->top__DOT__u_dcache__DOT__wb__DOT__entries_11_data[0xdU];
        __Vtemp_40[0xeU] = vlSelf->top__DOT__u_dcache__DOT__wb__DOT__entries_11_data[0xeU];
        __Vtemp_40[0xfU] = vlSelf->top__DOT__u_dcache__DOT__wb__DOT__entries_11_data[0xfU];
    } else if ((0xaU == (IData)(vlSelf->top__DOT__u_dcache__DOT__wb__DOT__datIdx))) {
        __Vtemp_40[0U] = vlSelf->top__DOT__u_dcache__DOT__wb__DOT__entries_10_data[0U];
        __Vtemp_40[1U] = vlSelf->top__DOT__u_dcache__DOT__wb__DOT__entries_10_data[1U];
        __Vtemp_40[2U] = vlSelf->top__DOT__u_dcache__DOT__wb__DOT__entries_10_data[2U];
        __Vtemp_40[3U] = vlSelf->top__DOT__u_dcache__DOT__wb__DOT__entries_10_data[3U];
        __Vtemp_40[4U] = vlSelf->top__DOT__u_dcache__DOT__wb__DOT__entries_10_data[4U];
        __Vtemp_40[5U] = vlSelf->top__DOT__u_dcache__DOT__wb__DOT__entries_10_data[5U];
        __Vtemp_40[6U] = vlSelf->top__DOT__u_dcache__DOT__wb__DOT__entries_10_data[6U];
        __Vtemp_40[7U] = vlSelf->top__DOT__u_dcache__DOT__wb__DOT__entries_10_data[7U];
        __Vtemp_40[8U] = vlSelf->top__DOT__u_dcache__DOT__wb__DOT__entries_10_data[8U];
        __Vtemp_40[9U] = vlSelf->top__DOT__u_dcache__DOT__wb__DOT__entries_10_data[9U];
        __Vtemp_40[0xaU] = vlSelf->top__DOT__u_dcache__DOT__wb__DOT__entries_10_data[0xaU];
        __Vtemp_40[0xbU] = vlSelf->top__DOT__u_dcache__DOT__wb__DOT__entries_10_data[0xbU];
        __Vtemp_40[0xcU] = vlSelf->top__DOT__u_dcache__DOT__wb__DOT__entries_10_data[0xcU];
        __Vtemp_40[0xdU] = vlSelf->top__DOT__u_dcache__DOT__wb__DOT__entries_10_data[0xdU];
        __Vtemp_40[0xeU] = vlSelf->top__DOT__u_dcache__DOT__wb__DOT__entries_10_data[0xeU];
        __Vtemp_40[0xfU] = vlSelf->top__DOT__u_dcache__DOT__wb__DOT__entries_10_data[0xfU];
    } else if ((9U == (IData)(vlSelf->top__DOT__u_dcache__DOT__wb__DOT__datIdx))) {
        __Vtemp_40[0U] = vlSelf->top__DOT__u_dcache__DOT__wb__DOT__entries_9_data[0U];
        __Vtemp_40[1U] = vlSelf->top__DOT__u_dcache__DOT__wb__DOT__entries_9_data[1U];
        __Vtemp_40[2U] = vlSelf->top__DOT__u_dcache__DOT__wb__DOT__entries_9_data[2U];
        __Vtemp_40[3U] = vlSelf->top__DOT__u_dcache__DOT__wb__DOT__entries_9_data[3U];
        __Vtemp_40[4U] = vlSelf->top__DOT__u_dcache__DOT__wb__DOT__entries_9_data[4U];
        __Vtemp_40[5U] = vlSelf->top__DOT__u_dcache__DOT__wb__DOT__entries_9_data[5U];
        __Vtemp_40[6U] = vlSelf->top__DOT__u_dcache__DOT__wb__DOT__entries_9_data[6U];
        __Vtemp_40[7U] = vlSelf->top__DOT__u_dcache__DOT__wb__DOT__entries_9_data[7U];
        __Vtemp_40[8U] = vlSelf->top__DOT__u_dcache__DOT__wb__DOT__entries_9_data[8U];
        __Vtemp_40[9U] = vlSelf->top__DOT__u_dcache__DOT__wb__DOT__entries_9_data[9U];
        __Vtemp_40[0xaU] = vlSelf->top__DOT__u_dcache__DOT__wb__DOT__entries_9_data[0xaU];
        __Vtemp_40[0xbU] = vlSelf->top__DOT__u_dcache__DOT__wb__DOT__entries_9_data[0xbU];
        __Vtemp_40[0xcU] = vlSelf->top__DOT__u_dcache__DOT__wb__DOT__entries_9_data[0xcU];
        __Vtemp_40[0xdU] = vlSelf->top__DOT__u_dcache__DOT__wb__DOT__entries_9_data[0xdU];
        __Vtemp_40[0xeU] = vlSelf->top__DOT__u_dcache__DOT__wb__DOT__entries_9_data[0xeU];
        __Vtemp_40[0xfU] = vlSelf->top__DOT__u_dcache__DOT__wb__DOT__entries_9_data[0xfU];
    } else if ((8U == (IData)(vlSelf->top__DOT__u_dcache__DOT__wb__DOT__datIdx))) {
        __Vtemp_40[0U] = vlSelf->top__DOT__u_dcache__DOT__wb__DOT__entries_8_data[0U];
        __Vtemp_40[1U] = vlSelf->top__DOT__u_dcache__DOT__wb__DOT__entries_8_data[1U];
        __Vtemp_40[2U] = vlSelf->top__DOT__u_dcache__DOT__wb__DOT__entries_8_data[2U];
        __Vtemp_40[3U] = vlSelf->top__DOT__u_dcache__DOT__wb__DOT__entries_8_data[3U];
        __Vtemp_40[4U] = vlSelf->top__DOT__u_dcache__DOT__wb__DOT__entries_8_data[4U];
        __Vtemp_40[5U] = vlSelf->top__DOT__u_dcache__DOT__wb__DOT__entries_8_data[5U];
        __Vtemp_40[6U] = vlSelf->top__DOT__u_dcache__DOT__wb__DOT__entries_8_data[6U];
        __Vtemp_40[7U] = vlSelf->top__DOT__u_dcache__DOT__wb__DOT__entries_8_data[7U];
        __Vtemp_40[8U] = vlSelf->top__DOT__u_dcache__DOT__wb__DOT__entries_8_data[8U];
        __Vtemp_40[9U] = vlSelf->top__DOT__u_dcache__DOT__wb__DOT__entries_8_data[9U];
        __Vtemp_40[0xaU] = vlSelf->top__DOT__u_dcache__DOT__wb__DOT__entries_8_data[0xaU];
        __Vtemp_40[0xbU] = vlSelf->top__DOT__u_dcache__DOT__wb__DOT__entries_8_data[0xbU];
        __Vtemp_40[0xcU] = vlSelf->top__DOT__u_dcache__DOT__wb__DOT__entries_8_data[0xcU];
        __Vtemp_40[0xdU] = vlSelf->top__DOT__u_dcache__DOT__wb__DOT__entries_8_data[0xdU];
        __Vtemp_40[0xeU] = vlSelf->top__DOT__u_dcache__DOT__wb__DOT__entries_8_data[0xeU];
        __Vtemp_40[0xfU] = vlSelf->top__DOT__u_dcache__DOT__wb__DOT__entries_8_data[0xfU];
    } else if ((7U == (IData)(vlSelf->top__DOT__u_dcache__DOT__wb__DOT__datIdx))) {
        __Vtemp_40[0U] = vlSelf->top__DOT__u_dcache__DOT__wb__DOT__entries_7_data[0U];
        __Vtemp_40[1U] = vlSelf->top__DOT__u_dcache__DOT__wb__DOT__entries_7_data[1U];
        __Vtemp_40[2U] = vlSelf->top__DOT__u_dcache__DOT__wb__DOT__entries_7_data[2U];
        __Vtemp_40[3U] = vlSelf->top__DOT__u_dcache__DOT__wb__DOT__entries_7_data[3U];
        __Vtemp_40[4U] = vlSelf->top__DOT__u_dcache__DOT__wb__DOT__entries_7_data[4U];
        __Vtemp_40[5U] = vlSelf->top__DOT__u_dcache__DOT__wb__DOT__entries_7_data[5U];
        __Vtemp_40[6U] = vlSelf->top__DOT__u_dcache__DOT__wb__DOT__entries_7_data[6U];
        __Vtemp_40[7U] = vlSelf->top__DOT__u_dcache__DOT__wb__DOT__entries_7_data[7U];
        __Vtemp_40[8U] = vlSelf->top__DOT__u_dcache__DOT__wb__DOT__entries_7_data[8U];
        __Vtemp_40[9U] = vlSelf->top__DOT__u_dcache__DOT__wb__DOT__entries_7_data[9U];
        __Vtemp_40[0xaU] = vlSelf->top__DOT__u_dcache__DOT__wb__DOT__entries_7_data[0xaU];
        __Vtemp_40[0xbU] = vlSelf->top__DOT__u_dcache__DOT__wb__DOT__entries_7_data[0xbU];
        __Vtemp_40[0xcU] = vlSelf->top__DOT__u_dcache__DOT__wb__DOT__entries_7_data[0xcU];
        __Vtemp_40[0xdU] = vlSelf->top__DOT__u_dcache__DOT__wb__DOT__entries_7_data[0xdU];
        __Vtemp_40[0xeU] = vlSelf->top__DOT__u_dcache__DOT__wb__DOT__entries_7_data[0xeU];
        __Vtemp_40[0xfU] = vlSelf->top__DOT__u_dcache__DOT__wb__DOT__entries_7_data[0xfU];
    } else if ((6U == (IData)(vlSelf->top__DOT__u_dcache__DOT__wb__DOT__datIdx))) {
        __Vtemp_40[0U] = vlSelf->top__DOT__u_dcache__DOT__wb__DOT__entries_6_data[0U];
        __Vtemp_40[1U] = vlSelf->top__DOT__u_dcache__DOT__wb__DOT__entries_6_data[1U];
        __Vtemp_40[2U] = vlSelf->top__DOT__u_dcache__DOT__wb__DOT__entries_6_data[2U];
        __Vtemp_40[3U] = vlSelf->top__DOT__u_dcache__DOT__wb__DOT__entries_6_data[3U];
        __Vtemp_40[4U] = vlSelf->top__DOT__u_dcache__DOT__wb__DOT__entries_6_data[4U];
        __Vtemp_40[5U] = vlSelf->top__DOT__u_dcache__DOT__wb__DOT__entries_6_data[5U];
        __Vtemp_40[6U] = vlSelf->top__DOT__u_dcache__DOT__wb__DOT__entries_6_data[6U];
        __Vtemp_40[7U] = vlSelf->top__DOT__u_dcache__DOT__wb__DOT__entries_6_data[7U];
        __Vtemp_40[8U] = vlSelf->top__DOT__u_dcache__DOT__wb__DOT__entries_6_data[8U];
        __Vtemp_40[9U] = vlSelf->top__DOT__u_dcache__DOT__wb__DOT__entries_6_data[9U];
        __Vtemp_40[0xaU] = vlSelf->top__DOT__u_dcache__DOT__wb__DOT__entries_6_data[0xaU];
        __Vtemp_40[0xbU] = vlSelf->top__DOT__u_dcache__DOT__wb__DOT__entries_6_data[0xbU];
        __Vtemp_40[0xcU] = vlSelf->top__DOT__u_dcache__DOT__wb__DOT__entries_6_data[0xcU];
        __Vtemp_40[0xdU] = vlSelf->top__DOT__u_dcache__DOT__wb__DOT__entries_6_data[0xdU];
        __Vtemp_40[0xeU] = vlSelf->top__DOT__u_dcache__DOT__wb__DOT__entries_6_data[0xeU];
        __Vtemp_40[0xfU] = vlSelf->top__DOT__u_dcache__DOT__wb__DOT__entries_6_data[0xfU];
    } else if ((5U == (IData)(vlSelf->top__DOT__u_dcache__DOT__wb__DOT__datIdx))) {
        __Vtemp_40[0U] = vlSelf->top__DOT__u_dcache__DOT__wb__DOT__entries_5_data[0U];
        __Vtemp_40[1U] = vlSelf->top__DOT__u_dcache__DOT__wb__DOT__entries_5_data[1U];
        __Vtemp_40[2U] = vlSelf->top__DOT__u_dcache__DOT__wb__DOT__entries_5_data[2U];
        __Vtemp_40[3U] = vlSelf->top__DOT__u_dcache__DOT__wb__DOT__entries_5_data[3U];
        __Vtemp_40[4U] = vlSelf->top__DOT__u_dcache__DOT__wb__DOT__entries_5_data[4U];
        __Vtemp_40[5U] = vlSelf->top__DOT__u_dcache__DOT__wb__DOT__entries_5_data[5U];
        __Vtemp_40[6U] = vlSelf->top__DOT__u_dcache__DOT__wb__DOT__entries_5_data[6U];
        __Vtemp_40[7U] = vlSelf->top__DOT__u_dcache__DOT__wb__DOT__entries_5_data[7U];
        __Vtemp_40[8U] = vlSelf->top__DOT__u_dcache__DOT__wb__DOT__entries_5_data[8U];
        __Vtemp_40[9U] = vlSelf->top__DOT__u_dcache__DOT__wb__DOT__entries_5_data[9U];
        __Vtemp_40[0xaU] = vlSelf->top__DOT__u_dcache__DOT__wb__DOT__entries_5_data[0xaU];
        __Vtemp_40[0xbU] = vlSelf->top__DOT__u_dcache__DOT__wb__DOT__entries_5_data[0xbU];
        __Vtemp_40[0xcU] = vlSelf->top__DOT__u_dcache__DOT__wb__DOT__entries_5_data[0xcU];
        __Vtemp_40[0xdU] = vlSelf->top__DOT__u_dcache__DOT__wb__DOT__entries_5_data[0xdU];
        __Vtemp_40[0xeU] = vlSelf->top__DOT__u_dcache__DOT__wb__DOT__entries_5_data[0xeU];
        __Vtemp_40[0xfU] = vlSelf->top__DOT__u_dcache__DOT__wb__DOT__entries_5_data[0xfU];
    } else if ((4U == (IData)(vlSelf->top__DOT__u_dcache__DOT__wb__DOT__datIdx))) {
        __Vtemp_40[0U] = vlSelf->top__DOT__u_dcache__DOT__wb__DOT__entries_4_data[0U];
        __Vtemp_40[1U] = vlSelf->top__DOT__u_dcache__DOT__wb__DOT__entries_4_data[1U];
        __Vtemp_40[2U] = vlSelf->top__DOT__u_dcache__DOT__wb__DOT__entries_4_data[2U];
        __Vtemp_40[3U] = vlSelf->top__DOT__u_dcache__DOT__wb__DOT__entries_4_data[3U];
        __Vtemp_40[4U] = vlSelf->top__DOT__u_dcache__DOT__wb__DOT__entries_4_data[4U];
        __Vtemp_40[5U] = vlSelf->top__DOT__u_dcache__DOT__wb__DOT__entries_4_data[5U];
        __Vtemp_40[6U] = vlSelf->top__DOT__u_dcache__DOT__wb__DOT__entries_4_data[6U];
        __Vtemp_40[7U] = vlSelf->top__DOT__u_dcache__DOT__wb__DOT__entries_4_data[7U];
        __Vtemp_40[8U] = vlSelf->top__DOT__u_dcache__DOT__wb__DOT__entries_4_data[8U];
        __Vtemp_40[9U] = vlSelf->top__DOT__u_dcache__DOT__wb__DOT__entries_4_data[9U];
        __Vtemp_40[0xaU] = vlSelf->top__DOT__u_dcache__DOT__wb__DOT__entries_4_data[0xaU];
        __Vtemp_40[0xbU] = vlSelf->top__DOT__u_dcache__DOT__wb__DOT__entries_4_data[0xbU];
        __Vtemp_40[0xcU] = vlSelf->top__DOT__u_dcache__DOT__wb__DOT__entries_4_data[0xcU];
        __Vtemp_40[0xdU] = vlSelf->top__DOT__u_dcache__DOT__wb__DOT__entries_4_data[0xdU];
        __Vtemp_40[0xeU] = vlSelf->top__DOT__u_dcache__DOT__wb__DOT__entries_4_data[0xeU];
        __Vtemp_40[0xfU] = vlSelf->top__DOT__u_dcache__DOT__wb__DOT__entries_4_data[0xfU];
    } else if ((3U == (IData)(vlSelf->top__DOT__u_dcache__DOT__wb__DOT__datIdx))) {
        __Vtemp_40[0U] = vlSelf->top__DOT__u_dcache__DOT__wb__DOT__entries_3_data[0U];
        __Vtemp_40[1U] = vlSelf->top__DOT__u_dcache__DOT__wb__DOT__entries_3_data[1U];
        __Vtemp_40[2U] = vlSelf->top__DOT__u_dcache__DOT__wb__DOT__entries_3_data[2U];
        __Vtemp_40[3U] = vlSelf->top__DOT__u_dcache__DOT__wb__DOT__entries_3_data[3U];
        __Vtemp_40[4U] = vlSelf->top__DOT__u_dcache__DOT__wb__DOT__entries_3_data[4U];
        __Vtemp_40[5U] = vlSelf->top__DOT__u_dcache__DOT__wb__DOT__entries_3_data[5U];
        __Vtemp_40[6U] = vlSelf->top__DOT__u_dcache__DOT__wb__DOT__entries_3_data[6U];
        __Vtemp_40[7U] = vlSelf->top__DOT__u_dcache__DOT__wb__DOT__entries_3_data[7U];
        __Vtemp_40[8U] = vlSelf->top__DOT__u_dcache__DOT__wb__DOT__entries_3_data[8U];
        __Vtemp_40[9U] = vlSelf->top__DOT__u_dcache__DOT__wb__DOT__entries_3_data[9U];
        __Vtemp_40[0xaU] = vlSelf->top__DOT__u_dcache__DOT__wb__DOT__entries_3_data[0xaU];
        __Vtemp_40[0xbU] = vlSelf->top__DOT__u_dcache__DOT__wb__DOT__entries_3_data[0xbU];
        __Vtemp_40[0xcU] = vlSelf->top__DOT__u_dcache__DOT__wb__DOT__entries_3_data[0xcU];
        __Vtemp_40[0xdU] = vlSelf->top__DOT__u_dcache__DOT__wb__DOT__entries_3_data[0xdU];
        __Vtemp_40[0xeU] = vlSelf->top__DOT__u_dcache__DOT__wb__DOT__entries_3_data[0xeU];
        __Vtemp_40[0xfU] = vlSelf->top__DOT__u_dcache__DOT__wb__DOT__entries_3_data[0xfU];
    } else if ((2U == (IData)(vlSelf->top__DOT__u_dcache__DOT__wb__DOT__datIdx))) {
        __Vtemp_40[0U] = vlSelf->top__DOT__u_dcache__DOT__wb__DOT__entries_2_data[0U];
        __Vtemp_40[1U] = vlSelf->top__DOT__u_dcache__DOT__wb__DOT__entries_2_data[1U];
        __Vtemp_40[2U] = vlSelf->top__DOT__u_dcache__DOT__wb__DOT__entries_2_data[2U];
        __Vtemp_40[3U] = vlSelf->top__DOT__u_dcache__DOT__wb__DOT__entries_2_data[3U];
        __Vtemp_40[4U] = vlSelf->top__DOT__u_dcache__DOT__wb__DOT__entries_2_data[4U];
        __Vtemp_40[5U] = vlSelf->top__DOT__u_dcache__DOT__wb__DOT__entries_2_data[5U];
        __Vtemp_40[6U] = vlSelf->top__DOT__u_dcache__DOT__wb__DOT__entries_2_data[6U];
        __Vtemp_40[7U] = vlSelf->top__DOT__u_dcache__DOT__wb__DOT__entries_2_data[7U];
        __Vtemp_40[8U] = vlSelf->top__DOT__u_dcache__DOT__wb__DOT__entries_2_data[8U];
        __Vtemp_40[9U] = vlSelf->top__DOT__u_dcache__DOT__wb__DOT__entries_2_data[9U];
        __Vtemp_40[0xaU] = vlSelf->top__DOT__u_dcache__DOT__wb__DOT__entries_2_data[0xaU];
        __Vtemp_40[0xbU] = vlSelf->top__DOT__u_dcache__DOT__wb__DOT__entries_2_data[0xbU];
        __Vtemp_40[0xcU] = vlSelf->top__DOT__u_dcache__DOT__wb__DOT__entries_2_data[0xcU];
        __Vtemp_40[0xdU] = vlSelf->top__DOT__u_dcache__DOT__wb__DOT__entries_2_data[0xdU];
        __Vtemp_40[0xeU] = vlSelf->top__DOT__u_dcache__DOT__wb__DOT__entries_2_data[0xeU];
        __Vtemp_40[0xfU] = vlSelf->top__DOT__u_dcache__DOT__wb__DOT__entries_2_data[0xfU];
    } else if ((1U == (IData)(vlSelf->top__DOT__u_dcache__DOT__wb__DOT__datIdx))) {
        __Vtemp_40[0U] = vlSelf->top__DOT__u_dcache__DOT__wb__DOT__entries_1_data[0U];
        __Vtemp_40[1U] = vlSelf->top__DOT__u_dcache__DOT__wb__DOT__entries_1_data[1U];
        __Vtemp_40[2U] = vlSelf->top__DOT__u_dcache__DOT__wb__DOT__entries_1_data[2U];
        __Vtemp_40[3U] = vlSelf->top__DOT__u_dcache__DOT__wb__DOT__entries_1_data[3U];
        __Vtemp_40[4U] = vlSelf->top__DOT__u_dcache__DOT__wb__DOT__entries_1_data[4U];
        __Vtemp_40[5U] = vlSelf->top__DOT__u_dcache__DOT__wb__DOT__entries_1_data[5U];
        __Vtemp_40[6U] = vlSelf->top__DOT__u_dcache__DOT__wb__DOT__entries_1_data[6U];
        __Vtemp_40[7U] = vlSelf->top__DOT__u_dcache__DOT__wb__DOT__entries_1_data[7U];
        __Vtemp_40[8U] = vlSelf->top__DOT__u_dcache__DOT__wb__DOT__entries_1_data[8U];
        __Vtemp_40[9U] = vlSelf->top__DOT__u_dcache__DOT__wb__DOT__entries_1_data[9U];
        __Vtemp_40[0xaU] = vlSelf->top__DOT__u_dcache__DOT__wb__DOT__entries_1_data[0xaU];
        __Vtemp_40[0xbU] = vlSelf->top__DOT__u_dcache__DOT__wb__DOT__entries_1_data[0xbU];
        __Vtemp_40[0xcU] = vlSelf->top__DOT__u_dcache__DOT__wb__DOT__entries_1_data[0xcU];
        __Vtemp_40[0xdU] = vlSelf->top__DOT__u_dcache__DOT__wb__DOT__entries_1_data[0xdU];
        __Vtemp_40[0xeU] = vlSelf->top__DOT__u_dcache__DOT__wb__DOT__entries_1_data[0xeU];
        __Vtemp_40[0xfU] = vlSelf->top__DOT__u_dcache__DOT__wb__DOT__entries_1_data[0xfU];
    } else {
        __Vtemp_40[0U] = vlSelf->top__DOT__u_dcache__DOT__wb__DOT__entries_0_data[0U];
        __Vtemp_40[1U] = vlSelf->top__DOT__u_dcache__DOT__wb__DOT__entries_0_data[1U];
        __Vtemp_40[2U] = vlSelf->top__DOT__u_dcache__DOT__wb__DOT__entries_0_data[2U];
        __Vtemp_40[3U] = vlSelf->top__DOT__u_dcache__DOT__wb__DOT__entries_0_data[3U];
        __Vtemp_40[4U] = vlSelf->top__DOT__u_dcache__DOT__wb__DOT__entries_0_data[4U];
        __Vtemp_40[5U] = vlSelf->top__DOT__u_dcache__DOT__wb__DOT__entries_0_data[5U];
        __Vtemp_40[6U] = vlSelf->top__DOT__u_dcache__DOT__wb__DOT__entries_0_data[6U];
        __Vtemp_40[7U] = vlSelf->top__DOT__u_dcache__DOT__wb__DOT__entries_0_data[7U];
        __Vtemp_40[8U] = vlSelf->top__DOT__u_dcache__DOT__wb__DOT__entries_0_data[8U];
        __Vtemp_40[9U] = vlSelf->top__DOT__u_dcache__DOT__wb__DOT__entries_0_data[9U];
        __Vtemp_40[0xaU] = vlSelf->top__DOT__u_dcache__DOT__wb__DOT__entries_0_data[0xaU];
        __Vtemp_40[0xbU] = vlSelf->top__DOT__u_dcache__DOT__wb__DOT__entries_0_data[0xbU];
        __Vtemp_40[0xcU] = vlSelf->top__DOT__u_dcache__DOT__wb__DOT__entries_0_data[0xcU];
        __Vtemp_40[0xdU] = vlSelf->top__DOT__u_dcache__DOT__wb__DOT__entries_0_data[0xdU];
        __Vtemp_40[0xeU] = vlSelf->top__DOT__u_dcache__DOT__wb__DOT__entries_0_data[0xeU];
        __Vtemp_40[0xfU] = vlSelf->top__DOT__u_dcache__DOT__wb__DOT__entries_0_data[0xfU];
    }
    if ((0x11U == (IData)(vlSelf->top__DOT__u_dcache__DOT__wb__DOT__datIdx))) {
        vlSelf->top__DOT__u_dcache__DOT__wb__DOT___GEN_215 
            = vlSelf->top__DOT__u_dcache__DOT__wb__DOT__entries_17_beatsLeft;
        vlSelf->top__DOT__u_dcache__DOT__wb__DOT___GEN_197[0U] 
            = vlSelf->top__DOT__u_dcache__DOT__wb__DOT__entries_17_data[0U];
        vlSelf->top__DOT__u_dcache__DOT__wb__DOT___GEN_197[1U] 
            = vlSelf->top__DOT__u_dcache__DOT__wb__DOT__entries_17_data[1U];
        vlSelf->top__DOT__u_dcache__DOT__wb__DOT___GEN_197[2U] 
            = vlSelf->top__DOT__u_dcache__DOT__wb__DOT__entries_17_data[2U];
        vlSelf->top__DOT__u_dcache__DOT__wb__DOT___GEN_197[3U] 
            = vlSelf->top__DOT__u_dcache__DOT__wb__DOT__entries_17_data[3U];
        vlSelf->top__DOT__u_dcache__DOT__wb__DOT___GEN_197[4U] 
            = vlSelf->top__DOT__u_dcache__DOT__wb__DOT__entries_17_data[4U];
        vlSelf->top__DOT__u_dcache__DOT__wb__DOT___GEN_197[5U] 
            = vlSelf->top__DOT__u_dcache__DOT__wb__DOT__entries_17_data[5U];
        vlSelf->top__DOT__u_dcache__DOT__wb__DOT___GEN_197[6U] 
            = vlSelf->top__DOT__u_dcache__DOT__wb__DOT__entries_17_data[6U];
        vlSelf->top__DOT__u_dcache__DOT__wb__DOT___GEN_197[7U] 
            = vlSelf->top__DOT__u_dcache__DOT__wb__DOT__entries_17_data[7U];
        vlSelf->top__DOT__u_dcache__DOT__wb__DOT___GEN_197[8U] 
            = vlSelf->top__DOT__u_dcache__DOT__wb__DOT__entries_17_data[8U];
        vlSelf->top__DOT__u_dcache__DOT__wb__DOT___GEN_197[9U] 
            = vlSelf->top__DOT__u_dcache__DOT__wb__DOT__entries_17_data[9U];
        vlSelf->top__DOT__u_dcache__DOT__wb__DOT___GEN_197[0xaU] 
            = vlSelf->top__DOT__u_dcache__DOT__wb__DOT__entries_17_data[0xaU];
        vlSelf->top__DOT__u_dcache__DOT__wb__DOT___GEN_197[0xbU] 
            = vlSelf->top__DOT__u_dcache__DOT__wb__DOT__entries_17_data[0xbU];
        vlSelf->top__DOT__u_dcache__DOT__wb__DOT___GEN_197[0xcU] 
            = vlSelf->top__DOT__u_dcache__DOT__wb__DOT__entries_17_data[0xcU];
        vlSelf->top__DOT__u_dcache__DOT__wb__DOT___GEN_197[0xdU] 
            = vlSelf->top__DOT__u_dcache__DOT__wb__DOT__entries_17_data[0xdU];
        vlSelf->top__DOT__u_dcache__DOT__wb__DOT___GEN_197[0xeU] 
            = vlSelf->top__DOT__u_dcache__DOT__wb__DOT__entries_17_data[0xeU];
        vlSelf->top__DOT__u_dcache__DOT__wb__DOT___GEN_197[0xfU] 
            = vlSelf->top__DOT__u_dcache__DOT__wb__DOT__entries_17_data[0xfU];
    } else {
        vlSelf->top__DOT__u_dcache__DOT__wb__DOT___GEN_215 
            = ((0x10U == (IData)(vlSelf->top__DOT__u_dcache__DOT__wb__DOT__datIdx))
                ? (IData)(vlSelf->top__DOT__u_dcache__DOT__wb__DOT__entries_16_beatsLeft)
                : ((0xfU == (IData)(vlSelf->top__DOT__u_dcache__DOT__wb__DOT__datIdx))
                    ? (IData)(vlSelf->top__DOT__u_dcache__DOT__wb__DOT__entries_15_beatsLeft)
                    : ((0xeU == (IData)(vlSelf->top__DOT__u_dcache__DOT__wb__DOT__datIdx))
                        ? (IData)(vlSelf->top__DOT__u_dcache__DOT__wb__DOT__entries_14_beatsLeft)
                        : ((0xdU == (IData)(vlSelf->top__DOT__u_dcache__DOT__wb__DOT__datIdx))
                            ? (IData)(vlSelf->top__DOT__u_dcache__DOT__wb__DOT__entries_13_beatsLeft)
                            : ((0xcU == (IData)(vlSelf->top__DOT__u_dcache__DOT__wb__DOT__datIdx))
                                ? (IData)(vlSelf->top__DOT__u_dcache__DOT__wb__DOT__entries_12_beatsLeft)
                                : ((0xbU == (IData)(vlSelf->top__DOT__u_dcache__DOT__wb__DOT__datIdx))
                                    ? (IData)(vlSelf->top__DOT__u_dcache__DOT__wb__DOT__entries_11_beatsLeft)
                                    : ((0xaU == (IData)(vlSelf->top__DOT__u_dcache__DOT__wb__DOT__datIdx))
                                        ? (IData)(vlSelf->top__DOT__u_dcache__DOT__wb__DOT__entries_10_beatsLeft)
                                        : ((9U == (IData)(vlSelf->top__DOT__u_dcache__DOT__wb__DOT__datIdx))
                                            ? (IData)(vlSelf->top__DOT__u_dcache__DOT__wb__DOT__entries_9_beatsLeft)
                                            : ((8U 
                                                == (IData)(vlSelf->top__DOT__u_dcache__DOT__wb__DOT__datIdx))
                                                ? (IData)(vlSelf->top__DOT__u_dcache__DOT__wb__DOT__entries_8_beatsLeft)
                                                : (
                                                   (7U 
                                                    == (IData)(vlSelf->top__DOT__u_dcache__DOT__wb__DOT__datIdx))
                                                    ? (IData)(vlSelf->top__DOT__u_dcache__DOT__wb__DOT__entries_7_beatsLeft)
                                                    : 
                                                   ((6U 
                                                     == (IData)(vlSelf->top__DOT__u_dcache__DOT__wb__DOT__datIdx))
                                                     ? (IData)(vlSelf->top__DOT__u_dcache__DOT__wb__DOT__entries_6_beatsLeft)
                                                     : 
                                                    ((5U 
                                                      == (IData)(vlSelf->top__DOT__u_dcache__DOT__wb__DOT__datIdx))
                                                      ? (IData)(vlSelf->top__DOT__u_dcache__DOT__wb__DOT__entries_5_beatsLeft)
                                                      : 
                                                     ((4U 
                                                       == (IData)(vlSelf->top__DOT__u_dcache__DOT__wb__DOT__datIdx))
                                                       ? (IData)(vlSelf->top__DOT__u_dcache__DOT__wb__DOT__entries_4_beatsLeft)
                                                       : 
                                                      ((3U 
                                                        == (IData)(vlSelf->top__DOT__u_dcache__DOT__wb__DOT__datIdx))
                                                        ? (IData)(vlSelf->top__DOT__u_dcache__DOT__wb__DOT__entries_3_beatsLeft)
                                                        : 
                                                       ((2U 
                                                         == (IData)(vlSelf->top__DOT__u_dcache__DOT__wb__DOT__datIdx))
                                                         ? (IData)(vlSelf->top__DOT__u_dcache__DOT__wb__DOT__entries_2_beatsLeft)
                                                         : 
                                                        ((1U 
                                                          == (IData)(vlSelf->top__DOT__u_dcache__DOT__wb__DOT__datIdx))
                                                          ? (IData)(vlSelf->top__DOT__u_dcache__DOT__wb__DOT__entries_1_beatsLeft)
                                                          : (IData)(vlSelf->top__DOT__u_dcache__DOT__wb__DOT__entries_0_beatsLeft)))))))))))))))));
        vlSelf->top__DOT__u_dcache__DOT__wb__DOT___GEN_197[0U] 
            = __Vtemp_40[0U];
        vlSelf->top__DOT__u_dcache__DOT__wb__DOT___GEN_197[1U] 
            = __Vtemp_40[1U];
        vlSelf->top__DOT__u_dcache__DOT__wb__DOT___GEN_197[2U] 
            = __Vtemp_40[2U];
        vlSelf->top__DOT__u_dcache__DOT__wb__DOT___GEN_197[3U] 
            = __Vtemp_40[3U];
        vlSelf->top__DOT__u_dcache__DOT__wb__DOT___GEN_197[4U] 
            = __Vtemp_40[4U];
        vlSelf->top__DOT__u_dcache__DOT__wb__DOT___GEN_197[5U] 
            = __Vtemp_40[5U];
        vlSelf->top__DOT__u_dcache__DOT__wb__DOT___GEN_197[6U] 
            = __Vtemp_40[6U];
        vlSelf->top__DOT__u_dcache__DOT__wb__DOT___GEN_197[7U] 
            = __Vtemp_40[7U];
        vlSelf->top__DOT__u_dcache__DOT__wb__DOT___GEN_197[8U] 
            = __Vtemp_40[8U];
        vlSelf->top__DOT__u_dcache__DOT__wb__DOT___GEN_197[9U] 
            = __Vtemp_40[9U];
        vlSelf->top__DOT__u_dcache__DOT__wb__DOT___GEN_197[0xaU] 
            = __Vtemp_40[0xaU];
        vlSelf->top__DOT__u_dcache__DOT__wb__DOT___GEN_197[0xbU] 
            = __Vtemp_40[0xbU];
        vlSelf->top__DOT__u_dcache__DOT__wb__DOT___GEN_197[0xcU] 
            = __Vtemp_40[0xcU];
        vlSelf->top__DOT__u_dcache__DOT__wb__DOT___GEN_197[0xdU] 
            = __Vtemp_40[0xdU];
        vlSelf->top__DOT__u_dcache__DOT__wb__DOT___GEN_197[0xeU] 
            = __Vtemp_40[0xeU];
        vlSelf->top__DOT__u_dcache__DOT__wb__DOT___GEN_197[0xfU] 
            = __Vtemp_40[0xfU];
    }
    vlSelf->top__DOT__u_dcache__DOT__miss__DOT__rspDone 
        = (((1U == ((IData)(vlSelf->top__DOT__u_l2__DOT__rsp_writeback)
                     ? 3U : 1U)) | (2U == ((IData)(vlSelf->top__DOT__u_l2__DOT__rsp_writeback)
                                            ? 3U : 1U))) 
           | (3U == ((IData)(vlSelf->top__DOT__u_l2__DOT__rsp_writeback)
                      ? 3U : 1U)));
    vlSelf->top__DOT__u_dcache__DOT__wb__DOT__isComp 
        = ((1U == ((IData)(vlSelf->top__DOT__u_l2__DOT__rsp_writeback)
                    ? 3U : 1U)) | (3U == ((IData)(vlSelf->top__DOT__u_l2__DOT__rsp_writeback)
                                           ? 3U : 1U)));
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
    vlSelf->top__DOT__u_dcache__DOT__miss__DOT__missFlit_opcode 
        = ((0xfU == (IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT__txId))
            ? (IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT__entries_15_opcode)
            : ((0xeU == (IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT__txId))
                ? (IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT__entries_14_opcode)
                : ((0xdU == (IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT__txId))
                    ? (IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT__entries_13_opcode)
                    : ((0xcU == (IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT__txId))
                        ? (IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT__entries_12_opcode)
                        : ((0xbU == (IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT__txId))
                            ? (IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT__entries_11_opcode)
                            : ((0xaU == (IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT__txId))
                                ? (IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT__entries_10_opcode)
                                : ((9U == (IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT__txId))
                                    ? (IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT__entries_9_opcode)
                                    : ((8U == (IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT__txId))
                                        ? (IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT__entries_8_opcode)
                                        : ((7U == (IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT__txId))
                                            ? (IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT__entries_7_opcode)
                                            : ((6U 
                                                == (IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT__txId))
                                                ? (IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT__entries_6_opcode)
                                                : (
                                                   (5U 
                                                    == (IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT__txId))
                                                    ? (IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT__entries_5_opcode)
                                                    : 
                                                   ((4U 
                                                     == (IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT__txId))
                                                     ? (IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT__entries_4_opcode)
                                                     : 
                                                    ((3U 
                                                      == (IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT__txId))
                                                      ? (IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT__entries_3_opcode)
                                                      : 
                                                     ((2U 
                                                       == (IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT__txId))
                                                       ? (IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT__entries_2_opcode)
                                                       : 
                                                      ((1U 
                                                        == (IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT__txId))
                                                        ? (IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT__entries_1_opcode)
                                                        : (IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT__entries_0_opcode))))))))))))))));
    if ((0U == (IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT__cmoState))) {
        if (vlSelf->top__DOT__u_dcache__DOT__miss__DOT___T_1937) {
            vlSelf->top__DOT__u_dcache__DOT__miss__DOT__cmoOp 
                = vlSelf->cmo_opcode;
            vlSelf->top__DOT__u_dcache__DOT__miss__DOT__cmoLine 
                = (0xffffffffffc0ULL & vlSelf->cmo_paddr);
        }
    }
    vlSelf->top__DOT__u_dcache__DOT__miss__DOT___GEN_360 
        = (((0xfU == (IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT__storeEnt)) 
            & (0U == (IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT__storeSlot)))
            ? (IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT__entries_15_clients_0_id)
            : (((0xeU == (IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT__storeEnt)) 
                & (7U == (IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT__storeSlot)))
                ? (IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT__entries_14_clients_7_id)
                : (((0xeU == (IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT__storeEnt)) 
                    & (6U == (IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT__storeSlot)))
                    ? (IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT__entries_14_clients_6_id)
                    : (((0xeU == (IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT__storeEnt)) 
                        & (5U == (IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT__storeSlot)))
                        ? (IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT__entries_14_clients_5_id)
                        : (((0xeU == (IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT__storeEnt)) 
                            & (4U == (IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT__storeSlot)))
                            ? (IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT__entries_14_clients_4_id)
                            : (((0xeU == (IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT__storeEnt)) 
                                & (3U == (IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT__storeSlot)))
                                ? (IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT__entries_14_clients_3_id)
                                : (((0xeU == (IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT__storeEnt)) 
                                    & (2U == (IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT__storeSlot)))
                                    ? (IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT__entries_14_clients_2_id)
                                    : (((0xeU == (IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT__storeEnt)) 
                                        & (1U == (IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT__storeSlot)))
                                        ? (IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT__entries_14_clients_1_id)
                                        : (((0xeU == (IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT__storeEnt)) 
                                            & (0U == (IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT__storeSlot)))
                                            ? (IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT__entries_14_clients_0_id)
                                            : (((0xdU 
                                                 == (IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT__storeEnt)) 
                                                & (7U 
                                                   == (IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT__storeSlot)))
                                                ? (IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT__entries_13_clients_7_id)
                                                : (
                                                   ((0xdU 
                                                     == (IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT__storeEnt)) 
                                                    & (6U 
                                                       == (IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT__storeSlot)))
                                                    ? (IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT__entries_13_clients_6_id)
                                                    : 
                                                   (((0xdU 
                                                      == (IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT__storeEnt)) 
                                                     & (5U 
                                                        == (IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT__storeSlot)))
                                                     ? (IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT__entries_13_clients_5_id)
                                                     : (IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT___GEN_348)))))))))))));
    vlSelf->top__DOT__u_dcache__DOT__pipe__DOT__plru__DOT___GEN_464 
        = ((0xd0U == (0xffU & (IData)((vlSelf->top__DOT__u_dcache__DOT__loads_0__DOT__s2_req_vaddr 
                                       >> 6U)))) ? (IData)(vlSelf->top__DOT__u_dcache__DOT__pipe__DOT__plru__DOT__state_208)
            : ((0xcfU == (0xffU & (IData)((vlSelf->top__DOT__u_dcache__DOT__loads_0__DOT__s2_req_vaddr 
                                           >> 6U))))
                ? (IData)(vlSelf->top__DOT__u_dcache__DOT__pipe__DOT__plru__DOT__state_207)
                : ((0xceU == (0xffU & (IData)((vlSelf->top__DOT__u_dcache__DOT__loads_0__DOT__s2_req_vaddr 
                                               >> 6U))))
                    ? (IData)(vlSelf->top__DOT__u_dcache__DOT__pipe__DOT__plru__DOT__state_206)
                    : ((0xcdU == (0xffU & (IData)((vlSelf->top__DOT__u_dcache__DOT__loads_0__DOT__s2_req_vaddr 
                                                   >> 6U))))
                        ? (IData)(vlSelf->top__DOT__u_dcache__DOT__pipe__DOT__plru__DOT__state_205)
                        : ((0xccU == (0xffU & (IData)(
                                                      (vlSelf->top__DOT__u_dcache__DOT__loads_0__DOT__s2_req_vaddr 
                                                       >> 6U))))
                            ? (IData)(vlSelf->top__DOT__u_dcache__DOT__pipe__DOT__plru__DOT__state_204)
                            : ((0xcbU == (0xffU & (IData)(
                                                          (vlSelf->top__DOT__u_dcache__DOT__loads_0__DOT__s2_req_vaddr 
                                                           >> 6U))))
                                ? (IData)(vlSelf->top__DOT__u_dcache__DOT__pipe__DOT__plru__DOT__state_203)
                                : ((0xcaU == (0xffU 
                                              & (IData)(
                                                        (vlSelf->top__DOT__u_dcache__DOT__loads_0__DOT__s2_req_vaddr 
                                                         >> 6U))))
                                    ? (IData)(vlSelf->top__DOT__u_dcache__DOT__pipe__DOT__plru__DOT__state_202)
                                    : ((0xc9U == (0xffU 
                                                  & (IData)(
                                                            (vlSelf->top__DOT__u_dcache__DOT__loads_0__DOT__s2_req_vaddr 
                                                             >> 6U))))
                                        ? (IData)(vlSelf->top__DOT__u_dcache__DOT__pipe__DOT__plru__DOT__state_201)
                                        : ((0xc8U == 
                                            (0xffU 
                                             & (IData)(
                                                       (vlSelf->top__DOT__u_dcache__DOT__loads_0__DOT__s2_req_vaddr 
                                                        >> 6U))))
                                            ? (IData)(vlSelf->top__DOT__u_dcache__DOT__pipe__DOT__plru__DOT__state_200)
                                            : ((0xc7U 
                                                == 
                                                (0xffU 
                                                 & (IData)(
                                                           (vlSelf->top__DOT__u_dcache__DOT__loads_0__DOT__s2_req_vaddr 
                                                            >> 6U))))
                                                ? (IData)(vlSelf->top__DOT__u_dcache__DOT__pipe__DOT__plru__DOT__state_199)
                                                : (
                                                   (0xc6U 
                                                    == 
                                                    (0xffU 
                                                     & (IData)(
                                                               (vlSelf->top__DOT__u_dcache__DOT__loads_0__DOT__s2_req_vaddr 
                                                                >> 6U))))
                                                    ? (IData)(vlSelf->top__DOT__u_dcache__DOT__pipe__DOT__plru__DOT__state_198)
                                                    : 
                                                   ((0xc5U 
                                                     == 
                                                     (0xffU 
                                                      & (IData)(
                                                                (vlSelf->top__DOT__u_dcache__DOT__loads_0__DOT__s2_req_vaddr 
                                                                 >> 6U))))
                                                     ? (IData)(vlSelf->top__DOT__u_dcache__DOT__pipe__DOT__plru__DOT__state_197)
                                                     : 
                                                    ((0xc4U 
                                                      == 
                                                      (0xffU 
                                                       & (IData)(
                                                                 (vlSelf->top__DOT__u_dcache__DOT__loads_0__DOT__s2_req_vaddr 
                                                                  >> 6U))))
                                                      ? (IData)(vlSelf->top__DOT__u_dcache__DOT__pipe__DOT__plru__DOT__state_196)
                                                      : (IData)(vlSelf->top__DOT__u_dcache__DOT__pipe__DOT__plru__DOT___GEN_451))))))))))))));
    vlSelf->top__DOT__u_dcache__DOT__pipe__DOT__occupyStall 
        = ((IData)(vlSelf->top__DOT__u_dcache__DOT__pipe__DOT___occupyStall_T) 
           & ((IData)(vlSelf->top__DOT__u_dcache__DOT__pipe_io_missReq_bits_scToUnique) 
              & ((IData)(vlSelf->top__DOT__u_dcache__DOT__pipe__DOT__s2_hold_set) 
                 != (IData)(vlSelf->top__DOT__u_dcache__DOT__pipe__DOT__s1_hold_set))));
    if ((0xd0U == (0xffU & (IData)((vlSelf->pipe0_load_vaddr 
                                    >> 6U))))) {
        vlSelf->top__DOT__u_dcache__DOT__meta__DOT___GEN_3280 
            = vlSelf->top__DOT__u_dcache__DOT__meta__DOT__meta_208_0_coh;
        vlSelf->top__DOT__u_dcache__DOT__meta__DOT___GEN_3536 
            = vlSelf->top__DOT__u_dcache__DOT__meta__DOT__meta_208_1_coh;
        vlSelf->top__DOT__u_dcache__DOT__meta__DOT___GEN_3792 
            = vlSelf->top__DOT__u_dcache__DOT__meta__DOT__meta_208_2_coh;
        vlSelf->top__DOT__u_dcache__DOT__meta__DOT___GEN_4048 
            = vlSelf->top__DOT__u_dcache__DOT__meta__DOT__meta_208_3_coh;
    } else if ((0xcfU == (0xffU & (IData)((vlSelf->pipe0_load_vaddr 
                                           >> 6U))))) {
        vlSelf->top__DOT__u_dcache__DOT__meta__DOT___GEN_3280 
            = vlSelf->top__DOT__u_dcache__DOT__meta__DOT__meta_207_0_coh;
        vlSelf->top__DOT__u_dcache__DOT__meta__DOT___GEN_3536 
            = vlSelf->top__DOT__u_dcache__DOT__meta__DOT__meta_207_1_coh;
        vlSelf->top__DOT__u_dcache__DOT__meta__DOT___GEN_3792 
            = vlSelf->top__DOT__u_dcache__DOT__meta__DOT__meta_207_2_coh;
        vlSelf->top__DOT__u_dcache__DOT__meta__DOT___GEN_4048 
            = vlSelf->top__DOT__u_dcache__DOT__meta__DOT__meta_207_3_coh;
    } else if ((0xceU == (0xffU & (IData)((vlSelf->pipe0_load_vaddr 
                                           >> 6U))))) {
        vlSelf->top__DOT__u_dcache__DOT__meta__DOT___GEN_3280 
            = vlSelf->top__DOT__u_dcache__DOT__meta__DOT__meta_206_0_coh;
        vlSelf->top__DOT__u_dcache__DOT__meta__DOT___GEN_3536 
            = vlSelf->top__DOT__u_dcache__DOT__meta__DOT__meta_206_1_coh;
        vlSelf->top__DOT__u_dcache__DOT__meta__DOT___GEN_3792 
            = vlSelf->top__DOT__u_dcache__DOT__meta__DOT__meta_206_2_coh;
        vlSelf->top__DOT__u_dcache__DOT__meta__DOT___GEN_4048 
            = vlSelf->top__DOT__u_dcache__DOT__meta__DOT__meta_206_3_coh;
    } else if ((0xcdU == (0xffU & (IData)((vlSelf->pipe0_load_vaddr 
                                           >> 6U))))) {
        vlSelf->top__DOT__u_dcache__DOT__meta__DOT___GEN_3280 
            = vlSelf->top__DOT__u_dcache__DOT__meta__DOT__meta_205_0_coh;
        vlSelf->top__DOT__u_dcache__DOT__meta__DOT___GEN_3536 
            = vlSelf->top__DOT__u_dcache__DOT__meta__DOT__meta_205_1_coh;
        vlSelf->top__DOT__u_dcache__DOT__meta__DOT___GEN_3792 
            = vlSelf->top__DOT__u_dcache__DOT__meta__DOT__meta_205_2_coh;
        vlSelf->top__DOT__u_dcache__DOT__meta__DOT___GEN_4048 
            = vlSelf->top__DOT__u_dcache__DOT__meta__DOT__meta_205_3_coh;
    } else if ((0xccU == (0xffU & (IData)((vlSelf->pipe0_load_vaddr 
                                           >> 6U))))) {
        vlSelf->top__DOT__u_dcache__DOT__meta__DOT___GEN_3280 
            = vlSelf->top__DOT__u_dcache__DOT__meta__DOT__meta_204_0_coh;
        vlSelf->top__DOT__u_dcache__DOT__meta__DOT___GEN_3536 
            = vlSelf->top__DOT__u_dcache__DOT__meta__DOT__meta_204_1_coh;
        vlSelf->top__DOT__u_dcache__DOT__meta__DOT___GEN_3792 
            = vlSelf->top__DOT__u_dcache__DOT__meta__DOT__meta_204_2_coh;
        vlSelf->top__DOT__u_dcache__DOT__meta__DOT___GEN_4048 
            = vlSelf->top__DOT__u_dcache__DOT__meta__DOT__meta_204_3_coh;
    } else if ((0xcbU == (0xffU & (IData)((vlSelf->pipe0_load_vaddr 
                                           >> 6U))))) {
        vlSelf->top__DOT__u_dcache__DOT__meta__DOT___GEN_3280 
            = vlSelf->top__DOT__u_dcache__DOT__meta__DOT__meta_203_0_coh;
        vlSelf->top__DOT__u_dcache__DOT__meta__DOT___GEN_3536 
            = vlSelf->top__DOT__u_dcache__DOT__meta__DOT__meta_203_1_coh;
        vlSelf->top__DOT__u_dcache__DOT__meta__DOT___GEN_3792 
            = vlSelf->top__DOT__u_dcache__DOT__meta__DOT__meta_203_2_coh;
        vlSelf->top__DOT__u_dcache__DOT__meta__DOT___GEN_4048 
            = vlSelf->top__DOT__u_dcache__DOT__meta__DOT__meta_203_3_coh;
    } else if ((0xcaU == (0xffU & (IData)((vlSelf->pipe0_load_vaddr 
                                           >> 6U))))) {
        vlSelf->top__DOT__u_dcache__DOT__meta__DOT___GEN_3280 
            = vlSelf->top__DOT__u_dcache__DOT__meta__DOT__meta_202_0_coh;
        vlSelf->top__DOT__u_dcache__DOT__meta__DOT___GEN_3536 
            = vlSelf->top__DOT__u_dcache__DOT__meta__DOT__meta_202_1_coh;
        vlSelf->top__DOT__u_dcache__DOT__meta__DOT___GEN_3792 
            = vlSelf->top__DOT__u_dcache__DOT__meta__DOT__meta_202_2_coh;
        vlSelf->top__DOT__u_dcache__DOT__meta__DOT___GEN_4048 
            = vlSelf->top__DOT__u_dcache__DOT__meta__DOT__meta_202_3_coh;
    } else if ((0xc9U == (0xffU & (IData)((vlSelf->pipe0_load_vaddr 
                                           >> 6U))))) {
        vlSelf->top__DOT__u_dcache__DOT__meta__DOT___GEN_3280 
            = vlSelf->top__DOT__u_dcache__DOT__meta__DOT__meta_201_0_coh;
        vlSelf->top__DOT__u_dcache__DOT__meta__DOT___GEN_3536 
            = vlSelf->top__DOT__u_dcache__DOT__meta__DOT__meta_201_1_coh;
        vlSelf->top__DOT__u_dcache__DOT__meta__DOT___GEN_3792 
            = vlSelf->top__DOT__u_dcache__DOT__meta__DOT__meta_201_2_coh;
        vlSelf->top__DOT__u_dcache__DOT__meta__DOT___GEN_4048 
            = vlSelf->top__DOT__u_dcache__DOT__meta__DOT__meta_201_3_coh;
    } else if ((0xc8U == (0xffU & (IData)((vlSelf->pipe0_load_vaddr 
                                           >> 6U))))) {
        vlSelf->top__DOT__u_dcache__DOT__meta__DOT___GEN_3280 
            = vlSelf->top__DOT__u_dcache__DOT__meta__DOT__meta_200_0_coh;
        vlSelf->top__DOT__u_dcache__DOT__meta__DOT___GEN_3536 
            = vlSelf->top__DOT__u_dcache__DOT__meta__DOT__meta_200_1_coh;
        vlSelf->top__DOT__u_dcache__DOT__meta__DOT___GEN_3792 
            = vlSelf->top__DOT__u_dcache__DOT__meta__DOT__meta_200_2_coh;
        vlSelf->top__DOT__u_dcache__DOT__meta__DOT___GEN_4048 
            = vlSelf->top__DOT__u_dcache__DOT__meta__DOT__meta_200_3_coh;
    } else if ((0xc7U == (0xffU & (IData)((vlSelf->pipe0_load_vaddr 
                                           >> 6U))))) {
        vlSelf->top__DOT__u_dcache__DOT__meta__DOT___GEN_3280 
            = vlSelf->top__DOT__u_dcache__DOT__meta__DOT__meta_199_0_coh;
        vlSelf->top__DOT__u_dcache__DOT__meta__DOT___GEN_3536 
            = vlSelf->top__DOT__u_dcache__DOT__meta__DOT__meta_199_1_coh;
        vlSelf->top__DOT__u_dcache__DOT__meta__DOT___GEN_3792 
            = vlSelf->top__DOT__u_dcache__DOT__meta__DOT__meta_199_2_coh;
        vlSelf->top__DOT__u_dcache__DOT__meta__DOT___GEN_4048 
            = vlSelf->top__DOT__u_dcache__DOT__meta__DOT__meta_199_3_coh;
    } else if ((0xc6U == (0xffU & (IData)((vlSelf->pipe0_load_vaddr 
                                           >> 6U))))) {
        vlSelf->top__DOT__u_dcache__DOT__meta__DOT___GEN_3280 
            = vlSelf->top__DOT__u_dcache__DOT__meta__DOT__meta_198_0_coh;
        vlSelf->top__DOT__u_dcache__DOT__meta__DOT___GEN_3536 
            = vlSelf->top__DOT__u_dcache__DOT__meta__DOT__meta_198_1_coh;
        vlSelf->top__DOT__u_dcache__DOT__meta__DOT___GEN_3792 
            = vlSelf->top__DOT__u_dcache__DOT__meta__DOT__meta_198_2_coh;
        vlSelf->top__DOT__u_dcache__DOT__meta__DOT___GEN_4048 
            = vlSelf->top__DOT__u_dcache__DOT__meta__DOT__meta_198_3_coh;
    } else if ((0xc5U == (0xffU & (IData)((vlSelf->pipe0_load_vaddr 
                                           >> 6U))))) {
        vlSelf->top__DOT__u_dcache__DOT__meta__DOT___GEN_3280 
            = vlSelf->top__DOT__u_dcache__DOT__meta__DOT__meta_197_0_coh;
        vlSelf->top__DOT__u_dcache__DOT__meta__DOT___GEN_3536 
            = vlSelf->top__DOT__u_dcache__DOT__meta__DOT__meta_197_1_coh;
        vlSelf->top__DOT__u_dcache__DOT__meta__DOT___GEN_3792 
            = vlSelf->top__DOT__u_dcache__DOT__meta__DOT__meta_197_2_coh;
        vlSelf->top__DOT__u_dcache__DOT__meta__DOT___GEN_4048 
            = vlSelf->top__DOT__u_dcache__DOT__meta__DOT__meta_197_3_coh;
    } else if ((0xc4U == (0xffU & (IData)((vlSelf->pipe0_load_vaddr 
                                           >> 6U))))) {
        vlSelf->top__DOT__u_dcache__DOT__meta__DOT___GEN_3280 
            = vlSelf->top__DOT__u_dcache__DOT__meta__DOT__meta_196_0_coh;
        vlSelf->top__DOT__u_dcache__DOT__meta__DOT___GEN_3536 
            = vlSelf->top__DOT__u_dcache__DOT__meta__DOT__meta_196_1_coh;
        vlSelf->top__DOT__u_dcache__DOT__meta__DOT___GEN_3792 
            = vlSelf->top__DOT__u_dcache__DOT__meta__DOT__meta_196_2_coh;
        vlSelf->top__DOT__u_dcache__DOT__meta__DOT___GEN_4048 
            = vlSelf->top__DOT__u_dcache__DOT__meta__DOT__meta_196_3_coh;
    } else {
        vlSelf->top__DOT__u_dcache__DOT__meta__DOT___GEN_3280 
            = vlSelf->top__DOT__u_dcache__DOT__meta__DOT___GEN_3267;
        vlSelf->top__DOT__u_dcache__DOT__meta__DOT___GEN_3536 
            = vlSelf->top__DOT__u_dcache__DOT__meta__DOT___GEN_3523;
        vlSelf->top__DOT__u_dcache__DOT__meta__DOT___GEN_3792 
            = vlSelf->top__DOT__u_dcache__DOT__meta__DOT___GEN_3779;
        vlSelf->top__DOT__u_dcache__DOT__meta__DOT___GEN_4048 
            = vlSelf->top__DOT__u_dcache__DOT__meta__DOT___GEN_4035;
    }
    if ((0xd0U == (0xffU & (IData)((vlSelf->pipe1_load_vaddr 
                                    >> 6U))))) {
        vlSelf->top__DOT__u_dcache__DOT__meta__DOT___GEN_4316 
            = vlSelf->top__DOT__u_dcache__DOT__meta__DOT__meta_208_0_coh;
        vlSelf->top__DOT__u_dcache__DOT__meta__DOT___GEN_4572 
            = vlSelf->top__DOT__u_dcache__DOT__meta__DOT__meta_208_1_coh;
        vlSelf->top__DOT__u_dcache__DOT__meta__DOT___GEN_4828 
            = vlSelf->top__DOT__u_dcache__DOT__meta__DOT__meta_208_2_coh;
        vlSelf->top__DOT__u_dcache__DOT__meta__DOT___GEN_5084 
            = vlSelf->top__DOT__u_dcache__DOT__meta__DOT__meta_208_3_coh;
    } else if ((0xcfU == (0xffU & (IData)((vlSelf->pipe1_load_vaddr 
                                           >> 6U))))) {
        vlSelf->top__DOT__u_dcache__DOT__meta__DOT___GEN_4316 
            = vlSelf->top__DOT__u_dcache__DOT__meta__DOT__meta_207_0_coh;
        vlSelf->top__DOT__u_dcache__DOT__meta__DOT___GEN_4572 
            = vlSelf->top__DOT__u_dcache__DOT__meta__DOT__meta_207_1_coh;
        vlSelf->top__DOT__u_dcache__DOT__meta__DOT___GEN_4828 
            = vlSelf->top__DOT__u_dcache__DOT__meta__DOT__meta_207_2_coh;
        vlSelf->top__DOT__u_dcache__DOT__meta__DOT___GEN_5084 
            = vlSelf->top__DOT__u_dcache__DOT__meta__DOT__meta_207_3_coh;
    } else if ((0xceU == (0xffU & (IData)((vlSelf->pipe1_load_vaddr 
                                           >> 6U))))) {
        vlSelf->top__DOT__u_dcache__DOT__meta__DOT___GEN_4316 
            = vlSelf->top__DOT__u_dcache__DOT__meta__DOT__meta_206_0_coh;
        vlSelf->top__DOT__u_dcache__DOT__meta__DOT___GEN_4572 
            = vlSelf->top__DOT__u_dcache__DOT__meta__DOT__meta_206_1_coh;
        vlSelf->top__DOT__u_dcache__DOT__meta__DOT___GEN_4828 
            = vlSelf->top__DOT__u_dcache__DOT__meta__DOT__meta_206_2_coh;
        vlSelf->top__DOT__u_dcache__DOT__meta__DOT___GEN_5084 
            = vlSelf->top__DOT__u_dcache__DOT__meta__DOT__meta_206_3_coh;
    } else if ((0xcdU == (0xffU & (IData)((vlSelf->pipe1_load_vaddr 
                                           >> 6U))))) {
        vlSelf->top__DOT__u_dcache__DOT__meta__DOT___GEN_4316 
            = vlSelf->top__DOT__u_dcache__DOT__meta__DOT__meta_205_0_coh;
        vlSelf->top__DOT__u_dcache__DOT__meta__DOT___GEN_4572 
            = vlSelf->top__DOT__u_dcache__DOT__meta__DOT__meta_205_1_coh;
        vlSelf->top__DOT__u_dcache__DOT__meta__DOT___GEN_4828 
            = vlSelf->top__DOT__u_dcache__DOT__meta__DOT__meta_205_2_coh;
        vlSelf->top__DOT__u_dcache__DOT__meta__DOT___GEN_5084 
            = vlSelf->top__DOT__u_dcache__DOT__meta__DOT__meta_205_3_coh;
    } else if ((0xccU == (0xffU & (IData)((vlSelf->pipe1_load_vaddr 
                                           >> 6U))))) {
        vlSelf->top__DOT__u_dcache__DOT__meta__DOT___GEN_4316 
            = vlSelf->top__DOT__u_dcache__DOT__meta__DOT__meta_204_0_coh;
        vlSelf->top__DOT__u_dcache__DOT__meta__DOT___GEN_4572 
            = vlSelf->top__DOT__u_dcache__DOT__meta__DOT__meta_204_1_coh;
        vlSelf->top__DOT__u_dcache__DOT__meta__DOT___GEN_4828 
            = vlSelf->top__DOT__u_dcache__DOT__meta__DOT__meta_204_2_coh;
        vlSelf->top__DOT__u_dcache__DOT__meta__DOT___GEN_5084 
            = vlSelf->top__DOT__u_dcache__DOT__meta__DOT__meta_204_3_coh;
    } else if ((0xcbU == (0xffU & (IData)((vlSelf->pipe1_load_vaddr 
                                           >> 6U))))) {
        vlSelf->top__DOT__u_dcache__DOT__meta__DOT___GEN_4316 
            = vlSelf->top__DOT__u_dcache__DOT__meta__DOT__meta_203_0_coh;
        vlSelf->top__DOT__u_dcache__DOT__meta__DOT___GEN_4572 
            = vlSelf->top__DOT__u_dcache__DOT__meta__DOT__meta_203_1_coh;
        vlSelf->top__DOT__u_dcache__DOT__meta__DOT___GEN_4828 
            = vlSelf->top__DOT__u_dcache__DOT__meta__DOT__meta_203_2_coh;
        vlSelf->top__DOT__u_dcache__DOT__meta__DOT___GEN_5084 
            = vlSelf->top__DOT__u_dcache__DOT__meta__DOT__meta_203_3_coh;
    } else if ((0xcaU == (0xffU & (IData)((vlSelf->pipe1_load_vaddr 
                                           >> 6U))))) {
        vlSelf->top__DOT__u_dcache__DOT__meta__DOT___GEN_4316 
            = vlSelf->top__DOT__u_dcache__DOT__meta__DOT__meta_202_0_coh;
        vlSelf->top__DOT__u_dcache__DOT__meta__DOT___GEN_4572 
            = vlSelf->top__DOT__u_dcache__DOT__meta__DOT__meta_202_1_coh;
        vlSelf->top__DOT__u_dcache__DOT__meta__DOT___GEN_4828 
            = vlSelf->top__DOT__u_dcache__DOT__meta__DOT__meta_202_2_coh;
        vlSelf->top__DOT__u_dcache__DOT__meta__DOT___GEN_5084 
            = vlSelf->top__DOT__u_dcache__DOT__meta__DOT__meta_202_3_coh;
    } else if ((0xc9U == (0xffU & (IData)((vlSelf->pipe1_load_vaddr 
                                           >> 6U))))) {
        vlSelf->top__DOT__u_dcache__DOT__meta__DOT___GEN_4316 
            = vlSelf->top__DOT__u_dcache__DOT__meta__DOT__meta_201_0_coh;
        vlSelf->top__DOT__u_dcache__DOT__meta__DOT___GEN_4572 
            = vlSelf->top__DOT__u_dcache__DOT__meta__DOT__meta_201_1_coh;
        vlSelf->top__DOT__u_dcache__DOT__meta__DOT___GEN_4828 
            = vlSelf->top__DOT__u_dcache__DOT__meta__DOT__meta_201_2_coh;
        vlSelf->top__DOT__u_dcache__DOT__meta__DOT___GEN_5084 
            = vlSelf->top__DOT__u_dcache__DOT__meta__DOT__meta_201_3_coh;
    } else if ((0xc8U == (0xffU & (IData)((vlSelf->pipe1_load_vaddr 
                                           >> 6U))))) {
        vlSelf->top__DOT__u_dcache__DOT__meta__DOT___GEN_4316 
            = vlSelf->top__DOT__u_dcache__DOT__meta__DOT__meta_200_0_coh;
        vlSelf->top__DOT__u_dcache__DOT__meta__DOT___GEN_4572 
            = vlSelf->top__DOT__u_dcache__DOT__meta__DOT__meta_200_1_coh;
        vlSelf->top__DOT__u_dcache__DOT__meta__DOT___GEN_4828 
            = vlSelf->top__DOT__u_dcache__DOT__meta__DOT__meta_200_2_coh;
        vlSelf->top__DOT__u_dcache__DOT__meta__DOT___GEN_5084 
            = vlSelf->top__DOT__u_dcache__DOT__meta__DOT__meta_200_3_coh;
    } else if ((0xc7U == (0xffU & (IData)((vlSelf->pipe1_load_vaddr 
                                           >> 6U))))) {
        vlSelf->top__DOT__u_dcache__DOT__meta__DOT___GEN_4316 
            = vlSelf->top__DOT__u_dcache__DOT__meta__DOT__meta_199_0_coh;
        vlSelf->top__DOT__u_dcache__DOT__meta__DOT___GEN_4572 
            = vlSelf->top__DOT__u_dcache__DOT__meta__DOT__meta_199_1_coh;
        vlSelf->top__DOT__u_dcache__DOT__meta__DOT___GEN_4828 
            = vlSelf->top__DOT__u_dcache__DOT__meta__DOT__meta_199_2_coh;
        vlSelf->top__DOT__u_dcache__DOT__meta__DOT___GEN_5084 
            = vlSelf->top__DOT__u_dcache__DOT__meta__DOT__meta_199_3_coh;
    } else if ((0xc6U == (0xffU & (IData)((vlSelf->pipe1_load_vaddr 
                                           >> 6U))))) {
        vlSelf->top__DOT__u_dcache__DOT__meta__DOT___GEN_4316 
            = vlSelf->top__DOT__u_dcache__DOT__meta__DOT__meta_198_0_coh;
        vlSelf->top__DOT__u_dcache__DOT__meta__DOT___GEN_4572 
            = vlSelf->top__DOT__u_dcache__DOT__meta__DOT__meta_198_1_coh;
        vlSelf->top__DOT__u_dcache__DOT__meta__DOT___GEN_4828 
            = vlSelf->top__DOT__u_dcache__DOT__meta__DOT__meta_198_2_coh;
        vlSelf->top__DOT__u_dcache__DOT__meta__DOT___GEN_5084 
            = vlSelf->top__DOT__u_dcache__DOT__meta__DOT__meta_198_3_coh;
    } else if ((0xc5U == (0xffU & (IData)((vlSelf->pipe1_load_vaddr 
                                           >> 6U))))) {
        vlSelf->top__DOT__u_dcache__DOT__meta__DOT___GEN_4316 
            = vlSelf->top__DOT__u_dcache__DOT__meta__DOT__meta_197_0_coh;
        vlSelf->top__DOT__u_dcache__DOT__meta__DOT___GEN_4572 
            = vlSelf->top__DOT__u_dcache__DOT__meta__DOT__meta_197_1_coh;
        vlSelf->top__DOT__u_dcache__DOT__meta__DOT___GEN_4828 
            = vlSelf->top__DOT__u_dcache__DOT__meta__DOT__meta_197_2_coh;
        vlSelf->top__DOT__u_dcache__DOT__meta__DOT___GEN_5084 
            = vlSelf->top__DOT__u_dcache__DOT__meta__DOT__meta_197_3_coh;
    } else if ((0xc4U == (0xffU & (IData)((vlSelf->pipe1_load_vaddr 
                                           >> 6U))))) {
        vlSelf->top__DOT__u_dcache__DOT__meta__DOT___GEN_4316 
            = vlSelf->top__DOT__u_dcache__DOT__meta__DOT__meta_196_0_coh;
        vlSelf->top__DOT__u_dcache__DOT__meta__DOT___GEN_4572 
            = vlSelf->top__DOT__u_dcache__DOT__meta__DOT__meta_196_1_coh;
        vlSelf->top__DOT__u_dcache__DOT__meta__DOT___GEN_4828 
            = vlSelf->top__DOT__u_dcache__DOT__meta__DOT__meta_196_2_coh;
        vlSelf->top__DOT__u_dcache__DOT__meta__DOT___GEN_5084 
            = vlSelf->top__DOT__u_dcache__DOT__meta__DOT__meta_196_3_coh;
    } else {
        vlSelf->top__DOT__u_dcache__DOT__meta__DOT___GEN_4316 
            = vlSelf->top__DOT__u_dcache__DOT__meta__DOT___GEN_4303;
        vlSelf->top__DOT__u_dcache__DOT__meta__DOT___GEN_4572 
            = vlSelf->top__DOT__u_dcache__DOT__meta__DOT___GEN_4559;
        vlSelf->top__DOT__u_dcache__DOT__meta__DOT___GEN_4828 
            = vlSelf->top__DOT__u_dcache__DOT__meta__DOT___GEN_4815;
        vlSelf->top__DOT__u_dcache__DOT__meta__DOT___GEN_5084 
            = vlSelf->top__DOT__u_dcache__DOT__meta__DOT___GEN_5071;
    }
    vlSelf->top__DOT__u_dcache__DOT__pipe__DOT__plru__DOT___GEN_126 
        = ((0x7eU == (IData)(vlSelf->top__DOT__u_dcache__DOT__pipe__DOT__s1_hold_set))
            ? (IData)(vlSelf->top__DOT__u_dcache__DOT__pipe__DOT__plru__DOT__state_126)
            : ((0x7dU == (IData)(vlSelf->top__DOT__u_dcache__DOT__pipe__DOT__s1_hold_set))
                ? (IData)(vlSelf->top__DOT__u_dcache__DOT__pipe__DOT__plru__DOT__state_125)
                : ((0x7cU == (IData)(vlSelf->top__DOT__u_dcache__DOT__pipe__DOT__s1_hold_set))
                    ? (IData)(vlSelf->top__DOT__u_dcache__DOT__pipe__DOT__plru__DOT__state_124)
                    : ((0x7bU == (IData)(vlSelf->top__DOT__u_dcache__DOT__pipe__DOT__s1_hold_set))
                        ? (IData)(vlSelf->top__DOT__u_dcache__DOT__pipe__DOT__plru__DOT__state_123)
                        : ((0x7aU == (IData)(vlSelf->top__DOT__u_dcache__DOT__pipe__DOT__s1_hold_set))
                            ? (IData)(vlSelf->top__DOT__u_dcache__DOT__pipe__DOT__plru__DOT__state_122)
                            : ((0x79U == (IData)(vlSelf->top__DOT__u_dcache__DOT__pipe__DOT__s1_hold_set))
                                ? (IData)(vlSelf->top__DOT__u_dcache__DOT__pipe__DOT__plru__DOT__state_121)
                                : ((0x78U == (IData)(vlSelf->top__DOT__u_dcache__DOT__pipe__DOT__s1_hold_set))
                                    ? (IData)(vlSelf->top__DOT__u_dcache__DOT__pipe__DOT__plru__DOT__state_120)
                                    : ((0x77U == (IData)(vlSelf->top__DOT__u_dcache__DOT__pipe__DOT__s1_hold_set))
                                        ? (IData)(vlSelf->top__DOT__u_dcache__DOT__pipe__DOT__plru__DOT__state_119)
                                        : ((0x76U == (IData)(vlSelf->top__DOT__u_dcache__DOT__pipe__DOT__s1_hold_set))
                                            ? (IData)(vlSelf->top__DOT__u_dcache__DOT__pipe__DOT__plru__DOT__state_118)
                                            : ((0x75U 
                                                == (IData)(vlSelf->top__DOT__u_dcache__DOT__pipe__DOT__s1_hold_set))
                                                ? (IData)(vlSelf->top__DOT__u_dcache__DOT__pipe__DOT__plru__DOT__state_117)
                                                : (
                                                   (0x74U 
                                                    == (IData)(vlSelf->top__DOT__u_dcache__DOT__pipe__DOT__s1_hold_set))
                                                    ? (IData)(vlSelf->top__DOT__u_dcache__DOT__pipe__DOT__plru__DOT__state_116)
                                                    : 
                                                   ((0x73U 
                                                     == (IData)(vlSelf->top__DOT__u_dcache__DOT__pipe__DOT__s1_hold_set))
                                                     ? (IData)(vlSelf->top__DOT__u_dcache__DOT__pipe__DOT__plru__DOT__state_115)
                                                     : 
                                                    ((0x72U 
                                                      == (IData)(vlSelf->top__DOT__u_dcache__DOT__pipe__DOT__s1_hold_set))
                                                      ? (IData)(vlSelf->top__DOT__u_dcache__DOT__pipe__DOT__plru__DOT__state_114)
                                                      : 
                                                     ((0x71U 
                                                       == (IData)(vlSelf->top__DOT__u_dcache__DOT__pipe__DOT__s1_hold_set))
                                                       ? (IData)(vlSelf->top__DOT__u_dcache__DOT__pipe__DOT__plru__DOT__state_113)
                                                       : 
                                                      ((0x70U 
                                                        == (IData)(vlSelf->top__DOT__u_dcache__DOT__pipe__DOT__s1_hold_set))
                                                        ? (IData)(vlSelf->top__DOT__u_dcache__DOT__pipe__DOT__plru__DOT__state_112)
                                                        : 
                                                       ((0x6fU 
                                                         == (IData)(vlSelf->top__DOT__u_dcache__DOT__pipe__DOT__s1_hold_set))
                                                         ? (IData)(vlSelf->top__DOT__u_dcache__DOT__pipe__DOT__plru__DOT__state_111)
                                                         : 
                                                        ((0x6eU 
                                                          == (IData)(vlSelf->top__DOT__u_dcache__DOT__pipe__DOT__s1_hold_set))
                                                          ? (IData)(vlSelf->top__DOT__u_dcache__DOT__pipe__DOT__plru__DOT__state_110)
                                                          : 
                                                         ((0x6dU 
                                                           == (IData)(vlSelf->top__DOT__u_dcache__DOT__pipe__DOT__s1_hold_set))
                                                           ? (IData)(vlSelf->top__DOT__u_dcache__DOT__pipe__DOT__plru__DOT__state_109)
                                                           : 
                                                          ((0x6cU 
                                                            == (IData)(vlSelf->top__DOT__u_dcache__DOT__pipe__DOT__s1_hold_set))
                                                            ? (IData)(vlSelf->top__DOT__u_dcache__DOT__pipe__DOT__plru__DOT__state_108)
                                                            : 
                                                           ((0x6bU 
                                                             == (IData)(vlSelf->top__DOT__u_dcache__DOT__pipe__DOT__s1_hold_set))
                                                             ? (IData)(vlSelf->top__DOT__u_dcache__DOT__pipe__DOT__plru__DOT__state_107)
                                                             : 
                                                            ((0x6aU 
                                                              == (IData)(vlSelf->top__DOT__u_dcache__DOT__pipe__DOT__s1_hold_set))
                                                              ? (IData)(vlSelf->top__DOT__u_dcache__DOT__pipe__DOT__plru__DOT__state_106)
                                                              : (IData)(vlSelf->top__DOT__u_dcache__DOT__pipe__DOT__plru__DOT___GEN_105))))))))))))))))))))));
    vlSelf->top__DOT__u_dcache__DOT__pipe_io_wbReq_bits_snpTxnId 
        = ((IData)(vlSelf->top__DOT__u_dcache__DOT__pipe__DOT__s3_probe)
            ? (IData)(vlSelf->top__DOT__u_dcache__DOT__pipe__DOT__s3_hold_snpTxnId)
            : 0U);
    vlSelf->top__DOT__u_l2__DOT__dat_id = vlSelf->__Vdly__top__DOT__u_l2__DOT__dat_id;
    vlSelf->top__DOT__u_l2__DOT__rsp_trace = vlSelf->__Vdly__top__DOT__u_l2__DOT__rsp_trace;
    vlSelf->top__DOT__u_dcache__DOT__wb__DOT__isDbid 
        = ((2U == ((IData)(vlSelf->top__DOT__u_l2__DOT__rsp_writeback)
                    ? 3U : 1U)) | (3U == ((IData)(vlSelf->top__DOT__u_l2__DOT__rsp_writeback)
                                           ? 3U : 1U)));
    vlSelf->top__DOT__u_l2__DOT__rsp_id = vlSelf->__Vdly__top__DOT__u_l2__DOT__rsp_id;
    if (vlSelf->top__DOT__u_dcache__DOT__miss__DOT__entries_15_dbidValid) {
        vlSelf->top__DOT__u_dcache__DOT__miss__DOT___GEN_3367 
            = vlSelf->top__DOT__u_dcache__DOT__miss__DOT__entries_15_resp;
        vlSelf->top__DOT__u_dcache__DOT__miss__DOT___GEN_3366 
            = vlSelf->top__DOT__u_dcache__DOT__miss__DOT__entries_15_dbid;
    } else {
        vlSelf->top__DOT__u_dcache__DOT__miss__DOT___GEN_3367 
            = ((IData)(vlSelf->top__DOT__u_l2__DOT__rsp_unique)
                ? 2U : 0U);
        vlSelf->top__DOT__u_dcache__DOT__miss__DOT___GEN_3366 
            = (0x80U ^ (IData)(vlSelf->top__DOT__u_l2__DOT__rsp_id));
    }
    if (vlSelf->top__DOT__u_dcache__DOT__miss__DOT__entries_14_dbidValid) {
        vlSelf->top__DOT__u_dcache__DOT__miss__DOT___GEN_3168 
            = vlSelf->top__DOT__u_dcache__DOT__miss__DOT__entries_14_resp;
        vlSelf->top__DOT__u_dcache__DOT__miss__DOT___GEN_3167 
            = vlSelf->top__DOT__u_dcache__DOT__miss__DOT__entries_14_dbid;
    } else {
        vlSelf->top__DOT__u_dcache__DOT__miss__DOT___GEN_3168 
            = ((IData)(vlSelf->top__DOT__u_l2__DOT__rsp_unique)
                ? 2U : 0U);
        vlSelf->top__DOT__u_dcache__DOT__miss__DOT___GEN_3167 
            = (0x80U ^ (IData)(vlSelf->top__DOT__u_l2__DOT__rsp_id));
    }
    if (vlSelf->top__DOT__u_dcache__DOT__miss__DOT__entries_13_dbidValid) {
        vlSelf->top__DOT__u_dcache__DOT__miss__DOT___GEN_2969 
            = vlSelf->top__DOT__u_dcache__DOT__miss__DOT__entries_13_resp;
        vlSelf->top__DOT__u_dcache__DOT__miss__DOT___GEN_2968 
            = vlSelf->top__DOT__u_dcache__DOT__miss__DOT__entries_13_dbid;
    } else {
        vlSelf->top__DOT__u_dcache__DOT__miss__DOT___GEN_2969 
            = ((IData)(vlSelf->top__DOT__u_l2__DOT__rsp_unique)
                ? 2U : 0U);
        vlSelf->top__DOT__u_dcache__DOT__miss__DOT___GEN_2968 
            = (0x80U ^ (IData)(vlSelf->top__DOT__u_l2__DOT__rsp_id));
    }
    if (vlSelf->top__DOT__u_dcache__DOT__miss__DOT__entries_12_dbidValid) {
        vlSelf->top__DOT__u_dcache__DOT__miss__DOT___GEN_2770 
            = vlSelf->top__DOT__u_dcache__DOT__miss__DOT__entries_12_resp;
        vlSelf->top__DOT__u_dcache__DOT__miss__DOT___GEN_2769 
            = vlSelf->top__DOT__u_dcache__DOT__miss__DOT__entries_12_dbid;
    } else {
        vlSelf->top__DOT__u_dcache__DOT__miss__DOT___GEN_2770 
            = ((IData)(vlSelf->top__DOT__u_l2__DOT__rsp_unique)
                ? 2U : 0U);
        vlSelf->top__DOT__u_dcache__DOT__miss__DOT___GEN_2769 
            = (0x80U ^ (IData)(vlSelf->top__DOT__u_l2__DOT__rsp_id));
    }
    if (vlSelf->top__DOT__u_dcache__DOT__miss__DOT__entries_11_dbidValid) {
        vlSelf->top__DOT__u_dcache__DOT__miss__DOT___GEN_2571 
            = vlSelf->top__DOT__u_dcache__DOT__miss__DOT__entries_11_resp;
        vlSelf->top__DOT__u_dcache__DOT__miss__DOT___GEN_2570 
            = vlSelf->top__DOT__u_dcache__DOT__miss__DOT__entries_11_dbid;
    } else {
        vlSelf->top__DOT__u_dcache__DOT__miss__DOT___GEN_2571 
            = ((IData)(vlSelf->top__DOT__u_l2__DOT__rsp_unique)
                ? 2U : 0U);
        vlSelf->top__DOT__u_dcache__DOT__miss__DOT___GEN_2570 
            = (0x80U ^ (IData)(vlSelf->top__DOT__u_l2__DOT__rsp_id));
    }
    if (vlSelf->top__DOT__u_dcache__DOT__miss__DOT__entries_10_dbidValid) {
        vlSelf->top__DOT__u_dcache__DOT__miss__DOT___GEN_2372 
            = vlSelf->top__DOT__u_dcache__DOT__miss__DOT__entries_10_resp;
        vlSelf->top__DOT__u_dcache__DOT__miss__DOT___GEN_2371 
            = vlSelf->top__DOT__u_dcache__DOT__miss__DOT__entries_10_dbid;
    } else {
        vlSelf->top__DOT__u_dcache__DOT__miss__DOT___GEN_2372 
            = ((IData)(vlSelf->top__DOT__u_l2__DOT__rsp_unique)
                ? 2U : 0U);
        vlSelf->top__DOT__u_dcache__DOT__miss__DOT___GEN_2371 
            = (0x80U ^ (IData)(vlSelf->top__DOT__u_l2__DOT__rsp_id));
    }
    if (vlSelf->top__DOT__u_dcache__DOT__miss__DOT__entries_9_dbidValid) {
        vlSelf->top__DOT__u_dcache__DOT__miss__DOT___GEN_2173 
            = vlSelf->top__DOT__u_dcache__DOT__miss__DOT__entries_9_resp;
        vlSelf->top__DOT__u_dcache__DOT__miss__DOT___GEN_2172 
            = vlSelf->top__DOT__u_dcache__DOT__miss__DOT__entries_9_dbid;
    } else {
        vlSelf->top__DOT__u_dcache__DOT__miss__DOT___GEN_2173 
            = ((IData)(vlSelf->top__DOT__u_l2__DOT__rsp_unique)
                ? 2U : 0U);
        vlSelf->top__DOT__u_dcache__DOT__miss__DOT___GEN_2172 
            = (0x80U ^ (IData)(vlSelf->top__DOT__u_l2__DOT__rsp_id));
    }
    if (vlSelf->top__DOT__u_dcache__DOT__miss__DOT__entries_8_dbidValid) {
        vlSelf->top__DOT__u_dcache__DOT__miss__DOT___GEN_1974 
            = vlSelf->top__DOT__u_dcache__DOT__miss__DOT__entries_8_resp;
        vlSelf->top__DOT__u_dcache__DOT__miss__DOT___GEN_1973 
            = vlSelf->top__DOT__u_dcache__DOT__miss__DOT__entries_8_dbid;
    } else {
        vlSelf->top__DOT__u_dcache__DOT__miss__DOT___GEN_1974 
            = ((IData)(vlSelf->top__DOT__u_l2__DOT__rsp_unique)
                ? 2U : 0U);
        vlSelf->top__DOT__u_dcache__DOT__miss__DOT___GEN_1973 
            = (0x80U ^ (IData)(vlSelf->top__DOT__u_l2__DOT__rsp_id));
    }
    if (vlSelf->top__DOT__u_dcache__DOT__miss__DOT__entries_7_dbidValid) {
        vlSelf->top__DOT__u_dcache__DOT__miss__DOT___GEN_1775 
            = vlSelf->top__DOT__u_dcache__DOT__miss__DOT__entries_7_resp;
        vlSelf->top__DOT__u_dcache__DOT__miss__DOT___GEN_1774 
            = vlSelf->top__DOT__u_dcache__DOT__miss__DOT__entries_7_dbid;
    } else {
        vlSelf->top__DOT__u_dcache__DOT__miss__DOT___GEN_1775 
            = ((IData)(vlSelf->top__DOT__u_l2__DOT__rsp_unique)
                ? 2U : 0U);
        vlSelf->top__DOT__u_dcache__DOT__miss__DOT___GEN_1774 
            = (0x80U ^ (IData)(vlSelf->top__DOT__u_l2__DOT__rsp_id));
    }
    if (vlSelf->top__DOT__u_dcache__DOT__miss__DOT__entries_6_dbidValid) {
        vlSelf->top__DOT__u_dcache__DOT__miss__DOT___GEN_1576 
            = vlSelf->top__DOT__u_dcache__DOT__miss__DOT__entries_6_resp;
        vlSelf->top__DOT__u_dcache__DOT__miss__DOT___GEN_1575 
            = vlSelf->top__DOT__u_dcache__DOT__miss__DOT__entries_6_dbid;
    } else {
        vlSelf->top__DOT__u_dcache__DOT__miss__DOT___GEN_1576 
            = ((IData)(vlSelf->top__DOT__u_l2__DOT__rsp_unique)
                ? 2U : 0U);
        vlSelf->top__DOT__u_dcache__DOT__miss__DOT___GEN_1575 
            = (0x80U ^ (IData)(vlSelf->top__DOT__u_l2__DOT__rsp_id));
    }
    if (vlSelf->top__DOT__u_dcache__DOT__miss__DOT__entries_5_dbidValid) {
        vlSelf->top__DOT__u_dcache__DOT__miss__DOT___GEN_1377 
            = vlSelf->top__DOT__u_dcache__DOT__miss__DOT__entries_5_resp;
        vlSelf->top__DOT__u_dcache__DOT__miss__DOT___GEN_1376 
            = vlSelf->top__DOT__u_dcache__DOT__miss__DOT__entries_5_dbid;
    } else {
        vlSelf->top__DOT__u_dcache__DOT__miss__DOT___GEN_1377 
            = ((IData)(vlSelf->top__DOT__u_l2__DOT__rsp_unique)
                ? 2U : 0U);
        vlSelf->top__DOT__u_dcache__DOT__miss__DOT___GEN_1376 
            = (0x80U ^ (IData)(vlSelf->top__DOT__u_l2__DOT__rsp_id));
    }
    if (vlSelf->top__DOT__u_dcache__DOT__miss__DOT__entries_4_dbidValid) {
        vlSelf->top__DOT__u_dcache__DOT__miss__DOT___GEN_1178 
            = vlSelf->top__DOT__u_dcache__DOT__miss__DOT__entries_4_resp;
        vlSelf->top__DOT__u_dcache__DOT__miss__DOT___GEN_1177 
            = vlSelf->top__DOT__u_dcache__DOT__miss__DOT__entries_4_dbid;
    } else {
        vlSelf->top__DOT__u_dcache__DOT__miss__DOT___GEN_1178 
            = ((IData)(vlSelf->top__DOT__u_l2__DOT__rsp_unique)
                ? 2U : 0U);
        vlSelf->top__DOT__u_dcache__DOT__miss__DOT___GEN_1177 
            = (0x80U ^ (IData)(vlSelf->top__DOT__u_l2__DOT__rsp_id));
    }
    if (vlSelf->top__DOT__u_dcache__DOT__miss__DOT__entries_3_dbidValid) {
        vlSelf->top__DOT__u_dcache__DOT__miss__DOT___GEN_979 
            = vlSelf->top__DOT__u_dcache__DOT__miss__DOT__entries_3_resp;
        vlSelf->top__DOT__u_dcache__DOT__miss__DOT___GEN_978 
            = vlSelf->top__DOT__u_dcache__DOT__miss__DOT__entries_3_dbid;
    } else {
        vlSelf->top__DOT__u_dcache__DOT__miss__DOT___GEN_979 
            = ((IData)(vlSelf->top__DOT__u_l2__DOT__rsp_unique)
                ? 2U : 0U);
        vlSelf->top__DOT__u_dcache__DOT__miss__DOT___GEN_978 
            = (0x80U ^ (IData)(vlSelf->top__DOT__u_l2__DOT__rsp_id));
    }
    if (vlSelf->top__DOT__u_dcache__DOT__miss__DOT__entries_2_dbidValid) {
        vlSelf->top__DOT__u_dcache__DOT__miss__DOT___GEN_780 
            = vlSelf->top__DOT__u_dcache__DOT__miss__DOT__entries_2_resp;
        vlSelf->top__DOT__u_dcache__DOT__miss__DOT___GEN_779 
            = vlSelf->top__DOT__u_dcache__DOT__miss__DOT__entries_2_dbid;
    } else {
        vlSelf->top__DOT__u_dcache__DOT__miss__DOT___GEN_780 
            = ((IData)(vlSelf->top__DOT__u_l2__DOT__rsp_unique)
                ? 2U : 0U);
        vlSelf->top__DOT__u_dcache__DOT__miss__DOT___GEN_779 
            = (0x80U ^ (IData)(vlSelf->top__DOT__u_l2__DOT__rsp_id));
    }
    if (vlSelf->top__DOT__u_dcache__DOT__miss__DOT__entries_1_dbidValid) {
        vlSelf->top__DOT__u_dcache__DOT__miss__DOT___GEN_581 
            = vlSelf->top__DOT__u_dcache__DOT__miss__DOT__entries_1_resp;
        vlSelf->top__DOT__u_dcache__DOT__miss__DOT___GEN_580 
            = vlSelf->top__DOT__u_dcache__DOT__miss__DOT__entries_1_dbid;
    } else {
        vlSelf->top__DOT__u_dcache__DOT__miss__DOT___GEN_581 
            = ((IData)(vlSelf->top__DOT__u_l2__DOT__rsp_unique)
                ? 2U : 0U);
        vlSelf->top__DOT__u_dcache__DOT__miss__DOT___GEN_580 
            = (0x80U ^ (IData)(vlSelf->top__DOT__u_l2__DOT__rsp_id));
    }
    if (vlSelf->top__DOT__u_dcache__DOT__miss__DOT__entries_0_dbidValid) {
        vlSelf->top__DOT__u_dcache__DOT__miss__DOT___GEN_382 
            = vlSelf->top__DOT__u_dcache__DOT__miss__DOT__entries_0_resp;
        vlSelf->top__DOT__u_dcache__DOT__miss__DOT___GEN_381 
            = vlSelf->top__DOT__u_dcache__DOT__miss__DOT__entries_0_dbid;
    } else {
        vlSelf->top__DOT__u_dcache__DOT__miss__DOT___GEN_382 
            = ((IData)(vlSelf->top__DOT__u_l2__DOT__rsp_unique)
                ? 2U : 0U);
        vlSelf->top__DOT__u_dcache__DOT__miss__DOT___GEN_381 
            = (0x80U ^ (IData)(vlSelf->top__DOT__u_l2__DOT__rsp_id));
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
    vlSelf->top__DOT__u_dcache__DOT__miss__DOT__mergedBeat_lo_lo_5 
        = (((QData)((IData)((0xffU & ((0x80U & vlSelf->top__DOT__u_dcache__DOT__miss__DOT__maskHalf_5)
                                       ? ((vlSelf->top__DOT__u_dcache__DOT__miss__DOT__storeHalf_5[1U] 
                                           << 8U) | 
                                          (vlSelf->top__DOT__u_dcache__DOT__miss__DOT__storeHalf_5[1U] 
                                           >> 0x18U))
                                       : ((vlSelf->top__DOT__u_l2__DOT__dat_payload[1U] 
                                           << 8U) | 
                                          (vlSelf->top__DOT__u_l2__DOT__dat_payload[1U] 
                                           >> 0x18U)))))) 
            << 0x38U) | (((QData)((IData)((0xffU & 
                                           ((0x40U 
                                             & vlSelf->top__DOT__u_dcache__DOT__miss__DOT__maskHalf_5)
                                             ? ((vlSelf->top__DOT__u_dcache__DOT__miss__DOT__storeHalf_5[1U] 
                                                 << 0x10U) 
                                                | (vlSelf->top__DOT__u_dcache__DOT__miss__DOT__storeHalf_5[1U] 
                                                   >> 0x10U))
                                             : ((vlSelf->top__DOT__u_l2__DOT__dat_payload[1U] 
                                                 << 0x10U) 
                                                | (vlSelf->top__DOT__u_l2__DOT__dat_payload[1U] 
                                                   >> 0x10U)))))) 
                          << 0x30U) | (((QData)((IData)(
                                                        (0xffU 
                                                         & ((0x20U 
                                                             & vlSelf->top__DOT__u_dcache__DOT__miss__DOT__maskHalf_5)
                                                             ? 
                                                            ((vlSelf->top__DOT__u_dcache__DOT__miss__DOT__storeHalf_5[1U] 
                                                              << 0x18U) 
                                                             | (vlSelf->top__DOT__u_dcache__DOT__miss__DOT__storeHalf_5[1U] 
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
                                                              & vlSelf->top__DOT__u_dcache__DOT__miss__DOT__maskHalf_5)
                                                              ? 
                                                             vlSelf->top__DOT__u_dcache__DOT__miss__DOT__storeHalf_5[1U]
                                                              : 
                                                             vlSelf->top__DOT__u_l2__DOT__dat_payload[1U])))) 
                                         << 0x20U) 
                                        | (QData)((IData)(
                                                          ((((8U 
                                                              & vlSelf->top__DOT__u_dcache__DOT__miss__DOT__maskHalf_5)
                                                              ? 
                                                             ((vlSelf->top__DOT__u_dcache__DOT__miss__DOT__storeHalf_5[0U] 
                                                               << 8U) 
                                                              | (vlSelf->top__DOT__u_dcache__DOT__miss__DOT__storeHalf_5[0U] 
                                                                 >> 0x18U))
                                                              : 
                                                             ((vlSelf->top__DOT__u_l2__DOT__dat_payload[0U] 
                                                               << 8U) 
                                                              | (vlSelf->top__DOT__u_l2__DOT__dat_payload[0U] 
                                                                 >> 0x18U))) 
                                                            << 0x18U) 
                                                           | ((0xff0000U 
                                                               & (((4U 
                                                                    & vlSelf->top__DOT__u_dcache__DOT__miss__DOT__maskHalf_5)
                                                                    ? 
                                                                   ((vlSelf->top__DOT__u_dcache__DOT__miss__DOT__storeHalf_5[0U] 
                                                                     << 0x10U) 
                                                                    | (vlSelf->top__DOT__u_dcache__DOT__miss__DOT__storeHalf_5[0U] 
                                                                       >> 0x10U))
                                                                    : 
                                                                   ((vlSelf->top__DOT__u_l2__DOT__dat_payload[0U] 
                                                                     << 0x10U) 
                                                                    | (vlSelf->top__DOT__u_l2__DOT__dat_payload[0U] 
                                                                       >> 0x10U))) 
                                                                  << 0x10U)) 
                                                              | ((0xff00U 
                                                                  & (((2U 
                                                                       & vlSelf->top__DOT__u_dcache__DOT__miss__DOT__maskHalf_5)
                                                                       ? 
                                                                      ((vlSelf->top__DOT__u_dcache__DOT__miss__DOT__storeHalf_5[0U] 
                                                                        << 0x18U) 
                                                                       | (vlSelf->top__DOT__u_dcache__DOT__miss__DOT__storeHalf_5[0U] 
                                                                          >> 8U))
                                                                       : 
                                                                      ((vlSelf->top__DOT__u_l2__DOT__dat_payload[0U] 
                                                                        << 0x18U) 
                                                                       | (vlSelf->top__DOT__u_l2__DOT__dat_payload[0U] 
                                                                          >> 8U))) 
                                                                     << 8U)) 
                                                                 | (0xffU 
                                                                    & ((1U 
                                                                        & vlSelf->top__DOT__u_dcache__DOT__miss__DOT__maskHalf_5)
                                                                        ? 
                                                                       vlSelf->top__DOT__u_dcache__DOT__miss__DOT__storeHalf_5[0U]
                                                                        : 
                                                                       vlSelf->top__DOT__u_l2__DOT__dat_payload[0U])))))))))));
    vlSelf->top__DOT__u_dcache__DOT__miss__DOT__cmoState 
        = vlSelf->__Vdly__top__DOT__u_dcache__DOT__miss__DOT__cmoState;
    vlSelf->top__DOT__u_dcache__DOT__miss__DOT___txValid_T 
        = ((((~ (IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT__entries_15_txreqDone)) 
             & (IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT__entries_15_busy)) 
            << 0xfU) | (((IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT__txWant_14) 
                         << 0xeU) | (((IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT__txWant_13) 
                                      << 0xdU) | (((IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT__txWant_12) 
                                                   << 0xcU) 
                                                  | (((IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT__txWant_11) 
                                                      << 0xbU) 
                                                     | (((IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT__txWant_10) 
                                                         << 0xaU) 
                                                        | (((IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT__txWant_9) 
                                                            << 9U) 
                                                           | (((IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT__txWant_8) 
                                                               << 8U) 
                                                              | (((IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT__txWant_7) 
                                                                  << 7U) 
                                                                 | (((IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT__txWant_6) 
                                                                     << 6U) 
                                                                    | (((IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT__txWant_5) 
                                                                        << 5U) 
                                                                       | (((IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT__txWant_4) 
                                                                           << 4U) 
                                                                          | (((IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT__txWant_3) 
                                                                              << 3U) 
                                                                             | (((IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT__txWant_2) 
                                                                                << 2U) 
                                                                                | (((IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT__txWant_1) 
                                                                                << 1U) 
                                                                                | (IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT__txWant_0))))))))))))))));
    vlSelf->store_refill_hit_resp_bits_id = (((0xfU 
                                               == (IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT__storeEnt)) 
                                              & (7U 
                                                 == (IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT__storeSlot)))
                                              ? (IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT__entries_15_clients_7_id)
                                              : (((0xfU 
                                                   == (IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT__storeEnt)) 
                                                  & (6U 
                                                     == (IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT__storeSlot)))
                                                  ? (IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT__entries_15_clients_6_id)
                                                  : 
                                                 (((0xfU 
                                                    == (IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT__storeEnt)) 
                                                   & (5U 
                                                      == (IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT__storeSlot)))
                                                   ? (IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT__entries_15_clients_5_id)
                                                   : 
                                                  (((0xfU 
                                                     == (IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT__storeEnt)) 
                                                    & (4U 
                                                       == (IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT__storeSlot)))
                                                    ? (IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT__entries_15_clients_4_id)
                                                    : 
                                                   (((0xfU 
                                                      == (IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT__storeEnt)) 
                                                     & (3U 
                                                        == (IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT__storeSlot)))
                                                     ? (IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT__entries_15_clients_3_id)
                                                     : 
                                                    (((0xfU 
                                                       == (IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT__storeEnt)) 
                                                      & (2U 
                                                         == (IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT__storeSlot)))
                                                      ? (IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT__entries_15_clients_2_id)
                                                      : 
                                                     (((0xfU 
                                                        == (IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT__storeEnt)) 
                                                       & (1U 
                                                          == (IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT__storeSlot)))
                                                       ? (IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT__entries_15_clients_1_id)
                                                       : (IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT___GEN_360))))))));
    vlSelf->top__DOT__u_dcache__DOT__pipe__DOT__plru__DOT___GEN_477 
        = ((0xddU == (0xffU & (IData)((vlSelf->top__DOT__u_dcache__DOT__loads_0__DOT__s2_req_vaddr 
                                       >> 6U)))) ? (IData)(vlSelf->top__DOT__u_dcache__DOT__pipe__DOT__plru__DOT__state_221)
            : ((0xdcU == (0xffU & (IData)((vlSelf->top__DOT__u_dcache__DOT__loads_0__DOT__s2_req_vaddr 
                                           >> 6U))))
                ? (IData)(vlSelf->top__DOT__u_dcache__DOT__pipe__DOT__plru__DOT__state_220)
                : ((0xdbU == (0xffU & (IData)((vlSelf->top__DOT__u_dcache__DOT__loads_0__DOT__s2_req_vaddr 
                                               >> 6U))))
                    ? (IData)(vlSelf->top__DOT__u_dcache__DOT__pipe__DOT__plru__DOT__state_219)
                    : ((0xdaU == (0xffU & (IData)((vlSelf->top__DOT__u_dcache__DOT__loads_0__DOT__s2_req_vaddr 
                                                   >> 6U))))
                        ? (IData)(vlSelf->top__DOT__u_dcache__DOT__pipe__DOT__plru__DOT__state_218)
                        : ((0xd9U == (0xffU & (IData)(
                                                      (vlSelf->top__DOT__u_dcache__DOT__loads_0__DOT__s2_req_vaddr 
                                                       >> 6U))))
                            ? (IData)(vlSelf->top__DOT__u_dcache__DOT__pipe__DOT__plru__DOT__state_217)
                            : ((0xd8U == (0xffU & (IData)(
                                                          (vlSelf->top__DOT__u_dcache__DOT__loads_0__DOT__s2_req_vaddr 
                                                           >> 6U))))
                                ? (IData)(vlSelf->top__DOT__u_dcache__DOT__pipe__DOT__plru__DOT__state_216)
                                : ((0xd7U == (0xffU 
                                              & (IData)(
                                                        (vlSelf->top__DOT__u_dcache__DOT__loads_0__DOT__s2_req_vaddr 
                                                         >> 6U))))
                                    ? (IData)(vlSelf->top__DOT__u_dcache__DOT__pipe__DOT__plru__DOT__state_215)
                                    : ((0xd6U == (0xffU 
                                                  & (IData)(
                                                            (vlSelf->top__DOT__u_dcache__DOT__loads_0__DOT__s2_req_vaddr 
                                                             >> 6U))))
                                        ? (IData)(vlSelf->top__DOT__u_dcache__DOT__pipe__DOT__plru__DOT__state_214)
                                        : ((0xd5U == 
                                            (0xffU 
                                             & (IData)(
                                                       (vlSelf->top__DOT__u_dcache__DOT__loads_0__DOT__s2_req_vaddr 
                                                        >> 6U))))
                                            ? (IData)(vlSelf->top__DOT__u_dcache__DOT__pipe__DOT__plru__DOT__state_213)
                                            : ((0xd4U 
                                                == 
                                                (0xffU 
                                                 & (IData)(
                                                           (vlSelf->top__DOT__u_dcache__DOT__loads_0__DOT__s2_req_vaddr 
                                                            >> 6U))))
                                                ? (IData)(vlSelf->top__DOT__u_dcache__DOT__pipe__DOT__plru__DOT__state_212)
                                                : (
                                                   (0xd3U 
                                                    == 
                                                    (0xffU 
                                                     & (IData)(
                                                               (vlSelf->top__DOT__u_dcache__DOT__loads_0__DOT__s2_req_vaddr 
                                                                >> 6U))))
                                                    ? (IData)(vlSelf->top__DOT__u_dcache__DOT__pipe__DOT__plru__DOT__state_211)
                                                    : 
                                                   ((0xd2U 
                                                     == 
                                                     (0xffU 
                                                      & (IData)(
                                                                (vlSelf->top__DOT__u_dcache__DOT__loads_0__DOT__s2_req_vaddr 
                                                                 >> 6U))))
                                                     ? (IData)(vlSelf->top__DOT__u_dcache__DOT__pipe__DOT__plru__DOT__state_210)
                                                     : 
                                                    ((0xd1U 
                                                      == 
                                                      (0xffU 
                                                       & (IData)(
                                                                 (vlSelf->top__DOT__u_dcache__DOT__loads_0__DOT__s2_req_vaddr 
                                                                  >> 6U))))
                                                      ? (IData)(vlSelf->top__DOT__u_dcache__DOT__pipe__DOT__plru__DOT__state_209)
                                                      : (IData)(vlSelf->top__DOT__u_dcache__DOT__pipe__DOT__plru__DOT___GEN_464))))))))))))));
    vlSelf->top__DOT__u_dcache__DOT__pipe__DOT___occupyMask_T_2 
        = ((~ (IData)(vlSelf->top__DOT__u_dcache__DOT__pipe__DOT__occupyStall)) 
           & (IData)(vlSelf->top__DOT__u_dcache__DOT__pipe__DOT___occupyStall_T));
    if ((0xddU == (0xffU & (IData)((vlSelf->pipe0_load_vaddr 
                                    >> 6U))))) {
        vlSelf->top__DOT__u_dcache__DOT__meta__DOT___GEN_3293 
            = vlSelf->top__DOT__u_dcache__DOT__meta__DOT__meta_221_0_coh;
        vlSelf->top__DOT__u_dcache__DOT__meta__DOT___GEN_3549 
            = vlSelf->top__DOT__u_dcache__DOT__meta__DOT__meta_221_1_coh;
        vlSelf->top__DOT__u_dcache__DOT__meta__DOT___GEN_3805 
            = vlSelf->top__DOT__u_dcache__DOT__meta__DOT__meta_221_2_coh;
        vlSelf->top__DOT__u_dcache__DOT__meta__DOT___GEN_4061 
            = vlSelf->top__DOT__u_dcache__DOT__meta__DOT__meta_221_3_coh;
    } else if ((0xdcU == (0xffU & (IData)((vlSelf->pipe0_load_vaddr 
                                           >> 6U))))) {
        vlSelf->top__DOT__u_dcache__DOT__meta__DOT___GEN_3293 
            = vlSelf->top__DOT__u_dcache__DOT__meta__DOT__meta_220_0_coh;
        vlSelf->top__DOT__u_dcache__DOT__meta__DOT___GEN_3549 
            = vlSelf->top__DOT__u_dcache__DOT__meta__DOT__meta_220_1_coh;
        vlSelf->top__DOT__u_dcache__DOT__meta__DOT___GEN_3805 
            = vlSelf->top__DOT__u_dcache__DOT__meta__DOT__meta_220_2_coh;
        vlSelf->top__DOT__u_dcache__DOT__meta__DOT___GEN_4061 
            = vlSelf->top__DOT__u_dcache__DOT__meta__DOT__meta_220_3_coh;
    } else if ((0xdbU == (0xffU & (IData)((vlSelf->pipe0_load_vaddr 
                                           >> 6U))))) {
        vlSelf->top__DOT__u_dcache__DOT__meta__DOT___GEN_3293 
            = vlSelf->top__DOT__u_dcache__DOT__meta__DOT__meta_219_0_coh;
        vlSelf->top__DOT__u_dcache__DOT__meta__DOT___GEN_3549 
            = vlSelf->top__DOT__u_dcache__DOT__meta__DOT__meta_219_1_coh;
        vlSelf->top__DOT__u_dcache__DOT__meta__DOT___GEN_3805 
            = vlSelf->top__DOT__u_dcache__DOT__meta__DOT__meta_219_2_coh;
        vlSelf->top__DOT__u_dcache__DOT__meta__DOT___GEN_4061 
            = vlSelf->top__DOT__u_dcache__DOT__meta__DOT__meta_219_3_coh;
    } else if ((0xdaU == (0xffU & (IData)((vlSelf->pipe0_load_vaddr 
                                           >> 6U))))) {
        vlSelf->top__DOT__u_dcache__DOT__meta__DOT___GEN_3293 
            = vlSelf->top__DOT__u_dcache__DOT__meta__DOT__meta_218_0_coh;
        vlSelf->top__DOT__u_dcache__DOT__meta__DOT___GEN_3549 
            = vlSelf->top__DOT__u_dcache__DOT__meta__DOT__meta_218_1_coh;
        vlSelf->top__DOT__u_dcache__DOT__meta__DOT___GEN_3805 
            = vlSelf->top__DOT__u_dcache__DOT__meta__DOT__meta_218_2_coh;
        vlSelf->top__DOT__u_dcache__DOT__meta__DOT___GEN_4061 
            = vlSelf->top__DOT__u_dcache__DOT__meta__DOT__meta_218_3_coh;
    } else if ((0xd9U == (0xffU & (IData)((vlSelf->pipe0_load_vaddr 
                                           >> 6U))))) {
        vlSelf->top__DOT__u_dcache__DOT__meta__DOT___GEN_3293 
            = vlSelf->top__DOT__u_dcache__DOT__meta__DOT__meta_217_0_coh;
        vlSelf->top__DOT__u_dcache__DOT__meta__DOT___GEN_3549 
            = vlSelf->top__DOT__u_dcache__DOT__meta__DOT__meta_217_1_coh;
        vlSelf->top__DOT__u_dcache__DOT__meta__DOT___GEN_3805 
            = vlSelf->top__DOT__u_dcache__DOT__meta__DOT__meta_217_2_coh;
        vlSelf->top__DOT__u_dcache__DOT__meta__DOT___GEN_4061 
            = vlSelf->top__DOT__u_dcache__DOT__meta__DOT__meta_217_3_coh;
    } else if ((0xd8U == (0xffU & (IData)((vlSelf->pipe0_load_vaddr 
                                           >> 6U))))) {
        vlSelf->top__DOT__u_dcache__DOT__meta__DOT___GEN_3293 
            = vlSelf->top__DOT__u_dcache__DOT__meta__DOT__meta_216_0_coh;
        vlSelf->top__DOT__u_dcache__DOT__meta__DOT___GEN_3549 
            = vlSelf->top__DOT__u_dcache__DOT__meta__DOT__meta_216_1_coh;
        vlSelf->top__DOT__u_dcache__DOT__meta__DOT___GEN_3805 
            = vlSelf->top__DOT__u_dcache__DOT__meta__DOT__meta_216_2_coh;
        vlSelf->top__DOT__u_dcache__DOT__meta__DOT___GEN_4061 
            = vlSelf->top__DOT__u_dcache__DOT__meta__DOT__meta_216_3_coh;
    } else if ((0xd7U == (0xffU & (IData)((vlSelf->pipe0_load_vaddr 
                                           >> 6U))))) {
        vlSelf->top__DOT__u_dcache__DOT__meta__DOT___GEN_3293 
            = vlSelf->top__DOT__u_dcache__DOT__meta__DOT__meta_215_0_coh;
        vlSelf->top__DOT__u_dcache__DOT__meta__DOT___GEN_3549 
            = vlSelf->top__DOT__u_dcache__DOT__meta__DOT__meta_215_1_coh;
        vlSelf->top__DOT__u_dcache__DOT__meta__DOT___GEN_3805 
            = vlSelf->top__DOT__u_dcache__DOT__meta__DOT__meta_215_2_coh;
        vlSelf->top__DOT__u_dcache__DOT__meta__DOT___GEN_4061 
            = vlSelf->top__DOT__u_dcache__DOT__meta__DOT__meta_215_3_coh;
    } else if ((0xd6U == (0xffU & (IData)((vlSelf->pipe0_load_vaddr 
                                           >> 6U))))) {
        vlSelf->top__DOT__u_dcache__DOT__meta__DOT___GEN_3293 
            = vlSelf->top__DOT__u_dcache__DOT__meta__DOT__meta_214_0_coh;
        vlSelf->top__DOT__u_dcache__DOT__meta__DOT___GEN_3549 
            = vlSelf->top__DOT__u_dcache__DOT__meta__DOT__meta_214_1_coh;
        vlSelf->top__DOT__u_dcache__DOT__meta__DOT___GEN_3805 
            = vlSelf->top__DOT__u_dcache__DOT__meta__DOT__meta_214_2_coh;
        vlSelf->top__DOT__u_dcache__DOT__meta__DOT___GEN_4061 
            = vlSelf->top__DOT__u_dcache__DOT__meta__DOT__meta_214_3_coh;
    } else if ((0xd5U == (0xffU & (IData)((vlSelf->pipe0_load_vaddr 
                                           >> 6U))))) {
        vlSelf->top__DOT__u_dcache__DOT__meta__DOT___GEN_3293 
            = vlSelf->top__DOT__u_dcache__DOT__meta__DOT__meta_213_0_coh;
        vlSelf->top__DOT__u_dcache__DOT__meta__DOT___GEN_3549 
            = vlSelf->top__DOT__u_dcache__DOT__meta__DOT__meta_213_1_coh;
        vlSelf->top__DOT__u_dcache__DOT__meta__DOT___GEN_3805 
            = vlSelf->top__DOT__u_dcache__DOT__meta__DOT__meta_213_2_coh;
        vlSelf->top__DOT__u_dcache__DOT__meta__DOT___GEN_4061 
            = vlSelf->top__DOT__u_dcache__DOT__meta__DOT__meta_213_3_coh;
    } else if ((0xd4U == (0xffU & (IData)((vlSelf->pipe0_load_vaddr 
                                           >> 6U))))) {
        vlSelf->top__DOT__u_dcache__DOT__meta__DOT___GEN_3293 
            = vlSelf->top__DOT__u_dcache__DOT__meta__DOT__meta_212_0_coh;
        vlSelf->top__DOT__u_dcache__DOT__meta__DOT___GEN_3549 
            = vlSelf->top__DOT__u_dcache__DOT__meta__DOT__meta_212_1_coh;
        vlSelf->top__DOT__u_dcache__DOT__meta__DOT___GEN_3805 
            = vlSelf->top__DOT__u_dcache__DOT__meta__DOT__meta_212_2_coh;
        vlSelf->top__DOT__u_dcache__DOT__meta__DOT___GEN_4061 
            = vlSelf->top__DOT__u_dcache__DOT__meta__DOT__meta_212_3_coh;
    } else if ((0xd3U == (0xffU & (IData)((vlSelf->pipe0_load_vaddr 
                                           >> 6U))))) {
        vlSelf->top__DOT__u_dcache__DOT__meta__DOT___GEN_3293 
            = vlSelf->top__DOT__u_dcache__DOT__meta__DOT__meta_211_0_coh;
        vlSelf->top__DOT__u_dcache__DOT__meta__DOT___GEN_3549 
            = vlSelf->top__DOT__u_dcache__DOT__meta__DOT__meta_211_1_coh;
        vlSelf->top__DOT__u_dcache__DOT__meta__DOT___GEN_3805 
            = vlSelf->top__DOT__u_dcache__DOT__meta__DOT__meta_211_2_coh;
        vlSelf->top__DOT__u_dcache__DOT__meta__DOT___GEN_4061 
            = vlSelf->top__DOT__u_dcache__DOT__meta__DOT__meta_211_3_coh;
    } else if ((0xd2U == (0xffU & (IData)((vlSelf->pipe0_load_vaddr 
                                           >> 6U))))) {
        vlSelf->top__DOT__u_dcache__DOT__meta__DOT___GEN_3293 
            = vlSelf->top__DOT__u_dcache__DOT__meta__DOT__meta_210_0_coh;
        vlSelf->top__DOT__u_dcache__DOT__meta__DOT___GEN_3549 
            = vlSelf->top__DOT__u_dcache__DOT__meta__DOT__meta_210_1_coh;
        vlSelf->top__DOT__u_dcache__DOT__meta__DOT___GEN_3805 
            = vlSelf->top__DOT__u_dcache__DOT__meta__DOT__meta_210_2_coh;
        vlSelf->top__DOT__u_dcache__DOT__meta__DOT___GEN_4061 
            = vlSelf->top__DOT__u_dcache__DOT__meta__DOT__meta_210_3_coh;
    } else if ((0xd1U == (0xffU & (IData)((vlSelf->pipe0_load_vaddr 
                                           >> 6U))))) {
        vlSelf->top__DOT__u_dcache__DOT__meta__DOT___GEN_3293 
            = vlSelf->top__DOT__u_dcache__DOT__meta__DOT__meta_209_0_coh;
        vlSelf->top__DOT__u_dcache__DOT__meta__DOT___GEN_3549 
            = vlSelf->top__DOT__u_dcache__DOT__meta__DOT__meta_209_1_coh;
        vlSelf->top__DOT__u_dcache__DOT__meta__DOT___GEN_3805 
            = vlSelf->top__DOT__u_dcache__DOT__meta__DOT__meta_209_2_coh;
        vlSelf->top__DOT__u_dcache__DOT__meta__DOT___GEN_4061 
            = vlSelf->top__DOT__u_dcache__DOT__meta__DOT__meta_209_3_coh;
    } else {
        vlSelf->top__DOT__u_dcache__DOT__meta__DOT___GEN_3293 
            = vlSelf->top__DOT__u_dcache__DOT__meta__DOT___GEN_3280;
        vlSelf->top__DOT__u_dcache__DOT__meta__DOT___GEN_3549 
            = vlSelf->top__DOT__u_dcache__DOT__meta__DOT___GEN_3536;
        vlSelf->top__DOT__u_dcache__DOT__meta__DOT___GEN_3805 
            = vlSelf->top__DOT__u_dcache__DOT__meta__DOT___GEN_3792;
        vlSelf->top__DOT__u_dcache__DOT__meta__DOT___GEN_4061 
            = vlSelf->top__DOT__u_dcache__DOT__meta__DOT___GEN_4048;
    }
    if ((0xddU == (0xffU & (IData)((vlSelf->pipe1_load_vaddr 
                                    >> 6U))))) {
        vlSelf->top__DOT__u_dcache__DOT__meta__DOT___GEN_4329 
            = vlSelf->top__DOT__u_dcache__DOT__meta__DOT__meta_221_0_coh;
        vlSelf->top__DOT__u_dcache__DOT__meta__DOT___GEN_4585 
            = vlSelf->top__DOT__u_dcache__DOT__meta__DOT__meta_221_1_coh;
        vlSelf->top__DOT__u_dcache__DOT__meta__DOT___GEN_4841 
            = vlSelf->top__DOT__u_dcache__DOT__meta__DOT__meta_221_2_coh;
        vlSelf->top__DOT__u_dcache__DOT__meta__DOT___GEN_5097 
            = vlSelf->top__DOT__u_dcache__DOT__meta__DOT__meta_221_3_coh;
    } else if ((0xdcU == (0xffU & (IData)((vlSelf->pipe1_load_vaddr 
                                           >> 6U))))) {
        vlSelf->top__DOT__u_dcache__DOT__meta__DOT___GEN_4329 
            = vlSelf->top__DOT__u_dcache__DOT__meta__DOT__meta_220_0_coh;
        vlSelf->top__DOT__u_dcache__DOT__meta__DOT___GEN_4585 
            = vlSelf->top__DOT__u_dcache__DOT__meta__DOT__meta_220_1_coh;
        vlSelf->top__DOT__u_dcache__DOT__meta__DOT___GEN_4841 
            = vlSelf->top__DOT__u_dcache__DOT__meta__DOT__meta_220_2_coh;
        vlSelf->top__DOT__u_dcache__DOT__meta__DOT___GEN_5097 
            = vlSelf->top__DOT__u_dcache__DOT__meta__DOT__meta_220_3_coh;
    } else if ((0xdbU == (0xffU & (IData)((vlSelf->pipe1_load_vaddr 
                                           >> 6U))))) {
        vlSelf->top__DOT__u_dcache__DOT__meta__DOT___GEN_4329 
            = vlSelf->top__DOT__u_dcache__DOT__meta__DOT__meta_219_0_coh;
        vlSelf->top__DOT__u_dcache__DOT__meta__DOT___GEN_4585 
            = vlSelf->top__DOT__u_dcache__DOT__meta__DOT__meta_219_1_coh;
        vlSelf->top__DOT__u_dcache__DOT__meta__DOT___GEN_4841 
            = vlSelf->top__DOT__u_dcache__DOT__meta__DOT__meta_219_2_coh;
        vlSelf->top__DOT__u_dcache__DOT__meta__DOT___GEN_5097 
            = vlSelf->top__DOT__u_dcache__DOT__meta__DOT__meta_219_3_coh;
    } else if ((0xdaU == (0xffU & (IData)((vlSelf->pipe1_load_vaddr 
                                           >> 6U))))) {
        vlSelf->top__DOT__u_dcache__DOT__meta__DOT___GEN_4329 
            = vlSelf->top__DOT__u_dcache__DOT__meta__DOT__meta_218_0_coh;
        vlSelf->top__DOT__u_dcache__DOT__meta__DOT___GEN_4585 
            = vlSelf->top__DOT__u_dcache__DOT__meta__DOT__meta_218_1_coh;
        vlSelf->top__DOT__u_dcache__DOT__meta__DOT___GEN_4841 
            = vlSelf->top__DOT__u_dcache__DOT__meta__DOT__meta_218_2_coh;
        vlSelf->top__DOT__u_dcache__DOT__meta__DOT___GEN_5097 
            = vlSelf->top__DOT__u_dcache__DOT__meta__DOT__meta_218_3_coh;
    } else if ((0xd9U == (0xffU & (IData)((vlSelf->pipe1_load_vaddr 
                                           >> 6U))))) {
        vlSelf->top__DOT__u_dcache__DOT__meta__DOT___GEN_4329 
            = vlSelf->top__DOT__u_dcache__DOT__meta__DOT__meta_217_0_coh;
        vlSelf->top__DOT__u_dcache__DOT__meta__DOT___GEN_4585 
            = vlSelf->top__DOT__u_dcache__DOT__meta__DOT__meta_217_1_coh;
        vlSelf->top__DOT__u_dcache__DOT__meta__DOT___GEN_4841 
            = vlSelf->top__DOT__u_dcache__DOT__meta__DOT__meta_217_2_coh;
        vlSelf->top__DOT__u_dcache__DOT__meta__DOT___GEN_5097 
            = vlSelf->top__DOT__u_dcache__DOT__meta__DOT__meta_217_3_coh;
    } else if ((0xd8U == (0xffU & (IData)((vlSelf->pipe1_load_vaddr 
                                           >> 6U))))) {
        vlSelf->top__DOT__u_dcache__DOT__meta__DOT___GEN_4329 
            = vlSelf->top__DOT__u_dcache__DOT__meta__DOT__meta_216_0_coh;
        vlSelf->top__DOT__u_dcache__DOT__meta__DOT___GEN_4585 
            = vlSelf->top__DOT__u_dcache__DOT__meta__DOT__meta_216_1_coh;
        vlSelf->top__DOT__u_dcache__DOT__meta__DOT___GEN_4841 
            = vlSelf->top__DOT__u_dcache__DOT__meta__DOT__meta_216_2_coh;
        vlSelf->top__DOT__u_dcache__DOT__meta__DOT___GEN_5097 
            = vlSelf->top__DOT__u_dcache__DOT__meta__DOT__meta_216_3_coh;
    } else if ((0xd7U == (0xffU & (IData)((vlSelf->pipe1_load_vaddr 
                                           >> 6U))))) {
        vlSelf->top__DOT__u_dcache__DOT__meta__DOT___GEN_4329 
            = vlSelf->top__DOT__u_dcache__DOT__meta__DOT__meta_215_0_coh;
        vlSelf->top__DOT__u_dcache__DOT__meta__DOT___GEN_4585 
            = vlSelf->top__DOT__u_dcache__DOT__meta__DOT__meta_215_1_coh;
        vlSelf->top__DOT__u_dcache__DOT__meta__DOT___GEN_4841 
            = vlSelf->top__DOT__u_dcache__DOT__meta__DOT__meta_215_2_coh;
        vlSelf->top__DOT__u_dcache__DOT__meta__DOT___GEN_5097 
            = vlSelf->top__DOT__u_dcache__DOT__meta__DOT__meta_215_3_coh;
    } else if ((0xd6U == (0xffU & (IData)((vlSelf->pipe1_load_vaddr 
                                           >> 6U))))) {
        vlSelf->top__DOT__u_dcache__DOT__meta__DOT___GEN_4329 
            = vlSelf->top__DOT__u_dcache__DOT__meta__DOT__meta_214_0_coh;
        vlSelf->top__DOT__u_dcache__DOT__meta__DOT___GEN_4585 
            = vlSelf->top__DOT__u_dcache__DOT__meta__DOT__meta_214_1_coh;
        vlSelf->top__DOT__u_dcache__DOT__meta__DOT___GEN_4841 
            = vlSelf->top__DOT__u_dcache__DOT__meta__DOT__meta_214_2_coh;
        vlSelf->top__DOT__u_dcache__DOT__meta__DOT___GEN_5097 
            = vlSelf->top__DOT__u_dcache__DOT__meta__DOT__meta_214_3_coh;
    } else if ((0xd5U == (0xffU & (IData)((vlSelf->pipe1_load_vaddr 
                                           >> 6U))))) {
        vlSelf->top__DOT__u_dcache__DOT__meta__DOT___GEN_4329 
            = vlSelf->top__DOT__u_dcache__DOT__meta__DOT__meta_213_0_coh;
        vlSelf->top__DOT__u_dcache__DOT__meta__DOT___GEN_4585 
            = vlSelf->top__DOT__u_dcache__DOT__meta__DOT__meta_213_1_coh;
        vlSelf->top__DOT__u_dcache__DOT__meta__DOT___GEN_4841 
            = vlSelf->top__DOT__u_dcache__DOT__meta__DOT__meta_213_2_coh;
        vlSelf->top__DOT__u_dcache__DOT__meta__DOT___GEN_5097 
            = vlSelf->top__DOT__u_dcache__DOT__meta__DOT__meta_213_3_coh;
    } else if ((0xd4U == (0xffU & (IData)((vlSelf->pipe1_load_vaddr 
                                           >> 6U))))) {
        vlSelf->top__DOT__u_dcache__DOT__meta__DOT___GEN_4329 
            = vlSelf->top__DOT__u_dcache__DOT__meta__DOT__meta_212_0_coh;
        vlSelf->top__DOT__u_dcache__DOT__meta__DOT___GEN_4585 
            = vlSelf->top__DOT__u_dcache__DOT__meta__DOT__meta_212_1_coh;
        vlSelf->top__DOT__u_dcache__DOT__meta__DOT___GEN_4841 
            = vlSelf->top__DOT__u_dcache__DOT__meta__DOT__meta_212_2_coh;
        vlSelf->top__DOT__u_dcache__DOT__meta__DOT___GEN_5097 
            = vlSelf->top__DOT__u_dcache__DOT__meta__DOT__meta_212_3_coh;
    } else if ((0xd3U == (0xffU & (IData)((vlSelf->pipe1_load_vaddr 
                                           >> 6U))))) {
        vlSelf->top__DOT__u_dcache__DOT__meta__DOT___GEN_4329 
            = vlSelf->top__DOT__u_dcache__DOT__meta__DOT__meta_211_0_coh;
        vlSelf->top__DOT__u_dcache__DOT__meta__DOT___GEN_4585 
            = vlSelf->top__DOT__u_dcache__DOT__meta__DOT__meta_211_1_coh;
        vlSelf->top__DOT__u_dcache__DOT__meta__DOT___GEN_4841 
            = vlSelf->top__DOT__u_dcache__DOT__meta__DOT__meta_211_2_coh;
        vlSelf->top__DOT__u_dcache__DOT__meta__DOT___GEN_5097 
            = vlSelf->top__DOT__u_dcache__DOT__meta__DOT__meta_211_3_coh;
    } else if ((0xd2U == (0xffU & (IData)((vlSelf->pipe1_load_vaddr 
                                           >> 6U))))) {
        vlSelf->top__DOT__u_dcache__DOT__meta__DOT___GEN_4329 
            = vlSelf->top__DOT__u_dcache__DOT__meta__DOT__meta_210_0_coh;
        vlSelf->top__DOT__u_dcache__DOT__meta__DOT___GEN_4585 
            = vlSelf->top__DOT__u_dcache__DOT__meta__DOT__meta_210_1_coh;
        vlSelf->top__DOT__u_dcache__DOT__meta__DOT___GEN_4841 
            = vlSelf->top__DOT__u_dcache__DOT__meta__DOT__meta_210_2_coh;
        vlSelf->top__DOT__u_dcache__DOT__meta__DOT___GEN_5097 
            = vlSelf->top__DOT__u_dcache__DOT__meta__DOT__meta_210_3_coh;
    } else if ((0xd1U == (0xffU & (IData)((vlSelf->pipe1_load_vaddr 
                                           >> 6U))))) {
        vlSelf->top__DOT__u_dcache__DOT__meta__DOT___GEN_4329 
            = vlSelf->top__DOT__u_dcache__DOT__meta__DOT__meta_209_0_coh;
        vlSelf->top__DOT__u_dcache__DOT__meta__DOT___GEN_4585 
            = vlSelf->top__DOT__u_dcache__DOT__meta__DOT__meta_209_1_coh;
        vlSelf->top__DOT__u_dcache__DOT__meta__DOT___GEN_4841 
            = vlSelf->top__DOT__u_dcache__DOT__meta__DOT__meta_209_2_coh;
        vlSelf->top__DOT__u_dcache__DOT__meta__DOT___GEN_5097 
            = vlSelf->top__DOT__u_dcache__DOT__meta__DOT__meta_209_3_coh;
    } else {
        vlSelf->top__DOT__u_dcache__DOT__meta__DOT___GEN_4329 
            = vlSelf->top__DOT__u_dcache__DOT__meta__DOT___GEN_4316;
        vlSelf->top__DOT__u_dcache__DOT__meta__DOT___GEN_4585 
            = vlSelf->top__DOT__u_dcache__DOT__meta__DOT___GEN_4572;
        vlSelf->top__DOT__u_dcache__DOT__meta__DOT___GEN_4841 
            = vlSelf->top__DOT__u_dcache__DOT__meta__DOT___GEN_4828;
        vlSelf->top__DOT__u_dcache__DOT__meta__DOT___GEN_5097 
            = vlSelf->top__DOT__u_dcache__DOT__meta__DOT___GEN_5084;
    }
    vlSelf->top__DOT__u_dcache__DOT__pipe__DOT__plru__DOT___GEN_147 
        = ((0x93U == (IData)(vlSelf->top__DOT__u_dcache__DOT__pipe__DOT__s1_hold_set))
            ? (IData)(vlSelf->top__DOT__u_dcache__DOT__pipe__DOT__plru__DOT__state_147)
            : ((0x92U == (IData)(vlSelf->top__DOT__u_dcache__DOT__pipe__DOT__s1_hold_set))
                ? (IData)(vlSelf->top__DOT__u_dcache__DOT__pipe__DOT__plru__DOT__state_146)
                : ((0x91U == (IData)(vlSelf->top__DOT__u_dcache__DOT__pipe__DOT__s1_hold_set))
                    ? (IData)(vlSelf->top__DOT__u_dcache__DOT__pipe__DOT__plru__DOT__state_145)
                    : ((0x90U == (IData)(vlSelf->top__DOT__u_dcache__DOT__pipe__DOT__s1_hold_set))
                        ? (IData)(vlSelf->top__DOT__u_dcache__DOT__pipe__DOT__plru__DOT__state_144)
                        : ((0x8fU == (IData)(vlSelf->top__DOT__u_dcache__DOT__pipe__DOT__s1_hold_set))
                            ? (IData)(vlSelf->top__DOT__u_dcache__DOT__pipe__DOT__plru__DOT__state_143)
                            : ((0x8eU == (IData)(vlSelf->top__DOT__u_dcache__DOT__pipe__DOT__s1_hold_set))
                                ? (IData)(vlSelf->top__DOT__u_dcache__DOT__pipe__DOT__plru__DOT__state_142)
                                : ((0x8dU == (IData)(vlSelf->top__DOT__u_dcache__DOT__pipe__DOT__s1_hold_set))
                                    ? (IData)(vlSelf->top__DOT__u_dcache__DOT__pipe__DOT__plru__DOT__state_141)
                                    : ((0x8cU == (IData)(vlSelf->top__DOT__u_dcache__DOT__pipe__DOT__s1_hold_set))
                                        ? (IData)(vlSelf->top__DOT__u_dcache__DOT__pipe__DOT__plru__DOT__state_140)
                                        : ((0x8bU == (IData)(vlSelf->top__DOT__u_dcache__DOT__pipe__DOT__s1_hold_set))
                                            ? (IData)(vlSelf->top__DOT__u_dcache__DOT__pipe__DOT__plru__DOT__state_139)
                                            : ((0x8aU 
                                                == (IData)(vlSelf->top__DOT__u_dcache__DOT__pipe__DOT__s1_hold_set))
                                                ? (IData)(vlSelf->top__DOT__u_dcache__DOT__pipe__DOT__plru__DOT__state_138)
                                                : (
                                                   (0x89U 
                                                    == (IData)(vlSelf->top__DOT__u_dcache__DOT__pipe__DOT__s1_hold_set))
                                                    ? (IData)(vlSelf->top__DOT__u_dcache__DOT__pipe__DOT__plru__DOT__state_137)
                                                    : 
                                                   ((0x88U 
                                                     == (IData)(vlSelf->top__DOT__u_dcache__DOT__pipe__DOT__s1_hold_set))
                                                     ? (IData)(vlSelf->top__DOT__u_dcache__DOT__pipe__DOT__plru__DOT__state_136)
                                                     : 
                                                    ((0x87U 
                                                      == (IData)(vlSelf->top__DOT__u_dcache__DOT__pipe__DOT__s1_hold_set))
                                                      ? (IData)(vlSelf->top__DOT__u_dcache__DOT__pipe__DOT__plru__DOT__state_135)
                                                      : 
                                                     ((0x86U 
                                                       == (IData)(vlSelf->top__DOT__u_dcache__DOT__pipe__DOT__s1_hold_set))
                                                       ? (IData)(vlSelf->top__DOT__u_dcache__DOT__pipe__DOT__plru__DOT__state_134)
                                                       : 
                                                      ((0x85U 
                                                        == (IData)(vlSelf->top__DOT__u_dcache__DOT__pipe__DOT__s1_hold_set))
                                                        ? (IData)(vlSelf->top__DOT__u_dcache__DOT__pipe__DOT__plru__DOT__state_133)
                                                        : 
                                                       ((0x84U 
                                                         == (IData)(vlSelf->top__DOT__u_dcache__DOT__pipe__DOT__s1_hold_set))
                                                         ? (IData)(vlSelf->top__DOT__u_dcache__DOT__pipe__DOT__plru__DOT__state_132)
                                                         : 
                                                        ((0x83U 
                                                          == (IData)(vlSelf->top__DOT__u_dcache__DOT__pipe__DOT__s1_hold_set))
                                                          ? (IData)(vlSelf->top__DOT__u_dcache__DOT__pipe__DOT__plru__DOT__state_131)
                                                          : 
                                                         ((0x82U 
                                                           == (IData)(vlSelf->top__DOT__u_dcache__DOT__pipe__DOT__s1_hold_set))
                                                           ? (IData)(vlSelf->top__DOT__u_dcache__DOT__pipe__DOT__plru__DOT__state_130)
                                                           : 
                                                          ((0x81U 
                                                            == (IData)(vlSelf->top__DOT__u_dcache__DOT__pipe__DOT__s1_hold_set))
                                                            ? (IData)(vlSelf->top__DOT__u_dcache__DOT__pipe__DOT__plru__DOT__state_129)
                                                            : 
                                                           ((0x80U 
                                                             == (IData)(vlSelf->top__DOT__u_dcache__DOT__pipe__DOT__s1_hold_set))
                                                             ? (IData)(vlSelf->top__DOT__u_dcache__DOT__pipe__DOT__plru__DOT__state_128)
                                                             : 
                                                            ((0x7fU 
                                                              == (IData)(vlSelf->top__DOT__u_dcache__DOT__pipe__DOT__s1_hold_set))
                                                              ? (IData)(vlSelf->top__DOT__u_dcache__DOT__pipe__DOT__plru__DOT__state_127)
                                                              : (IData)(vlSelf->top__DOT__u_dcache__DOT__pipe__DOT__plru__DOT___GEN_126))))))))))))))))))))));
    vlSelf->top__DOT__u_dcache__DOT__wb__DOT__entries_17_rspSeen 
        = ((~ (IData)(vlSelf->reset)) & (IData)(vlSelf->top__DOT__u_dcache__DOT__wb__DOT__rspSeenNext_17));
    vlSelf->top__DOT__u_dcache__DOT__wb__DOT__entries_16_rspSeen 
        = ((~ (IData)(vlSelf->reset)) & (IData)(vlSelf->top__DOT__u_dcache__DOT__wb__DOT__rspSeenNext_16));
    vlSelf->top__DOT__u_dcache__DOT__wb__DOT__entries_15_rspSeen 
        = ((~ (IData)(vlSelf->reset)) & (IData)(vlSelf->top__DOT__u_dcache__DOT__wb__DOT__rspSeenNext_15));
    vlSelf->top__DOT__u_dcache__DOT__wb__DOT__entries_14_rspSeen 
        = ((~ (IData)(vlSelf->reset)) & (IData)(vlSelf->top__DOT__u_dcache__DOT__wb__DOT__rspSeenNext_14));
    vlSelf->top__DOT__u_dcache__DOT__wb__DOT__entries_13_rspSeen 
        = ((~ (IData)(vlSelf->reset)) & (IData)(vlSelf->top__DOT__u_dcache__DOT__wb__DOT__rspSeenNext_13));
    vlSelf->top__DOT__u_dcache__DOT__wb__DOT__entries_12_rspSeen 
        = ((~ (IData)(vlSelf->reset)) & (IData)(vlSelf->top__DOT__u_dcache__DOT__wb__DOT__rspSeenNext_12));
    vlSelf->top__DOT__u_dcache__DOT__wb__DOT__entries_11_rspSeen 
        = ((~ (IData)(vlSelf->reset)) & (IData)(vlSelf->top__DOT__u_dcache__DOT__wb__DOT__rspSeenNext_11));
    vlSelf->top__DOT__u_dcache__DOT__wb__DOT__entries_10_rspSeen 
        = ((~ (IData)(vlSelf->reset)) & (IData)(vlSelf->top__DOT__u_dcache__DOT__wb__DOT__rspSeenNext_10));
    vlSelf->top__DOT__u_dcache__DOT__wb__DOT__entries_9_rspSeen 
        = ((~ (IData)(vlSelf->reset)) & (IData)(vlSelf->top__DOT__u_dcache__DOT__wb__DOT__rspSeenNext_9));
    vlSelf->top__DOT__u_dcache__DOT__wb__DOT__entries_8_rspSeen 
        = ((~ (IData)(vlSelf->reset)) & (IData)(vlSelf->top__DOT__u_dcache__DOT__wb__DOT__rspSeenNext_8));
    vlSelf->top__DOT__u_dcache__DOT__wb__DOT__entries_7_rspSeen 
        = ((~ (IData)(vlSelf->reset)) & (IData)(vlSelf->top__DOT__u_dcache__DOT__wb__DOT__rspSeenNext_7));
    vlSelf->top__DOT__u_dcache__DOT__wb__DOT__entries_6_rspSeen 
        = ((~ (IData)(vlSelf->reset)) & (IData)(vlSelf->top__DOT__u_dcache__DOT__wb__DOT__rspSeenNext_6));
    vlSelf->top__DOT__u_dcache__DOT__wb__DOT__entries_5_rspSeen 
        = ((~ (IData)(vlSelf->reset)) & (IData)(vlSelf->top__DOT__u_dcache__DOT__wb__DOT__rspSeenNext_5));
    vlSelf->top__DOT__u_dcache__DOT__wb__DOT__entries_4_rspSeen 
        = ((~ (IData)(vlSelf->reset)) & (IData)(vlSelf->top__DOT__u_dcache__DOT__wb__DOT__rspSeenNext_4));
    vlSelf->top__DOT__u_dcache__DOT__wb__DOT__entries_3_rspSeen 
        = ((~ (IData)(vlSelf->reset)) & (IData)(vlSelf->top__DOT__u_dcache__DOT__wb__DOT__rspSeenNext_3));
    vlSelf->top__DOT__u_dcache__DOT__wb__DOT__entries_2_rspSeen 
        = ((~ (IData)(vlSelf->reset)) & (IData)(vlSelf->top__DOT__u_dcache__DOT__wb__DOT__rspSeenNext_2));
    vlSelf->top__DOT__u_dcache__DOT__wb__DOT__entries_1_rspSeen 
        = ((~ (IData)(vlSelf->reset)) & (IData)(vlSelf->top__DOT__u_dcache__DOT__wb__DOT__rspSeenNext_1));
    vlSelf->top__DOT__u_dcache__DOT__wb__DOT__entries_0_rspSeen 
        = ((~ (IData)(vlSelf->reset)) & (IData)(vlSelf->top__DOT__u_dcache__DOT__wb__DOT__rspSeenNext));
    vlSelf->top__DOT__u_dcache__DOT__wb__DOT__entries_17_dbidValid 
        = ((~ (IData)(vlSelf->reset)) & (IData)(vlSelf->top__DOT__u_dcache__DOT__wb__DOT__dbidValidNext_17));
    vlSelf->top__DOT__u_dcache__DOT__wb__DOT__entries_16_dbidValid 
        = ((~ (IData)(vlSelf->reset)) & (IData)(vlSelf->top__DOT__u_dcache__DOT__wb__DOT__dbidValidNext_16));
    vlSelf->top__DOT__u_dcache__DOT__wb__DOT__entries_15_dbidValid 
        = ((~ (IData)(vlSelf->reset)) & (IData)(vlSelf->top__DOT__u_dcache__DOT__wb__DOT__dbidValidNext_15));
    vlSelf->top__DOT__u_dcache__DOT__wb__DOT__entries_14_dbidValid 
        = ((~ (IData)(vlSelf->reset)) & (IData)(vlSelf->top__DOT__u_dcache__DOT__wb__DOT__dbidValidNext_14));
    vlSelf->top__DOT__u_dcache__DOT__wb__DOT__entries_13_dbidValid 
        = ((~ (IData)(vlSelf->reset)) & (IData)(vlSelf->top__DOT__u_dcache__DOT__wb__DOT__dbidValidNext_13));
    vlSelf->top__DOT__u_dcache__DOT__wb__DOT__entries_12_dbidValid 
        = ((~ (IData)(vlSelf->reset)) & (IData)(vlSelf->top__DOT__u_dcache__DOT__wb__DOT__dbidValidNext_12));
    vlSelf->top__DOT__u_dcache__DOT__wb__DOT__entries_11_dbidValid 
        = ((~ (IData)(vlSelf->reset)) & (IData)(vlSelf->top__DOT__u_dcache__DOT__wb__DOT__dbidValidNext_11));
    vlSelf->top__DOT__u_dcache__DOT__wb__DOT__entries_10_dbidValid 
        = ((~ (IData)(vlSelf->reset)) & (IData)(vlSelf->top__DOT__u_dcache__DOT__wb__DOT__dbidValidNext_10));
    vlSelf->top__DOT__u_dcache__DOT__wb__DOT__entries_9_dbidValid 
        = ((~ (IData)(vlSelf->reset)) & (IData)(vlSelf->top__DOT__u_dcache__DOT__wb__DOT__dbidValidNext_9));
    vlSelf->top__DOT__u_dcache__DOT__wb__DOT__entries_8_dbidValid 
        = ((~ (IData)(vlSelf->reset)) & (IData)(vlSelf->top__DOT__u_dcache__DOT__wb__DOT__dbidValidNext_8));
    vlSelf->top__DOT__u_dcache__DOT__wb__DOT__entries_7_dbidValid 
        = ((~ (IData)(vlSelf->reset)) & (IData)(vlSelf->top__DOT__u_dcache__DOT__wb__DOT__dbidValidNext_7));
    vlSelf->top__DOT__u_dcache__DOT__wb__DOT__entries_6_dbidValid 
        = ((~ (IData)(vlSelf->reset)) & (IData)(vlSelf->top__DOT__u_dcache__DOT__wb__DOT__dbidValidNext_6));
    vlSelf->top__DOT__u_dcache__DOT__wb__DOT__entries_5_dbidValid 
        = ((~ (IData)(vlSelf->reset)) & (IData)(vlSelf->top__DOT__u_dcache__DOT__wb__DOT__dbidValidNext_5));
    vlSelf->top__DOT__u_dcache__DOT__wb__DOT__entries_4_dbidValid 
        = ((~ (IData)(vlSelf->reset)) & (IData)(vlSelf->top__DOT__u_dcache__DOT__wb__DOT__dbidValidNext_4));
    vlSelf->top__DOT__u_dcache__DOT__wb__DOT__entries_3_dbidValid 
        = ((~ (IData)(vlSelf->reset)) & (IData)(vlSelf->top__DOT__u_dcache__DOT__wb__DOT__dbidValidNext_3));
    vlSelf->top__DOT__u_dcache__DOT__wb__DOT__entries_2_dbidValid 
        = ((~ (IData)(vlSelf->reset)) & (IData)(vlSelf->top__DOT__u_dcache__DOT__wb__DOT__dbidValidNext_2));
    vlSelf->top__DOT__u_dcache__DOT__wb__DOT__entries_1_dbidValid 
        = ((~ (IData)(vlSelf->reset)) & (IData)(vlSelf->top__DOT__u_dcache__DOT__wb__DOT__dbidValidNext_1));
    vlSelf->top__DOT__u_dcache__DOT__wb__DOT__entries_0_dbidValid 
        = ((~ (IData)(vlSelf->reset)) & (IData)(vlSelf->top__DOT__u_dcache__DOT__wb__DOT__dbidValidNext));
    vlSelf->top__DOT__u_dcache__DOT__rspToWb = ((0x11U 
                                                 <= (IData)(vlSelf->top__DOT__u_l2__DOT__rsp_id)) 
                                                & (0x23U 
                                                   > (IData)(vlSelf->top__DOT__u_l2__DOT__rsp_id)));
    __Vtemp_94[2U] = ((((0x800U & vlSelf->top__DOT__u_dcache__DOT__miss__DOT__maskHalf_12)
                         ? ((vlSelf->top__DOT__u_dcache__DOT__miss__DOT__storeHalf_12[2U] 
                             << 8U) | (vlSelf->top__DOT__u_dcache__DOT__miss__DOT__storeHalf_12[2U] 
                                       >> 0x18U)) : 
                        ((vlSelf->top__DOT__u_l2__DOT__dat_payload[2U] 
                          << 8U) | (vlSelf->top__DOT__u_l2__DOT__dat_payload[2U] 
                                    >> 0x18U))) << 0x18U) 
                      | ((0xff0000U & (((0x400U & vlSelf->top__DOT__u_dcache__DOT__miss__DOT__maskHalf_12)
                                         ? ((vlSelf->top__DOT__u_dcache__DOT__miss__DOT__storeHalf_12[2U] 
                                             << 0x10U) 
                                            | (vlSelf->top__DOT__u_dcache__DOT__miss__DOT__storeHalf_12[2U] 
                                               >> 0x10U))
                                         : ((vlSelf->top__DOT__u_l2__DOT__dat_payload[2U] 
                                             << 0x10U) 
                                            | (vlSelf->top__DOT__u_l2__DOT__dat_payload[2U] 
                                               >> 0x10U))) 
                                       << 0x10U)) | 
                         ((0xff00U & (((0x200U & vlSelf->top__DOT__u_dcache__DOT__miss__DOT__maskHalf_12)
                                        ? ((vlSelf->top__DOT__u_dcache__DOT__miss__DOT__storeHalf_12[2U] 
                                            << 0x18U) 
                                           | (vlSelf->top__DOT__u_dcache__DOT__miss__DOT__storeHalf_12[2U] 
                                              >> 8U))
                                        : ((vlSelf->top__DOT__u_l2__DOT__dat_payload[2U] 
                                            << 0x18U) 
                                           | (vlSelf->top__DOT__u_l2__DOT__dat_payload[2U] 
                                              >> 8U))) 
                                      << 8U)) | (0xffU 
                                                 & ((0x100U 
                                                     & vlSelf->top__DOT__u_dcache__DOT__miss__DOT__maskHalf_12)
                                                     ? 
                                                    vlSelf->top__DOT__u_dcache__DOT__miss__DOT__storeHalf_12[2U]
                                                     : 
                                                    vlSelf->top__DOT__u_l2__DOT__dat_payload[2U])))));
    __Vtemp_98[3U] = ((((0x8000U & vlSelf->top__DOT__u_dcache__DOT__miss__DOT__maskHalf_12)
                         ? ((vlSelf->top__DOT__u_dcache__DOT__miss__DOT__storeHalf_12[3U] 
                             << 8U) | (vlSelf->top__DOT__u_dcache__DOT__miss__DOT__storeHalf_12[3U] 
                                       >> 0x18U)) : 
                        ((vlSelf->top__DOT__u_l2__DOT__dat_payload[3U] 
                          << 8U) | (vlSelf->top__DOT__u_l2__DOT__dat_payload[3U] 
                                    >> 0x18U))) << 0x18U) 
                      | ((0xff0000U & (((0x4000U & vlSelf->top__DOT__u_dcache__DOT__miss__DOT__maskHalf_12)
                                         ? ((vlSelf->top__DOT__u_dcache__DOT__miss__DOT__storeHalf_12[3U] 
                                             << 0x10U) 
                                            | (vlSelf->top__DOT__u_dcache__DOT__miss__DOT__storeHalf_12[3U] 
                                               >> 0x10U))
                                         : ((vlSelf->top__DOT__u_l2__DOT__dat_payload[3U] 
                                             << 0x10U) 
                                            | (vlSelf->top__DOT__u_l2__DOT__dat_payload[3U] 
                                               >> 0x10U))) 
                                       << 0x10U)) | 
                         ((0xff00U & (((0x2000U & vlSelf->top__DOT__u_dcache__DOT__miss__DOT__maskHalf_12)
                                        ? ((vlSelf->top__DOT__u_dcache__DOT__miss__DOT__storeHalf_12[3U] 
                                            << 0x18U) 
                                           | (vlSelf->top__DOT__u_dcache__DOT__miss__DOT__storeHalf_12[3U] 
                                              >> 8U))
                                        : ((vlSelf->top__DOT__u_l2__DOT__dat_payload[3U] 
                                            << 0x18U) 
                                           | (vlSelf->top__DOT__u_l2__DOT__dat_payload[3U] 
                                              >> 8U))) 
                                      << 8U)) | (0xffU 
                                                 & ((0x1000U 
                                                     & vlSelf->top__DOT__u_dcache__DOT__miss__DOT__maskHalf_12)
                                                     ? 
                                                    vlSelf->top__DOT__u_dcache__DOT__miss__DOT__storeHalf_12[3U]
                                                     : 
                                                    vlSelf->top__DOT__u_l2__DOT__dat_payload[3U])))));
    vlSelf->top__DOT__u_dcache__DOT__miss__DOT__mergedBeat_lo_12[0U] 
        = (IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT__mergedBeat_lo_lo_12);
    vlSelf->top__DOT__u_dcache__DOT__miss__DOT__mergedBeat_lo_12[1U] 
        = (IData)((vlSelf->top__DOT__u_dcache__DOT__miss__DOT__mergedBeat_lo_lo_12 
                   >> 0x20U));
    vlSelf->top__DOT__u_dcache__DOT__miss__DOT__mergedBeat_lo_12[2U] 
        = __Vtemp_94[2U];
    vlSelf->top__DOT__u_dcache__DOT__miss__DOT__mergedBeat_lo_12[3U] 
        = __Vtemp_98[3U];
    __Vtemp_102[2U] = ((((0x800U & vlSelf->top__DOT__u_dcache__DOT__miss__DOT__maskHalf_13)
                          ? ((vlSelf->top__DOT__u_dcache__DOT__miss__DOT__storeHalf_13[2U] 
                              << 8U) | (vlSelf->top__DOT__u_dcache__DOT__miss__DOT__storeHalf_13[2U] 
                                        >> 0x18U)) : 
                         ((vlSelf->top__DOT__u_l2__DOT__dat_payload[2U] 
                           << 8U) | (vlSelf->top__DOT__u_l2__DOT__dat_payload[2U] 
                                     >> 0x18U))) << 0x18U) 
                       | ((0xff0000U & (((0x400U & vlSelf->top__DOT__u_dcache__DOT__miss__DOT__maskHalf_13)
                                          ? ((vlSelf->top__DOT__u_dcache__DOT__miss__DOT__storeHalf_13[2U] 
                                              << 0x10U) 
                                             | (vlSelf->top__DOT__u_dcache__DOT__miss__DOT__storeHalf_13[2U] 
                                                >> 0x10U))
                                          : ((vlSelf->top__DOT__u_l2__DOT__dat_payload[2U] 
                                              << 0x10U) 
                                             | (vlSelf->top__DOT__u_l2__DOT__dat_payload[2U] 
                                                >> 0x10U))) 
                                        << 0x10U)) 
                          | ((0xff00U & (((0x200U & vlSelf->top__DOT__u_dcache__DOT__miss__DOT__maskHalf_13)
                                           ? ((vlSelf->top__DOT__u_dcache__DOT__miss__DOT__storeHalf_13[2U] 
                                               << 0x18U) 
                                              | (vlSelf->top__DOT__u_dcache__DOT__miss__DOT__storeHalf_13[2U] 
                                                 >> 8U))
                                           : ((vlSelf->top__DOT__u_l2__DOT__dat_payload[2U] 
                                               << 0x18U) 
                                              | (vlSelf->top__DOT__u_l2__DOT__dat_payload[2U] 
                                                 >> 8U))) 
                                         << 8U)) | 
                             (0xffU & ((0x100U & vlSelf->top__DOT__u_dcache__DOT__miss__DOT__maskHalf_13)
                                        ? vlSelf->top__DOT__u_dcache__DOT__miss__DOT__storeHalf_13[2U]
                                        : vlSelf->top__DOT__u_l2__DOT__dat_payload[2U])))));
    __Vtemp_106[3U] = ((((0x8000U & vlSelf->top__DOT__u_dcache__DOT__miss__DOT__maskHalf_13)
                          ? ((vlSelf->top__DOT__u_dcache__DOT__miss__DOT__storeHalf_13[3U] 
                              << 8U) | (vlSelf->top__DOT__u_dcache__DOT__miss__DOT__storeHalf_13[3U] 
                                        >> 0x18U)) : 
                         ((vlSelf->top__DOT__u_l2__DOT__dat_payload[3U] 
                           << 8U) | (vlSelf->top__DOT__u_l2__DOT__dat_payload[3U] 
                                     >> 0x18U))) << 0x18U) 
                       | ((0xff0000U & (((0x4000U & vlSelf->top__DOT__u_dcache__DOT__miss__DOT__maskHalf_13)
                                          ? ((vlSelf->top__DOT__u_dcache__DOT__miss__DOT__storeHalf_13[3U] 
                                              << 0x10U) 
                                             | (vlSelf->top__DOT__u_dcache__DOT__miss__DOT__storeHalf_13[3U] 
                                                >> 0x10U))
                                          : ((vlSelf->top__DOT__u_l2__DOT__dat_payload[3U] 
                                              << 0x10U) 
                                             | (vlSelf->top__DOT__u_l2__DOT__dat_payload[3U] 
                                                >> 0x10U))) 
                                        << 0x10U)) 
                          | ((0xff00U & (((0x2000U 
                                           & vlSelf->top__DOT__u_dcache__DOT__miss__DOT__maskHalf_13)
                                           ? ((vlSelf->top__DOT__u_dcache__DOT__miss__DOT__storeHalf_13[3U] 
                                               << 0x18U) 
                                              | (vlSelf->top__DOT__u_dcache__DOT__miss__DOT__storeHalf_13[3U] 
                                                 >> 8U))
                                           : ((vlSelf->top__DOT__u_l2__DOT__dat_payload[3U] 
                                               << 0x18U) 
                                              | (vlSelf->top__DOT__u_l2__DOT__dat_payload[3U] 
                                                 >> 8U))) 
                                         << 8U)) | 
                             (0xffU & ((0x1000U & vlSelf->top__DOT__u_dcache__DOT__miss__DOT__maskHalf_13)
                                        ? vlSelf->top__DOT__u_dcache__DOT__miss__DOT__storeHalf_13[3U]
                                        : vlSelf->top__DOT__u_l2__DOT__dat_payload[3U])))));
    vlSelf->top__DOT__u_dcache__DOT__miss__DOT__mergedBeat_lo_13[0U] 
        = (IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT__mergedBeat_lo_lo_13);
    vlSelf->top__DOT__u_dcache__DOT__miss__DOT__mergedBeat_lo_13[1U] 
        = (IData)((vlSelf->top__DOT__u_dcache__DOT__miss__DOT__mergedBeat_lo_lo_13 
                   >> 0x20U));
    vlSelf->top__DOT__u_dcache__DOT__miss__DOT__mergedBeat_lo_13[2U] 
        = __Vtemp_102[2U];
    vlSelf->top__DOT__u_dcache__DOT__miss__DOT__mergedBeat_lo_13[3U] 
        = __Vtemp_106[3U];
    __Vtemp_110[2U] = ((((0x800U & vlSelf->top__DOT__u_dcache__DOT__miss__DOT__maskHalf_14)
                          ? ((vlSelf->top__DOT__u_dcache__DOT__miss__DOT__storeHalf_14[2U] 
                              << 8U) | (vlSelf->top__DOT__u_dcache__DOT__miss__DOT__storeHalf_14[2U] 
                                        >> 0x18U)) : 
                         ((vlSelf->top__DOT__u_l2__DOT__dat_payload[2U] 
                           << 8U) | (vlSelf->top__DOT__u_l2__DOT__dat_payload[2U] 
                                     >> 0x18U))) << 0x18U) 
                       | ((0xff0000U & (((0x400U & vlSelf->top__DOT__u_dcache__DOT__miss__DOT__maskHalf_14)
                                          ? ((vlSelf->top__DOT__u_dcache__DOT__miss__DOT__storeHalf_14[2U] 
                                              << 0x10U) 
                                             | (vlSelf->top__DOT__u_dcache__DOT__miss__DOT__storeHalf_14[2U] 
                                                >> 0x10U))
                                          : ((vlSelf->top__DOT__u_l2__DOT__dat_payload[2U] 
                                              << 0x10U) 
                                             | (vlSelf->top__DOT__u_l2__DOT__dat_payload[2U] 
                                                >> 0x10U))) 
                                        << 0x10U)) 
                          | ((0xff00U & (((0x200U & vlSelf->top__DOT__u_dcache__DOT__miss__DOT__maskHalf_14)
                                           ? ((vlSelf->top__DOT__u_dcache__DOT__miss__DOT__storeHalf_14[2U] 
                                               << 0x18U) 
                                              | (vlSelf->top__DOT__u_dcache__DOT__miss__DOT__storeHalf_14[2U] 
                                                 >> 8U))
                                           : ((vlSelf->top__DOT__u_l2__DOT__dat_payload[2U] 
                                               << 0x18U) 
                                              | (vlSelf->top__DOT__u_l2__DOT__dat_payload[2U] 
                                                 >> 8U))) 
                                         << 8U)) | 
                             (0xffU & ((0x100U & vlSelf->top__DOT__u_dcache__DOT__miss__DOT__maskHalf_14)
                                        ? vlSelf->top__DOT__u_dcache__DOT__miss__DOT__storeHalf_14[2U]
                                        : vlSelf->top__DOT__u_l2__DOT__dat_payload[2U])))));
    __Vtemp_114[3U] = ((((0x8000U & vlSelf->top__DOT__u_dcache__DOT__miss__DOT__maskHalf_14)
                          ? ((vlSelf->top__DOT__u_dcache__DOT__miss__DOT__storeHalf_14[3U] 
                              << 8U) | (vlSelf->top__DOT__u_dcache__DOT__miss__DOT__storeHalf_14[3U] 
                                        >> 0x18U)) : 
                         ((vlSelf->top__DOT__u_l2__DOT__dat_payload[3U] 
                           << 8U) | (vlSelf->top__DOT__u_l2__DOT__dat_payload[3U] 
                                     >> 0x18U))) << 0x18U) 
                       | ((0xff0000U & (((0x4000U & vlSelf->top__DOT__u_dcache__DOT__miss__DOT__maskHalf_14)
                                          ? ((vlSelf->top__DOT__u_dcache__DOT__miss__DOT__storeHalf_14[3U] 
                                              << 0x10U) 
                                             | (vlSelf->top__DOT__u_dcache__DOT__miss__DOT__storeHalf_14[3U] 
                                                >> 0x10U))
                                          : ((vlSelf->top__DOT__u_l2__DOT__dat_payload[3U] 
                                              << 0x10U) 
                                             | (vlSelf->top__DOT__u_l2__DOT__dat_payload[3U] 
                                                >> 0x10U))) 
                                        << 0x10U)) 
                          | ((0xff00U & (((0x2000U 
                                           & vlSelf->top__DOT__u_dcache__DOT__miss__DOT__maskHalf_14)
                                           ? ((vlSelf->top__DOT__u_dcache__DOT__miss__DOT__storeHalf_14[3U] 
                                               << 0x18U) 
                                              | (vlSelf->top__DOT__u_dcache__DOT__miss__DOT__storeHalf_14[3U] 
                                                 >> 8U))
                                           : ((vlSelf->top__DOT__u_l2__DOT__dat_payload[3U] 
                                               << 0x18U) 
                                              | (vlSelf->top__DOT__u_l2__DOT__dat_payload[3U] 
                                                 >> 8U))) 
                                         << 8U)) | 
                             (0xffU & ((0x1000U & vlSelf->top__DOT__u_dcache__DOT__miss__DOT__maskHalf_14)
                                        ? vlSelf->top__DOT__u_dcache__DOT__miss__DOT__storeHalf_14[3U]
                                        : vlSelf->top__DOT__u_l2__DOT__dat_payload[3U])))));
    vlSelf->top__DOT__u_dcache__DOT__miss__DOT__mergedBeat_lo_14[0U] 
        = (IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT__mergedBeat_lo_lo_14);
    vlSelf->top__DOT__u_dcache__DOT__miss__DOT__mergedBeat_lo_14[1U] 
        = (IData)((vlSelf->top__DOT__u_dcache__DOT__miss__DOT__mergedBeat_lo_lo_14 
                   >> 0x20U));
    vlSelf->top__DOT__u_dcache__DOT__miss__DOT__mergedBeat_lo_14[2U] 
        = __Vtemp_110[2U];
    vlSelf->top__DOT__u_dcache__DOT__miss__DOT__mergedBeat_lo_14[3U] 
        = __Vtemp_114[3U];
    __Vtemp_118[2U] = ((((0x800U & vlSelf->top__DOT__u_dcache__DOT__miss__DOT__maskHalf_15)
                          ? ((vlSelf->top__DOT__u_dcache__DOT__miss__DOT__storeHalf_15[2U] 
                              << 8U) | (vlSelf->top__DOT__u_dcache__DOT__miss__DOT__storeHalf_15[2U] 
                                        >> 0x18U)) : 
                         ((vlSelf->top__DOT__u_l2__DOT__dat_payload[2U] 
                           << 8U) | (vlSelf->top__DOT__u_l2__DOT__dat_payload[2U] 
                                     >> 0x18U))) << 0x18U) 
                       | ((0xff0000U & (((0x400U & vlSelf->top__DOT__u_dcache__DOT__miss__DOT__maskHalf_15)
                                          ? ((vlSelf->top__DOT__u_dcache__DOT__miss__DOT__storeHalf_15[2U] 
                                              << 0x10U) 
                                             | (vlSelf->top__DOT__u_dcache__DOT__miss__DOT__storeHalf_15[2U] 
                                                >> 0x10U))
                                          : ((vlSelf->top__DOT__u_l2__DOT__dat_payload[2U] 
                                              << 0x10U) 
                                             | (vlSelf->top__DOT__u_l2__DOT__dat_payload[2U] 
                                                >> 0x10U))) 
                                        << 0x10U)) 
                          | ((0xff00U & (((0x200U & vlSelf->top__DOT__u_dcache__DOT__miss__DOT__maskHalf_15)
                                           ? ((vlSelf->top__DOT__u_dcache__DOT__miss__DOT__storeHalf_15[2U] 
                                               << 0x18U) 
                                              | (vlSelf->top__DOT__u_dcache__DOT__miss__DOT__storeHalf_15[2U] 
                                                 >> 8U))
                                           : ((vlSelf->top__DOT__u_l2__DOT__dat_payload[2U] 
                                               << 0x18U) 
                                              | (vlSelf->top__DOT__u_l2__DOT__dat_payload[2U] 
                                                 >> 8U))) 
                                         << 8U)) | 
                             (0xffU & ((0x100U & vlSelf->top__DOT__u_dcache__DOT__miss__DOT__maskHalf_15)
                                        ? vlSelf->top__DOT__u_dcache__DOT__miss__DOT__storeHalf_15[2U]
                                        : vlSelf->top__DOT__u_l2__DOT__dat_payload[2U])))));
    __Vtemp_122[3U] = ((((0x8000U & vlSelf->top__DOT__u_dcache__DOT__miss__DOT__maskHalf_15)
                          ? ((vlSelf->top__DOT__u_dcache__DOT__miss__DOT__storeHalf_15[3U] 
                              << 8U) | (vlSelf->top__DOT__u_dcache__DOT__miss__DOT__storeHalf_15[3U] 
                                        >> 0x18U)) : 
                         ((vlSelf->top__DOT__u_l2__DOT__dat_payload[3U] 
                           << 8U) | (vlSelf->top__DOT__u_l2__DOT__dat_payload[3U] 
                                     >> 0x18U))) << 0x18U) 
                       | ((0xff0000U & (((0x4000U & vlSelf->top__DOT__u_dcache__DOT__miss__DOT__maskHalf_15)
                                          ? ((vlSelf->top__DOT__u_dcache__DOT__miss__DOT__storeHalf_15[3U] 
                                              << 0x10U) 
                                             | (vlSelf->top__DOT__u_dcache__DOT__miss__DOT__storeHalf_15[3U] 
                                                >> 0x10U))
                                          : ((vlSelf->top__DOT__u_l2__DOT__dat_payload[3U] 
                                              << 0x10U) 
                                             | (vlSelf->top__DOT__u_l2__DOT__dat_payload[3U] 
                                                >> 0x10U))) 
                                        << 0x10U)) 
                          | ((0xff00U & (((0x2000U 
                                           & vlSelf->top__DOT__u_dcache__DOT__miss__DOT__maskHalf_15)
                                           ? ((vlSelf->top__DOT__u_dcache__DOT__miss__DOT__storeHalf_15[3U] 
                                               << 0x18U) 
                                              | (vlSelf->top__DOT__u_dcache__DOT__miss__DOT__storeHalf_15[3U] 
                                                 >> 8U))
                                           : ((vlSelf->top__DOT__u_l2__DOT__dat_payload[3U] 
                                               << 0x18U) 
                                              | (vlSelf->top__DOT__u_l2__DOT__dat_payload[3U] 
                                                 >> 8U))) 
                                         << 8U)) | 
                             (0xffU & ((0x1000U & vlSelf->top__DOT__u_dcache__DOT__miss__DOT__maskHalf_15)
                                        ? vlSelf->top__DOT__u_dcache__DOT__miss__DOT__storeHalf_15[3U]
                                        : vlSelf->top__DOT__u_l2__DOT__dat_payload[3U])))));
    vlSelf->top__DOT__u_dcache__DOT__miss__DOT__mergedBeat_lo_15[0U] 
        = (IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT__mergedBeat_lo_lo_15);
    vlSelf->top__DOT__u_dcache__DOT__miss__DOT__mergedBeat_lo_15[1U] 
        = (IData)((vlSelf->top__DOT__u_dcache__DOT__miss__DOT__mergedBeat_lo_lo_15 
                   >> 0x20U));
    vlSelf->top__DOT__u_dcache__DOT__miss__DOT__mergedBeat_lo_15[2U] 
        = __Vtemp_118[2U];
    vlSelf->top__DOT__u_dcache__DOT__miss__DOT__mergedBeat_lo_15[3U] 
        = __Vtemp_122[3U];
    __Vtemp_126[2U] = ((((0x800U & vlSelf->top__DOT__u_dcache__DOT__miss__DOT__maskHalf_6)
                          ? ((vlSelf->top__DOT__u_dcache__DOT__miss__DOT__storeHalf_6[2U] 
                              << 8U) | (vlSelf->top__DOT__u_dcache__DOT__miss__DOT__storeHalf_6[2U] 
                                        >> 0x18U)) : 
                         ((vlSelf->top__DOT__u_l2__DOT__dat_payload[2U] 
                           << 8U) | (vlSelf->top__DOT__u_l2__DOT__dat_payload[2U] 
                                     >> 0x18U))) << 0x18U) 
                       | ((0xff0000U & (((0x400U & vlSelf->top__DOT__u_dcache__DOT__miss__DOT__maskHalf_6)
                                          ? ((vlSelf->top__DOT__u_dcache__DOT__miss__DOT__storeHalf_6[2U] 
                                              << 0x10U) 
                                             | (vlSelf->top__DOT__u_dcache__DOT__miss__DOT__storeHalf_6[2U] 
                                                >> 0x10U))
                                          : ((vlSelf->top__DOT__u_l2__DOT__dat_payload[2U] 
                                              << 0x10U) 
                                             | (vlSelf->top__DOT__u_l2__DOT__dat_payload[2U] 
                                                >> 0x10U))) 
                                        << 0x10U)) 
                          | ((0xff00U & (((0x200U & vlSelf->top__DOT__u_dcache__DOT__miss__DOT__maskHalf_6)
                                           ? ((vlSelf->top__DOT__u_dcache__DOT__miss__DOT__storeHalf_6[2U] 
                                               << 0x18U) 
                                              | (vlSelf->top__DOT__u_dcache__DOT__miss__DOT__storeHalf_6[2U] 
                                                 >> 8U))
                                           : ((vlSelf->top__DOT__u_l2__DOT__dat_payload[2U] 
                                               << 0x18U) 
                                              | (vlSelf->top__DOT__u_l2__DOT__dat_payload[2U] 
                                                 >> 8U))) 
                                         << 8U)) | 
                             (0xffU & ((0x100U & vlSelf->top__DOT__u_dcache__DOT__miss__DOT__maskHalf_6)
                                        ? vlSelf->top__DOT__u_dcache__DOT__miss__DOT__storeHalf_6[2U]
                                        : vlSelf->top__DOT__u_l2__DOT__dat_payload[2U])))));
    __Vtemp_130[3U] = ((((0x8000U & vlSelf->top__DOT__u_dcache__DOT__miss__DOT__maskHalf_6)
                          ? ((vlSelf->top__DOT__u_dcache__DOT__miss__DOT__storeHalf_6[3U] 
                              << 8U) | (vlSelf->top__DOT__u_dcache__DOT__miss__DOT__storeHalf_6[3U] 
                                        >> 0x18U)) : 
                         ((vlSelf->top__DOT__u_l2__DOT__dat_payload[3U] 
                           << 8U) | (vlSelf->top__DOT__u_l2__DOT__dat_payload[3U] 
                                     >> 0x18U))) << 0x18U) 
                       | ((0xff0000U & (((0x4000U & vlSelf->top__DOT__u_dcache__DOT__miss__DOT__maskHalf_6)
                                          ? ((vlSelf->top__DOT__u_dcache__DOT__miss__DOT__storeHalf_6[3U] 
                                              << 0x10U) 
                                             | (vlSelf->top__DOT__u_dcache__DOT__miss__DOT__storeHalf_6[3U] 
                                                >> 0x10U))
                                          : ((vlSelf->top__DOT__u_l2__DOT__dat_payload[3U] 
                                              << 0x10U) 
                                             | (vlSelf->top__DOT__u_l2__DOT__dat_payload[3U] 
                                                >> 0x10U))) 
                                        << 0x10U)) 
                          | ((0xff00U & (((0x2000U 
                                           & vlSelf->top__DOT__u_dcache__DOT__miss__DOT__maskHalf_6)
                                           ? ((vlSelf->top__DOT__u_dcache__DOT__miss__DOT__storeHalf_6[3U] 
                                               << 0x18U) 
                                              | (vlSelf->top__DOT__u_dcache__DOT__miss__DOT__storeHalf_6[3U] 
                                                 >> 8U))
                                           : ((vlSelf->top__DOT__u_l2__DOT__dat_payload[3U] 
                                               << 0x18U) 
                                              | (vlSelf->top__DOT__u_l2__DOT__dat_payload[3U] 
                                                 >> 8U))) 
                                         << 8U)) | 
                             (0xffU & ((0x1000U & vlSelf->top__DOT__u_dcache__DOT__miss__DOT__maskHalf_6)
                                        ? vlSelf->top__DOT__u_dcache__DOT__miss__DOT__storeHalf_6[3U]
                                        : vlSelf->top__DOT__u_l2__DOT__dat_payload[3U])))));
    vlSelf->top__DOT__u_dcache__DOT__miss__DOT__mergedBeat_lo_6[0U] 
        = (IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT__mergedBeat_lo_lo_6);
    vlSelf->top__DOT__u_dcache__DOT__miss__DOT__mergedBeat_lo_6[1U] 
        = (IData)((vlSelf->top__DOT__u_dcache__DOT__miss__DOT__mergedBeat_lo_lo_6 
                   >> 0x20U));
    vlSelf->top__DOT__u_dcache__DOT__miss__DOT__mergedBeat_lo_6[2U] 
        = __Vtemp_126[2U];
    vlSelf->top__DOT__u_dcache__DOT__miss__DOT__mergedBeat_lo_6[3U] 
        = __Vtemp_130[3U];
    __Vtemp_134[2U] = ((((0x800U & vlSelf->top__DOT__u_dcache__DOT__miss__DOT__maskHalf_7)
                          ? ((vlSelf->top__DOT__u_dcache__DOT__miss__DOT__storeHalf_7[2U] 
                              << 8U) | (vlSelf->top__DOT__u_dcache__DOT__miss__DOT__storeHalf_7[2U] 
                                        >> 0x18U)) : 
                         ((vlSelf->top__DOT__u_l2__DOT__dat_payload[2U] 
                           << 8U) | (vlSelf->top__DOT__u_l2__DOT__dat_payload[2U] 
                                     >> 0x18U))) << 0x18U) 
                       | ((0xff0000U & (((0x400U & vlSelf->top__DOT__u_dcache__DOT__miss__DOT__maskHalf_7)
                                          ? ((vlSelf->top__DOT__u_dcache__DOT__miss__DOT__storeHalf_7[2U] 
                                              << 0x10U) 
                                             | (vlSelf->top__DOT__u_dcache__DOT__miss__DOT__storeHalf_7[2U] 
                                                >> 0x10U))
                                          : ((vlSelf->top__DOT__u_l2__DOT__dat_payload[2U] 
                                              << 0x10U) 
                                             | (vlSelf->top__DOT__u_l2__DOT__dat_payload[2U] 
                                                >> 0x10U))) 
                                        << 0x10U)) 
                          | ((0xff00U & (((0x200U & vlSelf->top__DOT__u_dcache__DOT__miss__DOT__maskHalf_7)
                                           ? ((vlSelf->top__DOT__u_dcache__DOT__miss__DOT__storeHalf_7[2U] 
                                               << 0x18U) 
                                              | (vlSelf->top__DOT__u_dcache__DOT__miss__DOT__storeHalf_7[2U] 
                                                 >> 8U))
                                           : ((vlSelf->top__DOT__u_l2__DOT__dat_payload[2U] 
                                               << 0x18U) 
                                              | (vlSelf->top__DOT__u_l2__DOT__dat_payload[2U] 
                                                 >> 8U))) 
                                         << 8U)) | 
                             (0xffU & ((0x100U & vlSelf->top__DOT__u_dcache__DOT__miss__DOT__maskHalf_7)
                                        ? vlSelf->top__DOT__u_dcache__DOT__miss__DOT__storeHalf_7[2U]
                                        : vlSelf->top__DOT__u_l2__DOT__dat_payload[2U])))));
    __Vtemp_138[3U] = ((((0x8000U & vlSelf->top__DOT__u_dcache__DOT__miss__DOT__maskHalf_7)
                          ? ((vlSelf->top__DOT__u_dcache__DOT__miss__DOT__storeHalf_7[3U] 
                              << 8U) | (vlSelf->top__DOT__u_dcache__DOT__miss__DOT__storeHalf_7[3U] 
                                        >> 0x18U)) : 
                         ((vlSelf->top__DOT__u_l2__DOT__dat_payload[3U] 
                           << 8U) | (vlSelf->top__DOT__u_l2__DOT__dat_payload[3U] 
                                     >> 0x18U))) << 0x18U) 
                       | ((0xff0000U & (((0x4000U & vlSelf->top__DOT__u_dcache__DOT__miss__DOT__maskHalf_7)
                                          ? ((vlSelf->top__DOT__u_dcache__DOT__miss__DOT__storeHalf_7[3U] 
                                              << 0x10U) 
                                             | (vlSelf->top__DOT__u_dcache__DOT__miss__DOT__storeHalf_7[3U] 
                                                >> 0x10U))
                                          : ((vlSelf->top__DOT__u_l2__DOT__dat_payload[3U] 
                                              << 0x10U) 
                                             | (vlSelf->top__DOT__u_l2__DOT__dat_payload[3U] 
                                                >> 0x10U))) 
                                        << 0x10U)) 
                          | ((0xff00U & (((0x2000U 
                                           & vlSelf->top__DOT__u_dcache__DOT__miss__DOT__maskHalf_7)
                                           ? ((vlSelf->top__DOT__u_dcache__DOT__miss__DOT__storeHalf_7[3U] 
                                               << 0x18U) 
                                              | (vlSelf->top__DOT__u_dcache__DOT__miss__DOT__storeHalf_7[3U] 
                                                 >> 8U))
                                           : ((vlSelf->top__DOT__u_l2__DOT__dat_payload[3U] 
                                               << 0x18U) 
                                              | (vlSelf->top__DOT__u_l2__DOT__dat_payload[3U] 
                                                 >> 8U))) 
                                         << 8U)) | 
                             (0xffU & ((0x1000U & vlSelf->top__DOT__u_dcache__DOT__miss__DOT__maskHalf_7)
                                        ? vlSelf->top__DOT__u_dcache__DOT__miss__DOT__storeHalf_7[3U]
                                        : vlSelf->top__DOT__u_l2__DOT__dat_payload[3U])))));
    vlSelf->top__DOT__u_dcache__DOT__miss__DOT__mergedBeat_lo_7[0U] 
        = (IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT__mergedBeat_lo_lo_7);
    vlSelf->top__DOT__u_dcache__DOT__miss__DOT__mergedBeat_lo_7[1U] 
        = (IData)((vlSelf->top__DOT__u_dcache__DOT__miss__DOT__mergedBeat_lo_lo_7 
                   >> 0x20U));
    vlSelf->top__DOT__u_dcache__DOT__miss__DOT__mergedBeat_lo_7[2U] 
        = __Vtemp_134[2U];
    vlSelf->top__DOT__u_dcache__DOT__miss__DOT__mergedBeat_lo_7[3U] 
        = __Vtemp_138[3U];
    __Vtemp_142[2U] = ((((0x800U & vlSelf->top__DOT__u_dcache__DOT__miss__DOT__maskHalf_8)
                          ? ((vlSelf->top__DOT__u_dcache__DOT__miss__DOT__storeHalf_8[2U] 
                              << 8U) | (vlSelf->top__DOT__u_dcache__DOT__miss__DOT__storeHalf_8[2U] 
                                        >> 0x18U)) : 
                         ((vlSelf->top__DOT__u_l2__DOT__dat_payload[2U] 
                           << 8U) | (vlSelf->top__DOT__u_l2__DOT__dat_payload[2U] 
                                     >> 0x18U))) << 0x18U) 
                       | ((0xff0000U & (((0x400U & vlSelf->top__DOT__u_dcache__DOT__miss__DOT__maskHalf_8)
                                          ? ((vlSelf->top__DOT__u_dcache__DOT__miss__DOT__storeHalf_8[2U] 
                                              << 0x10U) 
                                             | (vlSelf->top__DOT__u_dcache__DOT__miss__DOT__storeHalf_8[2U] 
                                                >> 0x10U))
                                          : ((vlSelf->top__DOT__u_l2__DOT__dat_payload[2U] 
                                              << 0x10U) 
                                             | (vlSelf->top__DOT__u_l2__DOT__dat_payload[2U] 
                                                >> 0x10U))) 
                                        << 0x10U)) 
                          | ((0xff00U & (((0x200U & vlSelf->top__DOT__u_dcache__DOT__miss__DOT__maskHalf_8)
                                           ? ((vlSelf->top__DOT__u_dcache__DOT__miss__DOT__storeHalf_8[2U] 
                                               << 0x18U) 
                                              | (vlSelf->top__DOT__u_dcache__DOT__miss__DOT__storeHalf_8[2U] 
                                                 >> 8U))
                                           : ((vlSelf->top__DOT__u_l2__DOT__dat_payload[2U] 
                                               << 0x18U) 
                                              | (vlSelf->top__DOT__u_l2__DOT__dat_payload[2U] 
                                                 >> 8U))) 
                                         << 8U)) | 
                             (0xffU & ((0x100U & vlSelf->top__DOT__u_dcache__DOT__miss__DOT__maskHalf_8)
                                        ? vlSelf->top__DOT__u_dcache__DOT__miss__DOT__storeHalf_8[2U]
                                        : vlSelf->top__DOT__u_l2__DOT__dat_payload[2U])))));
    __Vtemp_146[3U] = ((((0x8000U & vlSelf->top__DOT__u_dcache__DOT__miss__DOT__maskHalf_8)
                          ? ((vlSelf->top__DOT__u_dcache__DOT__miss__DOT__storeHalf_8[3U] 
                              << 8U) | (vlSelf->top__DOT__u_dcache__DOT__miss__DOT__storeHalf_8[3U] 
                                        >> 0x18U)) : 
                         ((vlSelf->top__DOT__u_l2__DOT__dat_payload[3U] 
                           << 8U) | (vlSelf->top__DOT__u_l2__DOT__dat_payload[3U] 
                                     >> 0x18U))) << 0x18U) 
                       | ((0xff0000U & (((0x4000U & vlSelf->top__DOT__u_dcache__DOT__miss__DOT__maskHalf_8)
                                          ? ((vlSelf->top__DOT__u_dcache__DOT__miss__DOT__storeHalf_8[3U] 
                                              << 0x10U) 
                                             | (vlSelf->top__DOT__u_dcache__DOT__miss__DOT__storeHalf_8[3U] 
                                                >> 0x10U))
                                          : ((vlSelf->top__DOT__u_l2__DOT__dat_payload[3U] 
                                              << 0x10U) 
                                             | (vlSelf->top__DOT__u_l2__DOT__dat_payload[3U] 
                                                >> 0x10U))) 
                                        << 0x10U)) 
                          | ((0xff00U & (((0x2000U 
                                           & vlSelf->top__DOT__u_dcache__DOT__miss__DOT__maskHalf_8)
                                           ? ((vlSelf->top__DOT__u_dcache__DOT__miss__DOT__storeHalf_8[3U] 
                                               << 0x18U) 
                                              | (vlSelf->top__DOT__u_dcache__DOT__miss__DOT__storeHalf_8[3U] 
                                                 >> 8U))
                                           : ((vlSelf->top__DOT__u_l2__DOT__dat_payload[3U] 
                                               << 0x18U) 
                                              | (vlSelf->top__DOT__u_l2__DOT__dat_payload[3U] 
                                                 >> 8U))) 
                                         << 8U)) | 
                             (0xffU & ((0x1000U & vlSelf->top__DOT__u_dcache__DOT__miss__DOT__maskHalf_8)
                                        ? vlSelf->top__DOT__u_dcache__DOT__miss__DOT__storeHalf_8[3U]
                                        : vlSelf->top__DOT__u_l2__DOT__dat_payload[3U])))));
    vlSelf->top__DOT__u_dcache__DOT__miss__DOT__mergedBeat_lo_8[0U] 
        = (IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT__mergedBeat_lo_lo_8);
    vlSelf->top__DOT__u_dcache__DOT__miss__DOT__mergedBeat_lo_8[1U] 
        = (IData)((vlSelf->top__DOT__u_dcache__DOT__miss__DOT__mergedBeat_lo_lo_8 
                   >> 0x20U));
    vlSelf->top__DOT__u_dcache__DOT__miss__DOT__mergedBeat_lo_8[2U] 
        = __Vtemp_142[2U];
    vlSelf->top__DOT__u_dcache__DOT__miss__DOT__mergedBeat_lo_8[3U] 
        = __Vtemp_146[3U];
    __Vtemp_150[2U] = ((((0x800U & vlSelf->top__DOT__u_dcache__DOT__miss__DOT__maskHalf_9)
                          ? ((vlSelf->top__DOT__u_dcache__DOT__miss__DOT__storeHalf_9[2U] 
                              << 8U) | (vlSelf->top__DOT__u_dcache__DOT__miss__DOT__storeHalf_9[2U] 
                                        >> 0x18U)) : 
                         ((vlSelf->top__DOT__u_l2__DOT__dat_payload[2U] 
                           << 8U) | (vlSelf->top__DOT__u_l2__DOT__dat_payload[2U] 
                                     >> 0x18U))) << 0x18U) 
                       | ((0xff0000U & (((0x400U & vlSelf->top__DOT__u_dcache__DOT__miss__DOT__maskHalf_9)
                                          ? ((vlSelf->top__DOT__u_dcache__DOT__miss__DOT__storeHalf_9[2U] 
                                              << 0x10U) 
                                             | (vlSelf->top__DOT__u_dcache__DOT__miss__DOT__storeHalf_9[2U] 
                                                >> 0x10U))
                                          : ((vlSelf->top__DOT__u_l2__DOT__dat_payload[2U] 
                                              << 0x10U) 
                                             | (vlSelf->top__DOT__u_l2__DOT__dat_payload[2U] 
                                                >> 0x10U))) 
                                        << 0x10U)) 
                          | ((0xff00U & (((0x200U & vlSelf->top__DOT__u_dcache__DOT__miss__DOT__maskHalf_9)
                                           ? ((vlSelf->top__DOT__u_dcache__DOT__miss__DOT__storeHalf_9[2U] 
                                               << 0x18U) 
                                              | (vlSelf->top__DOT__u_dcache__DOT__miss__DOT__storeHalf_9[2U] 
                                                 >> 8U))
                                           : ((vlSelf->top__DOT__u_l2__DOT__dat_payload[2U] 
                                               << 0x18U) 
                                              | (vlSelf->top__DOT__u_l2__DOT__dat_payload[2U] 
                                                 >> 8U))) 
                                         << 8U)) | 
                             (0xffU & ((0x100U & vlSelf->top__DOT__u_dcache__DOT__miss__DOT__maskHalf_9)
                                        ? vlSelf->top__DOT__u_dcache__DOT__miss__DOT__storeHalf_9[2U]
                                        : vlSelf->top__DOT__u_l2__DOT__dat_payload[2U])))));
    __Vtemp_154[3U] = ((((0x8000U & vlSelf->top__DOT__u_dcache__DOT__miss__DOT__maskHalf_9)
                          ? ((vlSelf->top__DOT__u_dcache__DOT__miss__DOT__storeHalf_9[3U] 
                              << 8U) | (vlSelf->top__DOT__u_dcache__DOT__miss__DOT__storeHalf_9[3U] 
                                        >> 0x18U)) : 
                         ((vlSelf->top__DOT__u_l2__DOT__dat_payload[3U] 
                           << 8U) | (vlSelf->top__DOT__u_l2__DOT__dat_payload[3U] 
                                     >> 0x18U))) << 0x18U) 
                       | ((0xff0000U & (((0x4000U & vlSelf->top__DOT__u_dcache__DOT__miss__DOT__maskHalf_9)
                                          ? ((vlSelf->top__DOT__u_dcache__DOT__miss__DOT__storeHalf_9[3U] 
                                              << 0x10U) 
                                             | (vlSelf->top__DOT__u_dcache__DOT__miss__DOT__storeHalf_9[3U] 
                                                >> 0x10U))
                                          : ((vlSelf->top__DOT__u_l2__DOT__dat_payload[3U] 
                                              << 0x10U) 
                                             | (vlSelf->top__DOT__u_l2__DOT__dat_payload[3U] 
                                                >> 0x10U))) 
                                        << 0x10U)) 
                          | ((0xff00U & (((0x2000U 
                                           & vlSelf->top__DOT__u_dcache__DOT__miss__DOT__maskHalf_9)
                                           ? ((vlSelf->top__DOT__u_dcache__DOT__miss__DOT__storeHalf_9[3U] 
                                               << 0x18U) 
                                              | (vlSelf->top__DOT__u_dcache__DOT__miss__DOT__storeHalf_9[3U] 
                                                 >> 8U))
                                           : ((vlSelf->top__DOT__u_l2__DOT__dat_payload[3U] 
                                               << 0x18U) 
                                              | (vlSelf->top__DOT__u_l2__DOT__dat_payload[3U] 
                                                 >> 8U))) 
                                         << 8U)) | 
                             (0xffU & ((0x1000U & vlSelf->top__DOT__u_dcache__DOT__miss__DOT__maskHalf_9)
                                        ? vlSelf->top__DOT__u_dcache__DOT__miss__DOT__storeHalf_9[3U]
                                        : vlSelf->top__DOT__u_l2__DOT__dat_payload[3U])))));
    vlSelf->top__DOT__u_dcache__DOT__miss__DOT__mergedBeat_lo_9[0U] 
        = (IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT__mergedBeat_lo_lo_9);
    vlSelf->top__DOT__u_dcache__DOT__miss__DOT__mergedBeat_lo_9[1U] 
        = (IData)((vlSelf->top__DOT__u_dcache__DOT__miss__DOT__mergedBeat_lo_lo_9 
                   >> 0x20U));
    vlSelf->top__DOT__u_dcache__DOT__miss__DOT__mergedBeat_lo_9[2U] 
        = __Vtemp_150[2U];
    vlSelf->top__DOT__u_dcache__DOT__miss__DOT__mergedBeat_lo_9[3U] 
        = __Vtemp_154[3U];
    __Vtemp_158[2U] = ((((0x800U & vlSelf->top__DOT__u_dcache__DOT__miss__DOT__maskHalf_10)
                          ? ((vlSelf->top__DOT__u_dcache__DOT__miss__DOT__storeHalf_10[2U] 
                              << 8U) | (vlSelf->top__DOT__u_dcache__DOT__miss__DOT__storeHalf_10[2U] 
                                        >> 0x18U)) : 
                         ((vlSelf->top__DOT__u_l2__DOT__dat_payload[2U] 
                           << 8U) | (vlSelf->top__DOT__u_l2__DOT__dat_payload[2U] 
                                     >> 0x18U))) << 0x18U) 
                       | ((0xff0000U & (((0x400U & vlSelf->top__DOT__u_dcache__DOT__miss__DOT__maskHalf_10)
                                          ? ((vlSelf->top__DOT__u_dcache__DOT__miss__DOT__storeHalf_10[2U] 
                                              << 0x10U) 
                                             | (vlSelf->top__DOT__u_dcache__DOT__miss__DOT__storeHalf_10[2U] 
                                                >> 0x10U))
                                          : ((vlSelf->top__DOT__u_l2__DOT__dat_payload[2U] 
                                              << 0x10U) 
                                             | (vlSelf->top__DOT__u_l2__DOT__dat_payload[2U] 
                                                >> 0x10U))) 
                                        << 0x10U)) 
                          | ((0xff00U & (((0x200U & vlSelf->top__DOT__u_dcache__DOT__miss__DOT__maskHalf_10)
                                           ? ((vlSelf->top__DOT__u_dcache__DOT__miss__DOT__storeHalf_10[2U] 
                                               << 0x18U) 
                                              | (vlSelf->top__DOT__u_dcache__DOT__miss__DOT__storeHalf_10[2U] 
                                                 >> 8U))
                                           : ((vlSelf->top__DOT__u_l2__DOT__dat_payload[2U] 
                                               << 0x18U) 
                                              | (vlSelf->top__DOT__u_l2__DOT__dat_payload[2U] 
                                                 >> 8U))) 
                                         << 8U)) | 
                             (0xffU & ((0x100U & vlSelf->top__DOT__u_dcache__DOT__miss__DOT__maskHalf_10)
                                        ? vlSelf->top__DOT__u_dcache__DOT__miss__DOT__storeHalf_10[2U]
                                        : vlSelf->top__DOT__u_l2__DOT__dat_payload[2U])))));
    __Vtemp_162[3U] = ((((0x8000U & vlSelf->top__DOT__u_dcache__DOT__miss__DOT__maskHalf_10)
                          ? ((vlSelf->top__DOT__u_dcache__DOT__miss__DOT__storeHalf_10[3U] 
                              << 8U) | (vlSelf->top__DOT__u_dcache__DOT__miss__DOT__storeHalf_10[3U] 
                                        >> 0x18U)) : 
                         ((vlSelf->top__DOT__u_l2__DOT__dat_payload[3U] 
                           << 8U) | (vlSelf->top__DOT__u_l2__DOT__dat_payload[3U] 
                                     >> 0x18U))) << 0x18U) 
                       | ((0xff0000U & (((0x4000U & vlSelf->top__DOT__u_dcache__DOT__miss__DOT__maskHalf_10)
                                          ? ((vlSelf->top__DOT__u_dcache__DOT__miss__DOT__storeHalf_10[3U] 
                                              << 0x10U) 
                                             | (vlSelf->top__DOT__u_dcache__DOT__miss__DOT__storeHalf_10[3U] 
                                                >> 0x10U))
                                          : ((vlSelf->top__DOT__u_l2__DOT__dat_payload[3U] 
                                              << 0x10U) 
                                             | (vlSelf->top__DOT__u_l2__DOT__dat_payload[3U] 
                                                >> 0x10U))) 
                                        << 0x10U)) 
                          | ((0xff00U & (((0x2000U 
                                           & vlSelf->top__DOT__u_dcache__DOT__miss__DOT__maskHalf_10)
                                           ? ((vlSelf->top__DOT__u_dcache__DOT__miss__DOT__storeHalf_10[3U] 
                                               << 0x18U) 
                                              | (vlSelf->top__DOT__u_dcache__DOT__miss__DOT__storeHalf_10[3U] 
                                                 >> 8U))
                                           : ((vlSelf->top__DOT__u_l2__DOT__dat_payload[3U] 
                                               << 0x18U) 
                                              | (vlSelf->top__DOT__u_l2__DOT__dat_payload[3U] 
                                                 >> 8U))) 
                                         << 8U)) | 
                             (0xffU & ((0x1000U & vlSelf->top__DOT__u_dcache__DOT__miss__DOT__maskHalf_10)
                                        ? vlSelf->top__DOT__u_dcache__DOT__miss__DOT__storeHalf_10[3U]
                                        : vlSelf->top__DOT__u_l2__DOT__dat_payload[3U])))));
    vlSelf->top__DOT__u_dcache__DOT__miss__DOT__mergedBeat_lo_10[0U] 
        = (IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT__mergedBeat_lo_lo_10);
    vlSelf->top__DOT__u_dcache__DOT__miss__DOT__mergedBeat_lo_10[1U] 
        = (IData)((vlSelf->top__DOT__u_dcache__DOT__miss__DOT__mergedBeat_lo_lo_10 
                   >> 0x20U));
    vlSelf->top__DOT__u_dcache__DOT__miss__DOT__mergedBeat_lo_10[2U] 
        = __Vtemp_158[2U];
    vlSelf->top__DOT__u_dcache__DOT__miss__DOT__mergedBeat_lo_10[3U] 
        = __Vtemp_162[3U];
    __Vtemp_166[2U] = ((((0x800U & vlSelf->top__DOT__u_dcache__DOT__miss__DOT__maskHalf_11)
                          ? ((vlSelf->top__DOT__u_dcache__DOT__miss__DOT__storeHalf_11[2U] 
                              << 8U) | (vlSelf->top__DOT__u_dcache__DOT__miss__DOT__storeHalf_11[2U] 
                                        >> 0x18U)) : 
                         ((vlSelf->top__DOT__u_l2__DOT__dat_payload[2U] 
                           << 8U) | (vlSelf->top__DOT__u_l2__DOT__dat_payload[2U] 
                                     >> 0x18U))) << 0x18U) 
                       | ((0xff0000U & (((0x400U & vlSelf->top__DOT__u_dcache__DOT__miss__DOT__maskHalf_11)
                                          ? ((vlSelf->top__DOT__u_dcache__DOT__miss__DOT__storeHalf_11[2U] 
                                              << 0x10U) 
                                             | (vlSelf->top__DOT__u_dcache__DOT__miss__DOT__storeHalf_11[2U] 
                                                >> 0x10U))
                                          : ((vlSelf->top__DOT__u_l2__DOT__dat_payload[2U] 
                                              << 0x10U) 
                                             | (vlSelf->top__DOT__u_l2__DOT__dat_payload[2U] 
                                                >> 0x10U))) 
                                        << 0x10U)) 
                          | ((0xff00U & (((0x200U & vlSelf->top__DOT__u_dcache__DOT__miss__DOT__maskHalf_11)
                                           ? ((vlSelf->top__DOT__u_dcache__DOT__miss__DOT__storeHalf_11[2U] 
                                               << 0x18U) 
                                              | (vlSelf->top__DOT__u_dcache__DOT__miss__DOT__storeHalf_11[2U] 
                                                 >> 8U))
                                           : ((vlSelf->top__DOT__u_l2__DOT__dat_payload[2U] 
                                               << 0x18U) 
                                              | (vlSelf->top__DOT__u_l2__DOT__dat_payload[2U] 
                                                 >> 8U))) 
                                         << 8U)) | 
                             (0xffU & ((0x100U & vlSelf->top__DOT__u_dcache__DOT__miss__DOT__maskHalf_11)
                                        ? vlSelf->top__DOT__u_dcache__DOT__miss__DOT__storeHalf_11[2U]
                                        : vlSelf->top__DOT__u_l2__DOT__dat_payload[2U])))));
    __Vtemp_170[3U] = ((((0x8000U & vlSelf->top__DOT__u_dcache__DOT__miss__DOT__maskHalf_11)
                          ? ((vlSelf->top__DOT__u_dcache__DOT__miss__DOT__storeHalf_11[3U] 
                              << 8U) | (vlSelf->top__DOT__u_dcache__DOT__miss__DOT__storeHalf_11[3U] 
                                        >> 0x18U)) : 
                         ((vlSelf->top__DOT__u_l2__DOT__dat_payload[3U] 
                           << 8U) | (vlSelf->top__DOT__u_l2__DOT__dat_payload[3U] 
                                     >> 0x18U))) << 0x18U) 
                       | ((0xff0000U & (((0x4000U & vlSelf->top__DOT__u_dcache__DOT__miss__DOT__maskHalf_11)
                                          ? ((vlSelf->top__DOT__u_dcache__DOT__miss__DOT__storeHalf_11[3U] 
                                              << 0x10U) 
                                             | (vlSelf->top__DOT__u_dcache__DOT__miss__DOT__storeHalf_11[3U] 
                                                >> 0x10U))
                                          : ((vlSelf->top__DOT__u_l2__DOT__dat_payload[3U] 
                                              << 0x10U) 
                                             | (vlSelf->top__DOT__u_l2__DOT__dat_payload[3U] 
                                                >> 0x10U))) 
                                        << 0x10U)) 
                          | ((0xff00U & (((0x2000U 
                                           & vlSelf->top__DOT__u_dcache__DOT__miss__DOT__maskHalf_11)
                                           ? ((vlSelf->top__DOT__u_dcache__DOT__miss__DOT__storeHalf_11[3U] 
                                               << 0x18U) 
                                              | (vlSelf->top__DOT__u_dcache__DOT__miss__DOT__storeHalf_11[3U] 
                                                 >> 8U))
                                           : ((vlSelf->top__DOT__u_l2__DOT__dat_payload[3U] 
                                               << 0x18U) 
                                              | (vlSelf->top__DOT__u_l2__DOT__dat_payload[3U] 
                                                 >> 8U))) 
                                         << 8U)) | 
                             (0xffU & ((0x1000U & vlSelf->top__DOT__u_dcache__DOT__miss__DOT__maskHalf_11)
                                        ? vlSelf->top__DOT__u_dcache__DOT__miss__DOT__storeHalf_11[3U]
                                        : vlSelf->top__DOT__u_l2__DOT__dat_payload[3U])))));
    vlSelf->top__DOT__u_dcache__DOT__miss__DOT__mergedBeat_lo_11[0U] 
        = (IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT__mergedBeat_lo_lo_11);
    vlSelf->top__DOT__u_dcache__DOT__miss__DOT__mergedBeat_lo_11[1U] 
        = (IData)((vlSelf->top__DOT__u_dcache__DOT__miss__DOT__mergedBeat_lo_lo_11 
                   >> 0x20U));
    vlSelf->top__DOT__u_dcache__DOT__miss__DOT__mergedBeat_lo_11[2U] 
        = __Vtemp_166[2U];
    vlSelf->top__DOT__u_dcache__DOT__miss__DOT__mergedBeat_lo_11[3U] 
        = __Vtemp_170[3U];
    __Vtemp_174[2U] = ((((0x800U & vlSelf->top__DOT__u_dcache__DOT__miss__DOT__maskHalf)
                          ? ((vlSelf->top__DOT__u_dcache__DOT__miss__DOT__storeHalf[2U] 
                              << 8U) | (vlSelf->top__DOT__u_dcache__DOT__miss__DOT__storeHalf[2U] 
                                        >> 0x18U)) : 
                         ((vlSelf->top__DOT__u_l2__DOT__dat_payload[2U] 
                           << 8U) | (vlSelf->top__DOT__u_l2__DOT__dat_payload[2U] 
                                     >> 0x18U))) << 0x18U) 
                       | ((0xff0000U & (((0x400U & vlSelf->top__DOT__u_dcache__DOT__miss__DOT__maskHalf)
                                          ? ((vlSelf->top__DOT__u_dcache__DOT__miss__DOT__storeHalf[2U] 
                                              << 0x10U) 
                                             | (vlSelf->top__DOT__u_dcache__DOT__miss__DOT__storeHalf[2U] 
                                                >> 0x10U))
                                          : ((vlSelf->top__DOT__u_l2__DOT__dat_payload[2U] 
                                              << 0x10U) 
                                             | (vlSelf->top__DOT__u_l2__DOT__dat_payload[2U] 
                                                >> 0x10U))) 
                                        << 0x10U)) 
                          | ((0xff00U & (((0x200U & vlSelf->top__DOT__u_dcache__DOT__miss__DOT__maskHalf)
                                           ? ((vlSelf->top__DOT__u_dcache__DOT__miss__DOT__storeHalf[2U] 
                                               << 0x18U) 
                                              | (vlSelf->top__DOT__u_dcache__DOT__miss__DOT__storeHalf[2U] 
                                                 >> 8U))
                                           : ((vlSelf->top__DOT__u_l2__DOT__dat_payload[2U] 
                                               << 0x18U) 
                                              | (vlSelf->top__DOT__u_l2__DOT__dat_payload[2U] 
                                                 >> 8U))) 
                                         << 8U)) | 
                             (0xffU & ((0x100U & vlSelf->top__DOT__u_dcache__DOT__miss__DOT__maskHalf)
                                        ? vlSelf->top__DOT__u_dcache__DOT__miss__DOT__storeHalf[2U]
                                        : vlSelf->top__DOT__u_l2__DOT__dat_payload[2U])))));
    __Vtemp_178[3U] = ((((0x8000U & vlSelf->top__DOT__u_dcache__DOT__miss__DOT__maskHalf)
                          ? ((vlSelf->top__DOT__u_dcache__DOT__miss__DOT__storeHalf[3U] 
                              << 8U) | (vlSelf->top__DOT__u_dcache__DOT__miss__DOT__storeHalf[3U] 
                                        >> 0x18U)) : 
                         ((vlSelf->top__DOT__u_l2__DOT__dat_payload[3U] 
                           << 8U) | (vlSelf->top__DOT__u_l2__DOT__dat_payload[3U] 
                                     >> 0x18U))) << 0x18U) 
                       | ((0xff0000U & (((0x4000U & vlSelf->top__DOT__u_dcache__DOT__miss__DOT__maskHalf)
                                          ? ((vlSelf->top__DOT__u_dcache__DOT__miss__DOT__storeHalf[3U] 
                                              << 0x10U) 
                                             | (vlSelf->top__DOT__u_dcache__DOT__miss__DOT__storeHalf[3U] 
                                                >> 0x10U))
                                          : ((vlSelf->top__DOT__u_l2__DOT__dat_payload[3U] 
                                              << 0x10U) 
                                             | (vlSelf->top__DOT__u_l2__DOT__dat_payload[3U] 
                                                >> 0x10U))) 
                                        << 0x10U)) 
                          | ((0xff00U & (((0x2000U 
                                           & vlSelf->top__DOT__u_dcache__DOT__miss__DOT__maskHalf)
                                           ? ((vlSelf->top__DOT__u_dcache__DOT__miss__DOT__storeHalf[3U] 
                                               << 0x18U) 
                                              | (vlSelf->top__DOT__u_dcache__DOT__miss__DOT__storeHalf[3U] 
                                                 >> 8U))
                                           : ((vlSelf->top__DOT__u_l2__DOT__dat_payload[3U] 
                                               << 0x18U) 
                                              | (vlSelf->top__DOT__u_l2__DOT__dat_payload[3U] 
                                                 >> 8U))) 
                                         << 8U)) | 
                             (0xffU & ((0x1000U & vlSelf->top__DOT__u_dcache__DOT__miss__DOT__maskHalf)
                                        ? vlSelf->top__DOT__u_dcache__DOT__miss__DOT__storeHalf[3U]
                                        : vlSelf->top__DOT__u_l2__DOT__dat_payload[3U])))));
    vlSelf->top__DOT__u_dcache__DOT__miss__DOT__mergedBeat_lo[0U] 
        = (IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT__mergedBeat_lo_lo);
    vlSelf->top__DOT__u_dcache__DOT__miss__DOT__mergedBeat_lo[1U] 
        = (IData)((vlSelf->top__DOT__u_dcache__DOT__miss__DOT__mergedBeat_lo_lo 
                   >> 0x20U));
    vlSelf->top__DOT__u_dcache__DOT__miss__DOT__mergedBeat_lo[2U] 
        = __Vtemp_174[2U];
    vlSelf->top__DOT__u_dcache__DOT__miss__DOT__mergedBeat_lo[3U] 
        = __Vtemp_178[3U];
    __Vtemp_182[2U] = ((((0x800U & vlSelf->top__DOT__u_dcache__DOT__miss__DOT__maskHalf_1)
                          ? ((vlSelf->top__DOT__u_dcache__DOT__miss__DOT__storeHalf_1[2U] 
                              << 8U) | (vlSelf->top__DOT__u_dcache__DOT__miss__DOT__storeHalf_1[2U] 
                                        >> 0x18U)) : 
                         ((vlSelf->top__DOT__u_l2__DOT__dat_payload[2U] 
                           << 8U) | (vlSelf->top__DOT__u_l2__DOT__dat_payload[2U] 
                                     >> 0x18U))) << 0x18U) 
                       | ((0xff0000U & (((0x400U & vlSelf->top__DOT__u_dcache__DOT__miss__DOT__maskHalf_1)
                                          ? ((vlSelf->top__DOT__u_dcache__DOT__miss__DOT__storeHalf_1[2U] 
                                              << 0x10U) 
                                             | (vlSelf->top__DOT__u_dcache__DOT__miss__DOT__storeHalf_1[2U] 
                                                >> 0x10U))
                                          : ((vlSelf->top__DOT__u_l2__DOT__dat_payload[2U] 
                                              << 0x10U) 
                                             | (vlSelf->top__DOT__u_l2__DOT__dat_payload[2U] 
                                                >> 0x10U))) 
                                        << 0x10U)) 
                          | ((0xff00U & (((0x200U & vlSelf->top__DOT__u_dcache__DOT__miss__DOT__maskHalf_1)
                                           ? ((vlSelf->top__DOT__u_dcache__DOT__miss__DOT__storeHalf_1[2U] 
                                               << 0x18U) 
                                              | (vlSelf->top__DOT__u_dcache__DOT__miss__DOT__storeHalf_1[2U] 
                                                 >> 8U))
                                           : ((vlSelf->top__DOT__u_l2__DOT__dat_payload[2U] 
                                               << 0x18U) 
                                              | (vlSelf->top__DOT__u_l2__DOT__dat_payload[2U] 
                                                 >> 8U))) 
                                         << 8U)) | 
                             (0xffU & ((0x100U & vlSelf->top__DOT__u_dcache__DOT__miss__DOT__maskHalf_1)
                                        ? vlSelf->top__DOT__u_dcache__DOT__miss__DOT__storeHalf_1[2U]
                                        : vlSelf->top__DOT__u_l2__DOT__dat_payload[2U])))));
    __Vtemp_186[3U] = ((((0x8000U & vlSelf->top__DOT__u_dcache__DOT__miss__DOT__maskHalf_1)
                          ? ((vlSelf->top__DOT__u_dcache__DOT__miss__DOT__storeHalf_1[3U] 
                              << 8U) | (vlSelf->top__DOT__u_dcache__DOT__miss__DOT__storeHalf_1[3U] 
                                        >> 0x18U)) : 
                         ((vlSelf->top__DOT__u_l2__DOT__dat_payload[3U] 
                           << 8U) | (vlSelf->top__DOT__u_l2__DOT__dat_payload[3U] 
                                     >> 0x18U))) << 0x18U) 
                       | ((0xff0000U & (((0x4000U & vlSelf->top__DOT__u_dcache__DOT__miss__DOT__maskHalf_1)
                                          ? ((vlSelf->top__DOT__u_dcache__DOT__miss__DOT__storeHalf_1[3U] 
                                              << 0x10U) 
                                             | (vlSelf->top__DOT__u_dcache__DOT__miss__DOT__storeHalf_1[3U] 
                                                >> 0x10U))
                                          : ((vlSelf->top__DOT__u_l2__DOT__dat_payload[3U] 
                                              << 0x10U) 
                                             | (vlSelf->top__DOT__u_l2__DOT__dat_payload[3U] 
                                                >> 0x10U))) 
                                        << 0x10U)) 
                          | ((0xff00U & (((0x2000U 
                                           & vlSelf->top__DOT__u_dcache__DOT__miss__DOT__maskHalf_1)
                                           ? ((vlSelf->top__DOT__u_dcache__DOT__miss__DOT__storeHalf_1[3U] 
                                               << 0x18U) 
                                              | (vlSelf->top__DOT__u_dcache__DOT__miss__DOT__storeHalf_1[3U] 
                                                 >> 8U))
                                           : ((vlSelf->top__DOT__u_l2__DOT__dat_payload[3U] 
                                               << 0x18U) 
                                              | (vlSelf->top__DOT__u_l2__DOT__dat_payload[3U] 
                                                 >> 8U))) 
                                         << 8U)) | 
                             (0xffU & ((0x1000U & vlSelf->top__DOT__u_dcache__DOT__miss__DOT__maskHalf_1)
                                        ? vlSelf->top__DOT__u_dcache__DOT__miss__DOT__storeHalf_1[3U]
                                        : vlSelf->top__DOT__u_l2__DOT__dat_payload[3U])))));
    vlSelf->top__DOT__u_dcache__DOT__miss__DOT__mergedBeat_lo_1[0U] 
        = (IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT__mergedBeat_lo_lo_1);
    vlSelf->top__DOT__u_dcache__DOT__miss__DOT__mergedBeat_lo_1[1U] 
        = (IData)((vlSelf->top__DOT__u_dcache__DOT__miss__DOT__mergedBeat_lo_lo_1 
                   >> 0x20U));
    vlSelf->top__DOT__u_dcache__DOT__miss__DOT__mergedBeat_lo_1[2U] 
        = __Vtemp_182[2U];
    vlSelf->top__DOT__u_dcache__DOT__miss__DOT__mergedBeat_lo_1[3U] 
        = __Vtemp_186[3U];
    __Vtemp_190[2U] = ((((0x800U & vlSelf->top__DOT__u_dcache__DOT__miss__DOT__maskHalf_2)
                          ? ((vlSelf->top__DOT__u_dcache__DOT__miss__DOT__storeHalf_2[2U] 
                              << 8U) | (vlSelf->top__DOT__u_dcache__DOT__miss__DOT__storeHalf_2[2U] 
                                        >> 0x18U)) : 
                         ((vlSelf->top__DOT__u_l2__DOT__dat_payload[2U] 
                           << 8U) | (vlSelf->top__DOT__u_l2__DOT__dat_payload[2U] 
                                     >> 0x18U))) << 0x18U) 
                       | ((0xff0000U & (((0x400U & vlSelf->top__DOT__u_dcache__DOT__miss__DOT__maskHalf_2)
                                          ? ((vlSelf->top__DOT__u_dcache__DOT__miss__DOT__storeHalf_2[2U] 
                                              << 0x10U) 
                                             | (vlSelf->top__DOT__u_dcache__DOT__miss__DOT__storeHalf_2[2U] 
                                                >> 0x10U))
                                          : ((vlSelf->top__DOT__u_l2__DOT__dat_payload[2U] 
                                              << 0x10U) 
                                             | (vlSelf->top__DOT__u_l2__DOT__dat_payload[2U] 
                                                >> 0x10U))) 
                                        << 0x10U)) 
                          | ((0xff00U & (((0x200U & vlSelf->top__DOT__u_dcache__DOT__miss__DOT__maskHalf_2)
                                           ? ((vlSelf->top__DOT__u_dcache__DOT__miss__DOT__storeHalf_2[2U] 
                                               << 0x18U) 
                                              | (vlSelf->top__DOT__u_dcache__DOT__miss__DOT__storeHalf_2[2U] 
                                                 >> 8U))
                                           : ((vlSelf->top__DOT__u_l2__DOT__dat_payload[2U] 
                                               << 0x18U) 
                                              | (vlSelf->top__DOT__u_l2__DOT__dat_payload[2U] 
                                                 >> 8U))) 
                                         << 8U)) | 
                             (0xffU & ((0x100U & vlSelf->top__DOT__u_dcache__DOT__miss__DOT__maskHalf_2)
                                        ? vlSelf->top__DOT__u_dcache__DOT__miss__DOT__storeHalf_2[2U]
                                        : vlSelf->top__DOT__u_l2__DOT__dat_payload[2U])))));
    __Vtemp_194[3U] = ((((0x8000U & vlSelf->top__DOT__u_dcache__DOT__miss__DOT__maskHalf_2)
                          ? ((vlSelf->top__DOT__u_dcache__DOT__miss__DOT__storeHalf_2[3U] 
                              << 8U) | (vlSelf->top__DOT__u_dcache__DOT__miss__DOT__storeHalf_2[3U] 
                                        >> 0x18U)) : 
                         ((vlSelf->top__DOT__u_l2__DOT__dat_payload[3U] 
                           << 8U) | (vlSelf->top__DOT__u_l2__DOT__dat_payload[3U] 
                                     >> 0x18U))) << 0x18U) 
                       | ((0xff0000U & (((0x4000U & vlSelf->top__DOT__u_dcache__DOT__miss__DOT__maskHalf_2)
                                          ? ((vlSelf->top__DOT__u_dcache__DOT__miss__DOT__storeHalf_2[3U] 
                                              << 0x10U) 
                                             | (vlSelf->top__DOT__u_dcache__DOT__miss__DOT__storeHalf_2[3U] 
                                                >> 0x10U))
                                          : ((vlSelf->top__DOT__u_l2__DOT__dat_payload[3U] 
                                              << 0x10U) 
                                             | (vlSelf->top__DOT__u_l2__DOT__dat_payload[3U] 
                                                >> 0x10U))) 
                                        << 0x10U)) 
                          | ((0xff00U & (((0x2000U 
                                           & vlSelf->top__DOT__u_dcache__DOT__miss__DOT__maskHalf_2)
                                           ? ((vlSelf->top__DOT__u_dcache__DOT__miss__DOT__storeHalf_2[3U] 
                                               << 0x18U) 
                                              | (vlSelf->top__DOT__u_dcache__DOT__miss__DOT__storeHalf_2[3U] 
                                                 >> 8U))
                                           : ((vlSelf->top__DOT__u_l2__DOT__dat_payload[3U] 
                                               << 0x18U) 
                                              | (vlSelf->top__DOT__u_l2__DOT__dat_payload[3U] 
                                                 >> 8U))) 
                                         << 8U)) | 
                             (0xffU & ((0x1000U & vlSelf->top__DOT__u_dcache__DOT__miss__DOT__maskHalf_2)
                                        ? vlSelf->top__DOT__u_dcache__DOT__miss__DOT__storeHalf_2[3U]
                                        : vlSelf->top__DOT__u_l2__DOT__dat_payload[3U])))));
    vlSelf->top__DOT__u_dcache__DOT__miss__DOT__mergedBeat_lo_2[0U] 
        = (IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT__mergedBeat_lo_lo_2);
    vlSelf->top__DOT__u_dcache__DOT__miss__DOT__mergedBeat_lo_2[1U] 
        = (IData)((vlSelf->top__DOT__u_dcache__DOT__miss__DOT__mergedBeat_lo_lo_2 
                   >> 0x20U));
    vlSelf->top__DOT__u_dcache__DOT__miss__DOT__mergedBeat_lo_2[2U] 
        = __Vtemp_190[2U];
    vlSelf->top__DOT__u_dcache__DOT__miss__DOT__mergedBeat_lo_2[3U] 
        = __Vtemp_194[3U];
    __Vtemp_198[2U] = ((((0x800U & vlSelf->top__DOT__u_dcache__DOT__miss__DOT__maskHalf_3)
                          ? ((vlSelf->top__DOT__u_dcache__DOT__miss__DOT__storeHalf_3[2U] 
                              << 8U) | (vlSelf->top__DOT__u_dcache__DOT__miss__DOT__storeHalf_3[2U] 
                                        >> 0x18U)) : 
                         ((vlSelf->top__DOT__u_l2__DOT__dat_payload[2U] 
                           << 8U) | (vlSelf->top__DOT__u_l2__DOT__dat_payload[2U] 
                                     >> 0x18U))) << 0x18U) 
                       | ((0xff0000U & (((0x400U & vlSelf->top__DOT__u_dcache__DOT__miss__DOT__maskHalf_3)
                                          ? ((vlSelf->top__DOT__u_dcache__DOT__miss__DOT__storeHalf_3[2U] 
                                              << 0x10U) 
                                             | (vlSelf->top__DOT__u_dcache__DOT__miss__DOT__storeHalf_3[2U] 
                                                >> 0x10U))
                                          : ((vlSelf->top__DOT__u_l2__DOT__dat_payload[2U] 
                                              << 0x10U) 
                                             | (vlSelf->top__DOT__u_l2__DOT__dat_payload[2U] 
                                                >> 0x10U))) 
                                        << 0x10U)) 
                          | ((0xff00U & (((0x200U & vlSelf->top__DOT__u_dcache__DOT__miss__DOT__maskHalf_3)
                                           ? ((vlSelf->top__DOT__u_dcache__DOT__miss__DOT__storeHalf_3[2U] 
                                               << 0x18U) 
                                              | (vlSelf->top__DOT__u_dcache__DOT__miss__DOT__storeHalf_3[2U] 
                                                 >> 8U))
                                           : ((vlSelf->top__DOT__u_l2__DOT__dat_payload[2U] 
                                               << 0x18U) 
                                              | (vlSelf->top__DOT__u_l2__DOT__dat_payload[2U] 
                                                 >> 8U))) 
                                         << 8U)) | 
                             (0xffU & ((0x100U & vlSelf->top__DOT__u_dcache__DOT__miss__DOT__maskHalf_3)
                                        ? vlSelf->top__DOT__u_dcache__DOT__miss__DOT__storeHalf_3[2U]
                                        : vlSelf->top__DOT__u_l2__DOT__dat_payload[2U])))));
    __Vtemp_202[3U] = ((((0x8000U & vlSelf->top__DOT__u_dcache__DOT__miss__DOT__maskHalf_3)
                          ? ((vlSelf->top__DOT__u_dcache__DOT__miss__DOT__storeHalf_3[3U] 
                              << 8U) | (vlSelf->top__DOT__u_dcache__DOT__miss__DOT__storeHalf_3[3U] 
                                        >> 0x18U)) : 
                         ((vlSelf->top__DOT__u_l2__DOT__dat_payload[3U] 
                           << 8U) | (vlSelf->top__DOT__u_l2__DOT__dat_payload[3U] 
                                     >> 0x18U))) << 0x18U) 
                       | ((0xff0000U & (((0x4000U & vlSelf->top__DOT__u_dcache__DOT__miss__DOT__maskHalf_3)
                                          ? ((vlSelf->top__DOT__u_dcache__DOT__miss__DOT__storeHalf_3[3U] 
                                              << 0x10U) 
                                             | (vlSelf->top__DOT__u_dcache__DOT__miss__DOT__storeHalf_3[3U] 
                                                >> 0x10U))
                                          : ((vlSelf->top__DOT__u_l2__DOT__dat_payload[3U] 
                                              << 0x10U) 
                                             | (vlSelf->top__DOT__u_l2__DOT__dat_payload[3U] 
                                                >> 0x10U))) 
                                        << 0x10U)) 
                          | ((0xff00U & (((0x2000U 
                                           & vlSelf->top__DOT__u_dcache__DOT__miss__DOT__maskHalf_3)
                                           ? ((vlSelf->top__DOT__u_dcache__DOT__miss__DOT__storeHalf_3[3U] 
                                               << 0x18U) 
                                              | (vlSelf->top__DOT__u_dcache__DOT__miss__DOT__storeHalf_3[3U] 
                                                 >> 8U))
                                           : ((vlSelf->top__DOT__u_l2__DOT__dat_payload[3U] 
                                               << 0x18U) 
                                              | (vlSelf->top__DOT__u_l2__DOT__dat_payload[3U] 
                                                 >> 8U))) 
                                         << 8U)) | 
                             (0xffU & ((0x1000U & vlSelf->top__DOT__u_dcache__DOT__miss__DOT__maskHalf_3)
                                        ? vlSelf->top__DOT__u_dcache__DOT__miss__DOT__storeHalf_3[3U]
                                        : vlSelf->top__DOT__u_l2__DOT__dat_payload[3U])))));
    vlSelf->top__DOT__u_dcache__DOT__miss__DOT__mergedBeat_lo_3[0U] 
        = (IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT__mergedBeat_lo_lo_3);
    vlSelf->top__DOT__u_dcache__DOT__miss__DOT__mergedBeat_lo_3[1U] 
        = (IData)((vlSelf->top__DOT__u_dcache__DOT__miss__DOT__mergedBeat_lo_lo_3 
                   >> 0x20U));
    vlSelf->top__DOT__u_dcache__DOT__miss__DOT__mergedBeat_lo_3[2U] 
        = __Vtemp_198[2U];
    vlSelf->top__DOT__u_dcache__DOT__miss__DOT__mergedBeat_lo_3[3U] 
        = __Vtemp_202[3U];
    __Vtemp_206[2U] = ((((0x800U & vlSelf->top__DOT__u_dcache__DOT__miss__DOT__maskHalf_4)
                          ? ((vlSelf->top__DOT__u_dcache__DOT__miss__DOT__storeHalf_4[2U] 
                              << 8U) | (vlSelf->top__DOT__u_dcache__DOT__miss__DOT__storeHalf_4[2U] 
                                        >> 0x18U)) : 
                         ((vlSelf->top__DOT__u_l2__DOT__dat_payload[2U] 
                           << 8U) | (vlSelf->top__DOT__u_l2__DOT__dat_payload[2U] 
                                     >> 0x18U))) << 0x18U) 
                       | ((0xff0000U & (((0x400U & vlSelf->top__DOT__u_dcache__DOT__miss__DOT__maskHalf_4)
                                          ? ((vlSelf->top__DOT__u_dcache__DOT__miss__DOT__storeHalf_4[2U] 
                                              << 0x10U) 
                                             | (vlSelf->top__DOT__u_dcache__DOT__miss__DOT__storeHalf_4[2U] 
                                                >> 0x10U))
                                          : ((vlSelf->top__DOT__u_l2__DOT__dat_payload[2U] 
                                              << 0x10U) 
                                             | (vlSelf->top__DOT__u_l2__DOT__dat_payload[2U] 
                                                >> 0x10U))) 
                                        << 0x10U)) 
                          | ((0xff00U & (((0x200U & vlSelf->top__DOT__u_dcache__DOT__miss__DOT__maskHalf_4)
                                           ? ((vlSelf->top__DOT__u_dcache__DOT__miss__DOT__storeHalf_4[2U] 
                                               << 0x18U) 
                                              | (vlSelf->top__DOT__u_dcache__DOT__miss__DOT__storeHalf_4[2U] 
                                                 >> 8U))
                                           : ((vlSelf->top__DOT__u_l2__DOT__dat_payload[2U] 
                                               << 0x18U) 
                                              | (vlSelf->top__DOT__u_l2__DOT__dat_payload[2U] 
                                                 >> 8U))) 
                                         << 8U)) | 
                             (0xffU & ((0x100U & vlSelf->top__DOT__u_dcache__DOT__miss__DOT__maskHalf_4)
                                        ? vlSelf->top__DOT__u_dcache__DOT__miss__DOT__storeHalf_4[2U]
                                        : vlSelf->top__DOT__u_l2__DOT__dat_payload[2U])))));
    __Vtemp_210[3U] = ((((0x8000U & vlSelf->top__DOT__u_dcache__DOT__miss__DOT__maskHalf_4)
                          ? ((vlSelf->top__DOT__u_dcache__DOT__miss__DOT__storeHalf_4[3U] 
                              << 8U) | (vlSelf->top__DOT__u_dcache__DOT__miss__DOT__storeHalf_4[3U] 
                                        >> 0x18U)) : 
                         ((vlSelf->top__DOT__u_l2__DOT__dat_payload[3U] 
                           << 8U) | (vlSelf->top__DOT__u_l2__DOT__dat_payload[3U] 
                                     >> 0x18U))) << 0x18U) 
                       | ((0xff0000U & (((0x4000U & vlSelf->top__DOT__u_dcache__DOT__miss__DOT__maskHalf_4)
                                          ? ((vlSelf->top__DOT__u_dcache__DOT__miss__DOT__storeHalf_4[3U] 
                                              << 0x10U) 
                                             | (vlSelf->top__DOT__u_dcache__DOT__miss__DOT__storeHalf_4[3U] 
                                                >> 0x10U))
                                          : ((vlSelf->top__DOT__u_l2__DOT__dat_payload[3U] 
                                              << 0x10U) 
                                             | (vlSelf->top__DOT__u_l2__DOT__dat_payload[3U] 
                                                >> 0x10U))) 
                                        << 0x10U)) 
                          | ((0xff00U & (((0x2000U 
                                           & vlSelf->top__DOT__u_dcache__DOT__miss__DOT__maskHalf_4)
                                           ? ((vlSelf->top__DOT__u_dcache__DOT__miss__DOT__storeHalf_4[3U] 
                                               << 0x18U) 
                                              | (vlSelf->top__DOT__u_dcache__DOT__miss__DOT__storeHalf_4[3U] 
                                                 >> 8U))
                                           : ((vlSelf->top__DOT__u_l2__DOT__dat_payload[3U] 
                                               << 0x18U) 
                                              | (vlSelf->top__DOT__u_l2__DOT__dat_payload[3U] 
                                                 >> 8U))) 
                                         << 8U)) | 
                             (0xffU & ((0x1000U & vlSelf->top__DOT__u_dcache__DOT__miss__DOT__maskHalf_4)
                                        ? vlSelf->top__DOT__u_dcache__DOT__miss__DOT__storeHalf_4[3U]
                                        : vlSelf->top__DOT__u_l2__DOT__dat_payload[3U])))));
    vlSelf->top__DOT__u_dcache__DOT__miss__DOT__mergedBeat_lo_4[0U] 
        = (IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT__mergedBeat_lo_lo_4);
    vlSelf->top__DOT__u_dcache__DOT__miss__DOT__mergedBeat_lo_4[1U] 
        = (IData)((vlSelf->top__DOT__u_dcache__DOT__miss__DOT__mergedBeat_lo_lo_4 
                   >> 0x20U));
    vlSelf->top__DOT__u_dcache__DOT__miss__DOT__mergedBeat_lo_4[2U] 
        = __Vtemp_206[2U];
    vlSelf->top__DOT__u_dcache__DOT__miss__DOT__mergedBeat_lo_4[3U] 
        = __Vtemp_210[3U];
    __Vtemp_214[2U] = ((((0x800U & vlSelf->top__DOT__u_dcache__DOT__miss__DOT__maskHalf_5)
                          ? ((vlSelf->top__DOT__u_dcache__DOT__miss__DOT__storeHalf_5[2U] 
                              << 8U) | (vlSelf->top__DOT__u_dcache__DOT__miss__DOT__storeHalf_5[2U] 
                                        >> 0x18U)) : 
                         ((vlSelf->top__DOT__u_l2__DOT__dat_payload[2U] 
                           << 8U) | (vlSelf->top__DOT__u_l2__DOT__dat_payload[2U] 
                                     >> 0x18U))) << 0x18U) 
                       | ((0xff0000U & (((0x400U & vlSelf->top__DOT__u_dcache__DOT__miss__DOT__maskHalf_5)
                                          ? ((vlSelf->top__DOT__u_dcache__DOT__miss__DOT__storeHalf_5[2U] 
                                              << 0x10U) 
                                             | (vlSelf->top__DOT__u_dcache__DOT__miss__DOT__storeHalf_5[2U] 
                                                >> 0x10U))
                                          : ((vlSelf->top__DOT__u_l2__DOT__dat_payload[2U] 
                                              << 0x10U) 
                                             | (vlSelf->top__DOT__u_l2__DOT__dat_payload[2U] 
                                                >> 0x10U))) 
                                        << 0x10U)) 
                          | ((0xff00U & (((0x200U & vlSelf->top__DOT__u_dcache__DOT__miss__DOT__maskHalf_5)
                                           ? ((vlSelf->top__DOT__u_dcache__DOT__miss__DOT__storeHalf_5[2U] 
                                               << 0x18U) 
                                              | (vlSelf->top__DOT__u_dcache__DOT__miss__DOT__storeHalf_5[2U] 
                                                 >> 8U))
                                           : ((vlSelf->top__DOT__u_l2__DOT__dat_payload[2U] 
                                               << 0x18U) 
                                              | (vlSelf->top__DOT__u_l2__DOT__dat_payload[2U] 
                                                 >> 8U))) 
                                         << 8U)) | 
                             (0xffU & ((0x100U & vlSelf->top__DOT__u_dcache__DOT__miss__DOT__maskHalf_5)
                                        ? vlSelf->top__DOT__u_dcache__DOT__miss__DOT__storeHalf_5[2U]
                                        : vlSelf->top__DOT__u_l2__DOT__dat_payload[2U])))));
    __Vtemp_218[3U] = ((((0x8000U & vlSelf->top__DOT__u_dcache__DOT__miss__DOT__maskHalf_5)
                          ? ((vlSelf->top__DOT__u_dcache__DOT__miss__DOT__storeHalf_5[3U] 
                              << 8U) | (vlSelf->top__DOT__u_dcache__DOT__miss__DOT__storeHalf_5[3U] 
                                        >> 0x18U)) : 
                         ((vlSelf->top__DOT__u_l2__DOT__dat_payload[3U] 
                           << 8U) | (vlSelf->top__DOT__u_l2__DOT__dat_payload[3U] 
                                     >> 0x18U))) << 0x18U) 
                       | ((0xff0000U & (((0x4000U & vlSelf->top__DOT__u_dcache__DOT__miss__DOT__maskHalf_5)
                                          ? ((vlSelf->top__DOT__u_dcache__DOT__miss__DOT__storeHalf_5[3U] 
                                              << 0x10U) 
                                             | (vlSelf->top__DOT__u_dcache__DOT__miss__DOT__storeHalf_5[3U] 
                                                >> 0x10U))
                                          : ((vlSelf->top__DOT__u_l2__DOT__dat_payload[3U] 
                                              << 0x10U) 
                                             | (vlSelf->top__DOT__u_l2__DOT__dat_payload[3U] 
                                                >> 0x10U))) 
                                        << 0x10U)) 
                          | ((0xff00U & (((0x2000U 
                                           & vlSelf->top__DOT__u_dcache__DOT__miss__DOT__maskHalf_5)
                                           ? ((vlSelf->top__DOT__u_dcache__DOT__miss__DOT__storeHalf_5[3U] 
                                               << 0x18U) 
                                              | (vlSelf->top__DOT__u_dcache__DOT__miss__DOT__storeHalf_5[3U] 
                                                 >> 8U))
                                           : ((vlSelf->top__DOT__u_l2__DOT__dat_payload[3U] 
                                               << 0x18U) 
                                              | (vlSelf->top__DOT__u_l2__DOT__dat_payload[3U] 
                                                 >> 8U))) 
                                         << 8U)) | 
                             (0xffU & ((0x1000U & vlSelf->top__DOT__u_dcache__DOT__miss__DOT__maskHalf_5)
                                        ? vlSelf->top__DOT__u_dcache__DOT__miss__DOT__storeHalf_5[3U]
                                        : vlSelf->top__DOT__u_l2__DOT__dat_payload[3U])))));
    vlSelf->top__DOT__u_dcache__DOT__miss__DOT__mergedBeat_lo_5[0U] 
        = (IData)(vlSelf->top__DOT__u_dcache__DOT__miss__DOT__mergedBeat_lo_lo_5);
    vlSelf->top__DOT__u_dcache__DOT__miss__DOT__mergedBeat_lo_5[1U] 
        = (IData)((vlSelf->top__DOT__u_dcache__DOT__miss__DOT__mergedBeat_lo_lo_5 
                   >> 0x20U));
    vlSelf->top__DOT__u_dcache__DOT__miss__DOT__mergedBeat_lo_5[2U] 
        = __Vtemp_214[2U];
    vlSelf->top__DOT__u_dcache__DOT__miss__DOT__mergedBeat_lo_5[3U] 
        = __Vtemp_218[3U];
}
