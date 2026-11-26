#ifndef CPU_OPERATION_H
#define CPU_OPERATION_H

// #include "cpu_types.h"


struct loadinput
{
    // DCacheLoadIO
    bool s1_kill;
    bool s2_kill;
    int64_t  s0_pc;
    bool is128Req;
    int64_t s1_paddr;
    bool s1_fast_replay;
    bool s1_disable_fast_wakeup;
    //DCacheWordIO req
    int8_t cmd;
    int64_t vaddr;
    int8_t id;
    int8_t lqPtr_ptr_width;
    bool lqPtr_flag;
    int8_t lqPtr_value;

};


struct loadoutput{
    //DCacheWordIO resp
    int64_t data;
    int8_t id;
    bool miss;
    bool replay;
    bool need_fast_replay;
    bool replaycarry_valid;
    int8_t replaycarry_realway;
    int8_t mshr_id;
    bool handled;
    bool real_miss;
    bool replacementUpdated;
};

#endif