// Verilated -*- C++ -*-
// DESCRIPTION: Verilator output: Design implementation internals
// See Vtop.h for the primary calling header

#include "verilated.h"
#include "verilated_dpi.h"

#include "Vtop__Syms.h"
#include "Vtop___024root.h"

void Vtop___024root___nba_sequent__TOP__0(Vtop___024root* vlSelf);
void Vtop___024root___nba_sequent__TOP__1(Vtop___024root* vlSelf);
void Vtop___024root___nba_sequent__TOP__2(Vtop___024root* vlSelf);
void Vtop___024root___nba_sequent__TOP__3(Vtop___024root* vlSelf);
void Vtop___024root___nba_sequent__TOP__4(Vtop___024root* vlSelf);
void Vtop___024root___nba_sequent__TOP__5(Vtop___024root* vlSelf);
void Vtop___024root___nba_sequent__TOP__6(Vtop___024root* vlSelf);
void Vtop___024root___nba_sequent__TOP__7(Vtop___024root* vlSelf);
void Vtop___024root___nba_sequent__TOP__8(Vtop___024root* vlSelf);
void Vtop___024root___nba_sequent__TOP__9(Vtop___024root* vlSelf);
void Vtop___024root___nba_sequent__TOP__10(Vtop___024root* vlSelf);

void Vtop___024root___eval_nba(Vtop___024root* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    Vtop__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtop___024root___eval_nba\n"); );
    // Body
    if ((1ULL & vlSelf->__VnbaTriggered.word(0U))) {
        Vtop___024root___nba_sequent__TOP__0(vlSelf);
        vlSelf->__Vm_traceActivity[2U] = 1U;
        Vtop___024root___nba_sequent__TOP__1(vlSelf);
        Vtop___024root___nba_sequent__TOP__2(vlSelf);
        Vtop___024root___nba_sequent__TOP__3(vlSelf);
        Vtop___024root___nba_sequent__TOP__4(vlSelf);
        Vtop___024root___nba_sequent__TOP__5(vlSelf);
        Vtop___024root___nba_sequent__TOP__6(vlSelf);
        Vtop___024root___nba_sequent__TOP__7(vlSelf);
        Vtop___024root___nba_sequent__TOP__8(vlSelf);
        Vtop___024root___nba_sequent__TOP__9(vlSelf);
        Vtop___024root___nba_sequent__TOP__10(vlSelf);
    }
}

void Vtop___024root___eval_triggers__ico(Vtop___024root* vlSelf);
#ifdef VL_DEBUG
VL_ATTR_COLD void Vtop___024root___dump_triggers__ico(Vtop___024root* vlSelf);
#endif  // VL_DEBUG
void Vtop___024root___eval_ico(Vtop___024root* vlSelf);
void Vtop___024root___eval_triggers__act(Vtop___024root* vlSelf);
#ifdef VL_DEBUG
VL_ATTR_COLD void Vtop___024root___dump_triggers__act(Vtop___024root* vlSelf);
#endif  // VL_DEBUG
void Vtop___024root___eval_act(Vtop___024root* vlSelf);
#ifdef VL_DEBUG
VL_ATTR_COLD void Vtop___024root___dump_triggers__nba(Vtop___024root* vlSelf);
#endif  // VL_DEBUG

void Vtop___024root___eval(Vtop___024root* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    Vtop__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtop___024root___eval\n"); );
    // Init
    CData/*0:0*/ __VicoContinue;
    VlTriggerVec<1> __VpreTriggered;
    IData/*31:0*/ __VnbaIterCount;
    CData/*0:0*/ __VnbaContinue;
    // Body
    vlSelf->__VicoIterCount = 0U;
    __VicoContinue = 1U;
    while (__VicoContinue) {
        __VicoContinue = 0U;
        Vtop___024root___eval_triggers__ico(vlSelf);
        if (vlSelf->__VicoTriggered.any()) {
            __VicoContinue = 1U;
            if (VL_UNLIKELY((0x64U < vlSelf->__VicoIterCount))) {
#ifdef VL_DEBUG
                Vtop___024root___dump_triggers__ico(vlSelf);
#endif
                VL_FATAL_MT("top/top.sv", 6, "", "Input combinational region did not converge.");
            }
            vlSelf->__VicoIterCount = ((IData)(1U) 
                                       + vlSelf->__VicoIterCount);
            Vtop___024root___eval_ico(vlSelf);
        }
    }
    __VnbaIterCount = 0U;
    __VnbaContinue = 1U;
    while (__VnbaContinue) {
        __VnbaContinue = 0U;
        vlSelf->__VnbaTriggered.clear();
        vlSelf->__VactIterCount = 0U;
        vlSelf->__VactContinue = 1U;
        while (vlSelf->__VactContinue) {
            vlSelf->__VactContinue = 0U;
            Vtop___024root___eval_triggers__act(vlSelf);
            if (vlSelf->__VactTriggered.any()) {
                vlSelf->__VactContinue = 1U;
                if (VL_UNLIKELY((0x64U < vlSelf->__VactIterCount))) {
#ifdef VL_DEBUG
                    Vtop___024root___dump_triggers__act(vlSelf);
#endif
                    VL_FATAL_MT("top/top.sv", 6, "", "Active region did not converge.");
                }
                vlSelf->__VactIterCount = ((IData)(1U) 
                                           + vlSelf->__VactIterCount);
                __VpreTriggered.andNot(vlSelf->__VactTriggered, vlSelf->__VnbaTriggered);
                vlSelf->__VnbaTriggered.thisOr(vlSelf->__VactTriggered);
                Vtop___024root___eval_act(vlSelf);
            }
        }
        if (vlSelf->__VnbaTriggered.any()) {
            __VnbaContinue = 1U;
            if (VL_UNLIKELY((0x64U < __VnbaIterCount))) {
#ifdef VL_DEBUG
                Vtop___024root___dump_triggers__nba(vlSelf);
#endif
                VL_FATAL_MT("top/top.sv", 6, "", "NBA region did not converge.");
            }
            __VnbaIterCount = ((IData)(1U) + __VnbaIterCount);
            Vtop___024root___eval_nba(vlSelf);
        }
    }
}

#ifdef VL_DEBUG
void Vtop___024root___eval_debug_assertions(Vtop___024root* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    Vtop__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtop___024root___eval_debug_assertions\n"); );
    // Body
    if (VL_UNLIKELY((vlSelf->clock & 0xfeU))) {
        Verilated::overWidthError("clock");}
    if (VL_UNLIKELY((vlSelf->reset & 0xfeU))) {
        Verilated::overWidthError("reset");}
    if (VL_UNLIKELY((vlSelf->pipe0_load_valid & 0xfeU))) {
        Verilated::overWidthError("pipe0_load_valid");}
    if (VL_UNLIKELY((vlSelf->pipe0_load_s1_kill & 0xfeU))) {
        Verilated::overWidthError("pipe0_load_s1_kill");}
    if (VL_UNLIKELY((vlSelf->pipe0_load_s2_kill & 0xfeU))) {
        Verilated::overWidthError("pipe0_load_s2_kill");}
    if (VL_UNLIKELY((vlSelf->pipe0_load_s0_pc & 0ULL))) {
        Verilated::overWidthError("pipe0_load_s0_pc");}
    if (VL_UNLIKELY((vlSelf->pipe0_load_is128Req & 0xfeU))) {
        Verilated::overWidthError("pipe0_load_is128Req");}
    if (VL_UNLIKELY((vlSelf->pipe0_load_s1_paddr & 0ULL))) {
        Verilated::overWidthError("pipe0_load_s1_paddr");}
    if (VL_UNLIKELY((vlSelf->pipe0_load_cmd & 0xe0U))) {
        Verilated::overWidthError("pipe0_load_cmd");}
    if (VL_UNLIKELY((vlSelf->pipe0_load_vaddr & 0ULL))) {
        Verilated::overWidthError("pipe0_load_vaddr");}
    if (VL_UNLIKELY((vlSelf->pipe0_load_id & 0xc0U))) {
        Verilated::overWidthError("pipe0_load_id");}
    if (VL_UNLIKELY((vlSelf->pipe0_load_lqptr_flag 
                     & 0xfeU))) {
        Verilated::overWidthError("pipe0_load_lqptr_flag");}
    if (VL_UNLIKELY((vlSelf->pipe1_load_valid & 0xfeU))) {
        Verilated::overWidthError("pipe1_load_valid");}
    if (VL_UNLIKELY((vlSelf->pipe1_load_s1_kill & 0xfeU))) {
        Verilated::overWidthError("pipe1_load_s1_kill");}
    if (VL_UNLIKELY((vlSelf->pipe1_load_s2_kill & 0xfeU))) {
        Verilated::overWidthError("pipe1_load_s2_kill");}
    if (VL_UNLIKELY((vlSelf->pipe1_load_s0_pc & 0ULL))) {
        Verilated::overWidthError("pipe1_load_s0_pc");}
    if (VL_UNLIKELY((vlSelf->pipe1_load_is128Req & 0xfeU))) {
        Verilated::overWidthError("pipe1_load_is128Req");}
    if (VL_UNLIKELY((vlSelf->pipe1_load_s1_paddr & 0ULL))) {
        Verilated::overWidthError("pipe1_load_s1_paddr");}
    if (VL_UNLIKELY((vlSelf->pipe1_load_cmd & 0xe0U))) {
        Verilated::overWidthError("pipe1_load_cmd");}
    if (VL_UNLIKELY((vlSelf->pipe1_load_vaddr & 0ULL))) {
        Verilated::overWidthError("pipe1_load_vaddr");}
    if (VL_UNLIKELY((vlSelf->pipe1_load_id & 0xc0U))) {
        Verilated::overWidthError("pipe1_load_id");}
    if (VL_UNLIKELY((vlSelf->pipe1_load_lqptr_flag 
                     & 0xfeU))) {
        Verilated::overWidthError("pipe1_load_lqptr_flag");}
    if (VL_UNLIKELY((vlSelf->store_valid & 0xfeU))) {
        Verilated::overWidthError("store_valid");}
    if (VL_UNLIKELY((vlSelf->store_cmd & 0xe0U))) {
        Verilated::overWidthError("store_cmd");}
    if (VL_UNLIKELY((vlSelf->store_paddr & 0ULL))) {
        Verilated::overWidthError("store_paddr");}
    if (VL_UNLIKELY((vlSelf->store_vaddr & 0ULL))) {
        Verilated::overWidthError("store_vaddr");}
    if (VL_UNLIKELY((vlSelf->store_id & 0xc0U))) {
        Verilated::overWidthError("store_id");}
    if (VL_UNLIKELY((vlSelf->cmo_valid & 0xfeU))) {
        Verilated::overWidthError("cmo_valid");}
    if (VL_UNLIKELY((vlSelf->cmo_paddr & 0ULL))) {
        Verilated::overWidthError("cmo_paddr");}
    if (VL_UNLIKELY((vlSelf->cmo_opcode & 0xc0U))) {
        Verilated::overWidthError("cmo_opcode");}
    if (VL_UNLIKELY((vlSelf->atomic_valid & 0xfeU))) {
        Verilated::overWidthError("atomic_valid");}
    if (VL_UNLIKELY((vlSelf->atomic_cmd & 0xe0U))) {
        Verilated::overWidthError("atomic_cmd");}
    if (VL_UNLIKELY((vlSelf->atomic_paddr & 0ULL))) {
        Verilated::overWidthError("atomic_paddr");}
    if (VL_UNLIKELY((vlSelf->atomic_vaddr & 0ULL))) {
        Verilated::overWidthError("atomic_vaddr");}
    if (VL_UNLIKELY((vlSelf->snoop_valid & 0xfeU))) {
        Verilated::overWidthError("snoop_valid");}
    if (VL_UNLIKELY((vlSelf->snoop_opcode & 0xfcU))) {
        Verilated::overWidthError("snoop_opcode");}
    if (VL_UNLIKELY((vlSelf->snoop_paddr & 0ULL))) {
        Verilated::overWidthError("snoop_paddr");}
    if (VL_UNLIKELY((vlSelf->snoop_alias & 0xfcU))) {
        Verilated::overWidthError("snoop_alias");}
}
#endif  // VL_DEBUG
