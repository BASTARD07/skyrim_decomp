// Source exposure: mixed (pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Function120f6f0, Curve120f6f0, scale0, scale1, unk00: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

struct Curve120f6f0
{
    std::uint8_t unk00[0x20];  // 00
    float scale0;              // 20
    float scale1;              // 24
};
static_assert(offsetof(Curve120f6f0, scale0) == 0x20, "Curve120f6f0::scale0 offset");
static_assert(offsetof(Curve120f6f0, scale1) == 0x24, "Curve120f6f0::scale1 offset");

float Function120f6f0(float a_value, const Curve120f6f0* a_curve);  // compared: 0x120f6f0
