// Source exposure: binary-analysis.
// Code origin: original reconstruction from the pinned executable listing.
// SPDX-License-Identifier: CC0-1.0
// Functionf91330, Vec3f91330, SrcVecf91330, x, y, z, unk00: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

struct Vec3f91330
{
    float x;
    float y;
    float z;
};
static_assert(offsetof(Vec3f91330, x) == 0x00, "Vec3f91330::x offset");
static_assert(offsetof(Vec3f91330, y) == 0x04, "Vec3f91330::y offset");
static_assert(offsetof(Vec3f91330, z) == 0x08, "Vec3f91330::z offset");

struct SrcVecf91330
{
    std::uint32_t unk00;
    float x;
    float y;
    float z;
};
static_assert(offsetof(SrcVecf91330, x) == 0x04, "SrcVecf91330::x offset");
static_assert(offsetof(SrcVecf91330, y) == 0x08, "SrcVecf91330::y offset");
static_assert(offsetof(SrcVecf91330, z) == 0x0C, "SrcVecf91330::z offset");

void Functionf91330(void* a_unused, const SrcVecf91330* a_lhs, const SrcVecf91330* a_rhs, Vec3f91330* a_out);
