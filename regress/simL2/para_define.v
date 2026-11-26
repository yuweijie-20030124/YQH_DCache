`ifndef YQH_SIML2_PARA_DEFINE_V
`define YQH_SIML2_PARA_DEFINE_V

// IdealL2 使用的 Compact-CHI 常量。TX/RX 均从 DCache 视角命名。
// Opcode 对应 CompactChiOpcodes.scala，链路宽度对应 IdealL2.sv。
`define SIML2_ADDR_BITS        48  // REQ/EVT 物理字节地址
`define SIML2_SNP_ADDR_BITS    (`SIML2_ADDR_BITS - 3)  // SNP 传送 PA[47:3]
`define SIML2_NODE_ID_BITS     7   // SrcID 和 TgtID
`define SIML2_TXN_ID_BITS      8   // 请求事务号
`define SIML2_DBID_BITS        8   // L2 分配的数据缓冲编号
`define SIML2_TAG_ALIAS_BITS   2   // REQ/SNP 中的地址别名
`define SIML2_DCACHE_NODE_ID   7'd2
`define SIML2_L2_NODE_ID       7'd0

`define SIML2_LINE_BYTES       64  // 一条 cacheline
`define SIML2_DATA_BITS        256 // RXDAT/TXDAT 每拍数据位数
`define SIML2_BEAT_BYTES       (`SIML2_DATA_BITS / 8)
`define SIML2_BYTE_ENABLE_BITS `SIML2_BEAT_BYTES  // 每个字节对应一个使能位
`define SIML2_BEATS_PER_LINE   (`SIML2_LINE_BYTES / `SIML2_BEAT_BYTES)
`define SIML2_SIZE_LINE        3'd6  // TXREQ.Size = log2(64 B)
`define SIML2_DATA_ID_LOW      1'b0  // 行内字节 0..31
`define SIML2_DATA_ID_HIGH     1'b1  // 行内字节 32..63

// TXREQ 请求操作码，6 位。理想 L2 在 req 握手时解码。
`define SIML2_TXREQ_STASH_SHARED       6'h00 // 请求共享方式的 stash
`define SIML2_TXREQ_STASH_UNIQUE       6'h01 // 请求独占方式的 stash
`define SIML2_TXREQ_READ_NO_SNP        6'h02 // 非侦听读
`define SIML2_TXREQ_READ_ONCE          6'h03 // 单次读
`define SIML2_TXREQ_READ_SHARED        6'h04 // 普通读缺失，返回 CompData
`define SIML2_TXREQ_WRITE_NO_SNP_PTL   6'h08 // 非侦听部分写
`define SIML2_TXREQ_WRITE_NO_SNP_FULL  6'h09 // 非侦听整行写
`define SIML2_TXREQ_WRITE_UNIQUE_PTL   6'h0a // 一致性部分写
`define SIML2_TXREQ_WRITE_UNIQUE_FULL  6'h0b // 一致性整行写
`define SIML2_TXREQ_CLEAN_SHARED       6'h0c // CMO Clean，清理脏数据
`define SIML2_TXREQ_CLEAN_INVALID      6'h0d // CMO Flush，清理并失效
`define SIML2_TXREQ_MAKE_INVALID       6'h0e // CMO Inval，使副本失效
`define SIML2_TXREQ_READ_UNIQUE        6'h10 // 读数据并取得独占权限
`define SIML2_TXREQ_MAKE_UNIQUE        6'h12 // 整行覆盖时申请独占权限，回复 Comp

// TXEVT 驱逐事件，1 位。
`define SIML2_TXEVT_EVICT              1'b0 // 驱逐干净行
`define SIML2_TXEVT_WRITE_BACK_FULL    1'b1 // 发起整行写回

// RXRSP 由 L2 返回的控制响应，3 位。
`define SIML2_RXRSP_COMP_STASH         3'd0 // stash 完成
`define SIML2_RXRSP_COMP               3'd1 // 事务完成响应
`define SIML2_RXRSP_DBID_RESP          3'd2 // 分配 DBID，供 DCache 发送写数据
`define SIML2_RXRSP_COMP_DBID_RESP     3'd3 // 同时给出 Comp 和写数据的 DBID
`define SIML2_RXRSP_COMP_CMO           3'd4 // 缓存维护操作完成

// TXRSP 由 DCache 发出的控制响应，1 位。
`define SIML2_TXRSP_COMP_ACK           1'b0 // 确认收到授权，TxnID 填返回的 DBID
`define SIML2_TXRSP_SNP_RESP           1'b1 // 无数据的 snoop 回复

// 数据通道操作码。RXDAT 为 1 位，TXDAT 为 2 位。
`define SIML2_RXDAT_COMP_DATA             1'b0  // L2 返回读数据
`define SIML2_TXDAT_NON_COPY_BACK_WR_DATA 2'd0  // 直接写数据
`define SIML2_TXDAT_COPY_BACK_WR_DATA     2'd2  // 脏行写回数据
`define SIML2_TXDAT_SNP_RESP_DATA         2'd3  // 带数据的 snoop 回复

// RXSNP 由 L2 发起的 snoop，2 位。
`define SIML2_RXSNP_MAKE_INVALID       2'd0 // 使副本失效，允许丢弃脏数据
`define SIML2_RXSNP_TO_INVALID         2'd1 // 使副本失效，必要时交回脏数据
`define SIML2_RXSNP_TO_SHARED          2'd2 // 降为共享状态
`define SIML2_RXSNP_TO_CLEAN           2'd3 // 清理脏数据

// 线上 Resp 字段，编码对应 WriteBackQueue.scala 的 WbChiResp。
`define SIML2_RESP_I                   3'b000 // 无效
`define SIML2_RESP_SC                  3'b001 // 共享干净
`define SIML2_RESP_UC                  3'b010 // 独占干净
`define SIML2_RESP_I_PD                3'b100 // 无效并移交脏数据责任
`define SIML2_RESP_SC_PD               3'b101 // 共享干净并移交脏数据责任
`define SIML2_RESP_UC_PD               3'b110 // 独占干净并移交脏数据责任

// RespErr 字段，编码对应 CompactChiRespErr。
`define SIML2_RESP_ERR_NO_ERROR        2'b00 // 正常完成
`define SIML2_RESP_ERR_DERR            2'b10 // 数据错误
`define SIML2_RESP_ERR_NDERR           2'b11 // 非数据错误

`endif // YQH_SIML2_PARA_DEFINE_V
