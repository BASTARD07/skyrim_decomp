// Source exposure: mixed (community headers; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// NiBlendTransformInterpolator, NiBlendInterpolator: EXE_RTTI
// NiBlendInterpolator::unk08: GUESS(low)
#pragma once

#include <cstdint>

class NiBlendInterpolator
{
public:
    virtual ~NiBlendInterpolator();  // 0xf5c300, outside this unit

    std::uint8_t unk08[0x40];
};
static_assert(sizeof(NiBlendInterpolator) == 0x48, "blend interpolator size");

// No destructor is declared: the implicit one is virtual through the base, and the array
// allocation below is what emits its vector deleting destructor in this unit.
class NiBlendTransformInterpolator : public NiBlendInterpolator
{
public:
    NiBlendTransformInterpolator();  // emission helper, not compared
};
static_assert(sizeof(NiBlendTransformInterpolator) == 0x48, "size passed to the deleting destructor");
