// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction written from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Function860550, AngleRange, center, width, minAngle, maxAngle, a_range, a_center, a_width: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

struct AngleRange
{
    float center;    // 00
    float width;     // 04
    float minAngle;  // 08
    float maxAngle;  // 0C
};
static_assert(offsetof(AngleRange, center) == 0x00, "AngleRange::center offset");
static_assert(offsetof(AngleRange, width) == 0x04, "AngleRange::width offset");
static_assert(offsetof(AngleRange, minAngle) == 0x08, "AngleRange::minAngle offset");
static_assert(offsetof(AngleRange, maxAngle) == 0x0C, "AngleRange::maxAngle offset");
static_assert(sizeof(AngleRange) == 0x10, "AngleRange size");

// Initializes an angle range from a center and angular width, wrapping both endpoints into [0, 2*pi].
AngleRange* Function860550(AngleRange* a_range, float a_center, float a_width);  // compared: 0x860550
