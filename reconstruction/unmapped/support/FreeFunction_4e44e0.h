// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// PathingStreamMasterFileRead::PSMFR_write_u32_c_4e44e0: GUESS(low)
// PSMFR_write_u32_c_4e44e0: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>
#include <cstring>
#include <cmath>
#include <intrin.h>
#include <atomic>

class PathingStreamMasterFileRead
{
public:
    std::uint8_t unk00[0x10];  // 0x00
    std::uint32_t* cursor;     // 0x10
    void* file;                // 0x18
};

extern std::uint8_t g_swapEndian;

extern "C" bool PSMFR_write_u32_c_4e44e0(PathingStreamMasterFileRead* self, float value);
