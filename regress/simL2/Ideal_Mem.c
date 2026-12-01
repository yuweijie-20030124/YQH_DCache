#include "Idlea_Mem.h"
#include <stdlib.h>
#include <string.h>

// 256 MiB 窗口按 4 KiB 分页，每页可以存 64 条缓存行。
enum { PAGE_BYTES = 4096, PAGE_COUNT = (MEM_ADDR_MAX - MEM_ADDR_MIN + 1) / PAGE_BYTES };
static uint8_t *pages[PAGE_COUNT];  // NULL 表示这一页尚未写入

int init_mem(void) {
    for (size_t i = 0; i < PAGE_COUNT; ++i) {
        if (pages[i] != NULL) {
            free(pages[i]);
            pages[i] = NULL;
        }
    }
    return 0;
}

static int valid_beat(uint64_t addr, unsigned data_id) {
    // 检查整行的范围，最后一条合法行从 0x8fffffc0 开始。
    return addr >= MEM_ADDR_MIN && addr <= MEM_ADDR_MAX - (MEM_LINE_BYTES - 1)
        && addr % MEM_LINE_BYTES == 0 && data_id < 2;
}

int mem_read_beat(uint64_t line_addr, unsigned data_id, uint8_t data[MEM_BEAT_BYTES]) {
    if (!valid_beat(line_addr, data_id) || data == NULL) return -1;

    size_t offset = (size_t)(line_addr - MEM_ADDR_MIN) + data_id * MEM_BEAT_BYTES;
    const uint8_t *page = pages[offset / PAGE_BYTES];
    if (page == NULL) {
        memset(data, 0, MEM_BEAT_BYTES);
    } else {
        memcpy(data, page + offset % PAGE_BYTES, MEM_BEAT_BYTES);
    }
    return 0;
}

int mem_write_beat(uint64_t line_addr, unsigned data_id, const uint8_t data[MEM_BEAT_BYTES],
                   uint32_t byte_enable) {
    if (!valid_beat(line_addr, data_id) || data == NULL) return -1;
    if (byte_enable == 0) return 0;

    size_t offset = (size_t)(line_addr - MEM_ADDR_MIN) + data_id * MEM_BEAT_BYTES;
    size_t page_id = offset / PAGE_BYTES;
    if (pages[page_id] == NULL) {
        pages[page_id] = (uint8_t *)calloc(PAGE_BYTES, 1);
        if (pages[page_id] == NULL) return -1;
    }

    uint8_t *beat = pages[page_id] + offset % PAGE_BYTES;
    for (unsigned i = 0; i < MEM_BEAT_BYTES; ++i) {
        if ((byte_enable >> i) & 1u) beat[i] = data[i];
    }
    return 0;
}

// 写64bit preload进去内存中。
int mem_preload_64bit(uint64_t line_addr, const uint8_t data[8]) {
    if (data == NULL) return -1;

    uint8_t beat[MEM_BEAT_BYTES] = {0};
    memcpy(beat, data, 8);
    return mem_write_beat(line_addr, 0, beat, UINT32_C(0xff));
}
