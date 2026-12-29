// Source exposure: mixed (the pinned image listing; community declarations; CrashLogger PDB names; run-time type information, sibling-build symbol names and sibling code through the included headers).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// bhkPickData, rayInput, rayOutput, ray, hkVector4, quad, hkpWorldRayCastInput, from, to, enableShapeCollectionFilter, filterInfo, hkpShapeRayCastCollectorOutput, normal, hitFraction, extraInfo, shapeKey, hkpShapeRayCastOutput, shapeKeys, shapeKeyIndex, hkpWorldRayCastOutput, rootCollidable: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// aabbCache, closestRayHitCollector, allRayHitCollector, allRayHitTempCollector, pickFailed: CRASHLOGGER_PDB(59818@2026.10.24)
// hkpCollidable, hkpClosestRayHitCollector, hkpAllRayHitCollector, hkpAllRayHitTempCollector: CRASHLOGGER_PDB(59818@2026.10.24); forward-declared only
// MagicCaster, Actor, NiNode, NiPoint3: from the included headers, labelled there
// g_zeroVector19ba670, kInvalidShapeKey, a_rhs, a_range, position, reference, node, caster, pickData, targetCell, unk1C, unk44, unk48, unk58: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>
#include <intrin.h>

#include "MagicCaster_5c08e0.h"
#include "../../gamebryo/nimain/NiAVObject_193770.h"
#include "../../skyrim_shared/actors/Actor_180a90.h"

struct hkpAllRayHitCollector;
struct hkpAllRayHitTempCollector;
struct hkpClosestRayHitCollector;
struct hkpCollidable;

constexpr std::uint32_t kInvalidShapeKey = 0xFFFFFFFF;

// Four numbers that are handled as one.
struct hkVector4
{
    // Leaves the numbers open.
    hkVector4() {}
    // Copies the four numbers at once.
    hkVector4(const hkVector4& a_rhs) : quad(a_rhs.quad) {}

    __m128 quad;  // 00
};
static_assert(sizeof(hkVector4) == 0x10, "hkVector4 size");

extern const hkVector4 g_zeroVector19ba670;  // data at 0x19ba670

// The ray to cast.
struct hkpWorldRayCastInput
{
    // No filter is set.
    hkpWorldRayCastInput() : enableShapeCollectionFilter(false), filterInfo(0) {}

    hkVector4     from;                         // 00
    hkVector4     to;                           // 10
    bool          enableShapeCollectionFilter;  // 20
    std::uint32_t filterInfo;                   // 24
};
static_assert(sizeof(hkpWorldRayCastInput) == 0x30, "hkpWorldRayCastInput size");

// Where a ray met a shape.
struct hkpShapeRayCastOutput
{
    // Nothing has been met.
    hkpShapeRayCastOutput() : hitFraction(1.0f), extraInfo(-1), shapeKey(kInvalidShapeKey), shapeKeyIndex(0) { shapeKeys[0] = kInvalidShapeKey; }

    hkVector4     normal;         // 00
    float         hitFraction;    // 10
    std::int32_t  extraInfo;      // 14
    std::uint32_t shapeKey;       // 18
    std::int32_t  unk1C;          // 1C
    std::uint32_t shapeKeys[8];   // 20
    std::int32_t  shapeKeyIndex;  // 40
    std::uint32_t unk44;          // 44
    std::uint64_t unk48;          // 48
};
static_assert(sizeof(hkpShapeRayCastOutput) == 0x50, "hkpShapeRayCastOutput size");

// Where a ray met a body of the world.
struct hkpWorldRayCastOutput : public hkpShapeRayCastOutput
{
    // Nothing has been met.
    hkpWorldRayCastOutput() : rootCollidable(nullptr) {}

    const hkpCollidable* rootCollidable;  // 50
    std::uint64_t        unk58;           // 58
};
static_assert(sizeof(hkpWorldRayCastOutput) == 0x60, "hkpWorldRayCastOutput size");

// A ray, what it met, and the collectors that may be used for more than one hit.
struct bhkPickData
{
    // A ray without length and without collectors.
    bhkPickData() :
        ray(g_zeroVector19ba670), aabbCache(nullptr), closestRayHitCollector(nullptr), allRayHitCollector(nullptr), allRayHitTempCollector(nullptr),
        pickFailed(false)
    {
    }

    hkpWorldRayCastInput       rayInput;                // 00
    hkpWorldRayCastOutput      rayOutput;               // 30
    hkVector4                  ray;                     // 90
    std::uint8_t*              aabbCache;               // A0
    hkpClosestRayHitCollector* closestRayHitCollector;  // A8
    hkpAllRayHitCollector*     allRayHitCollector;      // B0
    hkpAllRayHitTempCollector* allRayHitTempCollector;  // B8
    bool                       pickFailed;              // C0
};
static_assert(sizeof(bhkPickData) == 0xD0, "bhkPickData size");
