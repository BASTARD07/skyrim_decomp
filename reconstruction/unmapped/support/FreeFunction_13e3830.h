// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Function13e3830, Range_13e3830, g_enabled_13e3830, g_callback_13e3830: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

struct Range_13e3830
{
    std::uint8_t unk00[0x08];  // 00
    std::uint64_t base08;      // 08
    std::uint64_t size10;      // 10
};
static_assert(offsetof(Range_13e3830, base08) == 0x08, "base08 offset");
static_assert(offsetof(Range_13e3830, size10) == 0x10, "size10 offset");

extern std::uint64_t g_enabled_13e3830;
extern void (*g_callback_13e3830)(std::uint64_t a_addr);

void Function13e3830(const Range_13e3830* a_range, std::uint64_t a_addr);  // compared: 0x13e3830
