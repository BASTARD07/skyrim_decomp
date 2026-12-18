// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original; written from the pinned image listing
// SPDX-License-Identifier: CC0-1.0
// Target4431d0, Entry4431d0, g_entryTable219dec8, Function4431d0: GUESS(low) STANDIN
#pragma once

#include <cstdint>

struct Target4431d0
{
    std::uint8_t unk00[272];  // 00
    std::uint32_t unk110;     // 110
};

struct Entry4431d0
{
    std::uint8_t unk00[8];           // 00
    const Target4431d0* unk08[164];  // 08
};

extern const Entry4431d0* g_entryTable219dec8;

std::uint32_t Function4431d0(std::int32_t a_index);  // compared: 0x4431d0
