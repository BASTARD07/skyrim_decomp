// Source exposure: binary-analysis.
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Function35a9f0, Counter35a9f0, g_counter3230778, unk00, val8F4: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

struct Counter35a9f0
{
    std::uint8_t unk00[0x8F4];  // 00
    std::uint32_t val8F4;       // 8F4
};
static_assert(offsetof(Counter35a9f0, val8F4) == 0x8F4, "Counter35a9f0::val8F4 offset");

extern Counter35a9f0* g_counter3230778;  // external: 0x3230778

bool Function35a9f0(
    void* a_arg0,
    void* a_arg1,
    void* a_arg2,
    void* a_arg3,
    void* a_arg4,
    void* a_arg5,
    double* a_out);  // compared: 0x35a9f0
