// Source exposure: mixed (pinned image listing and its run-time type information, CommonLibSSE-NG declarations, CrashLogger PDB names, sibling symbol map names and sibling sources through shared headers).
// Code origin: original reconstruction from the pinned image listing; the steps follow hkpWorldRayCaster_c04fa0.h and .cpp.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// hkpSimpleWorldRayCaster, hkpShape, hkpCollidable: EXE_RTTI STANDIN; only what this function needs is declared
// hkpCdBody: CRASHLOGGER_PDB(59818@2026.10.24) STANDIN; as in hkpWorldRayCaster_c04fa0.h
// hkpBroadPhaseCastCollector, AddBroadPhaseHandle, hkpWorldRayCastInput, input, filter, shapeInput: declared and labelled in hkpWorldRayCaster_c04b10.h
// hkpTypedBroadPhaseHandle, type, ownerOffset, shape, shapeKey, motion, parent: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT) STANDIN; fields as in hkpCollisionFilterList_b3fda0.h, with the motion viewed as a transform
// hkpWorldRayCastOutput, normal, hitFraction, rootCollidable: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT) STANDIN; as in hkpClosestRayHitCollector_b3a200.h
// castRay: SYMBOLS(fnv-x360-pdb); as in hkpWorldRayCaster_c04b10.h
// RayTransform: GUESS(low) STANDIN; the rotation and translation of the body, as in hkpWorldRayCaster_c04fa0.h
// SetMul, SetAdd, Spread, Lane, RotateByTranspose, a_out, a_left, a_right, a_in, a_first, a_second, a_third, first, second, third, weight, alongFirst, alongSecond, alongThird, sum, offset, result, x, y, z, translation, Local, Rotate, a_point, a_direction, unk14, unk18, unk20, Unk_03, Unk_04, Unk_05, Unk_06, Unk_07, a_handle, a_castIndex: GUESS(low)
// RotationMath, Transpose: declared and labelled in RotationMath.h
#pragma once

#include <cstddef>
#include <cstdint>

#include "bshavok/RotationMath.h"
#include "bshavok/hkBool.h"
#include "bshavok/hkpWorldRayCaster_c04b10.h"

// The product of two vectors, lane by lane.
inline void SetMul(hkVector4& a_out, const hkVector4& a_left, const hkVector4& a_right)
{
    a_out.quad = _mm_mul_ps(a_left.quad, a_right.quad);  // all four lanes at once
}

// The sum of two vectors, lane by lane.
inline void SetAdd(hkVector4& a_out, const hkVector4& a_left, const hkVector4& a_right)
{
    a_out.quad = _mm_add_ps(a_left.quad, a_right.quad);  // all four lanes at once
}

// One lane of a vector in every lane.
template <int Lane>
inline void Spread(hkVector4& a_out, const hkVector4& a_in)
{
    a_out.quad = _mm_shuffle_ps(a_in.quad, a_in.quad, _MM_SHUFFLE(Lane, Lane, Lane, Lane));  // the one lane everywhere
}

// Turns a direction by the transpose of a rotation that is given as three columns.
inline __m128 RotateByTranspose(const hkVector4& a_first, const hkVector4& a_second, const hkVector4& a_third, hkVector4 a_direction)
{
    hkVector4 first = a_first;
    hkVector4 second = a_second;
    hkVector4 third = a_third;
    RotationMath::Transpose(first.quad, second.quad, third.quad);
    hkVector4 weight;
    Spread<0>(weight, a_direction);
    hkVector4 alongFirst;
    SetMul(alongFirst, weight, first);
    Spread<1>(weight, a_direction);
    hkVector4 alongSecond;
    SetMul(alongSecond, weight, second);
    Spread<2>(weight, a_direction);
    hkVector4 alongThird;
    SetMul(alongThird, weight, third);
    hkVector4 sum;
    SetAdd(sum, alongSecond, alongFirst);
    SetAdd(sum, sum, alongThird);
    return sum.quad;
}

struct RayTransform
{
    __m128 x;            // 00
    __m128 y;            // 10
    __m128 z;            // 20
    __m128 translation;  // 30

    // Brings a world point into the shape's frame.
    __m128 Local(const hkVector4& a_point) const
    {
        hkVector4 offset;
        // measure from the shape's origin
        offset.quad = _mm_sub_ps(a_point.quad, translation);
        hkVector4 first;
        hkVector4 second;
        hkVector4 third;
        first.quad = x;
        second.quad = y;
        third.quad = z;
        return RotateByTranspose(first, second, third, offset);
    }

    // Turns a direction of the shape's frame into the world.
    __m128 Rotate(const __m128& a_direction) const
    {
        const __m128 alongY = _mm_mul_ps(_mm_shuffle_ps(a_direction, a_direction, 0x55), y);  // the second coordinate times its axis
        const __m128 alongX = _mm_mul_ps(_mm_shuffle_ps(a_direction, a_direction, 0x00), x);  // the first coordinate times its axis
        const __m128 alongZ = _mm_mul_ps(_mm_shuffle_ps(a_direction, a_direction, 0xAA), z);  // the third coordinate times its axis
        return _mm_add_ps(_mm_add_ps(alongY, alongX), alongZ);                                // the sum of the three
    }
};

class hkpTypedBroadPhaseHandle : public hkpBroadPhaseHandle
{
public:
    std::int8_t type;         // 04
    std::int8_t ownerOffset;  // 05
};

struct hkpCdBody;
struct hkpWorldRayCastOutput;

class hkpShape : public hkReferencedObject
{
public:
    virtual void   Unk_03();
    virtual void   Unk_04();
    virtual void   Unk_05();
    virtual void   Unk_06();
    virtual void   Unk_07();
    virtual hkBool castRay(const hkpShapeRayCastInput& a_input, hkpWorldRayCastOutput& a_output) const;  // 08
};

struct hkpCdBody
{
    const hkpShape*     shape;     // 00
    std::uint32_t       shapeKey;  // 08
    const RayTransform* motion;    // 10
    const hkpCdBody*    parent;    // 18
};

class hkpCollidable : public hkpCdBody
{
};

// What the ray hit nearest to its start.
struct hkpWorldRayCastOutput
{
    __m128           normal;          // 00
    float            hitFraction;     // 10
    std::int32_t     unk14;           // 14
    std::uint32_t    unk18[2];        // 18
    std::uint32_t    unk20[12];       // 20
    const hkpCdBody* rootCollidable;  // 50
};
static_assert(offsetof(hkpWorldRayCastOutput, rootCollidable) == 0x50, "hkpWorldRayCastOutput::rootCollidable offset");

// Casts one ray and keeps the nearest hit. The accepted hkpSimpleWorldRayCaster_c043b0.h types the member at 18 as a hit collector,
// which has none of the fields that this function writes.
class hkpSimpleWorldRayCaster : public hkpBroadPhaseCastCollector
{
public:
    float AddBroadPhaseHandle(const hkpBroadPhaseHandle* a_handle, std::int32_t a_castIndex) override;  // 01, compared: 0xc04950

    const hkpWorldRayCastInput*   input;       // 08
    const hkpRayCollidableFilter* filter;      // 10
    hkpWorldRayCastOutput*        result;      // 18
    hkpShapeRayCastInput          shapeInput;  // 20
};
static_assert(sizeof(hkpSimpleWorldRayCaster) == 0x50, "hkpSimpleWorldRayCaster size");
