#ifndef YQH_SIM_TYPES_H
#define YQH_SIM_TYPES_H

#include <array>
#include <bitset>
#include <cstddef>
#include <cstdint>

#include "sim_config.h"

namespace yqh {
namespace regress {
// -----------------------------------------------------------------------------
// Scalar types
// -----------------------------------------------------------------------------
// Keep protocol and address values in fixed-width C++ types.  The generated
// Verilator port widths are handled separately by dut_adapter.
using Byte = std::uint8_t;
using Address = std::uint64_t;
using Cycle = std::uint64_t;
using alias_t = std::uint8_t;
using OpId = std::bitset<6>;

//lqidx
using ldptr_width_t = std::uint8_t;
using lqptr_flag_t  = bool;
using lqptr_value_t = std::uint8_t;

// Five-bit LSU command encodings used by the DCache interface.
enum class lsu_cmd_t : std::uint8_t {
    Load          = 0b00000,  // M_XRD
    Store         = 0b00001,  // M_XWR
    PrefetchRead  = 0b00010,  // M_PFR
    PrefetchWrite = 0b00011,  // M_PFW
    //todo
};
//store data & mask
using store_data_t = std::array<Byte, config::kCacheLineBytes>;
using store_mask_t = std::bitset<config::kCacheLineBytes>;
// cmoopcode 暂时不知道改什么好
using cmo_opcode_t = std::bitset<6>;

using amodata_t = std::bitset<128>;
using amomask_t = std::bitset<16>;
using amocmp_t  = std::bitset<128>;

using snoopopcode_t = std::bitset<2>;
using TxnId = std::uint8_t;
using DbId = std::uint8_t;
using CpuReqId = std::uint8_t;
using MshrId = std::uint8_t;
using NodeId = std::uint8_t;
// -----------------------------------------------------------------------------
// Fixed-size data images
// -----------------------------------------------------------------------------
// Byte 0 is always the lowest-address byte.  Conversion to and from Verilator
// wide signals belongs in dut_adapter.cpp, not in these type definitions.
using CacheLine = std::array<Byte, config::kCacheLineBytes>;
using ChiDataBeat = std::array<Byte, config::kChiDataBytes>;
using CpuData = std::array<Byte, config::kLoadDataBytes>;
using AtomicData = std::array<Byte, config::kAtomicDataBytes>;


}  // namespace regress
}  // namespace yqh

#endif //sim_type.h

