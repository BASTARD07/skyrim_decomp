// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original, from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Part1183630, Owner1183630: GUESS(low) STANDIN
// unk00, unk370, Function1183630, a_value, unk18: GUESS(low)
#pragma once

#include <cstdint>

class Part1183630
{
public:
    std::uint8_t unk00[0x370];  // 00
    std::uint8_t unk370;  // 370
};

class Owner1183630
{
public:
    void Function1183630(bool a_value);

    std::uint8_t unk00[0x18];  // 00
    Part1183630* unk18;  // 18
};
