// Source exposure: mixed (the pinned image listing; through the included headers, CommonLibSSE-NG declarations, CrashLogger PDB names and names in the 2013 symbol map).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// SampledMesh, Bounds, min, max, GetBounds, GetClosestPoint, a_point, a_closest, a_isInside: GUESS(low) STANDIN; GetBounds and GetClosestPoint as in the merged HullBuilder_11401a0.h and hkgpMeshView_1143300.h
// hkPseudoRandomGenerator, unk00, current, kMultiplier, kIncrement: GUESS(low) STANDIN; as in the merged BSEventEveryNEventsModifier_bb72f0.h
// NextFraction, kPerNumber: GUESS(low)
// g_zeroVector19ba670: GUESS(low); data at 0x19ba670
// CollectRandomInnerPoints, a_mesh, a_numPoints, a_points, a_generator: GUESS(low); named after what the function does
// hkVector4, ContainerArray: from the included headers, labelled there
#pragma once

#include <cstddef>
#include <cstdint>
#include <intrin.h>

#include "ContainerArray.h"
#include "hkVector4.h"

extern const hkVector4 g_zeroVector19ba670;  // data at 0x19ba670, four zeros

// Draws numbers from a sequence that only depends on where it starts. Declared again: the merged
// BSEventEveryNEventsModifier_bb72f0.h brings another hkVector4 and hkArray with the behavior classes.
class hkPseudoRandomGenerator
{
public:
    static constexpr std::uint32_t kMultiplier = 1664525;
    static constexpr std::uint32_t kIncrement = 1013904223;
    static constexpr float         kPerNumber = 1.0f / 4294967296.0f;

    // Steps the generator and returns a value between 0 and 1.
    float NextFraction()
    {
        current = current * kMultiplier + kIncrement;
        return static_cast<float>(current) * kPerNumber;
    }

    std::uint32_t unk00;    // 00
    std::uint32_t current;  // 04
};
static_assert(offsetof(hkPseudoRandomGenerator, current) == 0x04, "hkPseudoRandomGenerator::current offset");

// A closed mesh that can tell inside from outside. Only the two functions that are called here are declared; the merged
// views have one each, and hkgpMeshView_1143300.h comes with another hkVector4 and hkArray.
class SampledMesh
{
public:
    struct Bounds
    {
        hkVector4 min;  // 00
        hkVector4 max;  // 10
    };

    // The smallest box around all corners.
    Bounds GetBounds() const;  // callee at 0x11401a0

    // The nearest point of the surface and its distance; also notes whether the given point lies inside.
    float GetClosestPoint(const hkVector4& a_point, hkVector4& a_closest, bool* a_isInside) const;  // callee at 0x1143300
};

// Adds random points from the inside of a mesh to a list. Answers false when it gave up before it had all of them.
bool CollectRandomInnerPoints(const SampledMesh& a_mesh, std::int32_t a_numPoints, ContainerArray<hkVector4>& a_points,
    hkPseudoRandomGenerator& a_generator);  // compared: 0x1123b20
