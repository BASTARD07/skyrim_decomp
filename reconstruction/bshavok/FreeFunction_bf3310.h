// Source exposure: mixed (the pinned image listing; through bshavok/hkReferencedObject_af3a50.h, the sources named there).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Functionbf3310, Functionbf17b0, SetEmpty, IncludePoint: GUESS(low)
// a_numBones, a_localPose, a_parentIndices, a_worldFromModel, a_modelPose, a_aabb, a_point: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>
#include <intrin.h>

#include "bshavok/hkReferencedObject_af3a50.h"

// Makes a box that holds nothing.
inline void SetEmpty(hkAabb& a_aabb)
{
    a_aabb.min.quad = _mm_set1_ps(3.40282e+38f);   // the largest number the library uses, in all lanes
    a_aabb.max.quad = _mm_set1_ps(-3.40282e+38f);  // the smallest number the library uses, in all lanes
}

// Makes the box large enough for a point.
inline void IncludePoint(hkAabb& a_aabb, const hkVector4& a_point)
{
    a_aabb.min.quad = _mm_min_ps(a_aabb.min.quad, a_point.quad);  // the smaller value of each lane
    a_aabb.max.quad = _mm_max_ps(a_aabb.max.quad, a_point.quad);  // the larger value of each lane
}

// guess: turns a pose that is relative to the parents into one that is relative to the world
void Functionbf17b0(int a_numBones, const std::int16_t* a_parentIndices, const hkQsTransform& a_worldFromModel, const hkQsTransform* a_localPose, hkQsTransform* a_modelPose);  // callee at 0xbf17b0

// guess: the box around the bones of a pose
void Functionbf3310(int a_numBones, const hkQsTransform* a_localPose, const std::int16_t* a_parentIndices, const hkQsTransform& a_worldFromModel, hkAabb& a_aabb);  // compared: 0xbf3310
