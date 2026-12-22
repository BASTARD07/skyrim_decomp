// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing
// SPDX-License-Identifier: CC0-1.0
// Function13e37f0, Range_13e37f0, g_flag_3356368, g_callback_3356370: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

struct Range_13e37f0
{
    std::uint8_t unk00[0x10];  // 00
    std::uintptr_t base10;     // 10
    std::size_t size18;        // 18
};
static_assert(offsetof(Range_13e37f0, base10) == 0x10, "base10 offset");
static_assert(offsetof(Range_13e37f0, size18) == 0x18, "size18 offset");

extern void* g_flag_3356368;
extern void (*g_callback_3356370)(std::uintptr_t a_addr);

void Function13e37f0(const Range_13e37f0* a_range, std::uintptr_t a_addr);  // compared: 0x13e37f0
