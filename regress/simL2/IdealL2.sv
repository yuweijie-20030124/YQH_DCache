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
//********************************** Import DPIC **********************************//
// import "DPI-C" function  void DPIC_
always @(posedge clock) begin
    // TXREQ
    // if ()
end

//********************************** DCACHE TXEVT **********************************//
logic txevt_ready;
logic txevt_valid;
logic txevt_fire;

// TXEVT Fire
assign txevt_fire = txevt_valid && txevt_ready;

// input assign 
assign txevt_valid = io_l2_evt_valid;

always @(posedge clock) begin
    if(reset) begin
        txevt_ready <= 1'b0;
    end
    else begin
        txevt_ready <= 1'b1;
    end
end

//********************************** DCACHE TXREQ **********************************//
logic txreq_ready;
logic txreq_valid;
logic txreq_fire;

// TXREQ Fire
assign txreq_fire = txreq_valid && txreq_ready;

always @(posedge clock) begin
    if(txreq_fire) begin
        //dpic 理想l2接收txreq请求
    end

end

// input assign
assign txreq_valid = io_l2_req_valid;

always @(posedge clock) begin
    if(reset) begin
        txreq_ready <= 1'b0;
    end
    else begin
        txreq_ready <= 1'b1;
    end
end

// output assign 
assign io_l2_req_ready = txreq_ready;


//********************************** DCACHE RXSNP **********************************//
logic rxsnp_ready;
logic rxsnp_valid;
logic rxsnp_fire;

// 假设 snoopentry容量无限大


// RXSNP Fire
assign rxsnp_fire = rxsnp_valid && rxsnp_ready;

always @(posedge clock) begin
    if(rxsnp_fire) begin
        //dpic 理想l2接收rxsnp请求
    end

end

// input assign
assign rxsnp_ready = io_l2_rxSnp_ready;

always @(posedge clock) begin
    if(reset) begin
        rxsnp_valid <= 1'b0;
    end
    else begin
        rxsnp_valid <= snoop_valid; // 仿真环境传入的
    end
end

// output assign 
assign io_l2_rxSnp_valid = rxsnp_valid;
assign snoop_ready = io_l2_rxSnp_ready;
assign io_l2_rxSnp_bits_txnID = snoop_id;
assign io_l2_rxSnp_bits_tagAlias = snoop_alias;
assign io_l2_rxSnp_bits_addr = snoop_paddr[47:3];
assign io_l2_rxSnp_bits_opcode = snoop_opcode;
// rxsnp固定值
assign io_l2_rxSnp_bits_ns = 0;
assign io_l2_rxSnp_bits_traceTag = 0;
assign io_l2_rxSnp_bits_tgtID = 7'd2; 
assign io_l2_rxSnp_bits_srcID = 7'd3; // 仓库里没有明说。

//********************************** DCACHE TXRSP **********************************//
logic txrsp_ready;
logic txrsp_valid;
logic txrsp_fire;

// TXRSP Fire
assign txrsp_fire = txrsp_valid && txrsp_ready;

always @(posedge clock) begin
    if(txrsp_fire) begin
        //dpic 理想l2接收txrsp请求
    end

end

// input assign
assign txrsp_valid = io_l2_req_valid;

always @(posedge clock) begin
    if(reset) begin
        txrsp_ready <= 1'b0;
    end
    else begin
        txrsp_ready <= 1'b1;
    end
end

// output assign 
assign io_l2_txRsp_ready = txrsp_ready;


//********************************** DCACHE TXDAT **********************************//
logic txdat_ready;
logic txdat_valid;
logic txdat_fire;

// TXDAT Fire
assign txdat_fire = txdat_valid && txdat_ready;

always @(posedge clock) begin
    if(txdat_fire) begin
        //dpic 理想l2接收txdat请求
    end
end

// input assign
assign txdat_valid = io_l2_req_valid;

always @(posedge clock) begin
    if(reset) begin
        txdat_ready <= 1'b0;
    end
    else begin
        txdat_ready <= 1'b1;
    end
end

// output assign 
assign io_l2_txDat_ready = txdat_ready;


//********************************** DCACHE RXRSP **********************************//
logic rxrsp_ready;
logic rxrsp_valid;
logic rxrsp_fire;

// RXRSP Fire
assign rxrsp_fire = rxrsp_valid && rxrsp_ready;

always @(posedge clock) begin
    if(rxrsp_fire) begin
        //dpic 理想l2接收rxrsp请求
    end

end

// input assign
assign rxrsp_ready = io_l2_rxSnp_ready;

always @(posedge clock) begin
    if(reset) begin
        rxrsp_valid <= 1'b0;
    end
    else begin
        rxrsp_valid <= 1'b1;
    end
end

// output assign 
assign io_l2_rxRsp_valid = rxrsp_valid;

//********************************** DCACHE RXDAT **********************************//
logic rxdat_ready;
logic rxdat_valid;
logic rxdat_fire;

// RXDAT Fire
assign rxdat_fire = rxdat_valid && rxdat_ready;

always @(posedge clock) begin
    if(rxdat_fire) begin
        //dpic 理想l2接收rxdat请求
    end

end

// input assign
assign rxdat_ready = io_l2_rxSnp_ready;

always @(posedge clock) begin
    if(reset) begin
        rxdat_valid <= 1'b0;
    end
    else begin
        rxdat_valid <= 1'b1;
    end
end

// output assign 
assign io_l2_rxDat_valid = rxdat_valid;



//********************************** ASSERTION **********************************//
// 检查字节地址。用 $fatal 保证在当前 Makefile 的 --noassert 下也能拦住越界激励。
localparam logic [47:0] MEM_ADDR_MIN = 48'h0000_8000_0000;
localparam logic [47:0] MEM_ADDR_MAX = 48'h0000_8fff_ffff;

task automatic check_paddr(input string channel, input logic [47:0] addr);
    if ((addr >= MEM_ADDR_MIN && addr <= MEM_ADDR_MAX) !== 1'b1)
        $fatal(1, "%s: invalid PA 0x%012h, expected [0x%012h, 0x%012h]",
               channel, addr, MEM_ADDR_MIN, MEM_ADDR_MAX);
endtask

always @(posedge clock) begin
    if (!reset) begin
        if (io_l2_req_valid) check_paddr("TXREQ", io_l2_req_bits_addr);
        if (io_l2_evt_valid) check_paddr("TXEVT", io_l2_evt_bits_addr);
        if (snoop_valid)     check_paddr("SNOOP", snoop_paddr);
    end
end

//一些暂时无用的信号可以assert掉
always @(posedge clock) begin
    // TXREQ
    if (txreq_fire) begin
        assert (io_l2_req_bits_srcID == 7'd3)
        else $error("TXREQ srcID mismatch: got %0d, expected 3", io_l2_req_bits_srcID);
        assert (io_l2_req_bits_ns == 1'b0)
        else $error("TXREQ ns mismatch: got %0b, expected 0", io_l2_req_bits_ns);
        assert (io_l2_req_bits_memAttr == 4'b0000)
        else $error("TXREQ memAttr mismatch: got %0b, expected 0000", io_l2_req_bits_memAttr);
        assert (io_l2_req_bits_traceTag == 1'b0)
        else $error("TXREQ traceTag mismatch: got %0b, expected 0", io_l2_req_bits_traceTag);
    end
    // TXEVT
    if (txevt_fire) begin
    
    end
    // RXSNP
    if (rxsnp_fire) begin

    end
    // TXRSP
    if (txrsp_fire) begin

    end
    // TXDAT
    if (txdat_fire) begin

    end
    // RXRSP
    if (rxrsp_fire) begin

    end
    // RXDAT
    if (rxdat_fire) begin

    end
end


endmodule
