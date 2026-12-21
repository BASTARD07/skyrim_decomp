// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Function5523f0, Out5523f0, Self5523f0, Out5523f0::ptr, Self5523f0::kind00, Self5523f0::unk04, Self5523f0::data08, Self5523f0::unk10, Self5523f0::count50, a_self, a_out: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

struct Out5523f0
{
    const void* ptr;  // 00
};

struct Self5523f0
{
    std::int32_t kind00;       // 00
    std::uint32_t unk04;       // 04
    const void* data08;        // 08
    std::uint8_t unk10[0x40];  // 10
    std::uint32_t count50;     // 50
};
static_assert(offsetof(Self5523f0, data08) == 0x08, "data08 offset");
static_assert(offsetof(Self5523f0, count50) == 0x50, "count50 offset");

Out5523f0* Function5523f0(const Self5523f0* a_self, Out5523f0* a_out);  // compared: 0x5523f0
