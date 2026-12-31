// Source exposure: mixed (community headers; public Fallout 4 and Fallout 3 siblings and CrashLogger names via project units; the pinned image listing).
// Code origin: original culling result handling with the occluder walk adapted from bsshader/FreeFunction_1514e70.cpp.
// SPDX-License-Identifier: CC0-1.0
// Adapted bodies: the occluder walk from IsVisiblePastOccluders1514e70 follows momusdigital/f4_decomp@ac7151ed (CC0-1.0).
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_142810000_a_o2.cpp:790
// OccluderCuller1514e70, Occluder1514e70, OccluderPlane1514e70, OccluderBox1514e70, BoundShape1514e70, MultiBound1514e70, WithinFrustum, CompletelyWithinFrustum, g_shadowSceneNode20d68b0: from bsshader/FreeFunction_1514e70.h, labelled there
// IsPlane, InsidePlanes, TestViewPosition, BuildFrustumPlanes, IsPotentiallyVisible, kUntested, kVisible, kNotVisible, visibility, frustumPlanes, planes, camera, portalGraph, firstOccluder, occluder, next, data, a_culler, a_bound: from bsshader/FreeFunction_1514e70.h, labelled there
// NiColorA: CRASHLOGGER_PDB(59818@2026.10.24); from gamebryo/nimain/NiColorA_10d40.h, labelled there
// BSMBCullResult, kCullUntested, kCullVisible, kCullCulled, kCullOccluded: from gamebryo/nimain/BSMultiBoundRoom_fce130.h. world, translate: from gamebryo/nimain/NiAVObject.h
// CachedBoundShape_1515000: GUESS(low) STANDIN
// BoundColor_1515000, cullResult, g_boundColors_1515000, SetCullResult, result: GUESS(low)
// item, entry, state, plane, active: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0); the occluder walk
// output, inFrustum, shape, viewPoint, visible, isPlane, box: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

#include "gamebryo/nimain/BSMultiBoundRoom_fce130.h"
#include "bsshader/FreeFunction_1514e70.h"
#include "gamebryo/nimain/NiColorA_10d40.h"

extern const NiColorA g_boundColors_1515000[4];  // data at 0x20cf760

// The bound shape with its cached result. Every shape has the field; the view in bsshader/FreeFunction_1514e70.h ends before it.
class CachedBoundShape_1515000 : public BoundShape1514e70
{
public:
    // Caches the result on the shape and copies its color to the caller.
    NiColorA& SetCullResult(BSMBCullResult result, NiColorA& output)
    {
        cullResult = result;
        output = g_boundColors_1515000[static_cast<std::int32_t>(result)];
        return output;
    }

    BSMBCullResult cullResult;  // 10
};
static_assert(offsetof(CachedBoundShape_1515000, cullResult) == 0x10, "cull result offset");
static_assert(sizeof(CachedBoundShape_1515000) == 0x18, "bound shape size");

NiColorA& BoundColor_1515000(NiColorA& output, OccluderCuller1514e70& a_culler, MultiBound1514e70* a_bound);  // compared: 0x1515000
