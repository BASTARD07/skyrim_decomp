// Source exposure: binary-analysis (the pinned image listing).
// SPDX-License-Identifier: CC0-1.0
// Code origin: Stamped as a twin of matched 0x15e7b50 (skyrim/interface/UI_image3_15e7b50): source copied, names replaced by placeholders, and the values that differ set to this function's; declarations added where its code needs them; parts it does not use are left out.
// UI_image3Source: GUESS(low); declared in the included header
// Functione2b8f0, Ownere2b8f0: GUESS(low) STANDIN
// unk00, unk08, tag64, x68, y6C, z70: GUESS(low) STANDIN
// tag00, x04, y08, z0C: GUESS(low); declared in the included header
// a_src: GUESS(low) STANDIN; placeholder names
#pragma once
#include <cstddef>
#include <cstdint>
#include "UI_image3_15e7b50.h"

class Ownere2b8f0
{
public:
    std::uint64_t unk00;  // 00
    std::uint8_t  unk08[92];  // 08
    std::uint32_t tag64;  // 64
    float         x68;    // 68
    float         y6C;    // 6C
    float         z70;    // 70

    void Functione2b8f0(const UI_image3Source* a_src);
};

static_assert(offsetof(Ownere2b8f0, tag64) == 0x64, "Ownere2b8f0::tag64 offset");

static_assert(offsetof(Ownere2b8f0, z70) == 0x70, "Ownere2b8f0::z70 offset");
