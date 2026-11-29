// 这个top.sv其实就包括了dcache和前面的adapater，还有l2。 
// 然后上层的仿真环境会给adapter和l2 cpp激励，比方说要load就给adapter发load请求，adapter转化为实际dcache看到的激励。
// 或者上层仿真环境给load一个snoop请求，这下不用adapter了，

// include 
`include "/home/ywj/yqh/regress/simLSU/adapter.sv"
`include "/home/ywj/yqh/regress/regress_build/verilog/DCache.v"
`include "/home/ywj/yqh/regress/simL2/IdealL2.sv"

module top (
    // system signals
     input clock
    ,input reset
    // adapter signals
    // do_load in
    // do_load out
    // do_store in
    // do_store out
    // do_atomic in
    // do_atomic out

    // do_snoop in
    ,input         snoop_valid        //snoop是否有效
    ,input [1:0]   snoop_opcode       //snoop的命令
    ,input [47:0]  snoop_paddr        //snoop要的
    ,input [1:0]   snoop_alias        //snoop要的地址的别名
    ,input [7:0]   snoop_id           //snoop的id
    // do_snoop out
    ,output        snoop_ready        //snoop是否准备好

);

    // module instantiation
    // stimulus -=> adapter adapter -=> stimulus
    adapter u_adapter(

    );
    // adapter -=> dcache dcache -=> adapter
    DCache u_dcache(

    );
    // dcache -=> l2 l2 -=> dcache
    IdealL2 u_l2(

    );

endmodule