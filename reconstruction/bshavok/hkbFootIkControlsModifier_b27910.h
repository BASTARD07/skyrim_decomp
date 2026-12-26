// Source exposure: mixed (the pinned image listing and its run-time type information; through hkpCdBody_b3fce0.h, the sources named there).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// hkbFootIkControlsModifier: EXE_RTTI STANDIN; only what these functions need is declared
// FootIkLegControl, groundPosition, unk10, verticalError, hitSomething, isPlanted, FootIkLegState, CopyLegs, legs: GUESS(low); offsets and sizes are from the listing
// Bases left out: hkbFootIkControlsModifier (hkbModifier, hkbNode, hkbBindable)
#pragma once

#include <cstddef>
#include <cstdint>

#include "hkpCdBody_b3fce0.h"

// The values for one leg that the modifier hands on.
struct FootIkLegControl
{
    hkVector4 groundPosition;  // 00
    float     unk10[4];        // 10
    float     verticalError;   // 20
    hkBool    hitSomething;    // 24
    hkBool    isPlanted;       // 25
};

struct FootIkLegState
{
    hkVector4    groundPosition;  // 00
    std::uint8_t unk10[0x18];     // 10
    float        verticalError;   // 28
    hkBool       hitSomething;    // 2C
    hkBool       isPlanted;       // 2D
};

class hkbFootIkControlsModifier : public hkReferencedObject
{
public:
    void CopyLegs(const FootIkLegState* a_legs, std::int32_t a_numLegs);

    std::uint8_t              unk10[0x70];  // 10
    hkArray<FootIkLegControl> legs;         // 80
};
