#ifndef YQH_IDEAL_MEM_H
#define YQH_IDEAL_MEM_H

#include <stdint.h>

#ifdef __cplusplus
extern "C" {
#endif

// 合法物理字节地址，包含首尾。与 IdealL2.sv 中的窗口一致。
#define MEM_ADDR_MIN UINT64_C(0x80000000)
#define MEM_ADDR_MAX UINT64_C(0x8fffffff)

enum { MEM_LINE_BYTES = 64, MEM_BEAT_BYTES = 32 };

// 返回 0 表示成功，-1 表示参数错误或内存分配失败。
int init_mem(void);
// line_addr 是 64 字节对齐的物理地址。data_id 为 0 选低半行，为 1 选高半行。
int mem_read_beat(uint64_t line_addr, unsigned data_id, uint8_t data[MEM_BEAT_BYTES]);
int mem_write_beat(uint64_t line_addr, unsigned data_id, const uint8_t data[MEM_BEAT_BYTES],
                   uint32_t byte_enable);

#ifdef __cplusplus
}
#endif
#endif
