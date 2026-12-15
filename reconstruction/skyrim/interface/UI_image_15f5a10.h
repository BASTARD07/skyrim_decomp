// Source exposure: binary-analysis (the pinned image listing; the executable's RTTI).
// Code origin: original, from the pinned image listing
// SPDX-License-Identifier: CC0-1.0
// UI_image: EXE_RTTI
// UI_image::Function15f5a10, UI_image::unk00, UI_image::left, UI_image::top, UI_image::right, UI_image::bottom: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

class UI_image
{
public:
    // Moves the rectangle so that its centre lands on (a_x, a_y), keeping its size.
    void Function15f5a10(float a_x, float a_y);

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
static_assert(0x0C == offsetof(UI_image, left), "the rectangle starts at 0C");
static_assert(0x18 == offsetof(UI_image, bottom), "the rectangle ends at 18");
