// Source exposure: mixed (community headers; CrashLogger PDB names and layouts; a sibling decompilation body, read while drafting; the pinned image listing; through the included merged headers, the sources named there).
// Code origin: adapted: the steps of the ray cast and of the inverse rotation follow the sibling body named below; checked against the pinned image listing; names as labelled below.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// hkpWorldRayCastOutput, normal, hitFraction, extraInfo, shapeKeys, shapeKeyIndex, rootCollidable: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); one struct here for the members of its two base classes and its own
#pragma once

#include <cstddef>
#include <cstdint>

#include "bshavok/hkpAabbPhantom_b4e380.h"
#include "bshavok/hkpAabbPhantom_b4e4d0.h"

// The nearest thing a ray has hit so far.
struct hkpWorldRayCastOutput
{
    __m128               normal;          // 00
    float                hitFraction;     // 10
    std::int32_t         extraInfo;       // 14
    alignas(16) std::uint32_t shapeKeys[8];  // 20
    std::int32_t         shapeKeyIndex;   // 40
    // The base of this struct is padded to 0x50 bytes.
    alignas(16) const hkpCollidable* rootCollidable;  // 50
};
static_assert(offsetof(hkpWorldRayCastOutput, shapeKeyIndex) == 0x40, "hkpWorldRayCastOutput::shapeKeyIndex offset");
static_assert(offsetof(hkpWorldRayCastOutput, rootCollidable) == 0x50, "hkpWorldRayCastOutput::rootCollidable offset");
