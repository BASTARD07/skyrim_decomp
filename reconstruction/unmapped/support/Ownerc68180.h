// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original, from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Valuec68180, Entryc68180, Ownerc68180: GUESS(low) STANDIN
// unk00, unk04, unk08, unk0C, unk10, Functionc68180, a_index, a_value: GUESS(low)
#pragma once

#include <cstdint>

struct Valuec68180
{
    float unk00;  // 00
    float unk04;  // 04
    float unk08;  // 08
    float unk0C;  // 0C
};

struct Entryc68180
{
    Valuec68180 unk00;  // 00
    Valuec68180 unk10;  // 10
};

class Ownerc68180
{
public:
    void Functionc68180(std::int32_t a_index, const Valuec68180& a_value);

    Entryc68180* unk00;  // 00
};
