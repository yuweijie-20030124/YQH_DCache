// 顶层先把 C++ 激励接口接到 LSU adapter。
// DCache 和 IdealL2 通过下方实例连接。
`include "simLSU/adapter.sv"
`include "simL2/IdealL2.sv"

module top (
     input          clock
    ,input          reset
    // stimulus pipe0 load input
    ,input          pipe0_load_valid
    ,input          pipe0_load_s1_kill
    ,input          pipe0_load_s2_kill
    ,input [47:0]   pipe0_load_s0_pc
    ,input          pipe0_load_is128Req
    ,input [47:0]   pipe0_load_s1_paddr
    ,input [4:0]    pipe0_load_cmd
    ,input [47:0]   pipe0_load_vaddr
    ,input [5:0]    pipe0_load_id
    ,input [7:0]    pipe0_load_ldptr_width
    ,input          pipe0_load_lqptr_flag
    ,input [7:0]    pipe0_load_lqptr_value
    // stimulus pipe1 load input
    ,input          pipe1_load_valid
    ,input          pipe1_load_s1_kill
    ,input          pipe1_load_s2_kill
    ,input [47:0]   pipe1_load_s0_pc
    ,input          pipe1_load_is128Req
    ,input [47:0]   pipe1_load_s1_paddr
    ,input [4:0]    pipe1_load_cmd
    ,input [47:0]   pipe1_load_vaddr
    ,input [5:0]    pipe1_load_id
    ,input [7:0]    pipe1_load_ldptr_width
    ,input          pipe1_load_lqptr_flag
    ,input [7:0]    pipe1_load_lqptr_value
    // stimulus store input
    ,input          store_valid
    ,input [4:0]    store_cmd
    ,input [47:0]   store_paddr
    ,input [47:0]   store_vaddr
    ,input [511:0]  store_data
    ,input [63:0]   store_mask
    ,input [5:0]    store_id
    // stimulus cmo input
    ,input          cmo_valid
    ,input [47:0]   cmo_paddr
    ,input [5:0]    cmo_opcode
    // stimulus atomic input
    ,input          atomic_valid
    ,input [4:0]    atomic_cmd
    ,input [47:0]   atomic_paddr
    ,input [47:0]   atomic_vaddr
    ,input [7:0]    atomic_word_idx
    ,input [127:0]  atomic_amoData
    ,input [15:0]   atomic_amoMask
    ,input [127:0]  atomic_amoCmp
    // stimulus DCache miss notifications
    ,output         refill_wakeup_valid
    ,output [3:0]   refill_wakeup_mshr_id
    ,output         load_replay_valid
    ,output [3:0]   load_replay_mshr_id
    // stimulus pipe0 load output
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
    // stimulus pipe1 load output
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
    // stimulus store output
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
    // stimulus cmo output
    ,output         cmo_req_ready
    ,output         cmo_resp_valid
    ,output [47:0]  cmo_resp_bits_address
    ,output         cmo_resp_bits_error
    // stimulus atomic output
    ,output         atomic_req_ready
    ,output         atomic_resp_valid
    ,output [127:0] atomic_resp_bits_data
    ,output         atomic_resp_bits_replay
    ,output         atomic_resp_bits_lr_sc_valid
    ,output         atomic_lr_block
    // stimulus snoop input
    ,input          snoop_valid
    ,input [1:0]    snoop_opcode
    ,input [47:0]   snoop_paddr
    ,input [1:0]    snoop_alias
    ,input [7:0]    snoop_id
    // stimulus snoop output
    ,output         snoop_ready
);

    // LSU adapter 与 DCache 之间的全部接口线。
    wire         io_load_0_req_valid;
    wire [4:0]   io_load_0_req_bits_cmd;
    wire [47:0]  io_load_0_req_bits_vaddr;
    wire [5:0]   io_load_0_req_bits_id;
    wire         io_load_0_req_bits_lqIdx_flag;
    wire [3:0]   io_load_0_req_bits_lqIdx_value;
    wire         io_load_0_resp_ready;
    wire         io_load_0_s1_kill;
    wire         io_load_0_s2_kill;
    wire [47:0]  io_load_0_s0_pc;
    wire         io_load_0_is128Req;
    wire [47:0]  io_load_0_s1_paddr;
    wire         io_load_1_req_valid;
    wire [4:0]   io_load_1_req_bits_cmd;
    wire [47:0]  io_load_1_req_bits_vaddr;
    wire [5:0]   io_load_1_req_bits_id;
    wire         io_load_1_req_bits_lqIdx_flag;
    wire [3:0]   io_load_1_req_bits_lqIdx_value;
    wire         io_load_1_resp_ready;
    wire         io_load_1_s1_kill;
    wire         io_load_1_s2_kill;
    wire [47:0]  io_load_1_s0_pc;
    wire         io_load_1_is128Req;
    wire [47:0]  io_load_1_s1_paddr;
    wire         io_store_req_valid;
    wire [4:0]   io_store_req_bits_cmd;
    wire [47:0]  io_store_req_bits_vaddr;
    wire [47:0]  io_store_req_bits_addr;
    wire [511:0] io_store_req_bits_data;
    wire [63:0]  io_store_req_bits_mask;
    wire [5:0]   io_store_req_bits_id;
    wire         io_store_main_pipe_hit_resp_ready;
    wire         io_store_refill_hit_resp_ready;
    wire         io_store_replay_resp_ready;
    wire         io_cmoReq_valid;
    wire [5:0]   io_cmoReq_bits_opcode;
    wire [47:0]  io_cmoReq_bits_address;
    wire         io_cmoResp_ready;
    wire         io_atomics_req_valid;
    wire [4:0]   io_atomics_req_bits_cmd;
    wire [47:0]  io_atomics_req_bits_addr;
    wire [47:0]  io_atomics_req_bits_vaddr;
    wire [2:0]   io_atomics_req_bits_word_idx;
    wire [127:0] io_atomics_req_bits_amoData;
    wire [15:0]  io_atomics_req_bits_amoMask;
    wire [127:0] io_atomics_req_bits_amoCmp;
    wire         io_atomics_resp_ready;
    wire         io_load_0_req_ready;
    wire         io_load_0_resp_valid;
    wire [63:0]  io_load_0_resp_bits_data;
    wire [5:0]   io_load_0_resp_bits_id;
    wire         io_load_0_resp_bits_miss;
    wire         io_load_0_resp_bits_replay;
    wire         io_load_0_resp_bits_need_fast_replay;
    wire [3:0]   io_load_0_resp_bits_replayCarry_real_way_en;
    wire         io_load_0_resp_bits_replayCarry_valid;
    wire [3:0]   io_load_0_resp_bits_mshr_id;
    wire         io_load_0_resp_bits_handled;
    wire         io_load_0_resp_bits_real_miss;
    wire         io_load_0_resp_bits_replacementUpdated;
    wire         io_load_0_s1_fast_replay;
    wire         io_load_0_s1_disable_fast_wakeup;
    wire         io_load_1_req_ready;
    wire         io_load_1_resp_valid;
    wire [63:0]  io_load_1_resp_bits_data;
    wire [5:0]   io_load_1_resp_bits_id;
    wire         io_load_1_resp_bits_miss;
    wire         io_load_1_resp_bits_replay;
    wire         io_load_1_resp_bits_need_fast_replay;
    wire [3:0]   io_load_1_resp_bits_replayCarry_real_way_en;
    wire         io_load_1_resp_bits_replayCarry_valid;
    wire [3:0]   io_load_1_resp_bits_mshr_id;
    wire         io_load_1_resp_bits_handled;
    wire         io_load_1_resp_bits_real_miss;
    wire         io_load_1_resp_bits_replacementUpdated;
    wire         io_load_1_s1_fast_replay;
    wire         io_load_1_s1_disable_fast_wakeup;
    wire         io_store_req_ready;
    wire         io_store_main_pipe_hit_resp_valid;
    wire         io_store_main_pipe_hit_resp_bits_miss;
    wire         io_store_main_pipe_hit_resp_bits_replay;
    wire [5:0]   io_store_main_pipe_hit_resp_bits_id;
    wire         io_store_refill_hit_resp_valid;
    wire         io_store_refill_hit_resp_bits_miss;
    wire         io_store_refill_hit_resp_bits_replay;
    wire [5:0]   io_store_refill_hit_resp_bits_id;
    wire         io_store_replay_resp_valid;
    wire         io_store_replay_resp_bits_miss;
    wire         io_store_replay_resp_bits_replay;
    wire [5:0]   io_store_replay_resp_bits_id;
    wire         io_cmoReq_ready;
    wire         io_cmoResp_valid;
    wire [47:0]  io_cmoResp_bits_address;
    wire         io_cmoResp_bits_error;
    wire         io_atomics_req_ready;
    wire         io_atomics_resp_valid;
    wire [127:0] io_atomics_resp_bits_data;
    wire         io_atomics_resp_bits_replay;
    wire         io_atomics_resp_bits_lr_sc_valid;
    wire         io_atomics_lr_block;

    // adapter module
    // DCache 与 IdealL2 的 Compact-CHI 通道和旁带信号。
    wire io_wfi_safe;
    wire io_l2_req_ready;
    wire io_l2_req_valid;
    wire [7:0] io_l2_req_bits_txnID;
    wire [6:0] io_l2_req_bits_srcID;
    wire [6:0] io_l2_req_bits_tgtID;
    wire [5:0] io_l2_req_bits_opcode;
    wire [2:0] io_l2_req_bits_size;
    wire [47:0] io_l2_req_bits_addr;
    wire [1:0] io_l2_req_bits_tagAlias;
    wire io_l2_req_bits_ns;
    wire [1:0] io_l2_req_bits_order;
    wire [3:0] io_l2_req_bits_memAttr;
    wire io_l2_req_bits_excl;
    wire io_l2_req_bits_expCompData;
    wire io_l2_req_bits_expCompStash;
    wire io_l2_req_bits_wayValid;
    wire [1:0] io_l2_req_bits_way;
    wire io_l2_req_bits_traceTag;
    wire io_l2_evt_ready;
    wire io_l2_evt_valid;
    wire [7:0] io_l2_evt_bits_txnID;
    wire [6:0] io_l2_evt_bits_srcID;
    wire [6:0] io_l2_evt_bits_tgtID;
    wire io_l2_evt_bits_opcode;
    wire [47:0] io_l2_evt_bits_addr;
    wire io_l2_evt_bits_ns;
    wire io_l2_evt_bits_memAttr;
    wire io_l2_evt_bits_wayValid;
    wire [1:0] io_l2_evt_bits_way;
    wire io_l2_evt_bits_traceTag;
    wire io_l2_txRsp_ready;
    wire io_l2_txRsp_valid;
    wire [7:0] io_l2_txRsp_bits_txnID;
    wire [6:0] io_l2_txRsp_bits_srcID;
    wire [6:0] io_l2_txRsp_bits_tgtID;
    wire io_l2_txRsp_bits_opcode;
    wire [1:0] io_l2_txRsp_bits_respErr;
    wire [2:0] io_l2_txRsp_bits_resp;
    wire io_l2_txRsp_bits_traceTag;
    wire io_l2_txDat_ready;
    wire io_l2_txDat_valid;
    wire [7:0] io_l2_txDat_bits_txnID;
    wire [6:0] io_l2_txDat_bits_srcID;
    wire [6:0] io_l2_txDat_bits_tgtID;
    wire [1:0] io_l2_txDat_bits_opcode;
    wire [1:0] io_l2_txDat_bits_respErr;
    wire [2:0] io_l2_txDat_bits_resp;
    wire io_l2_txDat_bits_dataID;
    wire [255:0] io_l2_txDat_bits_data;
    wire [31:0] io_l2_txDat_bits_byteEnable;
    wire io_l2_txDat_bits_traceTag;
    wire io_l2_rxRsp_ready;
    wire io_l2_rxRsp_valid;
    wire [7:0] io_l2_rxRsp_bits_txnID;
    wire [6:0] io_l2_rxRsp_bits_srcID;
    wire [6:0] io_l2_rxRsp_bits_tgtID;
    wire [2:0] io_l2_rxRsp_bits_opcode;
    wire [7:0] io_l2_rxRsp_bits_dbID;
    wire [1:0] io_l2_rxRsp_bits_respErr;
    wire [2:0] io_l2_rxRsp_bits_resp;
    wire [2:0] io_l2_rxRsp_bits_cBusy;
    wire io_l2_rxRsp_bits_traceTag;
    wire io_l2_rxDat_ready;
    wire io_l2_rxDat_valid;
    wire [7:0] io_l2_rxDat_bits_txnID;
    wire [6:0] io_l2_rxDat_bits_srcID;
    wire [6:0] io_l2_rxDat_bits_tgtID;
    wire io_l2_rxDat_bits_opcode;
    wire [7:0] io_l2_rxDat_bits_dbID;
    wire [1:0] io_l2_rxDat_bits_respErr;
    wire [2:0] io_l2_rxDat_bits_resp;
    wire [4:0] io_l2_rxDat_bits_dataSource;
    wire [2:0] io_l2_rxDat_bits_cBusy;
    wire io_l2_rxDat_bits_dataID;
    wire [255:0] io_l2_rxDat_bits_data;
    wire io_l2_rxDat_bits_traceTag;
    wire io_l2_rxSnp_ready;
    wire io_l2_rxSnp_valid;
    wire [7:0] io_l2_rxSnp_bits_txnID;
    wire [6:0] io_l2_rxSnp_bits_srcID;
    wire [6:0] io_l2_rxSnp_bits_tgtID;
    wire [1:0] io_l2_rxSnp_bits_opcode;
    wire [44:0] io_l2_rxSnp_bits_addr;
    wire [1:0] io_l2_rxSnp_bits_tagAlias;
    wire io_l2_rxSnp_bits_ns;
    wire io_l2_rxSnp_bits_traceTag;
    wire io_release_valid;
    wire [47:0] io_release_bits_paddr;

    // DCache 独有的观测输出。

    adapter u_adapter (
        // system signals
         .clock (clock)
        ,.reset (reset)
        // stimulus pipe0 load input
        ,.pipe0_load_valid       (pipe0_load_valid      )
        ,.pipe0_load_s1_kill     (pipe0_load_s1_kill    )
        ,.pipe0_load_s2_kill     (pipe0_load_s2_kill    )
        ,.pipe0_load_s0_pc       (pipe0_load_s0_pc      )
        ,.pipe0_load_is128Req    (pipe0_load_is128Req   )
        ,.pipe0_load_s1_paddr    (pipe0_load_s1_paddr   )
        ,.pipe0_load_cmd         (pipe0_load_cmd        )
        ,.pipe0_load_vaddr       (pipe0_load_vaddr      )
        ,.pipe0_load_id          (pipe0_load_id         )
        ,.pipe0_load_ldptr_width (pipe0_load_ldptr_width)
        ,.pipe0_load_lqptr_flag  (pipe0_load_lqptr_flag )
        ,.pipe0_load_lqptr_value (pipe0_load_lqptr_value)
        // stimulus pipe1 load input
        ,.pipe1_load_valid       (pipe1_load_valid      )
        ,.pipe1_load_s1_kill     (pipe1_load_s1_kill    )
        ,.pipe1_load_s2_kill     (pipe1_load_s2_kill    )
        ,.pipe1_load_s0_pc       (pipe1_load_s0_pc      )
        ,.pipe1_load_is128Req    (pipe1_load_is128Req   )
        ,.pipe1_load_s1_paddr    (pipe1_load_s1_paddr   )
        ,.pipe1_load_cmd         (pipe1_load_cmd        )
        ,.pipe1_load_vaddr       (pipe1_load_vaddr      )
        ,.pipe1_load_id          (pipe1_load_id         )
        ,.pipe1_load_ldptr_width (pipe1_load_ldptr_width)
        ,.pipe1_load_lqptr_flag  (pipe1_load_lqptr_flag )
        ,.pipe1_load_lqptr_value (pipe1_load_lqptr_value)
        // stimulus store input
        ,.store_valid (store_valid)
        ,.store_cmd   (store_cmd  )
        ,.store_paddr (store_paddr)
        ,.store_vaddr (store_vaddr)
        ,.store_data  (store_data )
        ,.store_mask  (store_mask )
        ,.store_id    (store_id   )
        // stimulus cmo input
        ,.cmo_valid  (cmo_valid )
        ,.cmo_paddr  (cmo_paddr )
        ,.cmo_opcode (cmo_opcode)
        // stimulus atomic input
        ,.atomic_valid    (atomic_valid   )
        ,.atomic_cmd      (atomic_cmd     )
        ,.atomic_paddr    (atomic_paddr   )
        ,.atomic_vaddr    (atomic_vaddr   )
        ,.atomic_word_idx (atomic_word_idx)
        ,.atomic_amoData  (atomic_amoData )
        ,.atomic_amoMask  (atomic_amoMask )
        ,.atomic_amoCmp   (atomic_amoCmp  )
        // response outputs
        ,.pipe0_load_req_ready                         (pipe0_load_req_ready                        )
        ,.pipe0_load_resp_valid                        (pipe0_load_resp_valid                       )
        ,.pipe0_load_resp_bits_data                    (pipe0_load_resp_bits_data                   )
        ,.pipe0_load_resp_bits_id                      (pipe0_load_resp_bits_id                     )
        ,.pipe0_load_resp_bits_miss                    (pipe0_load_resp_bits_miss                   )
        ,.pipe0_load_resp_bits_replay                  (pipe0_load_resp_bits_replay                 )
        ,.pipe0_load_resp_bits_need_fast_replay        (pipe0_load_resp_bits_need_fast_replay       )
        ,.pipe0_load_resp_bits_replayCarry_real_way_en (pipe0_load_resp_bits_replayCarry_real_way_en)
        ,.pipe0_load_resp_bits_replayCarry_valid       (pipe0_load_resp_bits_replayCarry_valid      )
        ,.pipe0_load_resp_bits_mshr_id                 (pipe0_load_resp_bits_mshr_id                )
        ,.pipe0_load_resp_bits_handled                 (pipe0_load_resp_bits_handled                )
        ,.pipe0_load_resp_bits_real_miss               (pipe0_load_resp_bits_real_miss              )
        ,.pipe0_load_resp_bits_replacementUpdated      (pipe0_load_resp_bits_replacementUpdated     )
        ,.pipe0_load_s1_fast_replay                    (pipe0_load_s1_fast_replay                   )
        ,.pipe0_load_s1_disable_fast_wakeup            (pipe0_load_s1_disable_fast_wakeup           )
        ,.pipe1_load_req_ready                         (pipe1_load_req_ready                        )
        ,.pipe1_load_resp_valid                        (pipe1_load_resp_valid                       )
        ,.pipe1_load_resp_bits_data                    (pipe1_load_resp_bits_data                   )
        ,.pipe1_load_resp_bits_id                      (pipe1_load_resp_bits_id                     )
        ,.pipe1_load_resp_bits_miss                    (pipe1_load_resp_bits_miss                   )
        ,.pipe1_load_resp_bits_replay                  (pipe1_load_resp_bits_replay                 )
        ,.pipe1_load_resp_bits_need_fast_replay        (pipe1_load_resp_bits_need_fast_replay       )
        ,.pipe1_load_resp_bits_replayCarry_real_way_en (pipe1_load_resp_bits_replayCarry_real_way_en)
        ,.pipe1_load_resp_bits_replayCarry_valid       (pipe1_load_resp_bits_replayCarry_valid      )
        ,.pipe1_load_resp_bits_mshr_id                 (pipe1_load_resp_bits_mshr_id                )
        ,.pipe1_load_resp_bits_handled                 (pipe1_load_resp_bits_handled                )
        ,.pipe1_load_resp_bits_real_miss               (pipe1_load_resp_bits_real_miss              )
        ,.pipe1_load_resp_bits_replacementUpdated      (pipe1_load_resp_bits_replacementUpdated     )
        ,.pipe1_load_s1_fast_replay                    (pipe1_load_s1_fast_replay                   )
        ,.pipe1_load_s1_disable_fast_wakeup            (pipe1_load_s1_disable_fast_wakeup           )
        ,.store_req_ready                              (store_req_ready                             )
        ,.store_main_pipe_hit_resp_valid               (store_main_pipe_hit_resp_valid              )
        ,.store_main_pipe_hit_resp_bits_miss           (store_main_pipe_hit_resp_bits_miss          )
        ,.store_main_pipe_hit_resp_bits_replay         (store_main_pipe_hit_resp_bits_replay        )
        ,.store_main_pipe_hit_resp_bits_id             (store_main_pipe_hit_resp_bits_id            )
        ,.store_refill_hit_resp_valid                  (store_refill_hit_resp_valid                 )
        ,.store_refill_hit_resp_bits_miss              (store_refill_hit_resp_bits_miss             )
        ,.store_refill_hit_resp_bits_replay            (store_refill_hit_resp_bits_replay           )
        ,.store_refill_hit_resp_bits_id                (store_refill_hit_resp_bits_id               )
        ,.store_replay_resp_valid                      (store_replay_resp_valid                     )
        ,.store_replay_resp_bits_miss                  (store_replay_resp_bits_miss                 )
        ,.store_replay_resp_bits_replay                (store_replay_resp_bits_replay               )
        ,.store_replay_resp_bits_id                    (store_replay_resp_bits_id                   )
        ,.cmo_req_ready                                (cmo_req_ready                               )
        ,.cmo_resp_valid                               (cmo_resp_valid                              )
        ,.cmo_resp_bits_address                        (cmo_resp_bits_address                       )
        ,.cmo_resp_bits_error                          (cmo_resp_bits_error                         )
        ,.atomic_req_ready                             (atomic_req_ready                            )
        ,.atomic_resp_valid                            (atomic_resp_valid                           )
        ,.atomic_resp_bits_data                        (atomic_resp_bits_data                       )
        ,.atomic_resp_bits_replay                      (atomic_resp_bits_replay                     )
        ,.atomic_resp_bits_lr_sc_valid                 (atomic_resp_bits_lr_sc_valid                )
        ,.atomic_lr_block                              (atomic_lr_block                             )
        // Adapter-to-DCache request and response pins
        ,.io_load_0_req_valid                         (io_load_0_req_valid                        )
        ,.io_load_0_req_bits_cmd                      (io_load_0_req_bits_cmd                     )
        ,.io_load_0_req_bits_vaddr                    (io_load_0_req_bits_vaddr                   )
        ,.io_load_0_req_bits_id                       (io_load_0_req_bits_id                      )
        ,.io_load_0_req_bits_lqIdx_flag               (io_load_0_req_bits_lqIdx_flag              )
        ,.io_load_0_req_bits_lqIdx_value              (io_load_0_req_bits_lqIdx_value             )
        ,.io_load_0_resp_ready                        (io_load_0_resp_ready                       )
        ,.io_load_0_s1_kill                           (io_load_0_s1_kill                          )
        ,.io_load_0_s2_kill                           (io_load_0_s2_kill                          )
        ,.io_load_0_s0_pc                             (io_load_0_s0_pc                            )
        ,.io_load_0_is128Req                          (io_load_0_is128Req                         )
        ,.io_load_0_s1_paddr                          (io_load_0_s1_paddr                         )
        ,.io_load_1_req_valid                         (io_load_1_req_valid                        )
        ,.io_load_1_req_bits_cmd                      (io_load_1_req_bits_cmd                     )
        ,.io_load_1_req_bits_vaddr                    (io_load_1_req_bits_vaddr                   )
        ,.io_load_1_req_bits_id                       (io_load_1_req_bits_id                      )
        ,.io_load_1_req_bits_lqIdx_flag               (io_load_1_req_bits_lqIdx_flag              )
        ,.io_load_1_req_bits_lqIdx_value              (io_load_1_req_bits_lqIdx_value             )
        ,.io_load_1_resp_ready                        (io_load_1_resp_ready                       )
        ,.io_load_1_s1_kill                           (io_load_1_s1_kill                          )
        ,.io_load_1_s2_kill                           (io_load_1_s2_kill                          )
        ,.io_load_1_s0_pc                             (io_load_1_s0_pc                            )
        ,.io_load_1_is128Req                          (io_load_1_is128Req                         )
        ,.io_load_1_s1_paddr                          (io_load_1_s1_paddr                         )
        ,.io_store_req_valid                          (io_store_req_valid                         )
        ,.io_store_req_bits_cmd                       (io_store_req_bits_cmd                      )
        ,.io_store_req_bits_vaddr                     (io_store_req_bits_vaddr                    )
        ,.io_store_req_bits_addr                      (io_store_req_bits_addr                     )
        ,.io_store_req_bits_data                      (io_store_req_bits_data                     )
        ,.io_store_req_bits_mask                      (io_store_req_bits_mask                     )
        ,.io_store_req_bits_id                        (io_store_req_bits_id                       )
        ,.io_store_main_pipe_hit_resp_ready           (io_store_main_pipe_hit_resp_ready          )
        ,.io_store_refill_hit_resp_ready              (io_store_refill_hit_resp_ready             )
        ,.io_store_replay_resp_ready                  (io_store_replay_resp_ready                 )
        ,.io_cmoReq_valid                             (io_cmoReq_valid                            )
        ,.io_cmoReq_bits_opcode                       (io_cmoReq_bits_opcode                      )
        ,.io_cmoReq_bits_address                      (io_cmoReq_bits_address                     )
        ,.io_cmoResp_ready                            (io_cmoResp_ready                           )
        ,.io_atomics_req_valid                        (io_atomics_req_valid                       )
        ,.io_atomics_req_bits_cmd                     (io_atomics_req_bits_cmd                    )
        ,.io_atomics_req_bits_addr                    (io_atomics_req_bits_addr                   )
        ,.io_atomics_req_bits_vaddr                   (io_atomics_req_bits_vaddr                  )
        ,.io_atomics_req_bits_word_idx                (io_atomics_req_bits_word_idx               )
        ,.io_atomics_req_bits_amoData                 (io_atomics_req_bits_amoData                )
        ,.io_atomics_req_bits_amoMask                 (io_atomics_req_bits_amoMask                )
        ,.io_atomics_req_bits_amoCmp                  (io_atomics_req_bits_amoCmp                 )
        ,.io_atomics_resp_ready                       (io_atomics_resp_ready                      )
        ,.io_load_0_req_ready                         (io_load_0_req_ready                        )
        ,.io_load_0_resp_valid                        (io_load_0_resp_valid                       )
        ,.io_load_0_resp_bits_data                    (io_load_0_resp_bits_data                   )
        ,.io_load_0_resp_bits_id                      (io_load_0_resp_bits_id                     )
        ,.io_load_0_resp_bits_miss                    (io_load_0_resp_bits_miss                   )
        ,.io_load_0_resp_bits_replay                  (io_load_0_resp_bits_replay                 )
        ,.io_load_0_resp_bits_need_fast_replay        (io_load_0_resp_bits_need_fast_replay       )
        ,.io_load_0_resp_bits_replayCarry_real_way_en (io_load_0_resp_bits_replayCarry_real_way_en)
        ,.io_load_0_resp_bits_replayCarry_valid       (io_load_0_resp_bits_replayCarry_valid      )
        ,.io_load_0_resp_bits_mshr_id                 (io_load_0_resp_bits_mshr_id                )
        ,.io_load_0_resp_bits_handled                 (io_load_0_resp_bits_handled                )
        ,.io_load_0_resp_bits_real_miss               (io_load_0_resp_bits_real_miss              )
        ,.io_load_0_resp_bits_replacementUpdated      (io_load_0_resp_bits_replacementUpdated     )
        ,.io_load_0_s1_fast_replay                    (io_load_0_s1_fast_replay                   )
        ,.io_load_0_s1_disable_fast_wakeup            (io_load_0_s1_disable_fast_wakeup           )
        ,.io_load_1_req_ready                         (io_load_1_req_ready                        )
        ,.io_load_1_resp_valid                        (io_load_1_resp_valid                       )
        ,.io_load_1_resp_bits_data                    (io_load_1_resp_bits_data                   )
        ,.io_load_1_resp_bits_id                      (io_load_1_resp_bits_id                     )
        ,.io_load_1_resp_bits_miss                    (io_load_1_resp_bits_miss                   )
        ,.io_load_1_resp_bits_replay                  (io_load_1_resp_bits_replay                 )
        ,.io_load_1_resp_bits_need_fast_replay        (io_load_1_resp_bits_need_fast_replay       )
        ,.io_load_1_resp_bits_replayCarry_real_way_en (io_load_1_resp_bits_replayCarry_real_way_en)
        ,.io_load_1_resp_bits_replayCarry_valid       (io_load_1_resp_bits_replayCarry_valid      )
        ,.io_load_1_resp_bits_mshr_id                 (io_load_1_resp_bits_mshr_id                )
        ,.io_load_1_resp_bits_handled                 (io_load_1_resp_bits_handled                )
        ,.io_load_1_resp_bits_real_miss               (io_load_1_resp_bits_real_miss              )
        ,.io_load_1_resp_bits_replacementUpdated      (io_load_1_resp_bits_replacementUpdated     )
        ,.io_load_1_s1_fast_replay                    (io_load_1_s1_fast_replay                   )
        ,.io_load_1_s1_disable_fast_wakeup            (io_load_1_s1_disable_fast_wakeup           )
        ,.io_store_req_ready                          (io_store_req_ready                         )
        ,.io_store_main_pipe_hit_resp_valid           (io_store_main_pipe_hit_resp_valid          )
        ,.io_store_main_pipe_hit_resp_bits_miss       (io_store_main_pipe_hit_resp_bits_miss      )
        ,.io_store_main_pipe_hit_resp_bits_replay     (io_store_main_pipe_hit_resp_bits_replay    )
        ,.io_store_main_pipe_hit_resp_bits_id         (io_store_main_pipe_hit_resp_bits_id        )
        ,.io_store_refill_hit_resp_valid              (io_store_refill_hit_resp_valid             )
        ,.io_store_refill_hit_resp_bits_miss          (io_store_refill_hit_resp_bits_miss         )
        ,.io_store_refill_hit_resp_bits_replay        (io_store_refill_hit_resp_bits_replay       )
        ,.io_store_refill_hit_resp_bits_id            (io_store_refill_hit_resp_bits_id           )
        ,.io_store_replay_resp_valid                  (io_store_replay_resp_valid                 )
        ,.io_store_replay_resp_bits_miss              (io_store_replay_resp_bits_miss             )
        ,.io_store_replay_resp_bits_replay            (io_store_replay_resp_bits_replay           )
        ,.io_store_replay_resp_bits_id                (io_store_replay_resp_bits_id               )
        ,.io_cmoReq_ready                             (io_cmoReq_ready                            )
        ,.io_cmoResp_valid                            (io_cmoResp_valid                           )
        ,.io_cmoResp_bits_address                     (io_cmoResp_bits_address                    )
        ,.io_cmoResp_bits_error                       (io_cmoResp_bits_error                      )
        ,.io_atomics_req_ready                        (io_atomics_req_ready                       )
        ,.io_atomics_resp_valid                       (io_atomics_resp_valid                      )
        ,.io_atomics_resp_bits_data                   (io_atomics_resp_bits_data                  )
        ,.io_atomics_resp_bits_replay                 (io_atomics_resp_bits_replay                )
        ,.io_atomics_resp_bits_lr_sc_valid            (io_atomics_resp_bits_lr_sc_valid           )
        ,.io_atomics_lr_block                         (io_atomics_lr_block                        )
    );

    // DCache 旁带输出当前仅保留观测，不送入 IdealL2。
    wire         io_forwardChi_valid;
    wire [3:0]   io_forwardChi_bits_id;
    wire         io_forwardChi_bits_half;
    wire [255:0] io_forwardChi_bits_data;
    wire         io_forwardMshr_data_valid;
    wire [255:0] io_forwardMshr_data_bits;

    DCache u_dcache (
         .clock                                       (clock                                      )
        ,.reset                                       (reset                                      )
        ,.io_load_0_req_ready                         (io_load_0_req_ready                        )
        ,.io_load_0_req_valid                         (io_load_0_req_valid                        )
        ,.io_load_0_req_bits_cmd                      (io_load_0_req_bits_cmd                     )
        ,.io_load_0_req_bits_vaddr                    (io_load_0_req_bits_vaddr                   )
        ,.io_load_0_req_bits_id                       (io_load_0_req_bits_id                      )
        ,.io_load_0_req_bits_lqIdx_flag               (io_load_0_req_bits_lqIdx_flag              )
        ,.io_load_0_req_bits_lqIdx_value              (io_load_0_req_bits_lqIdx_value             )
        ,.io_load_0_resp_ready                        (io_load_0_resp_ready                       )
        ,.io_load_0_resp_valid                        (io_load_0_resp_valid                       )
        ,.io_load_0_resp_bits_data                    (io_load_0_resp_bits_data                   )
        ,.io_load_0_resp_bits_id                      (io_load_0_resp_bits_id                     )
        ,.io_load_0_resp_bits_miss                    (io_load_0_resp_bits_miss                   )
        ,.io_load_0_resp_bits_replay                  (io_load_0_resp_bits_replay                 )
        ,.io_load_0_resp_bits_need_fast_replay        (io_load_0_resp_bits_need_fast_replay       )
        ,.io_load_0_resp_bits_replayCarry_real_way_en (io_load_0_resp_bits_replayCarry_real_way_en)
        ,.io_load_0_resp_bits_replayCarry_valid       (io_load_0_resp_bits_replayCarry_valid      )
        ,.io_load_0_resp_bits_mshr_id                 (io_load_0_resp_bits_mshr_id                )
        ,.io_load_0_resp_bits_handled                 (io_load_0_resp_bits_handled                )
        ,.io_load_0_resp_bits_real_miss               (io_load_0_resp_bits_real_miss              )
        ,.io_load_0_resp_bits_replacementUpdated      (io_load_0_resp_bits_replacementUpdated     )
        ,.io_load_0_s1_kill                           (io_load_0_s1_kill                          )
        ,.io_load_0_s2_kill                           (io_load_0_s2_kill                          )
        ,.io_load_0_s0_pc                             (io_load_0_s0_pc                            )
        ,.io_load_0_is128Req                          (io_load_0_is128Req                         )
        ,.io_load_0_s1_paddr                          (io_load_0_s1_paddr                         )
        ,.io_load_0_s1_fast_replay                    (io_load_0_s1_fast_replay                   )
        ,.io_load_0_s1_disable_fast_wakeup            (io_load_0_s1_disable_fast_wakeup           )
        ,.io_load_1_req_ready                         (io_load_1_req_ready                        )
        ,.io_load_1_req_valid                         (io_load_1_req_valid                        )
        ,.io_load_1_req_bits_cmd                      (io_load_1_req_bits_cmd                     )
        ,.io_load_1_req_bits_vaddr                    (io_load_1_req_bits_vaddr                   )
        ,.io_load_1_req_bits_id                       (io_load_1_req_bits_id                      )
        ,.io_load_1_req_bits_lqIdx_flag               (io_load_1_req_bits_lqIdx_flag              )
        ,.io_load_1_req_bits_lqIdx_value              (io_load_1_req_bits_lqIdx_value             )
        ,.io_load_1_resp_ready                        (io_load_1_resp_ready                       )
        ,.io_load_1_resp_valid                        (io_load_1_resp_valid                       )
        ,.io_load_1_resp_bits_data                    (io_load_1_resp_bits_data                   )
        ,.io_load_1_resp_bits_id                      (io_load_1_resp_bits_id                     )
        ,.io_load_1_resp_bits_miss                    (io_load_1_resp_bits_miss                   )
        ,.io_load_1_resp_bits_replay                  (io_load_1_resp_bits_replay                 )
        ,.io_load_1_resp_bits_need_fast_replay        (io_load_1_resp_bits_need_fast_replay       )
        ,.io_load_1_resp_bits_replayCarry_real_way_en (io_load_1_resp_bits_replayCarry_real_way_en)
        ,.io_load_1_resp_bits_replayCarry_valid       (io_load_1_resp_bits_replayCarry_valid      )
        ,.io_load_1_resp_bits_mshr_id                 (io_load_1_resp_bits_mshr_id                )
        ,.io_load_1_resp_bits_handled                 (io_load_1_resp_bits_handled                )
        ,.io_load_1_resp_bits_real_miss               (io_load_1_resp_bits_real_miss              )
        ,.io_load_1_resp_bits_replacementUpdated      (io_load_1_resp_bits_replacementUpdated     )
        ,.io_load_1_s1_kill                           (io_load_1_s1_kill                          )
        ,.io_load_1_s2_kill                           (io_load_1_s2_kill                          )
        ,.io_load_1_s0_pc                             (io_load_1_s0_pc                            )
        ,.io_load_1_is128Req                          (io_load_1_is128Req                         )
        ,.io_load_1_s1_paddr                          (io_load_1_s1_paddr                         )
        ,.io_load_1_s1_fast_replay                    (io_load_1_s1_fast_replay                   )
        ,.io_load_1_s1_disable_fast_wakeup            (io_load_1_s1_disable_fast_wakeup           )
        ,.io_store_req_ready                          (io_store_req_ready                         )
        ,.io_store_req_valid                          (io_store_req_valid                         )
        ,.io_store_req_bits_cmd                       (io_store_req_bits_cmd                      )
        ,.io_store_req_bits_vaddr                     (io_store_req_bits_vaddr                    )
        ,.io_store_req_bits_addr                      (io_store_req_bits_addr                     )
        ,.io_store_req_bits_data                      (io_store_req_bits_data                     )
        ,.io_store_req_bits_mask                      (io_store_req_bits_mask                     )
        ,.io_store_req_bits_id                        (io_store_req_bits_id                       )
        ,.io_store_main_pipe_hit_resp_ready           (io_store_main_pipe_hit_resp_ready          )
        ,.io_store_main_pipe_hit_resp_valid           (io_store_main_pipe_hit_resp_valid          )
        ,.io_store_main_pipe_hit_resp_bits_miss       (io_store_main_pipe_hit_resp_bits_miss      )
        ,.io_store_main_pipe_hit_resp_bits_replay     (io_store_main_pipe_hit_resp_bits_replay    )
        ,.io_store_main_pipe_hit_resp_bits_id         (io_store_main_pipe_hit_resp_bits_id        )
        ,.io_store_refill_hit_resp_ready              (io_store_refill_hit_resp_ready             )
        ,.io_store_refill_hit_resp_valid              (io_store_refill_hit_resp_valid             )
        ,.io_store_refill_hit_resp_bits_miss          (io_store_refill_hit_resp_bits_miss         )
        ,.io_store_refill_hit_resp_bits_replay        (io_store_refill_hit_resp_bits_replay       )
        ,.io_store_refill_hit_resp_bits_id            (io_store_refill_hit_resp_bits_id           )
        ,.io_store_replay_resp_ready                  (io_store_replay_resp_ready                 )
        ,.io_store_replay_resp_valid                  (io_store_replay_resp_valid                 )
        ,.io_store_replay_resp_bits_miss              (io_store_replay_resp_bits_miss             )
        ,.io_store_replay_resp_bits_replay            (io_store_replay_resp_bits_replay           )
        ,.io_store_replay_resp_bits_id                (io_store_replay_resp_bits_id               )
        ,.io_atomics_req_ready                        (io_atomics_req_ready                       )
        ,.io_atomics_req_valid                        (io_atomics_req_valid                       )
        ,.io_atomics_req_bits_cmd                     (io_atomics_req_bits_cmd                    )
        ,.io_atomics_req_bits_addr                    (io_atomics_req_bits_addr                   )
        ,.io_atomics_req_bits_vaddr                   (io_atomics_req_bits_vaddr                  )
        ,.io_atomics_req_bits_word_idx                (io_atomics_req_bits_word_idx               )
        ,.io_atomics_req_bits_amoData                 (io_atomics_req_bits_amoData                )
        ,.io_atomics_req_bits_amoMask                 (io_atomics_req_bits_amoMask                )
        ,.io_atomics_req_bits_amoCmp                  (io_atomics_req_bits_amoCmp                 )
        ,.io_atomics_resp_ready                       (io_atomics_resp_ready                      )
        ,.io_atomics_resp_valid                       (io_atomics_resp_valid                      )
        ,.io_atomics_resp_bits_data                   (io_atomics_resp_bits_data                  )
        ,.io_atomics_resp_bits_replay                 (io_atomics_resp_bits_replay                )
        ,.io_atomics_resp_bits_lr_sc_valid            (io_atomics_resp_bits_lr_sc_valid           )
        ,.io_atomics_lr_block                         (io_atomics_lr_block                        )
        ,.io_cmoReq_ready                             (io_cmoReq_ready                            )
        ,.io_cmoReq_valid                             (io_cmoReq_valid                            )
        ,.io_cmoReq_bits_opcode                       (io_cmoReq_bits_opcode                      )
        ,.io_cmoReq_bits_address                      (io_cmoReq_bits_address                     )
        ,.io_cmoResp_ready                            (io_cmoResp_ready                           )
        ,.io_cmoResp_valid                            (io_cmoResp_valid                           )
        ,.io_cmoResp_bits_address                     (io_cmoResp_bits_address                    )
        ,.io_cmoResp_bits_error                       (io_cmoResp_bits_error                      )
        ,.io_wfi_req                                  (1'b0                                       )
        ,.io_wfi_safe                                 (io_wfi_safe                                )
        ,.io_l2_req_ready                             (io_l2_req_ready                            )
        ,.io_l2_req_valid                             (io_l2_req_valid                            )
        ,.io_l2_req_bits_txnID                        (io_l2_req_bits_txnID                       )
        ,.io_l2_req_bits_srcID                        (io_l2_req_bits_srcID                       )
        ,.io_l2_req_bits_tgtID                        (io_l2_req_bits_tgtID                       )
        ,.io_l2_req_bits_opcode                       (io_l2_req_bits_opcode                      )
        ,.io_l2_req_bits_size                         (io_l2_req_bits_size                        )
        ,.io_l2_req_bits_addr                         (io_l2_req_bits_addr                        )
        ,.io_l2_req_bits_tagAlias                     (io_l2_req_bits_tagAlias                    )
        ,.io_l2_req_bits_ns                           (io_l2_req_bits_ns                          )
        ,.io_l2_req_bits_order                        (io_l2_req_bits_order                       )
        ,.io_l2_req_bits_memAttr                      (io_l2_req_bits_memAttr                     )
        ,.io_l2_req_bits_excl                         (io_l2_req_bits_excl                        )
        ,.io_l2_req_bits_expCompData                  (io_l2_req_bits_expCompData                 )
        ,.io_l2_req_bits_expCompStash                 (io_l2_req_bits_expCompStash                )
        ,.io_l2_req_bits_wayValid                     (io_l2_req_bits_wayValid                    )
        ,.io_l2_req_bits_way                          (io_l2_req_bits_way                         )
        ,.io_l2_req_bits_traceTag                     (io_l2_req_bits_traceTag                    )
        ,.io_l2_evt_ready                             (io_l2_evt_ready                            )
        ,.io_l2_evt_valid                             (io_l2_evt_valid                            )
        ,.io_l2_evt_bits_txnID                        (io_l2_evt_bits_txnID                       )
        ,.io_l2_evt_bits_srcID                        (io_l2_evt_bits_srcID                       )
        ,.io_l2_evt_bits_tgtID                        (io_l2_evt_bits_tgtID                       )
        ,.io_l2_evt_bits_opcode                       (io_l2_evt_bits_opcode                      )
        ,.io_l2_evt_bits_addr                         (io_l2_evt_bits_addr                        )
        ,.io_l2_evt_bits_ns                           (io_l2_evt_bits_ns                          )
        ,.io_l2_evt_bits_memAttr                      (io_l2_evt_bits_memAttr                     )
        ,.io_l2_evt_bits_wayValid                     (io_l2_evt_bits_wayValid                    )
        ,.io_l2_evt_bits_way                          (io_l2_evt_bits_way                         )
        ,.io_l2_evt_bits_traceTag                     (io_l2_evt_bits_traceTag                    )
        ,.io_l2_txRsp_ready                           (io_l2_txRsp_ready                          )
        ,.io_l2_txRsp_valid                           (io_l2_txRsp_valid                          )
        ,.io_l2_txRsp_bits_txnID                      (io_l2_txRsp_bits_txnID                     )
        ,.io_l2_txRsp_bits_srcID                      (io_l2_txRsp_bits_srcID                     )
        ,.io_l2_txRsp_bits_tgtID                      (io_l2_txRsp_bits_tgtID                     )
        ,.io_l2_txRsp_bits_opcode                     (io_l2_txRsp_bits_opcode                    )
        ,.io_l2_txRsp_bits_respErr                    (io_l2_txRsp_bits_respErr                   )
        ,.io_l2_txRsp_bits_resp                       (io_l2_txRsp_bits_resp                      )
        ,.io_l2_txRsp_bits_traceTag                   (io_l2_txRsp_bits_traceTag                  )
        ,.io_l2_txDat_ready                           (io_l2_txDat_ready                          )
        ,.io_l2_txDat_valid                           (io_l2_txDat_valid                          )
        ,.io_l2_txDat_bits_txnID                      (io_l2_txDat_bits_txnID                     )
        ,.io_l2_txDat_bits_srcID                      (io_l2_txDat_bits_srcID                     )
        ,.io_l2_txDat_bits_tgtID                      (io_l2_txDat_bits_tgtID                     )
        ,.io_l2_txDat_bits_opcode                     (io_l2_txDat_bits_opcode                    )
        ,.io_l2_txDat_bits_respErr                    (io_l2_txDat_bits_respErr                   )
        ,.io_l2_txDat_bits_resp                       (io_l2_txDat_bits_resp                      )
        ,.io_l2_txDat_bits_dataID                     (io_l2_txDat_bits_dataID                    )
        ,.io_l2_txDat_bits_data                       (io_l2_txDat_bits_data                      )
        ,.io_l2_txDat_bits_byteEnable                 (io_l2_txDat_bits_byteEnable                )
        ,.io_l2_txDat_bits_traceTag                   (io_l2_txDat_bits_traceTag                  )
        ,.io_l2_rxRsp_ready                           (io_l2_rxRsp_ready                          )
        ,.io_l2_rxRsp_valid                           (io_l2_rxRsp_valid                          )
        ,.io_l2_rxRsp_bits_txnID                      (io_l2_rxRsp_bits_txnID                     )
        ,.io_l2_rxRsp_bits_srcID                      (io_l2_rxRsp_bits_srcID                     )
        ,.io_l2_rxRsp_bits_tgtID                      (io_l2_rxRsp_bits_tgtID                     )
        ,.io_l2_rxRsp_bits_opcode                     (io_l2_rxRsp_bits_opcode                    )
        ,.io_l2_rxRsp_bits_dbID                       (io_l2_rxRsp_bits_dbID                      )
        ,.io_l2_rxRsp_bits_respErr                    (io_l2_rxRsp_bits_respErr                   )
        ,.io_l2_rxRsp_bits_resp                       (io_l2_rxRsp_bits_resp                      )
        ,.io_l2_rxRsp_bits_cBusy                      (io_l2_rxRsp_bits_cBusy                     )
        ,.io_l2_rxRsp_bits_traceTag                   (io_l2_rxRsp_bits_traceTag                  )
        ,.io_l2_rxDat_ready                           (io_l2_rxDat_ready                          )
        ,.io_l2_rxDat_valid                           (io_l2_rxDat_valid                          )
        ,.io_l2_rxDat_bits_txnID                      (io_l2_rxDat_bits_txnID                     )
        ,.io_l2_rxDat_bits_srcID                      (io_l2_rxDat_bits_srcID                     )
        ,.io_l2_rxDat_bits_tgtID                      (io_l2_rxDat_bits_tgtID                     )
        ,.io_l2_rxDat_bits_opcode                     (io_l2_rxDat_bits_opcode                    )
        ,.io_l2_rxDat_bits_dbID                       (io_l2_rxDat_bits_dbID                      )
        ,.io_l2_rxDat_bits_respErr                    (io_l2_rxDat_bits_respErr                   )
        ,.io_l2_rxDat_bits_resp                       (io_l2_rxDat_bits_resp                      )
        ,.io_l2_rxDat_bits_dataSource                 (io_l2_rxDat_bits_dataSource                )
        ,.io_l2_rxDat_bits_cBusy                      (io_l2_rxDat_bits_cBusy                     )
        ,.io_l2_rxDat_bits_dataID                     (io_l2_rxDat_bits_dataID                    )
        ,.io_l2_rxDat_bits_data                       (io_l2_rxDat_bits_data                      )
        ,.io_l2_rxDat_bits_traceTag                   (io_l2_rxDat_bits_traceTag                  )
        ,.io_l2_rxSnp_ready                           (io_l2_rxSnp_ready                          )
        ,.io_l2_rxSnp_valid                           (io_l2_rxSnp_valid                          )
        ,.io_l2_rxSnp_bits_txnID                      (io_l2_rxSnp_bits_txnID                     )
        ,.io_l2_rxSnp_bits_srcID                      (io_l2_rxSnp_bits_srcID                     )
        ,.io_l2_rxSnp_bits_tgtID                      (io_l2_rxSnp_bits_tgtID                     )
        ,.io_l2_rxSnp_bits_opcode                     (io_l2_rxSnp_bits_opcode                    )
        ,.io_l2_rxSnp_bits_addr                       (io_l2_rxSnp_bits_addr                      )
        ,.io_l2_rxSnp_bits_tagAlias                   (io_l2_rxSnp_bits_tagAlias                  )
        ,.io_l2_rxSnp_bits_ns                         (io_l2_rxSnp_bits_ns                        )
        ,.io_l2_rxSnp_bits_traceTag                   (io_l2_rxSnp_bits_traceTag                  )
        // 下面这四个没想好怎么测试正确 先空置 记录todo。
        ,.io_forwardChi_valid                         (io_forwardChi_valid)
        ,.io_forwardChi_bits_id                       (io_forwardChi_bits_id)
        ,.io_forwardChi_bits_half                     (io_forwardChi_bits_half)
        ,.io_forwardChi_bits_data                     (io_forwardChi_bits_data)
        ,.io_forwardMshr_id                           ('0)
        ,.io_forwardMshr_half                         (1'b0)
        ,.io_forwardMshr_data_valid                   (io_forwardMshr_data_valid)
        ,.io_forwardMshr_data_bits                    (io_forwardMshr_data_bits)
        ,.io_refillWakeup_ready                       (1'b1)
        ,.io_refillWakeup_valid                       (refill_wakeup_valid)
        ,.io_refillWakeup_bits_mshr_id                (refill_wakeup_mshr_id)
        ,.io_loadReplay_ready                         (1'b1)
        ,.io_loadReplay_valid                         (load_replay_valid)
        ,.io_loadReplay_bits_mshr_id                  (load_replay_mshr_id)
        ,.io_release_valid                            (io_release_valid                           )
        ,.io_release_bits_paddr                       (io_release_bits_paddr                      )
    );

    IdealL2 u_l2 (
         .clock                       (clock                       )
        ,.reset                       (reset                       )
        ,.io_l2_req_ready             (io_l2_req_ready             )
        ,.io_l2_req_valid             (io_l2_req_valid             )
        ,.io_l2_req_bits_txnID        (io_l2_req_bits_txnID        )
        ,.io_l2_req_bits_srcID        (io_l2_req_bits_srcID        )
        ,.io_l2_req_bits_tgtID        (io_l2_req_bits_tgtID        )
        ,.io_l2_req_bits_opcode       (io_l2_req_bits_opcode       )
        ,.io_l2_req_bits_size         (io_l2_req_bits_size         )
        ,.io_l2_req_bits_addr         (io_l2_req_bits_addr         )
        ,.io_l2_req_bits_tagAlias     (io_l2_req_bits_tagAlias     )
        ,.io_l2_req_bits_ns           (io_l2_req_bits_ns           )
        ,.io_l2_req_bits_order        (io_l2_req_bits_order        )
        ,.io_l2_req_bits_memAttr      (io_l2_req_bits_memAttr      )
        ,.io_l2_req_bits_excl         (io_l2_req_bits_excl         )
        ,.io_l2_req_bits_expCompData  (io_l2_req_bits_expCompData  )
        ,.io_l2_req_bits_expCompStash (io_l2_req_bits_expCompStash )
        ,.io_l2_req_bits_wayValid     (io_l2_req_bits_wayValid     )
        ,.io_l2_req_bits_way          (io_l2_req_bits_way          )
        ,.io_l2_req_bits_traceTag     (io_l2_req_bits_traceTag     )
        ,.io_l2_evt_ready             (io_l2_evt_ready             )
        ,.io_l2_evt_valid             (io_l2_evt_valid             )
        ,.io_l2_evt_bits_txnID        (io_l2_evt_bits_txnID        )
        ,.io_l2_evt_bits_srcID        (io_l2_evt_bits_srcID        )
        ,.io_l2_evt_bits_tgtID        (io_l2_evt_bits_tgtID        )
        ,.io_l2_evt_bits_opcode       (io_l2_evt_bits_opcode       )
        ,.io_l2_evt_bits_addr         (io_l2_evt_bits_addr         )
        ,.io_l2_evt_bits_ns           (io_l2_evt_bits_ns           )
        ,.io_l2_evt_bits_memAttr      (io_l2_evt_bits_memAttr      )
        ,.io_l2_evt_bits_wayValid     (io_l2_evt_bits_wayValid     )
        ,.io_l2_evt_bits_way          (io_l2_evt_bits_way          )
        ,.io_l2_evt_bits_traceTag     (io_l2_evt_bits_traceTag     )
        ,.io_l2_txRsp_ready           (io_l2_txRsp_ready           )
        ,.io_l2_txRsp_valid           (io_l2_txRsp_valid           )
        ,.io_l2_txRsp_bits_txnID      (io_l2_txRsp_bits_txnID      )
        ,.io_l2_txRsp_bits_srcID      (io_l2_txRsp_bits_srcID      )
        ,.io_l2_txRsp_bits_tgtID      (io_l2_txRsp_bits_tgtID      )
        ,.io_l2_txRsp_bits_opcode     (io_l2_txRsp_bits_opcode     )
        ,.io_l2_txRsp_bits_respErr    (io_l2_txRsp_bits_respErr    )
        ,.io_l2_txRsp_bits_resp       (io_l2_txRsp_bits_resp       )
        ,.io_l2_txRsp_bits_traceTag   (io_l2_txRsp_bits_traceTag   )
        ,.io_l2_txDat_ready           (io_l2_txDat_ready           )
        ,.io_l2_txDat_valid           (io_l2_txDat_valid           )
        ,.io_l2_txDat_bits_txnID      (io_l2_txDat_bits_txnID      )
        ,.io_l2_txDat_bits_srcID      (io_l2_txDat_bits_srcID      )
        ,.io_l2_txDat_bits_tgtID      (io_l2_txDat_bits_tgtID      )
        ,.io_l2_txDat_bits_opcode     (io_l2_txDat_bits_opcode     )
        ,.io_l2_txDat_bits_respErr    (io_l2_txDat_bits_respErr    )
        ,.io_l2_txDat_bits_resp       (io_l2_txDat_bits_resp       )
        ,.io_l2_txDat_bits_dataID     (io_l2_txDat_bits_dataID     )
        ,.io_l2_txDat_bits_data       (io_l2_txDat_bits_data       )
        ,.io_l2_txDat_bits_byteEnable (io_l2_txDat_bits_byteEnable )
        ,.io_l2_txDat_bits_traceTag   (io_l2_txDat_bits_traceTag   )
        ,.io_l2_rxRsp_ready           (io_l2_rxRsp_ready           )
        ,.io_l2_rxRsp_valid           (io_l2_rxRsp_valid           )
        ,.io_l2_rxRsp_bits_txnID      (io_l2_rxRsp_bits_txnID      )
        ,.io_l2_rxRsp_bits_srcID      (io_l2_rxRsp_bits_srcID      )
        ,.io_l2_rxRsp_bits_tgtID      (io_l2_rxRsp_bits_tgtID      )
        ,.io_l2_rxRsp_bits_opcode     (io_l2_rxRsp_bits_opcode     )
        ,.io_l2_rxRsp_bits_dbID       (io_l2_rxRsp_bits_dbID       )
        ,.io_l2_rxRsp_bits_respErr    (io_l2_rxRsp_bits_respErr    )
        ,.io_l2_rxRsp_bits_resp       (io_l2_rxRsp_bits_resp       )
        ,.io_l2_rxRsp_bits_cBusy      (io_l2_rxRsp_bits_cBusy      )
        ,.io_l2_rxRsp_bits_traceTag   (io_l2_rxRsp_bits_traceTag   )
        ,.io_l2_rxDat_ready           (io_l2_rxDat_ready           )
        ,.io_l2_rxDat_valid           (io_l2_rxDat_valid           )
        ,.io_l2_rxDat_bits_txnID      (io_l2_rxDat_bits_txnID      )
        ,.io_l2_rxDat_bits_srcID      (io_l2_rxDat_bits_srcID      )
        ,.io_l2_rxDat_bits_tgtID      (io_l2_rxDat_bits_tgtID      )
        ,.io_l2_rxDat_bits_opcode     (io_l2_rxDat_bits_opcode     )
        ,.io_l2_rxDat_bits_dbID       (io_l2_rxDat_bits_dbID       )
        ,.io_l2_rxDat_bits_respErr    (io_l2_rxDat_bits_respErr    )
        ,.io_l2_rxDat_bits_resp       (io_l2_rxDat_bits_resp       )
        ,.io_l2_rxDat_bits_dataSource (io_l2_rxDat_bits_dataSource )
        ,.io_l2_rxDat_bits_cBusy      (io_l2_rxDat_bits_cBusy      )
        ,.io_l2_rxDat_bits_dataID     (io_l2_rxDat_bits_dataID     )
        ,.io_l2_rxDat_bits_data       (io_l2_rxDat_bits_data       )
        ,.io_l2_rxDat_bits_traceTag   (io_l2_rxDat_bits_traceTag   )
        ,.io_l2_rxSnp_ready           (io_l2_rxSnp_ready           )
        ,.io_l2_rxSnp_valid           (io_l2_rxSnp_valid           )
        ,.io_l2_rxSnp_bits_txnID      (io_l2_rxSnp_bits_txnID      )
        ,.io_l2_rxSnp_bits_srcID      (io_l2_rxSnp_bits_srcID      )
        ,.io_l2_rxSnp_bits_tgtID      (io_l2_rxSnp_bits_tgtID      )
        ,.io_l2_rxSnp_bits_opcode     (io_l2_rxSnp_bits_opcode     )
        ,.io_l2_rxSnp_bits_addr       (io_l2_rxSnp_bits_addr       )
        ,.io_l2_rxSnp_bits_tagAlias   (io_l2_rxSnp_bits_tagAlias   )
        ,.io_l2_rxSnp_bits_ns         (io_l2_rxSnp_bits_ns         )
        ,.io_l2_rxSnp_bits_traceTag   (io_l2_rxSnp_bits_traceTag   )
        ,.snoop_valid                 (snoop_valid                 )
        ,.snoop_ready                 (snoop_ready                 )
        ,.snoop_opcode                (snoop_opcode                )
        ,.snoop_paddr                 (snoop_paddr                 )
        ,.snoop_alias                 (snoop_alias                 )
        ,.snoop_id                    (snoop_id                    )
    );

endmodule
