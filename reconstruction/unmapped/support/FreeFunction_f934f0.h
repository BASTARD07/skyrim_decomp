// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original, from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Functionf934f0, Vec4f934f0, Vec3f934f0: GUESS(low) STANDIN
#pragma once

#include <cstddef>
#include <cstdint>

struct Vec4f934f0
{
    float w;  // +0x00
    float x;  // +0x04
    float y;  // +0x08
    float z;  // +0x0C
};
static_assert(offsetof(Vec4f934f0, z) == 0x0C, "Vec4f934f0::z offset mismatch");

struct Vec3f934f0
{
    float x;  // +0x00
    float y;  // +0x04
    float z;  // +0x08
};
static_assert(offsetof(Vec3f934f0, z) == 0x08, "Vec3f934f0::z offset mismatch");

void Functionf934f0(std::uint64_t a_unused, const Vec4f934f0* a_a, const Vec4f934f0* a_b, Vec3f934f0* a_out);  // compared: 0xf934f0
