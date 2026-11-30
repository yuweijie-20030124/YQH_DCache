`include "para_define.v"

module IdealL2(
// System signals
   input         clock
  ,input         reset
// Compact Chi interface for L2 cache
  ,output        io_l2_req_ready                       
  ,input         io_l2_req_valid                       
  ,input [7:0]   io_l2_req_bits_txnID                  
  ,input [6:0]   io_l2_req_bits_srcID                  
  ,input [6:0]   io_l2_req_bits_tgtID                  
  ,input [5:0]   io_l2_req_bits_opcode                 
  ,input [2:0]   io_l2_req_bits_size                   
  ,input [47:0]  io_l2_req_bits_addr                   
  ,input [1:0]   io_l2_req_bits_tagAlias               
  ,input         io_l2_req_bits_ns                     
  ,input [1:0]   io_l2_req_bits_order                  
  ,input [3:0]   io_l2_req_bits_memAttr                
  ,input         io_l2_req_bits_excl                   
  ,input         io_l2_req_bits_expCompData            
  ,input         io_l2_req_bits_expCompStash           
  ,input         io_l2_req_bits_wayValid               
  ,input [1:0]   io_l2_req_bits_way                    
  ,input         io_l2_req_bits_traceTag               
  ,output        io_l2_evt_ready                       
  ,input         io_l2_evt_valid                       
  ,input [7:0]   io_l2_evt_bits_txnID                  
  ,input [6:0]   io_l2_evt_bits_srcID                  
  ,input [6:0]   io_l2_evt_bits_tgtID                  
  ,input         io_l2_evt_bits_opcode                 
  ,input [47:0]  io_l2_evt_bits_addr                   
  ,input         io_l2_evt_bits_ns                     
  ,input         io_l2_evt_bits_memAttr                
  ,input         io_l2_evt_bits_wayValid               
  ,input [1:0]   io_l2_evt_bits_way                    
  ,input         io_l2_evt_bits_traceTag               
  ,output        io_l2_txRsp_ready                     
  ,input         io_l2_txRsp_valid                     
  ,input [7:0]   io_l2_txRsp_bits_txnID                
  ,input [6:0]   io_l2_txRsp_bits_srcID                
  ,input [6:0]   io_l2_txRsp_bits_tgtID                
  ,input         io_l2_txRsp_bits_opcode               
  ,input [1:0]   io_l2_txRsp_bits_respErr              
  ,input [2:0]   io_l2_txRsp_bits_resp                 
  ,input         io_l2_txRsp_bits_traceTag             
  ,output        io_l2_txDat_ready                     
  ,input         io_l2_txDat_valid                     
  ,input [7:0]   io_l2_txDat_bits_txnID                
  ,input [6:0]   io_l2_txDat_bits_srcID                
  ,input [6:0]   io_l2_txDat_bits_tgtID                
  ,input [1:0]   io_l2_txDat_bits_opcode               
  ,input [1:0]   io_l2_txDat_bits_respErr              
  ,input [2:0]   io_l2_txDat_bits_resp                 
  ,input         io_l2_txDat_bits_dataID               
  ,input [255:0] io_l2_txDat_bits_data                 
  ,input [31:0]  io_l2_txDat_bits_byteEnable           
  ,input         io_l2_txDat_bits_traceTag             
  ,input         io_l2_rxRsp_ready                     
  ,output        io_l2_rxRsp_valid                     
  ,output[7:0]   io_l2_rxRsp_bits_txnID                
  ,output[6:0]   io_l2_rxRsp_bits_srcID                
  ,output[6:0]   io_l2_rxRsp_bits_tgtID                
  ,output[2:0]   io_l2_rxRsp_bits_opcode               
  ,output[7:0]   io_l2_rxRsp_bits_dbID                 
  ,output[1:0]   io_l2_rxRsp_bits_respErr              
  ,output[2:0]   io_l2_rxRsp_bits_resp                 
  ,output[2:0]   io_l2_rxRsp_bits_cBusy                
  ,output        io_l2_rxRsp_bits_traceTag             
  ,input         io_l2_rxDat_ready                     
  ,output        io_l2_rxDat_valid                     
  ,output[7:0]   io_l2_rxDat_bits_txnID                
  ,output[6:0]   io_l2_rxDat_bits_srcID                
  ,output[6:0]   io_l2_rxDat_bits_tgtID                
  ,output        io_l2_rxDat_bits_opcode               
  ,output[7:0]   io_l2_rxDat_bits_dbID                 
  ,output[1:0]   io_l2_rxDat_bits_respErr              
  ,output[2:0]   io_l2_rxDat_bits_resp                 
  ,output[4:0]   io_l2_rxDat_bits_dataSource           
  ,output[2:0]   io_l2_rxDat_bits_cBusy                
  ,output        io_l2_rxDat_bits_dataID               
  ,output[255:0] io_l2_rxDat_bits_data                 
  ,output        io_l2_rxDat_bits_traceTag             
  ,input         io_l2_rxSnp_ready                     
  ,output        io_l2_rxSnp_valid                     
  ,output[7:0]   io_l2_rxSnp_bits_txnID                
  ,output[6:0]   io_l2_rxSnp_bits_srcID                
  ,output[6:0]   io_l2_rxSnp_bits_tgtID                
  ,output[1:0]   io_l2_rxSnp_bits_opcode               
  ,output[44:0]  io_l2_rxSnp_bits_addr                 
  ,output[1:0]   io_l2_rxSnp_bits_tagAlias             
  ,output        io_l2_rxSnp_bits_ns                   
  ,output        io_l2_rxSnp_bits_traceTag             
  ,input         io_forwardChi_valid                   
  ,input [3:0]   io_forwardChi_bits_id                 
  ,input         io_forwardChi_bits_half               
  ,input [255:0] io_forwardChi_bits_data               
  ,output[3:0]   io_forwardMshr_id                     
  ,output        io_forwardMshr_half                   
  ,input         io_forwardMshr_data_valid             
  ,input [255:0] io_forwardMshr_data_bits              
  ,output        io_refillWakeup_ready                 
  ,input         io_refillWakeup_valid                 
  ,input [3:0]   io_refillWakeup_bits_id               
  ,input [47:0]  io_refillWakeup_bits_addr             
  ,input [1:0]   io_refillWakeup_bits_alias            
  ,output        io_loadReplay_ready                   
  ,input         io_loadReplay_valid                   
  ,input [3:0]   io_loadReplay_bits_id                 
  ,input [47:0]  io_loadReplay_bits_addr               
  ,input [1:0]   io_loadReplay_bits_alias  

  // outside snoop
  ,input         snoop_valid        //snoop是否有效
  ,output        snoop_ready        //snoop是否准备好
  ,input [1:0]   snoop_opcode       //snoop的命令，// 0 MakeInvalid，1 ToInvalid，2 ToShared，3 ToClean
  ,input [47:0]  snoop_paddr        //snoop要的物理地址
  ,input [1:0]   snoop_alias        //snoop要的地址的别名
  ,input [7:0]   snoop_id           //snoop的id


);
/************************************import DPI-C functions***********************************/
// 事务状态由一个 C++ 模型持有，各通道在同一个时钟过程里上报握手。
import "DPI-C" function void ideal_l2_reset();
import "DPI-C" function void ideal_l2_sent_dat();
import "DPI-C" function void ideal_l2_sent_rsp();
import "DPI-C" function void ideal_l2_sent_snp();
import "DPI-C" function void ideal_l2_req(input int unsigned id, input longint unsigned addr,
    input bit is_unique, need_data, trace_tag);
import "DPI-C" function void ideal_l2_evt(input int unsigned id, input longint unsigned addr,
    input bit dirty, trace_tag);
import "DPI-C" function void ideal_l2_snoop(input int unsigned id, input longint unsigned addr,
    input int unsigned opcode, tag_alias);
import "DPI-C" function void ideal_l2_recv_rsp(input int unsigned id, input bit is_snoop);
import "DPI-C" function void ideal_l2_recv_dat(input int unsigned id, input bit is_snoop, half,
    input int unsigned resp, input bit [255:0] data, input int unsigned byte_enable);
import "DPI-C" function bit ideal_l2_next_dat(output int unsigned id, output bit is_unique,
    trace_tag, half, output bit [255:0] data);
import "DPI-C" function bit ideal_l2_next_rsp(output int unsigned id, output bit writeback,
    is_unique, trace_tag);
import "DPI-C" function bit ideal_l2_next_snp(output int unsigned id, output longint unsigned addr,
    output int unsigned opcode, tag_alias);


// 理想内存允许的物理地址范围，首尾地址都包含在内。
localparam logic [47:0] MEM_ADDR_MIN = 48'h0000_8000_0000;
localparam logic [47:0] MEM_ADDR_MAX = 48'h0000_8fff_ffff;


// 输入事务存入软件队列，彼此独立。复位时不接收事务。
assign io_l2_req_ready = !reset;
assign io_l2_evt_ready = !reset;
assign io_l2_txRsp_ready = !reset;
assign io_l2_txDat_ready = !reset;
assign snoop_ready = !reset;

// 单 DCache、单 L2 的固定字段。
assign io_l2_rxDat_bits_srcID = `SIML2_L2_NODE_ID;
assign io_l2_rxRsp_bits_srcID = `SIML2_L2_NODE_ID;
assign io_l2_rxSnp_bits_srcID = `SIML2_L2_NODE_ID;
assign io_l2_rxDat_bits_tgtID = `SIML2_DCACHE_NODE_ID;
assign io_l2_rxRsp_bits_tgtID = `SIML2_DCACHE_NODE_ID;
assign io_l2_rxSnp_bits_tgtID = `SIML2_DCACHE_NODE_ID;
assign io_l2_rxDat_bits_opcode = `SIML2_RXDAT_COMP_DATA;
assign io_l2_rxDat_bits_respErr = `SIML2_RESP_ERR_NO_ERROR;
assign io_l2_rxRsp_bits_respErr = `SIML2_RESP_ERR_NO_ERROR;
assign io_l2_rxDat_bits_cBusy = '0;
assign io_l2_rxRsp_bits_cBusy = '0;
assign io_l2_rxDat_bits_dataSource = '0;
assign io_l2_rxSnp_bits_ns = 1'b0;
assign io_l2_rxSnp_bits_traceTag = 1'b0;

// LSU 侧带端口的空闲值。本模型不主动查询 MSHR。
assign io_forwardMshr_id = '0;
assign io_forwardMshr_half = 1'b0;
assign io_refillWakeup_ready = !reset;
assign io_loadReplay_ready = !reset;

// 三个独立的输出寄存器。某通道 valid 且未握手时，不改动该通道任何字段。
logic dat_valid, rsp_valid, snp_valid;
logic [7:0] dat_id, rsp_id, snp_id;
logic dat_unique, dat_half, dat_trace, rsp_writeback, rsp_unique, rsp_trace;
logic [255:0] dat_payload;
logic [44:0] snp_addr;
logic [1:0] snp_opcode, snp_alias;
assign io_l2_rxDat_valid = dat_valid && !reset;
assign io_l2_rxRsp_valid = rsp_valid && !reset;
assign io_l2_rxSnp_valid = snp_valid && !reset;
assign io_l2_rxDat_bits_txnID = dat_id;
assign io_l2_rxDat_bits_dbID = dat_id ^ 8'h80;
assign io_l2_rxDat_bits_resp = dat_unique ? `SIML2_RESP_UC : `SIML2_RESP_SC;
assign io_l2_rxDat_bits_dataID = dat_half;
assign io_l2_rxDat_bits_traceTag = dat_trace;
assign io_l2_rxDat_bits_data = dat_payload;
assign io_l2_rxRsp_bits_txnID = rsp_id;
assign io_l2_rxRsp_bits_dbID = rsp_id ^ 8'h80;
assign io_l2_rxRsp_bits_opcode = rsp_writeback ? `SIML2_RXRSP_COMP_DBID_RESP : `SIML2_RXRSP_COMP;
assign io_l2_rxRsp_bits_resp = rsp_unique ? `SIML2_RESP_UC : `SIML2_RESP_I;
assign io_l2_rxRsp_bits_traceTag = rsp_trace;
assign io_l2_rxSnp_bits_txnID = snp_id;
assign io_l2_rxSnp_bits_addr = snp_addr;
assign io_l2_rxSnp_bits_opcode = snp_opcode;
assign io_l2_rxSnp_bits_tagAlias = snp_alias;

wire dat_fire = io_l2_rxDat_valid && io_l2_rxDat_ready;
wire rsp_fire = io_l2_rxRsp_valid && io_l2_rxRsp_ready;
wire snp_fire = io_l2_rxSnp_valid && io_l2_rxSnp_ready;

always @(posedge clock) begin
    if (reset) begin
        ideal_l2_reset();
        dat_valid <= 0;
        rsp_valid <= 0;
        snp_valid <= 0;
    end else begin
        // 1. 退休本沿已发送的消息，处理旧事务的回包。
        if (dat_fire) ideal_l2_sent_dat();
        if (rsp_fire) ideal_l2_sent_rsp();
        if (snp_fire) ideal_l2_sent_snp();
        if (io_l2_txDat_valid && io_l2_txDat_ready) begin
            ideal_l2_recv_dat(32'(io_l2_txDat_bits_txnID), io_l2_txDat_bits_opcode == `SIML2_TXDAT_SNP_RESP_DATA,
                io_l2_txDat_bits_dataID, 32'(io_l2_txDat_bits_resp), io_l2_txDat_bits_data, io_l2_txDat_bits_byteEnable);
        end
        if (io_l2_txRsp_valid && io_l2_txRsp_ready) begin
            ideal_l2_recv_rsp(32'(io_l2_txRsp_bits_txnID), io_l2_txRsp_bits_opcode == `SIML2_TXRSP_SNP_RESP);
        end

        // 2. 接收新事务。同拍同一行优先接收写回，再处理读、测试 snoop。
        if (io_l2_evt_valid && io_l2_evt_ready)
            ideal_l2_evt(32'(io_l2_evt_bits_txnID), 64'(io_l2_evt_bits_addr),
                io_l2_evt_bits_opcode == `SIML2_TXEVT_WRITE_BACK_FULL, io_l2_evt_bits_traceTag);
        if (io_l2_req_valid && io_l2_req_ready) begin
            ideal_l2_req(32'(io_l2_req_bits_txnID), 64'(io_l2_req_bits_addr),
                io_l2_req_bits_opcode != `SIML2_TXREQ_READ_SHARED, io_l2_req_bits_opcode != `SIML2_TXREQ_MAKE_UNIQUE,
                io_l2_req_bits_traceTag);
        end
        if (snoop_valid && snoop_ready)
            ideal_l2_snoop(32'(snoop_id), 64'(snoop_paddr), 32'(snoop_opcode), 32'(snoop_alias));

        // 3. 给每个可用的输出寄存器装入下一条消息，下一拍才握手。
        if (!dat_valid || dat_fire) begin
            int unsigned id;
            bit is_unique, trace_tag, half;
            bit [255:0] data;
            dat_valid <= ideal_l2_next_dat(id, is_unique, trace_tag, half, data);
            dat_id <= id[7:0];
            dat_unique <= is_unique;
            dat_trace <= trace_tag;
            dat_half <= half;
            dat_payload <= data;
        end
        if (!rsp_valid || rsp_fire) begin
            int unsigned id;
            bit writeback, is_unique, trace_tag;
            rsp_valid <= ideal_l2_next_rsp(id, writeback, is_unique, trace_tag);
            rsp_id <= id[7:0];
            rsp_writeback <= writeback;
            rsp_unique <= is_unique;
            rsp_trace <= trace_tag;
        end
        if (!snp_valid || snp_fire) begin
            int unsigned id, opcode, tag_alias;
            longint unsigned addr;
            snp_valid <= ideal_l2_next_snp(id, addr, opcode, tag_alias);
            snp_id <= id[7:0];
            snp_addr <= addr[47:3];
            snp_opcode <= opcode[1:0];
            snp_alias <= tag_alias[1:0];
        end
    end
end

/**************************************Assertion**************************************/
always @(posedge clock) begin
    if (!reset) begin
        // 检查进入 L2 的物理地址都落在理想内存窗口内。
        if (io_l2_req_valid)
            assert (io_l2_req_bits_addr >= MEM_ADDR_MIN && io_l2_req_bits_addr <= MEM_ADDR_MAX)
            else $error("TXREQ PA out of range: 0x%012h", io_l2_req_bits_addr);
        if (io_l2_evt_valid)
            assert (io_l2_evt_bits_addr >= MEM_ADDR_MIN && io_l2_evt_bits_addr <= MEM_ADDR_MAX)
            else $error("TXEVT PA out of range: 0x%012h", io_l2_evt_bits_addr);
        if (snoop_valid)
            assert (snoop_paddr >= MEM_ADDR_MIN && snoop_paddr <= MEM_ADDR_MAX)
            else $error("SNOOP PA out of range: 0x%012h", snoop_paddr);

        // TXREQ 在本环境中只支持 ReadShared、ReadUnique、MakeUnique 整行请求。
        if (io_l2_req_valid && io_l2_req_ready)
            assert (io_l2_req_bits_srcID == `SIML2_DCACHE_NODE_ID &&
                    io_l2_req_bits_tgtID == `SIML2_L2_NODE_ID &&
                    !io_l2_req_bits_ns && io_l2_req_bits_memAttr == 0 &&
                    io_l2_req_bits_size == `SIML2_SIZE_LINE &&
                    io_l2_req_bits_expCompData == (io_l2_req_bits_opcode != `SIML2_TXREQ_MAKE_UNIQUE) &&
                    !io_l2_req_bits_expCompStash &&
                    (io_l2_req_bits_opcode inside {`SIML2_TXREQ_READ_SHARED,
                     `SIML2_TXREQ_READ_UNIQUE, `SIML2_TXREQ_MAKE_UNIQUE}))
            else $error("Unsupported TXREQ: opcode=%h id=%d addr=%h",
                        io_l2_req_bits_opcode, io_l2_req_bits_txnID, io_l2_req_bits_addr);

        // DCache 回来的数据只接受写回数据和 snoop 数据，且必须无错误。
        if (io_l2_txDat_valid && io_l2_txDat_ready)
            assert ((io_l2_txDat_bits_opcode inside {
                        `SIML2_TXDAT_COPY_BACK_WR_DATA, `SIML2_TXDAT_SNP_RESP_DATA}) &&
                    io_l2_txDat_bits_respErr == 0)
            else $error("Invalid TXDAT: opcode=%h respErr=%h",
                        io_l2_txDat_bits_opcode, io_l2_txDat_bits_respErr);

        if (io_l2_txRsp_valid && io_l2_txRsp_ready)
            assert (io_l2_txRsp_bits_respErr == 0)
            else $error("TXRSP has error: respErr=%h", io_l2_txRsp_bits_respErr);
    end
end

endmodule
