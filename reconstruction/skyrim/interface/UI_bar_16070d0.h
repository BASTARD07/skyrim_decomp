// Source exposure: binary-analysis (the pinned image listing; the executable's RTTI).
// Code origin: original, from the pinned image listing
// SPDX-License-Identifier: CC0-1.0
// UI_bar: EXE_RTTI
// UI_bar::Function16070d0, UI_bar::unk00, UI_bar::left, UI_bar::top, UI_bar::right, UI_bar::bottom: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

class UI_bar
{
public:
    // Moves the rectangle so that its centre lands on (a_x, a_y), keeping its size.
    void Function16070d0(float a_x, float a_y);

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
static_assert(0x0C == offsetof(UI_bar, left), "the rectangle starts at 0C");
static_assert(0x18 == offsetof(UI_bar, bottom), "the rectangle ends at 18");
