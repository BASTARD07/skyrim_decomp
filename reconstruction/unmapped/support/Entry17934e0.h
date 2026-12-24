// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original, from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Entry17934e0: GUESS(low) STANDIN
// unk00, g_entries3220b70: GUESS(low)
#pragma once

#include <cstdint>

struct Entry17934e0
{
    ~Entry17934e0();  // callee at 0x603ce0

    std::uint8_t unk00[0x40];  // 00
};

extern Entry17934e0 g_entries3220b70[4];
