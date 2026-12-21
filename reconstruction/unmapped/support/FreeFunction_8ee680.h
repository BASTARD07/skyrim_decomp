// Source exposure: mixed (pinned image listing).
// Code origin: original, from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Sphere8ee680, Position8ee680, Function8ee680: GUESS(low) STANDIN
#pragma once

#include <cstddef>
#include <cstdint>

struct Sphere8ee680
{
    float x;       // +0x00
    float y;       // +0x04
    float z;       // +0x08
    float radius;  // +0x0C
};
static_assert(offsetof(Sphere8ee680, radius) == 0x0C, "Sphere8ee680::radius offset mismatch");

struct Position8ee680
{
    std::uint8_t unk00[0x10];  // +0x00
    float x;                   // +0x10
    float y;                   // +0x14
    float z;                   // +0x18
};
static_assert(offsetof(Position8ee680, x) == 0x10, "Position8ee680::x offset mismatch");
static_assert(offsetof(Position8ee680, y) == 0x14, "Position8ee680::y offset mismatch");
static_assert(offsetof(Position8ee680, z) == 0x18, "Position8ee680::z offset mismatch");

float Function8ee680(const Sphere8ee680* a_sphere, const Position8ee680* a_pos);  // compared: 0x8ee680
