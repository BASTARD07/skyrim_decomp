// Source exposure: mixed (the pinned image listing; through the included header, CrashLogger PDB names and layouts).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// MoppPlaneMachine_b8dc50, Functionb8e440, Functionb8efc0, unk00, unk08, unk10, inverseScale, unk20, unk28, unk30, numGroups, groups, absoluteGroups: GUESS(low) STANDIN; the first 0x30 bytes as in MoppSphereMachine_b8fb70.h; the two callees may belong to two classes with the same fields
// FourPlanes_b8dc50, x, y, z, distance, Set, SetAbsolute, GetDistance, a_first, a_second, a_third, a_fourth, a_planes, a_point: GUESS(low) STANDIN
// PlaneList_b8dc50, count, data: GUESS(low) STANDIN; that the vectors are planes is a guess from their use
// MoppPlaneWalk_b8dc50, Walk, RunPlanes, a_code, a_planes, a_unk00, a_unk20, a_cursor, a_commands, a_bounds, kMaxGroups, point, alongX, alongY, alongZ: GUESS(low)
// g_absolute17f3db0: GUESS(low); as in AabbSteps_c3b510.h
// MoppCode_b8e250, MoppCursor_b8e250, MoppBounds_b8e250, hkVector4f_b8e250: from bshavok/MoppSphereMachine_b8fb70.h, labelled there
#pragma once

#include <cstddef>
#include <cstdint>
#include <intrin.h>

#include "MoppSphereMachine_b8fb70.h"

extern const __m128 g_absolute17f3db0;  // data at 0x17f3db0, all bits but the sign

// Planes that bound a convex region: a normal and, in the last part, a distance.
struct PlaneList_b8dc50
{
    std::int32_t             count;  // 00
    const hkVector4f_b8e250* data;   // 08
};
static_assert(offsetof(PlaneList_b8dc50, data) == 0x8, "PlaneList_b8dc50::data offset");

// Four planes side by side: each vector holds one part of all four.
struct FourPlanes_b8dc50
{
    void Set(const hkVector4f_b8e250& a_first, const hkVector4f_b8e250& a_second, const hkVector4f_b8e250& a_third, const hkVector4f_b8e250& a_fourth)
    {
        x.quad = _mm_setr_ps(a_first.quad.m128_f32[0], a_second.quad.m128_f32[0], a_third.quad.m128_f32[0], a_fourth.quad.m128_f32[0]);  // x of all four planes
        y.quad = _mm_setr_ps(a_first.quad.m128_f32[1], a_second.quad.m128_f32[1], a_third.quad.m128_f32[1], a_fourth.quad.m128_f32[1]);  // y of all four planes
        z.quad = _mm_setr_ps(a_first.quad.m128_f32[2], a_second.quad.m128_f32[2], a_third.quad.m128_f32[2], a_fourth.quad.m128_f32[2]);  // z of all four planes
        distance.quad = _mm_setr_ps(a_first.quad.m128_f32[3], a_second.quad.m128_f32[3], a_third.quad.m128_f32[3], a_fourth.quad.m128_f32[3]);  // distance of all four planes
    }

    // Takes the normals of other planes without their signs, and no distance.
    void SetAbsolute(const FourPlanes_b8dc50& a_planes)
    {
        x.quad = _mm_and_ps(a_planes.x.quad, g_absolute17f3db0);  // clears the signs
        y.quad = _mm_and_ps(a_planes.y.quad, g_absolute17f3db0);  // clears the signs
        z.quad = _mm_and_ps(a_planes.z.quad, g_absolute17f3db0);  // clears the signs
        distance.setZero();
    }

    // The signed distance of a point from each plane.
    __m128 GetDistance(const hkVector4f_b8e250& a_point) const
    {
        const __m128 point = a_point.quad;
        const __m128 alongX = _mm_mul_ps(_mm_shuffle_ps(point, point, _MM_SHUFFLE(0, 0, 0, 0)), x.quad);  // four times x
        const __m128 alongY = _mm_mul_ps(_mm_shuffle_ps(point, point, _MM_SHUFFLE(1, 1, 1, 1)), y.quad);  // four times y
        const __m128 alongZ = _mm_mul_ps(_mm_shuffle_ps(point, point, _MM_SHUFFLE(2, 2, 2, 2)), z.quad);  // four times z
        return _mm_add_ps(_mm_add_ps(_mm_add_ps(alongX, alongY), alongZ), distance.quad);  // lane by lane
    }

    hkVector4f_b8e250 x;         // 00
    hkVector4f_b8e250 y;         // 10
    hkVector4f_b8e250 z;         // 20
    hkVector4f_b8e250 distance;  // 30
};
static_assert(sizeof(FourPlanes_b8dc50) == 0x40, "FourPlanes_b8dc50 size");

// Walks through a tree and reports what the region between some planes may touch.
struct MoppPlaneMachine_b8dc50
{
    static constexpr std::int32_t kMaxGroups = 8;

    void Functionb8e440(const MoppCursor_b8e250& a_cursor, const std::uint8_t* a_commands, const MoppBounds_b8e250& a_bounds);  // callee at 0xb8e440
    void Functionb8efc0(const MoppCursor_b8e250& a_cursor, const std::uint8_t* a_commands, const MoppBounds_b8e250& a_bounds);  // callee at 0xb8efc0

    void*             unk00;                       // 00
    std::uint64_t     unk08;                       // 08
    std::uint64_t     unk10;                       // 10
    float             inverseScale;                // 18
    void*             unk20;                       // 20
    std::uint64_t     unk28;                       // 28
    std::uint64_t     unk30;                       // 30
    std::int32_t      numGroups;                   // 38
    FourPlanes_b8dc50 groups[kMaxGroups];          // 40
    FourPlanes_b8dc50 absoluteGroups[kMaxGroups];  // 240, the normals of the groups without their signs
};
static_assert(offsetof(MoppPlaneMachine_b8dc50, inverseScale) == 0x18, "MoppPlaneMachine_b8dc50::inverseScale offset");
static_assert(offsetof(MoppPlaneMachine_b8dc50, numGroups) == 0x38, "MoppPlaneMachine_b8dc50::numGroups offset");
static_assert(offsetof(MoppPlaneMachine_b8dc50, absoluteGroups) == 0x240, "MoppPlaneMachine_b8dc50::absoluteGroups offset");

// One of the walkers of the machine.
typedef void (MoppPlaneMachine_b8dc50::*MoppPlaneWalk_b8dc50)(const MoppCursor_b8e250& a_cursor, const std::uint8_t* a_commands, const MoppBounds_b8e250& a_bounds);

// Runs planes through a tree with a walker. There is one function for each walker.
template <MoppPlaneWalk_b8dc50 Walk>
void RunPlanes(const MoppCode_b8e250* a_code, const PlaneList_b8dc50& a_planes, void* a_unk00, void* a_unk20);  // compared: 0xb8dc50, 0xb8df50
