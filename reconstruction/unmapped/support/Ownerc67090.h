// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original, from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Valuec67090, Entryc67090, Ownerc67090: GUESS(low) STANDIN
// unk00, unk04, unk08, unk0C, unk10, Functionc67090, a_index: GUESS(low)
#pragma once

#include <cstdint>

struct Valuec67090
{
    float unk00;  // 00
    float unk04;  // 04
    float unk08;  // 08
    float unk0C;  // 0C
};

struct Entryc67090
{
    Valuec67090 unk00;  // 00
    Valuec67090 unk10;  // 10
};

class Ownerc67090
{
public:
    Valuec67090 Functionc67090(std::int32_t a_index) const;

    Entryc67090* unk00;  // 00
};
