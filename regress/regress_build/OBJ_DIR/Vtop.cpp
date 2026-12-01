// Verilated -*- C++ -*-
// DESCRIPTION: Verilator output: Model implementation (design independent parts)

#include "Vtop.h"
#include "Vtop__Syms.h"
#include "verilated_vcd_c.h"
#include "verilated_dpi.h"

//============================================================
// Constructors

Vtop::Vtop(VerilatedContext* _vcontextp__, const char* _vcname__)
    : VerilatedModel{*_vcontextp__}
    , vlSymsp{new Vtop__Syms(contextp(), _vcname__, this)}
    , clock{vlSymsp->TOP.clock}
    , reset{vlSymsp->TOP.reset}
    , pipe0_load_valid{vlSymsp->TOP.pipe0_load_valid}
    , pipe0_load_s1_kill{vlSymsp->TOP.pipe0_load_s1_kill}
    , pipe0_load_s2_kill{vlSymsp->TOP.pipe0_load_s2_kill}
    , pipe0_load_is128Req{vlSymsp->TOP.pipe0_load_is128Req}
    , pipe0_load_cmd{vlSymsp->TOP.pipe0_load_cmd}
    , pipe0_load_id{vlSymsp->TOP.pipe0_load_id}
    , pipe0_load_ldptr_width{vlSymsp->TOP.pipe0_load_ldptr_width}
    , pipe0_load_lqptr_flag{vlSymsp->TOP.pipe0_load_lqptr_flag}
    , pipe0_load_lqptr_value{vlSymsp->TOP.pipe0_load_lqptr_value}
    , pipe1_load_valid{vlSymsp->TOP.pipe1_load_valid}
    , pipe1_load_s1_kill{vlSymsp->TOP.pipe1_load_s1_kill}
    , pipe1_load_s2_kill{vlSymsp->TOP.pipe1_load_s2_kill}
    , pipe1_load_is128Req{vlSymsp->TOP.pipe1_load_is128Req}
    , pipe1_load_cmd{vlSymsp->TOP.pipe1_load_cmd}
    , pipe1_load_id{vlSymsp->TOP.pipe1_load_id}
    , pipe1_load_ldptr_width{vlSymsp->TOP.pipe1_load_ldptr_width}
    , pipe1_load_lqptr_flag{vlSymsp->TOP.pipe1_load_lqptr_flag}
    , pipe1_load_lqptr_value{vlSymsp->TOP.pipe1_load_lqptr_value}
    , store_valid{vlSymsp->TOP.store_valid}
    , store_cmd{vlSymsp->TOP.store_cmd}
    , store_id{vlSymsp->TOP.store_id}
    , cmo_valid{vlSymsp->TOP.cmo_valid}
    , cmo_opcode{vlSymsp->TOP.cmo_opcode}
    , atomic_valid{vlSymsp->TOP.atomic_valid}
    , atomic_cmd{vlSymsp->TOP.atomic_cmd}
    , atomic_word_idx{vlSymsp->TOP.atomic_word_idx}
    , refill_wakeup_valid{vlSymsp->TOP.refill_wakeup_valid}
    , refill_wakeup_mshr_id{vlSymsp->TOP.refill_wakeup_mshr_id}
    , load_replay_valid{vlSymsp->TOP.load_replay_valid}
    , load_replay_mshr_id{vlSymsp->TOP.load_replay_mshr_id}
    , pipe0_load_req_ready{vlSymsp->TOP.pipe0_load_req_ready}
    , pipe0_load_resp_valid{vlSymsp->TOP.pipe0_load_resp_valid}
    , pipe0_load_resp_bits_id{vlSymsp->TOP.pipe0_load_resp_bits_id}
    , pipe0_load_resp_bits_miss{vlSymsp->TOP.pipe0_load_resp_bits_miss}
    , pipe0_load_resp_bits_replay{vlSymsp->TOP.pipe0_load_resp_bits_replay}
    , pipe0_load_resp_bits_need_fast_replay{vlSymsp->TOP.pipe0_load_resp_bits_need_fast_replay}
    , pipe0_load_resp_bits_replayCarry_real_way_en{vlSymsp->TOP.pipe0_load_resp_bits_replayCarry_real_way_en}
    , pipe0_load_resp_bits_replayCarry_valid{vlSymsp->TOP.pipe0_load_resp_bits_replayCarry_valid}
    , pipe0_load_resp_bits_mshr_id{vlSymsp->TOP.pipe0_load_resp_bits_mshr_id}
    , pipe0_load_resp_bits_handled{vlSymsp->TOP.pipe0_load_resp_bits_handled}
    , pipe0_load_resp_bits_real_miss{vlSymsp->TOP.pipe0_load_resp_bits_real_miss}
    , pipe0_load_resp_bits_replacementUpdated{vlSymsp->TOP.pipe0_load_resp_bits_replacementUpdated}
    , pipe0_load_s1_fast_replay{vlSymsp->TOP.pipe0_load_s1_fast_replay}
    , pipe0_load_s1_disable_fast_wakeup{vlSymsp->TOP.pipe0_load_s1_disable_fast_wakeup}
    , pipe1_load_req_ready{vlSymsp->TOP.pipe1_load_req_ready}
    , pipe1_load_resp_valid{vlSymsp->TOP.pipe1_load_resp_valid}
    , pipe1_load_resp_bits_id{vlSymsp->TOP.pipe1_load_resp_bits_id}
    , pipe1_load_resp_bits_miss{vlSymsp->TOP.pipe1_load_resp_bits_miss}
    , pipe1_load_resp_bits_replay{vlSymsp->TOP.pipe1_load_resp_bits_replay}
    , pipe1_load_resp_bits_need_fast_replay{vlSymsp->TOP.pipe1_load_resp_bits_need_fast_replay}
    , pipe1_load_resp_bits_replayCarry_real_way_en{vlSymsp->TOP.pipe1_load_resp_bits_replayCarry_real_way_en}
    , pipe1_load_resp_bits_replayCarry_valid{vlSymsp->TOP.pipe1_load_resp_bits_replayCarry_valid}
    , pipe1_load_resp_bits_mshr_id{vlSymsp->TOP.pipe1_load_resp_bits_mshr_id}
    , pipe1_load_resp_bits_handled{vlSymsp->TOP.pipe1_load_resp_bits_handled}
    , pipe1_load_resp_bits_real_miss{vlSymsp->TOP.pipe1_load_resp_bits_real_miss}
    , pipe1_load_resp_bits_replacementUpdated{vlSymsp->TOP.pipe1_load_resp_bits_replacementUpdated}
    , pipe1_load_s1_fast_replay{vlSymsp->TOP.pipe1_load_s1_fast_replay}
    , pipe1_load_s1_disable_fast_wakeup{vlSymsp->TOP.pipe1_load_s1_disable_fast_wakeup}
    , store_req_ready{vlSymsp->TOP.store_req_ready}
    , store_main_pipe_hit_resp_valid{vlSymsp->TOP.store_main_pipe_hit_resp_valid}
    , store_main_pipe_hit_resp_bits_miss{vlSymsp->TOP.store_main_pipe_hit_resp_bits_miss}
    , store_main_pipe_hit_resp_bits_replay{vlSymsp->TOP.store_main_pipe_hit_resp_bits_replay}
    , store_main_pipe_hit_resp_bits_id{vlSymsp->TOP.store_main_pipe_hit_resp_bits_id}
    , store_refill_hit_resp_valid{vlSymsp->TOP.store_refill_hit_resp_valid}
    , store_refill_hit_resp_bits_miss{vlSymsp->TOP.store_refill_hit_resp_bits_miss}
    , store_refill_hit_resp_bits_replay{vlSymsp->TOP.store_refill_hit_resp_bits_replay}
    , store_refill_hit_resp_bits_id{vlSymsp->TOP.store_refill_hit_resp_bits_id}
    , store_replay_resp_valid{vlSymsp->TOP.store_replay_resp_valid}
    , store_replay_resp_bits_miss{vlSymsp->TOP.store_replay_resp_bits_miss}
    , store_replay_resp_bits_replay{vlSymsp->TOP.store_replay_resp_bits_replay}
    , store_replay_resp_bits_id{vlSymsp->TOP.store_replay_resp_bits_id}
    , cmo_req_ready{vlSymsp->TOP.cmo_req_ready}
    , cmo_resp_valid{vlSymsp->TOP.cmo_resp_valid}
    , cmo_resp_bits_error{vlSymsp->TOP.cmo_resp_bits_error}
    , atomic_req_ready{vlSymsp->TOP.atomic_req_ready}
    , atomic_resp_valid{vlSymsp->TOP.atomic_resp_valid}
    , atomic_resp_bits_replay{vlSymsp->TOP.atomic_resp_bits_replay}
    , atomic_resp_bits_lr_sc_valid{vlSymsp->TOP.atomic_resp_bits_lr_sc_valid}
    , atomic_lr_block{vlSymsp->TOP.atomic_lr_block}
    , snoop_valid{vlSymsp->TOP.snoop_valid}
    , snoop_opcode{vlSymsp->TOP.snoop_opcode}
    , snoop_alias{vlSymsp->TOP.snoop_alias}
    , snoop_id{vlSymsp->TOP.snoop_id}
    , snoop_ready{vlSymsp->TOP.snoop_ready}
    , atomic_amoMask{vlSymsp->TOP.atomic_amoMask}
    , store_data{vlSymsp->TOP.store_data}
    , atomic_amoData{vlSymsp->TOP.atomic_amoData}
    , atomic_amoCmp{vlSymsp->TOP.atomic_amoCmp}
    , atomic_resp_bits_data{vlSymsp->TOP.atomic_resp_bits_data}
    , pipe0_load_s0_pc{vlSymsp->TOP.pipe0_load_s0_pc}
    , pipe0_load_s1_paddr{vlSymsp->TOP.pipe0_load_s1_paddr}
    , pipe0_load_vaddr{vlSymsp->TOP.pipe0_load_vaddr}
    , pipe1_load_s0_pc{vlSymsp->TOP.pipe1_load_s0_pc}
    , pipe1_load_s1_paddr{vlSymsp->TOP.pipe1_load_s1_paddr}
    , pipe1_load_vaddr{vlSymsp->TOP.pipe1_load_vaddr}
    , store_paddr{vlSymsp->TOP.store_paddr}
    , store_vaddr{vlSymsp->TOP.store_vaddr}
    , store_mask{vlSymsp->TOP.store_mask}
    , cmo_paddr{vlSymsp->TOP.cmo_paddr}
    , atomic_paddr{vlSymsp->TOP.atomic_paddr}
    , atomic_vaddr{vlSymsp->TOP.atomic_vaddr}
    , pipe0_load_resp_bits_data{vlSymsp->TOP.pipe0_load_resp_bits_data}
    , pipe1_load_resp_bits_data{vlSymsp->TOP.pipe1_load_resp_bits_data}
    , cmo_resp_bits_address{vlSymsp->TOP.cmo_resp_bits_address}
    , snoop_paddr{vlSymsp->TOP.snoop_paddr}
    , rootp{&(vlSymsp->TOP)}
{
    // Register model with the context
    contextp()->addModel(this);
}

Vtop::Vtop(const char* _vcname__)
    : Vtop(Verilated::threadContextp(), _vcname__)
{
}

//============================================================
// Destructor

Vtop::~Vtop() {
    delete vlSymsp;
}

//============================================================
// Evaluation function

#ifdef VL_DEBUG
void Vtop___024root___eval_debug_assertions(Vtop___024root* vlSelf);
#endif  // VL_DEBUG
void Vtop___024root___eval_static(Vtop___024root* vlSelf);
void Vtop___024root___eval_initial(Vtop___024root* vlSelf);
void Vtop___024root___eval_settle(Vtop___024root* vlSelf);
void Vtop___024root___eval(Vtop___024root* vlSelf);

void Vtop::eval_step() {
    VL_DEBUG_IF(VL_DBG_MSGF("+++++TOP Evaluate Vtop::eval_step\n"); );
#ifdef VL_DEBUG
    // Debug assertions
    Vtop___024root___eval_debug_assertions(&(vlSymsp->TOP));
#endif  // VL_DEBUG
    vlSymsp->__Vm_activity = true;
    vlSymsp->__Vm_deleter.deleteAll();
    if (VL_UNLIKELY(!vlSymsp->__Vm_didInit)) {
        vlSymsp->__Vm_didInit = true;
        VL_DEBUG_IF(VL_DBG_MSGF("+ Initial\n"););
        Vtop___024root___eval_static(&(vlSymsp->TOP));
        Vtop___024root___eval_initial(&(vlSymsp->TOP));
        Vtop___024root___eval_settle(&(vlSymsp->TOP));
    }
    // MTask 0 start
    VL_DEBUG_IF(VL_DBG_MSGF("MTask0 starting\n"););
    Verilated::mtaskId(0);
    VL_DEBUG_IF(VL_DBG_MSGF("+ Eval\n"););
    Vtop___024root___eval(&(vlSymsp->TOP));
    // Evaluate cleanup
    Verilated::endOfThreadMTask(vlSymsp->__Vm_evalMsgQp);
    Verilated::endOfEval(vlSymsp->__Vm_evalMsgQp);
}

//============================================================
// Events and timing
bool Vtop::eventsPending() { return false; }

uint64_t Vtop::nextTimeSlot() {
    VL_FATAL_MT(__FILE__, __LINE__, "", "%Error: No delays in the design");
    return 0;
}

//============================================================
// Utilities

const char* Vtop::name() const {
    return vlSymsp->name();
}

//============================================================
// Invoke final blocks

void Vtop___024root___eval_final(Vtop___024root* vlSelf);

VL_ATTR_COLD void Vtop::final() {
    Vtop___024root___eval_final(&(vlSymsp->TOP));
}

//============================================================
// Implementations of abstract methods from VerilatedModel

const char* Vtop::hierName() const { return vlSymsp->name(); }
const char* Vtop::modelName() const { return "Vtop"; }
unsigned Vtop::threads() const { return 1; }
void Vtop::prepareClone() const { contextp()->prepareClone(); }
void Vtop::atClone() const {
    contextp()->threadPoolpOnClone();
}
std::unique_ptr<VerilatedTraceConfig> Vtop::traceConfig() const {
    return std::unique_ptr<VerilatedTraceConfig>{new VerilatedTraceConfig{false, false, false}};
};

//============================================================
// Trace configuration

void Vtop___024root__trace_init_top(Vtop___024root* vlSelf, VerilatedVcd* tracep);

VL_ATTR_COLD static void trace_init(void* voidSelf, VerilatedVcd* tracep, uint32_t code) {
    // Callback from tracep->open()
    Vtop___024root* const __restrict vlSelf VL_ATTR_UNUSED = static_cast<Vtop___024root*>(voidSelf);
    Vtop__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    if (!vlSymsp->_vm_contextp__->calcUnusedSigs()) {
        VL_FATAL_MT(__FILE__, __LINE__, __FILE__,
            "Turning on wave traces requires Verilated::traceEverOn(true) call before time 0.");
    }
    vlSymsp->__Vm_baseCode = code;
    tracep->scopeEscape(' ');
    tracep->pushNamePrefix(std::string{vlSymsp->name()} + ' ');
    Vtop___024root__trace_init_top(vlSelf, tracep);
    tracep->popNamePrefix();
    tracep->scopeEscape('.');
}

VL_ATTR_COLD void Vtop___024root__trace_register(Vtop___024root* vlSelf, VerilatedVcd* tracep);

VL_ATTR_COLD void Vtop::trace(VerilatedVcdC* tfp, int levels, int options) {
    if (tfp->isOpen()) {
        vl_fatal(__FILE__, __LINE__, __FILE__,"'Vtop::trace()' shall not be called after 'VerilatedVcdC::open()'.");
    }
    if (false && levels && options) {}  // Prevent unused
    tfp->spTrace()->addModel(this);
    tfp->spTrace()->addInitCb(&trace_init, &(vlSymsp->TOP));
    Vtop___024root__trace_register(&(vlSymsp->TOP), tfp->spTrace());
}
