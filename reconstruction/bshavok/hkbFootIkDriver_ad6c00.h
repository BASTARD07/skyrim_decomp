// Source exposure: mixed (the pinned image listing and its run-time type information; through hkpCdBody_b3fce0.h, the sources named there).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// hkbFootIkDriver: EXE_RTTI STANDIN; only what these functions need is declared
// LegData, unk00, unk28, unk2C, GetBlendedValue, legs: GUESS(low); offsets and sizes are from the listing
#pragma once

#include <cstddef>
#include <cstdint>

#include "hkpCdBody_b3fce0.h"

// What the driver keeps for one leg.
struct LegData
{
    std::uint8_t unk00[0x28];  // 00
    float        unk28;        // 28
    std::uint8_t unk2C[0x4];   // 2C
};

class hkbFootIkDriver : public hkReferencedObject
{
public:
    float GetBlendedValue(float a_weight) const;

    hkArray<LegData> legs;  // 10
};
