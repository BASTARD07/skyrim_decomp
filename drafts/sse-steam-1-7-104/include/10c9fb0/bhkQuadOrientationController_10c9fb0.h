// Source exposure: mixed (the pinned image listing and its run-time type information; community declarations; CrashLogger PDB names, through bshavok/bhkQuadOrientationController_10c9ca0.h, and the other sources named there and in the headers it includes).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// bhkQuadOrientationController_10c9fb0: EXE_RTTI STANDIN; bhkQuadOrientationController, of whose table the included header only has the first three slots
// hkpCapsuleShape: EXE_RTTI STANDIN; declared again because the merged hkpCapsuleShape_b3b6e0.h brings another hkpConvexShape than the included header
// vertices, kNumVertices: CRASHLOGGER_PDB(59818@2026.10.24); vertexA and vertexB there, here as an array because the function takes them by number
// unk28, GetVertex, a_index: GUESS(low)
// Slot03, GetNearestPairPoint, a_controller, a_capsule, a_position, a_nearest, a_vector: GUESS(low)
// GetSquaredLength3, squares, xy, xyz, result: GUESS(low)
// bhkQuadOrientationController, points, kPointsPerPair, SetTransformedPosition: from bshavok/bhkQuadOrientationController_10c9ca0.h, labelled there
// bhkCharacterController, hkpConvexShape, hkTransform, hkVector4: from bshavok/bhkCharacterController_1063e80.h, labelled there
#pragma once

#include <cstddef>
#include <cstdint>
#include <intrin.h>

#include "../../../../reconstruction/bshavok/bhkQuadOrientationController_10c9ca0.h"

// Two points and a radius around the line between them.
class hkpCapsuleShape : public hkpConvexShape
{
public:
    static constexpr std::uint32_t kNumVertices = 2;

    const hkVector4& GetVertex(std::int32_t a_index) const { return vertices[a_index]; }

    std::uint32_t unk28[2];                // 28
    hkVector4     vertices[kNumVertices];  // 30
};
static_assert(offsetof(hkpCapsuleShape, vertices) == 0x30, "hkpCapsuleShape::vertices offset");

// The squared length of the first three lanes.
inline float GetSquaredLength3(const hkVector4& a_vector)
{
    const __m128 squares = _mm_mul_ps(a_vector.quad, a_vector.quad);                                        // lane by lane
    const __m128 xy = _mm_add_ss(_mm_shuffle_ps(squares, squares, _MM_SHUFFLE(1, 1, 1, 1)), squares);  // second lane plus first
    const __m128 xyz = _mm_add_ss(_mm_shuffle_ps(squares, squares, _MM_SHUFFLE(2, 2, 2, 2)), xy);      // and the third
    float        result;
    _mm_store_ss(&result, xyz);  // the sum is in the first lane
    return result;
}

// The controller with the two slots behind those of the included class.
class bhkQuadOrientationController_10c9fb0 : public bhkQuadOrientationController
{
public:
    virtual void Slot03(const hkVector4& a_position);  // 03

    // Puts the first pair of points at the ends of the capsule, or of the character without one, and hands out the one nearer to a position. Returns its number.
    virtual std::uint32_t GetNearestPairPoint(bhkCharacterController* a_controller, const hkpCapsuleShape* a_capsule, const hkVector4& a_position, hkVector4& a_nearest);  // 04, compared: 0x10c9fb0
};
