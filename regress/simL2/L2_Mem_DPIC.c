#include "Idlea_Mem.h"
#include "svdpi.h"

/* 在 IdealL2.sv 中使用下面的声明。返回 0 表示成功。
import "DPI-C" function int init_mem();
import "DPI-C" function int l2_mem_read(input longint unsigned line_addr, input bit data_id,
                                        output bit [255:0] data);
import "DPI-C" function int l2_mem_write(input longint unsigned line_addr, input bit data_id,
                                         input bit [255:0] data, input int unsigned byte_enable);
*/
#ifdef __cplusplus
extern "C" {
#endif

// DPI 把 bit [255:0] 表示为 8 个 32 位字。data[0] 的低 8 位对应本拍最低地址。
int l2_mem_read(unsigned long long line_addr, svBit data_id, svBitVecVal *data) {
    uint8_t bytes[MEM_BEAT_BYTES] = {0};
    int status = mem_read_beat(line_addr, data_id, bytes);
    for (unsigned word = 0; word < MEM_BEAT_BYTES / 4; ++word) {
        data[word] = 0;
        for (unsigned b = 0; b < 4; ++b) {
            data[word] |= (uint32_t)bytes[word * 4 + b] << (8 * b);
        }
    }
    return status;
}

int l2_mem_write(unsigned long long line_addr, svBit data_id, const svBitVecVal *data,
                 unsigned int byte_enable) {
    uint8_t bytes[MEM_BEAT_BYTES];
    for (unsigned i = 0; i < MEM_BEAT_BYTES; ++i) {
        bytes[i] = (uint8_t)(data[i / 4] >> (8 * (i % 4)));
    }
    return mem_write_beat(line_addr, data_id, bytes, byte_enable);
}

#ifdef __cplusplus
}
#endif
