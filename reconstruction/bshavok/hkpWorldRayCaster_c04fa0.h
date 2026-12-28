// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Source exposure: mixed (pinned image listing, CommonLibSSE-NG declarations, CrashLogger PDB, sibling symbol map names and sibling sources through shared headers).
// Code origin: original reconstruction from the pinned image listing.
// hkpWorldRayCaster, AddBroadPhaseHandle, a_handle, a_castIndex, input, rayFilter, collector, collectorStriding, shapeInput: declared and labelled in hkpWorldRayCaster_c04b10.h
// hkpCdBody: CRASHLOGGER_PDB(59818@2026.10.24) STANDIN; name as in hkpCollisionDispatcher_c7b460.h, declaration from the community source below
// hkpTypedBroadPhaseHandle, type, ownerOffset, hkpCollidable, shape, shapeKey, motion, parent: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT) STANDIN; fields as in hkpCollisionFilterList_b3fda0.h, with the motion viewed as a transform
// hkpRayHitCollector: EXE_RTTI STANDIN; as in hkpWorldRayCaster_c04b10.h
// AddRayHit, hkpShapeRayCastCollectorOutput, earlyOutHitFraction: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT) STANDIN; as in hkpClosestRayHitCollector_b3a200.h
// CastRayWithCollectorImpl: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); as in hkpFastMeshShape_c79340.h
// RayTransform, RayShape: GUESS(low) STANDIN; the rotation and translation of the body and the part of its shape interface needed to cast the ray
// x, y, z, translation, Local, a_point, Unk_03, Unk_04, Unk_05, Unk_06, Unk_07, Unk_08, handle, body, hit, ray, transform: GUESS(low)
// RotationMath, RotateInverse: declared and labelled in RotationMath.h
#pragma once

#include "hkpWorldRayCaster_c04b10.h"
#include "RotationMath.h"
#include "hkBool.h"

// The full collision and collector headers use a different hkReferencedObject declaration.
class hkpTypedBroadPhaseHandle : public hkpBroadPhaseHandle
{
public:
    std::int8_t type;         // 04
    std::int8_t ownerOffset;  // 05
};

struct RayTransform
{
    __m128 x;
    __m128 y;
    __m128 z;
    __m128 translation;

    // Transform a world point into the shape's frame.
    __m128 Local(const hkVector4& a_point) const
    {
        return RotationMath::RotateInverse(x, y, z, _mm_sub_ps(a_point.quad, translation));  // measure from the shape's origin
    }
};

struct hkpCdBody;
struct hkpShapeRayCastCollectorOutput;

class hkpRayHitCollector
{
public:
    virtual void AddRayHit(const hkpCdBody&, const hkpShapeRayCastCollectorOutput&) = 0;  // 00

    float earlyOutHitFraction;  // 08
};

struct RayShape : hkReferencedObject
{
    virtual void Unk_03();
    virtual void Unk_04();
    virtual void Unk_05();
    virtual void Unk_06();
    virtual void Unk_07();
    virtual void Unk_08();
    virtual void CastRayWithCollectorImpl(const hkpShapeRayCastInput&, const hkpCdBody&, hkpRayHitCollector&) const = 0;  // 09
};

struct hkpCdBody
{
    const RayShape*     shape;     // 00
    std::uint32_t       shapeKey;  // 08
    const RayTransform* motion;    // 10
    const hkpCdBody*    parent;    // 18
};

class hkpCollidable : public hkpCdBody
{
};
