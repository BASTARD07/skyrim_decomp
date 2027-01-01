// Source exposure: mixed (the pinned image listing; through bshavok/hkgpConvexHullImpl_10fb610.h, the public Fallout 4 sibling decompilation, CommonLibSSE-NG declarations, CrashLogger PDB names and Fallout 4 PDB names).
// Code origin: original reconstruction from the pinned image listing; corners and vectors come from the included merged header.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// ClassifyCorners_10f7640, PlaneSide_10f7640, kOnPlane, kAbove, kBelow, kBothSides, SideCounts_10f7640, above, below: GUESS(low)
// DistanceRange_10f7640, min, max, Set, Include, GetSmaller, GetLarger, GetPlaneDistance: GUESS(low)
// a_hull, a_plane, a_tolerance, a_counts, a_range, a_distance, a_value, a_limit, a_point: GUESS(low)
// hkgpConvexHullImpl, Vertex, m_mesh, m_vertices, m_used, m_next, m_prev, m_source, m_scratch, hkVector4f, m_quad: from bshavok/hkgpConvexHullImpl_10fb610.h, labelled there
#pragma once

#include <cstdint>
#include <intrin.h>

#include "../../../../reconstruction/bshavok/hkgpConvexHullImpl_10fb610.h"

// Where the corners of a hull lie, seen from a plane.
enum PlaneSide_10f7640 : std::int32_t
{
    kOnPlane = 0,
    kAbove = 1,
    kBelow = 2,
    kBothSides = 3
};

// How many corners lie on each side; corners close to the plane are not counted.
struct SideCounts_10f7640
{
    std::int32_t above;  // 00
    std::int32_t below;  // 04
};
static_assert(sizeof(SideCounts_10f7640) == 0x8, "SideCounts_10f7640 size");

// The smaller of two numbers.
template <class T>
inline const T& GetSmaller(const T& a_value, const T& a_limit)
{
    return a_value < a_limit ? a_value : a_limit;
}

// The larger of two numbers.
template <class T>
inline const T& GetLarger(const T& a_value, const T& a_limit)
{
    return a_value > a_limit ? a_value : a_limit;
}

// The smallest and the largest distance seen.
struct DistanceRange_10f7640
{
    void Set(float a_distance) { max = a_distance; min = a_distance; }

    // Widens the range until it holds the distance.
    void Include(const float& a_distance)
    {
        const float oldMin = min;
        min = GetSmaller(a_distance, oldMin);
        const float oldMax = max;
        max = GetLarger(a_distance, oldMax);
    }

    float min;  // 00
    float max;  // 04
};
static_assert(sizeof(DistanceRange_10f7640) == 0x8, "DistanceRange_10f7640 size");

// How far a point lies above a plane, whose fourth number is its distance from the origin.
inline float GetPlaneDistance(const hkVector4f& a_plane, const hkVector4f& a_point)
{
    const __m128 product = _mm_mul_ps(a_point.m_quad, a_plane.m_quad);  // multiplies all lanes at once
    const __m128 w = _mm_shuffle_ps(a_plane.m_quad, a_plane.m_quad, 0xFF);  // the plane's fourth number
    const __m128 zw = _mm_add_ss(_mm_shuffle_ps(product, product, 0xAA), w);  // z, and the plane's fourth number
    const __m128 yx = _mm_add_ss(_mm_shuffle_ps(product, product, 0x55), product);  // the sum of the first two lanes
    float        distance;
    _mm_store_ss(&distance, _mm_add_ps(zw, yx));  // only the first lane counts
    return distance;
}

// Writes each corner's distance from the plane into the corner (0 when it is within the tolerance), counts the corners on
// both sides and tells where the hull lies. The range of the distances is optional. With corners on one side only, or near
// the plane, the answer names the side; a hull without a corner beyond the tolerance is on the plane.
PlaneSide_10f7640 ClassifyCorners_10f7640(const hkgpConvexHullImpl& a_hull, const hkVector4f& a_plane, float a_tolerance, SideCounts_10f7640& a_counts, DistanceRange_10f7640* a_range);  // compared: 0x10f7640
