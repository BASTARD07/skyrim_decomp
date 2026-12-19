// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original; written from the pinned image listing
// SPDX-License-Identifier: CC0-1.0
// Target10c9c50, Pair10c9c50, g_mask1a92d80, g_blob1a92d08, Function10c9c50: GUESS(low) STANDIN
#pragma once

#include <cstdint>

// alignas(16): the compared code copies this constant as one aligned 16-byte block
struct alignas(16) Pair10c9c50
{
    std::uint8_t data[16];
};

struct Target10c9c50
{
    const void* unk00;       // 00
    std::uint8_t unk08[72];  // 08
    std::uint8_t unk50[16];  // 50
};

extern const Pair10c9c50 g_mask1a92d80;
extern const std::uint8_t g_blob1a92d08[];

Target10c9c50* Function10c9c50(Target10c9c50* a_self);  // compared: 0x10c9c50
