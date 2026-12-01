// Verilated -*- C++ -*-
// DESCRIPTION: Verilator output: Primary model header
//
// This header should be included by all source files instantiating the design.
// The class here is then constructed to instantiate the design.
// See the Verilator manual for examples.

#ifndef VERILATED_VTOP_H_
#define VERILATED_VTOP_H_  // guard

#include "verilated.h"
#include "svdpi.h"

class Vtop__Syms;
class Vtop___024root;
class VerilatedVcdC;

// This class is the main interface to the Verilated model
class alignas(VL_CACHE_LINE_BYTES) Vtop VL_NOT_FINAL : public VerilatedModel {
  private:
    // Symbol table holding complete model state (owned by this class)
    Vtop__Syms* const vlSymsp;

  public:

    // PORTS
    // The application code writes and reads these signals to
    // propagate new values into/out from the Verilated model.
    VL_IN8(&clock,0,0);
    VL_IN8(&reset,0,0);
    VL_IN8(&pipe0_load_valid,0,0);
    VL_IN8(&pipe0_load_s1_kill,0,0);
    VL_IN8(&pipe0_load_s2_kill,0,0);
    VL_IN8(&pipe0_load_is128Req,0,0);
    VL_IN8(&pipe0_load_cmd,4,0);
    VL_IN8(&pipe0_load_id,5,0);
    VL_IN8(&pipe0_load_ldptr_width,7,0);
    VL_IN8(&pipe0_load_lqptr_flag,0,0);
    VL_IN8(&pipe0_load_lqptr_value,7,0);
    VL_IN8(&pipe1_load_valid,0,0);
    VL_IN8(&pipe1_load_s1_kill,0,0);
    VL_IN8(&pipe1_load_s2_kill,0,0);
    VL_IN8(&pipe1_load_is128Req,0,0);
    VL_IN8(&pipe1_load_cmd,4,0);
    VL_IN8(&pipe1_load_id,5,0);
    VL_IN8(&pipe1_load_ldptr_width,7,0);
    VL_IN8(&pipe1_load_lqptr_flag,0,0);
    VL_IN8(&pipe1_load_lqptr_value,7,0);
    VL_IN8(&store_valid,0,0);
    VL_IN8(&store_cmd,4,0);
    VL_IN8(&store_id,5,0);
    VL_IN8(&cmo_valid,0,0);
    VL_IN8(&cmo_opcode,5,0);
    VL_IN8(&atomic_valid,0,0);
    VL_IN8(&atomic_cmd,4,0);
    VL_IN8(&atomic_word_idx,7,0);
    VL_OUT8(&refill_wakeup_valid,0,0);
    VL_OUT8(&refill_wakeup_mshr_id,3,0);
    VL_OUT8(&load_replay_valid,0,0);
    VL_OUT8(&load_replay_mshr_id,3,0);
    VL_OUT8(&pipe0_load_req_ready,0,0);
    VL_OUT8(&pipe0_load_resp_valid,0,0);
    VL_OUT8(&pipe0_load_resp_bits_id,5,0);
    VL_OUT8(&pipe0_load_resp_bits_miss,0,0);
    VL_OUT8(&pipe0_load_resp_bits_replay,0,0);
    VL_OUT8(&pipe0_load_resp_bits_need_fast_replay,0,0);
    VL_OUT8(&pipe0_load_resp_bits_replayCarry_real_way_en,3,0);
    VL_OUT8(&pipe0_load_resp_bits_replayCarry_valid,0,0);
    VL_OUT8(&pipe0_load_resp_bits_mshr_id,3,0);
    VL_OUT8(&pipe0_load_resp_bits_handled,0,0);
    VL_OUT8(&pipe0_load_resp_bits_real_miss,0,0);
    VL_OUT8(&pipe0_load_resp_bits_replacementUpdated,0,0);
    VL_OUT8(&pipe0_load_s1_fast_replay,0,0);
    VL_OUT8(&pipe0_load_s1_disable_fast_wakeup,0,0);
    VL_OUT8(&pipe1_load_req_ready,0,0);
    VL_OUT8(&pipe1_load_resp_valid,0,0);
    VL_OUT8(&pipe1_load_resp_bits_id,5,0);
    VL_OUT8(&pipe1_load_resp_bits_miss,0,0);
    VL_OUT8(&pipe1_load_resp_bits_replay,0,0);
    VL_OUT8(&pipe1_load_resp_bits_need_fast_replay,0,0);
    VL_OUT8(&pipe1_load_resp_bits_replayCarry_real_way_en,3,0);
    VL_OUT8(&pipe1_load_resp_bits_replayCarry_valid,0,0);
    VL_OUT8(&pipe1_load_resp_bits_mshr_id,3,0);
    VL_OUT8(&pipe1_load_resp_bits_handled,0,0);
    VL_OUT8(&pipe1_load_resp_bits_real_miss,0,0);
    VL_OUT8(&pipe1_load_resp_bits_replacementUpdated,0,0);
    VL_OUT8(&pipe1_load_s1_fast_replay,0,0);
    VL_OUT8(&pipe1_load_s1_disable_fast_wakeup,0,0);
    VL_OUT8(&store_req_ready,0,0);
    VL_OUT8(&store_main_pipe_hit_resp_valid,0,0);
    VL_OUT8(&store_main_pipe_hit_resp_bits_miss,0,0);
    VL_OUT8(&store_main_pipe_hit_resp_bits_replay,0,0);
    VL_OUT8(&store_main_pipe_hit_resp_bits_id,5,0);
    VL_OUT8(&store_refill_hit_resp_valid,0,0);
    VL_OUT8(&store_refill_hit_resp_bits_miss,0,0);
    VL_OUT8(&store_refill_hit_resp_bits_replay,0,0);
    VL_OUT8(&store_refill_hit_resp_bits_id,5,0);
    VL_OUT8(&store_replay_resp_valid,0,0);
    VL_OUT8(&store_replay_resp_bits_miss,0,0);
    VL_OUT8(&store_replay_resp_bits_replay,0,0);
    VL_OUT8(&store_replay_resp_bits_id,5,0);
    VL_OUT8(&cmo_req_ready,0,0);
    VL_OUT8(&cmo_resp_valid,0,0);
    VL_OUT8(&cmo_resp_bits_error,0,0);
    VL_OUT8(&atomic_req_ready,0,0);
    VL_OUT8(&atomic_resp_valid,0,0);
    VL_OUT8(&atomic_resp_bits_replay,0,0);
    VL_OUT8(&atomic_resp_bits_lr_sc_valid,0,0);
    VL_OUT8(&atomic_lr_block,0,0);
    VL_IN8(&snoop_valid,0,0);
    VL_IN8(&snoop_opcode,1,0);
    VL_IN8(&snoop_alias,1,0);
    VL_IN8(&snoop_id,7,0);
    VL_OUT8(&snoop_ready,0,0);
    VL_IN16(&atomic_amoMask,15,0);
    VL_INW(&store_data,511,0,16);
    VL_INW(&atomic_amoData,127,0,4);
    VL_INW(&atomic_amoCmp,127,0,4);
    VL_OUTW(&atomic_resp_bits_data,127,0,4);
    VL_IN64(&pipe0_load_s0_pc,47,0);
    VL_IN64(&pipe0_load_s1_paddr,47,0);
    VL_IN64(&pipe0_load_vaddr,47,0);
    VL_IN64(&pipe1_load_s0_pc,47,0);
    VL_IN64(&pipe1_load_s1_paddr,47,0);
    VL_IN64(&pipe1_load_vaddr,47,0);
    VL_IN64(&store_paddr,47,0);
    VL_IN64(&store_vaddr,47,0);
    VL_IN64(&store_mask,63,0);
    VL_IN64(&cmo_paddr,47,0);
    VL_IN64(&atomic_paddr,47,0);
    VL_IN64(&atomic_vaddr,47,0);
    VL_OUT64(&pipe0_load_resp_bits_data,63,0);
    VL_OUT64(&pipe1_load_resp_bits_data,63,0);
    VL_OUT64(&cmo_resp_bits_address,47,0);
    VL_IN64(&snoop_paddr,47,0);

    // CELLS
    // Public to allow access to /* verilator public */ items.
    // Otherwise the application code can consider these internals.

    // Root instance pointer to allow access to model internals,
    // including inlined /* verilator public_flat_* */ items.
    Vtop___024root* const rootp;

    // CONSTRUCTORS
    /// Construct the model; called by application code
    /// If contextp is null, then the model will use the default global context
    /// If name is "", then makes a wrapper with a
    /// single model invisible with respect to DPI scope names.
    explicit Vtop(VerilatedContext* contextp, const char* name = "TOP");
    explicit Vtop(const char* name = "TOP");
    /// Destroy the model; called (often implicitly) by application code
    virtual ~Vtop();
  private:
    VL_UNCOPYABLE(Vtop);  ///< Copying not allowed

  public:
    // API METHODS
    /// Evaluate the model.  Application must call when inputs change.
    void eval() { eval_step(); }
    /// Evaluate when calling multiple units/models per time step.
    void eval_step();
    /// Evaluate at end of a timestep for tracing, when using eval_step().
    /// Application must call after all eval() and before time changes.
    void eval_end_step() {}
    /// Simulation complete, run final blocks.  Application must call on completion.
    void final();
    /// Are there scheduled events to handle?
    bool eventsPending();
    /// Returns time at next time slot. Aborts if !eventsPending()
    uint64_t nextTimeSlot();
    /// Trace signals in the model; called by application code
    void trace(VerilatedVcdC* tfp, int levels, int options = 0);
    /// Retrieve name of this model instance (as passed to constructor).
    const char* name() const;

    // Abstract methods from VerilatedModel
    const char* hierName() const override final;
    const char* modelName() const override final;
    unsigned threads() const override final;
    /// Prepare for cloning the model at the process level (e.g. fork in Linux)
    /// Release necessary resources. Called before cloning.
    void prepareClone() const;
    /// Re-init after cloning the model at the process level (e.g. fork in Linux)
    /// Re-allocate necessary resources. Called after cloning.
    void atClone() const;
    std::unique_ptr<VerilatedTraceConfig> traceConfig() const override final;
};

#endif  // guard
