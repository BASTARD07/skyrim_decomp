// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Functione08cb0, RectE08cb0, PointE08cb0, minX20, minY24, maxX28, maxY2C: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

struct PointE08cb0
{
    float x;  // 00
    float y;  // 04
};
static_assert(offsetof(PointE08cb0, y) == 0x04, "y offset");

struct RectE08cb0
{
    std::uint8_t unk00[0x20];  // 00
    float minX20;              // 20
    float minY24;              // 24
    float maxX28;              // 28
    float maxY2C;              // 2C
};
static_assert(offsetof(RectE08cb0, minX20) == 0x20, "minX20 offset");
static_assert(offsetof(RectE08cb0, minY24) == 0x24, "minY24 offset");
static_assert(offsetof(RectE08cb0, maxX28) == 0x28, "maxX28 offset");
static_assert(offsetof(RectE08cb0, maxY2C) == 0x2C, "maxY2C offset");

bool Functione08cb0(const RectE08cb0* rect, const PointE08cb0* pt);
