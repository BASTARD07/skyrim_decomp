// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original, from the pinned image listing. Stamped as a twin of matched 0x16070d0 (skyrim/interface/UI_bar_16070d0): source copied, names replaced by placeholders.
// SPDX-License-Identifier: CC0-1.0
// Function15ebfc0, Owner15ebfc0: GUESS(low) STANDIN
// unk00, left, top, right, bottom: GUESS(low)
#pragma once
#include "UI_bar_16070d0.h"

class Owner15ebfc0
{
public:
    // Moves the rectangle so that its centre lands on (a_x, a_y), keeping its size.
    void Function15ebfc0(float a_x, float a_y);

    // 00
    std::uint8_t unk00[0x0C];
    // 0C
    float left;
    // 10
    float top;
    // 14
    float right;
    // 18
    float bottom;
};
static_assert(0x0C == offsetof(Owner15ebfc0, left), "the rectangle starts at 0C");
static_assert(0x18 == offsetof(Owner15ebfc0, bottom), "the rectangle ends at 18");
