// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original; written from the pinned image listing
// SPDX-License-Identifier: CC0-1.0
// Target443260, Entry443260, g_entryTable219dec8, Function443260: GUESS(low) STANDIN
#pragma once

#include <cstdint>

struct Target443260
{
    std::uint8_t unk00[276];  // 00
    std::uint32_t unk114;     // 114
};

struct Entry443260
{
    std::uint8_t unk00[8];           // 00
    const Target443260* unk08[164];  // 08
};

extern const Entry443260* g_entryTable219dec8;

std::uint32_t Function443260(std::int32_t a_index);  // compared: 0x443260
