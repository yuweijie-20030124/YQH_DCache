module adapter(
// system signals
   input         clock
  ,input         reset
// stimulus to adapter interface
  // input         do_load0
     ,input         pipe0_load_valid
     ,input         pipe0_load_s1_kill
     ,input         pipe0_load_s2_kill
     ,input [47:0]  pipe0_load_s0_pc
     ,input         pipe0_load_is128Req
     ,input [47:0]  pipe0_load_s1_paddr
     ,input [4:0]   pipe0_load_cmd
     ,input [47:0]  pipe0_load_vaddr
     ,input [5:0]   pipe0_load_id
     ,input [7:0]   pipe0_load_ldptr_width
     ,input         pipe0_load_lqptr_flag
     ,input [7:0]   pipe0_load_lqptr_value
  // input         do_load1
     ,input         pipe1_load_valid
     ,input         pipe1_load_s1_kill
     ,input         pipe1_load_s2_kill
     ,input [47:0]  pipe1_load_s0_pc
     ,input         pipe1_load_is128Req
     ,input [47:0]  pipe1_load_s1_paddr
     ,input [4:0]   pipe1_load_cmd
     ,input [47:0]  pipe1_load_vaddr
     ,input [5:0]   pipe1_load_id
     ,input [7:0]   pipe1_load_ldptr_width
     ,input         pipe1_load_lqptr_flag
     ,input [7:0]   pipe1_load_lqptr_value
  // input         do_store
     ,input         store_valid
     ,input [4:0]   store_cmd
     ,input [47:0]  store_paddr
     ,input [47:0]  store_vaddr
     ,input [511:0] store_data
     ,input [63:0]  store_mask
     ,input [5:0]   store_id
  // input         do_cmo 一次只能发一条cmo
     ,input         cmo_valid
     ,input [47:0]  cmo_paddr
     ,input [5:0]   cmo_opcode
  // input         do_atomic
     ,input         atomic_valid
     ,input [4:0]   atomic_cmd
     ,input [47:0]  atomic_paddr
     ,input [47:0]  atomic_vaddr
     ,input [7:0]   atomic_word_idx
     ,input [127:0] atomic_amoData
     ,input [15:0]  atomic_amoMask
     ,input [127:0] atomic_amoCmp
   // dcache to lsu interface output
   // output       load0
     ,output         pipe0_load_req_ready
     ,output         pipe0_load_resp_valid
     ,output [63:0]  pipe0_load_resp_bits_data
     ,output [5:0]   pipe0_load_resp_bits_id
     ,output         pipe0_load_resp_bits_miss
     ,output         pipe0_load_resp_bits_replay
     ,output         pipe0_load_resp_bits_need_fast_replay
     ,output [3:0]   pipe0_load_resp_bits_replayCarry_real_way_en
     ,output         pipe0_load_resp_bits_replayCarry_valid
     ,output [3:0]   pipe0_load_resp_bits_mshr_id
     ,output         pipe0_load_resp_bits_handled
     ,output         pipe0_load_resp_bits_real_miss
     ,output         pipe0_load_resp_bits_replacementUpdated
     ,output         pipe0_load_s1_fast_replay
     ,output         pipe0_load_s1_disable_fast_wakeup
   // output       load1
     ,output         pipe1_load_req_ready
     ,output         pipe1_load_resp_valid
     ,output [63:0]  pipe1_load_resp_bits_data
     ,output [5:0]   pipe1_load_resp_bits_id
     ,output         pipe1_load_resp_bits_miss
     ,output         pipe1_load_resp_bits_replay
     ,output         pipe1_load_resp_bits_need_fast_replay
     ,output [3:0]   pipe1_load_resp_bits_replayCarry_real_way_en
     ,output         pipe1_load_resp_bits_replayCarry_valid
     ,output [3:0]   pipe1_load_resp_bits_mshr_id
     ,output         pipe1_load_resp_bits_handled
     ,output         pipe1_load_resp_bits_real_miss
     ,output         pipe1_load_resp_bits_replacementUpdated
     ,output         pipe1_load_s1_fast_replay
     ,output         pipe1_load_s1_disable_fast_wakeup
   // output       store
     ,output         store_req_ready
     ,output         store_main_pipe_hit_resp_valid
     ,output         store_main_pipe_hit_resp_bits_miss
     ,output         store_main_pipe_hit_resp_bits_replay
     ,output [5:0]   store_main_pipe_hit_resp_bits_id
     ,output         store_refill_hit_resp_valid
     ,output         store_refill_hit_resp_bits_miss
     ,output         store_refill_hit_resp_bits_replay
     ,output [5:0]   store_refill_hit_resp_bits_id
     ,output         store_replay_resp_valid
     ,output         store_replay_resp_bits_miss
     ,output         store_replay_resp_bits_replay
     ,output [5:0]   store_replay_resp_bits_id
   // output       cmo
     ,output         cmo_req_ready
     ,output         cmo_resp_valid
     ,output [47:0]  cmo_resp_bits_address
     ,output         cmo_resp_bits_error
   // output       atomic
     ,output         atomic_req_ready
     ,output         atomic_resp_valid
     ,output [127:0] atomic_resp_bits_data
     ,output         atomic_resp_bits_replay
     ,output         atomic_resp_bits_lr_sc_valid
     ,output         atomic_lr_block

// adapter to DCache interface
   // 其实就是从激励input进来，然后判断有一些需要打拍，有一些直接给dcache。dcahe的output不用打拍，直接给lsu即可
   // load0
     ,output         io_load_0_req_valid
     ,output [4:0]   io_load_0_req_bits_cmd
     ,output [47:0]  io_load_0_req_bits_vaddr
     ,output [5:0]   io_load_0_req_bits_id
     ,output         io_load_0_req_bits_lqIdx_flag
     ,output [3:0]   io_load_0_req_bits_lqIdx_value
     ,output         io_load_0_resp_ready
     ,output logic         io_load_0_s1_kill
     ,output logic         io_load_0_s2_kill
     ,output [47:0]  io_load_0_s0_pc
     ,output         io_load_0_is128Req
     ,output logic [47:0]  io_load_0_s1_paddr
   // load1
     ,output         io_load_1_req_valid
     ,output [4:0]   io_load_1_req_bits_cmd
     ,output [47:0]  io_load_1_req_bits_vaddr
     ,output [5:0]   io_load_1_req_bits_id
     ,output         io_load_1_req_bits_lqIdx_flag
     ,output [3:0]   io_load_1_req_bits_lqIdx_value
     ,output         io_load_1_resp_ready
     ,output logic         io_load_1_s1_kill
     ,output logic         io_load_1_s2_kill
     ,output [47:0]  io_load_1_s0_pc
     ,output         io_load_1_is128Req
     ,output logic [47:0]  io_load_1_s1_paddr
   // store
     ,output         io_store_req_valid
     ,output [4:0]   io_store_req_bits_cmd
     ,output [47:0]  io_store_req_bits_vaddr
     ,output [47:0]  io_store_req_bits_addr
     ,output [511:0] io_store_req_bits_data
     ,output [63:0]  io_store_req_bits_mask
     ,output [5:0]   io_store_req_bits_id
     ,output         io_store_main_pipe_hit_resp_ready
     ,output         io_store_refill_hit_resp_ready
     ,output         io_store_replay_resp_ready
   // cmo
     ,output         io_cmoReq_valid
     ,output [5:0]   io_cmoReq_bits_opcode
     ,output [47:0]  io_cmoReq_bits_address
     ,output         io_cmoResp_ready
   // atomic
     ,output         io_atomics_req_valid
     ,output [4:0]   io_atomics_req_bits_cmd
     ,output [47:0]  io_atomics_req_bits_addr
     ,output [47:0]  io_atomics_req_bits_vaddr
     ,output [2:0]   io_atomics_req_bits_word_idx
     ,output [127:0] io_atomics_req_bits_amoData
     ,output [15:0]  io_atomics_req_bits_amoMask
     ,output [127:0] io_atomics_req_bits_amoCmp
     ,output         io_atomics_resp_ready

// DCache 返回给激励端的握手、响应和流水线状态
     ,input          io_load_0_req_ready
     ,input          io_load_0_resp_valid
     ,input  [63:0]  io_load_0_resp_bits_data
     ,input  [5:0]   io_load_0_resp_bits_id
     ,input          io_load_0_resp_bits_miss
     ,input          io_load_0_resp_bits_replay
     ,input          io_load_0_resp_bits_need_fast_replay
     ,input  [3:0]   io_load_0_resp_bits_replayCarry_real_way_en
     ,input          io_load_0_resp_bits_replayCarry_valid
     ,input  [3:0]   io_load_0_resp_bits_mshr_id
     ,input          io_load_0_resp_bits_handled
     ,input          io_load_0_resp_bits_real_miss
     ,input          io_load_0_resp_bits_replacementUpdated
     ,input          io_load_0_s1_fast_replay
     ,input          io_load_0_s1_disable_fast_wakeup

     ,input          io_load_1_req_ready
     ,input          io_load_1_resp_valid
     ,input  [63:0]  io_load_1_resp_bits_data
     ,input  [5:0]   io_load_1_resp_bits_id
     ,input          io_load_1_resp_bits_miss
     ,input          io_load_1_resp_bits_replay
     ,input          io_load_1_resp_bits_need_fast_replay
     ,input  [3:0]   io_load_1_resp_bits_replayCarry_real_way_en
     ,input          io_load_1_resp_bits_replayCarry_valid
     ,input  [3:0]   io_load_1_resp_bits_mshr_id
     ,input          io_load_1_resp_bits_handled
     ,input          io_load_1_resp_bits_real_miss
     ,input          io_load_1_resp_bits_replacementUpdated
     ,input          io_load_1_s1_fast_replay
     ,input          io_load_1_s1_disable_fast_wakeup

     ,input          io_store_req_ready
     ,input          io_store_main_pipe_hit_resp_valid
     ,input          io_store_main_pipe_hit_resp_bits_miss
     ,input          io_store_main_pipe_hit_resp_bits_replay
     ,input  [5:0]   io_store_main_pipe_hit_resp_bits_id
     ,input          io_store_refill_hit_resp_valid
     ,input          io_store_refill_hit_resp_bits_miss
     ,input          io_store_refill_hit_resp_bits_replay
     ,input  [5:0]   io_store_refill_hit_resp_bits_id
     ,input          io_store_replay_resp_valid
     ,input          io_store_replay_resp_bits_miss
     ,input          io_store_replay_resp_bits_replay
     ,input  [5:0]   io_store_replay_resp_bits_id

     ,input          io_cmoReq_ready
     ,input          io_cmoResp_valid
     ,input  [47:0]  io_cmoResp_bits_address
     ,input          io_cmoResp_bits_error

     ,input          io_atomics_req_ready
     ,input          io_atomics_resp_valid
     ,input  [127:0] io_atomics_resp_bits_data
     ,input          io_atomics_resp_bits_replay
     ,input          io_atomics_resp_bits_lr_sc_valid
     ,input          io_atomics_lr_block
);

// Load 0：S0 直接发送，S1/S2 每拍推进。
assign io_load_0_req_valid = pipe0_load_valid;
assign io_load_0_req_bits_cmd = pipe0_load_cmd;
assign io_load_0_req_bits_vaddr = pipe0_load_vaddr;
assign io_load_0_req_bits_id = pipe0_load_id;
assign io_load_0_req_bits_lqIdx_flag = pipe0_load_lqptr_flag;
assign io_load_0_req_bits_lqIdx_value = pipe0_load_lqptr_value[3:0];
assign io_load_0_s0_pc = pipe0_load_s0_pc;
assign io_load_0_is128Req = pipe0_load_is128Req;
assign io_load_0_resp_ready = 1'b1;

logic load0_s2_kill_d1;
always_ff @(posedge clock) begin
    if (reset) begin
        io_load_0_s1_paddr <= '0;
        io_load_0_s1_kill <= 1'b0;
        load0_s2_kill_d1 <= 1'b0;
        io_load_0_s2_kill <= 1'b0;
    end else begin
        io_load_0_s1_paddr <= pipe0_load_valid ? pipe0_load_s1_paddr : '0;
        io_load_0_s1_kill <= pipe0_load_valid && pipe0_load_s1_kill;
        load0_s2_kill_d1 <= pipe0_load_valid && pipe0_load_s2_kill;
        io_load_0_s2_kill <= load0_s2_kill_d1;
    end
end

// Load 1：S0 直接发送，S1/S2 每拍推进。
assign io_load_1_req_valid = pipe1_load_valid;
assign io_load_1_req_bits_cmd = pipe1_load_cmd;
assign io_load_1_req_bits_vaddr = pipe1_load_vaddr;
assign io_load_1_req_bits_id = pipe1_load_id;
assign io_load_1_req_bits_lqIdx_flag = pipe1_load_lqptr_flag;
assign io_load_1_req_bits_lqIdx_value = pipe1_load_lqptr_value[3:0];
assign io_load_1_s0_pc = pipe1_load_s0_pc;
assign io_load_1_is128Req = pipe1_load_is128Req;
assign io_load_1_resp_ready = 1'b1;

logic load1_s2_kill_d1;
always_ff @(posedge clock) begin
    if (reset) begin
        io_load_1_s1_paddr <= '0;
        io_load_1_s1_kill <= 1'b0;
        load1_s2_kill_d1 <= 1'b0;
        io_load_1_s2_kill <= 1'b0;
    end else begin
        io_load_1_s1_paddr <= pipe1_load_valid ? pipe1_load_s1_paddr : '0;
        io_load_1_s1_kill <= pipe1_load_valid && pipe1_load_s1_kill;
        load1_s2_kill_d1 <= pipe1_load_valid && pipe1_load_s2_kill;
        io_load_1_s2_kill <= load1_s2_kill_d1;
    end
end

// Store、CMO 和 atomic 的请求在激励给出的当拍发送。
assign io_store_req_valid = store_valid;
assign io_store_req_bits_cmd = store_cmd;
assign io_store_req_bits_addr = store_paddr;
assign io_store_req_bits_vaddr = store_vaddr;
assign io_store_req_bits_data = store_data;
assign io_store_req_bits_mask = store_mask;
assign io_store_req_bits_id = store_id;
assign io_store_main_pipe_hit_resp_ready = 1'b1;
assign io_store_refill_hit_resp_ready = 1'b1;
assign io_store_replay_resp_ready = 1'b1;

assign io_cmoReq_valid = cmo_valid;
assign io_cmoReq_bits_address = cmo_paddr;
assign io_cmoReq_bits_opcode = cmo_opcode;
assign io_cmoResp_ready = 1'b1;

assign io_atomics_req_valid = atomic_valid;
assign io_atomics_req_bits_cmd = atomic_cmd;
assign io_atomics_req_bits_addr = atomic_paddr;
assign io_atomics_req_bits_vaddr = atomic_vaddr;
assign io_atomics_req_bits_word_idx = atomic_word_idx[2:0];
assign io_atomics_req_bits_amoData = atomic_amoData;
assign io_atomics_req_bits_amoMask = atomic_amoMask;
assign io_atomics_req_bits_amoCmp = atomic_amoCmp;
assign io_atomics_resp_ready = 1'b1;

// DCache 的反馈当拍返回激励端。
assign pipe0_load_req_ready = io_load_0_req_ready;
assign pipe0_load_resp_valid = io_load_0_resp_valid;
assign pipe0_load_resp_bits_data = io_load_0_resp_bits_data;
assign pipe0_load_resp_bits_id = io_load_0_resp_bits_id;
assign pipe0_load_resp_bits_miss = io_load_0_resp_bits_miss;
assign pipe0_load_resp_bits_replay = io_load_0_resp_bits_replay;
assign pipe0_load_resp_bits_need_fast_replay = io_load_0_resp_bits_need_fast_replay;
assign pipe0_load_resp_bits_replayCarry_real_way_en = io_load_0_resp_bits_replayCarry_real_way_en;
assign pipe0_load_resp_bits_replayCarry_valid = io_load_0_resp_bits_replayCarry_valid;
assign pipe0_load_resp_bits_mshr_id = io_load_0_resp_bits_mshr_id;
assign pipe0_load_resp_bits_handled = io_load_0_resp_bits_handled;
assign pipe0_load_resp_bits_real_miss = io_load_0_resp_bits_real_miss;
assign pipe0_load_resp_bits_replacementUpdated = io_load_0_resp_bits_replacementUpdated;
assign pipe0_load_s1_fast_replay = io_load_0_s1_fast_replay;
assign pipe0_load_s1_disable_fast_wakeup = io_load_0_s1_disable_fast_wakeup;

assign pipe1_load_req_ready = io_load_1_req_ready;
assign pipe1_load_resp_valid = io_load_1_resp_valid;
assign pipe1_load_resp_bits_data = io_load_1_resp_bits_data;
assign pipe1_load_resp_bits_id = io_load_1_resp_bits_id;
assign pipe1_load_resp_bits_miss = io_load_1_resp_bits_miss;
assign pipe1_load_resp_bits_replay = io_load_1_resp_bits_replay;
assign pipe1_load_resp_bits_need_fast_replay = io_load_1_resp_bits_need_fast_replay;
assign pipe1_load_resp_bits_replayCarry_real_way_en = io_load_1_resp_bits_replayCarry_real_way_en;
assign pipe1_load_resp_bits_replayCarry_valid = io_load_1_resp_bits_replayCarry_valid;
assign pipe1_load_resp_bits_mshr_id = io_load_1_resp_bits_mshr_id;
assign pipe1_load_resp_bits_handled = io_load_1_resp_bits_handled;
assign pipe1_load_resp_bits_real_miss = io_load_1_resp_bits_real_miss;
assign pipe1_load_resp_bits_replacementUpdated = io_load_1_resp_bits_replacementUpdated;
assign pipe1_load_s1_fast_replay = io_load_1_s1_fast_replay;
assign pipe1_load_s1_disable_fast_wakeup = io_load_1_s1_disable_fast_wakeup;

assign store_req_ready = io_store_req_ready;
assign store_main_pipe_hit_resp_valid = io_store_main_pipe_hit_resp_valid;
assign store_main_pipe_hit_resp_bits_miss = io_store_main_pipe_hit_resp_bits_miss;
assign store_main_pipe_hit_resp_bits_replay = io_store_main_pipe_hit_resp_bits_replay;
assign store_main_pipe_hit_resp_bits_id = io_store_main_pipe_hit_resp_bits_id;
assign store_refill_hit_resp_valid = io_store_refill_hit_resp_valid;
assign store_refill_hit_resp_bits_miss = io_store_refill_hit_resp_bits_miss;
assign store_refill_hit_resp_bits_replay = io_store_refill_hit_resp_bits_replay;
assign store_refill_hit_resp_bits_id = io_store_refill_hit_resp_bits_id;
assign store_replay_resp_valid = io_store_replay_resp_valid;
assign store_replay_resp_bits_miss = io_store_replay_resp_bits_miss;
assign store_replay_resp_bits_replay = io_store_replay_resp_bits_replay;
assign store_replay_resp_bits_id = io_store_replay_resp_bits_id;

assign cmo_req_ready = io_cmoReq_ready;
assign cmo_resp_valid = io_cmoResp_valid;
assign cmo_resp_bits_address = io_cmoResp_bits_address;
assign cmo_resp_bits_error = io_cmoResp_bits_error;

assign atomic_req_ready = io_atomics_req_ready;
assign atomic_resp_valid = io_atomics_resp_valid;
assign atomic_resp_bits_data = io_atomics_resp_bits_data;
assign atomic_resp_bits_replay = io_atomics_resp_bits_replay;
assign atomic_resp_bits_lr_sc_valid = io_atomics_resp_bits_lr_sc_valid;
assign atomic_lr_block = io_atomics_lr_block;

endmodule
