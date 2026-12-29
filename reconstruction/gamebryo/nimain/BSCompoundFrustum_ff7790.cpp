// Source exposure: mixed (the pinned image listing; community headers; CrashLogger PDB names; FO4 sibling decompilation code).
// Code origin: adapted in part from the FO4 sibling named below; the containment test, the skipped empty bound and the clearing of plane bits are written from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0xff7790 BSCompoundFrustum::Process
// Adapted bodies: BSCompoundFrustum::Process and OverlapsActivePlanes from momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_141cf0000_0_o2.cpp (CC0-1.0): the walk over the steps and the loop over the planes. Changes: the object is passed instead of its bound, an empty bound is rejected first, passed planes are switched off, and the containment test is inlined
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_141cf0000_0_o2.cpp:530 BSCompoundFrustum::Process, :501 OverlapsActivePlanes (CC0-1.0)
#include "BSCompoundFrustum_ff7790.h"

#include <cstdlib>

// Not compared, inlined: how far the point lies on the inner side of the plane.
inline float GetDistance(const NiPlane& a_plane, const NiPoint3& a_point)
{
    return a_plane.normal.x * a_point.x + a_plane.normal.y * a_point.y + a_plane.normal.z * a_point.z - a_plane.constant;
}

// Not compared, inlined: whether some of the bound lies inside all active planes. A plane that has the whole bound on its
// inner side is switched off, so that the following objects skip it.
inline bool OverlapsActivePlanes(const NiBound& a_bound, NiFrustumPlanes& a_planes)
{
    bool passed = true;
    if (a_planes.activePlanes) {
        std::int32_t  planeIndex = 0;
        std::uint32_t  bit = 1;
        // rotates to the bit of the next plane, as the FO4 sibling does
        for (const NiPlane* plane = a_planes.cullingPlanes; planeIndex < 6; ++planeIndex, bit = _rotl(bit, 1), ++plane) {
            if (bit & a_planes.activePlanes) {
                const float distance = GetDistance(*plane, a_bound.center);
                if (!(distance > -a_bound.radius)) {
                    break;
                }
                if (distance >= a_bound.radius) {
                    a_planes.activePlanes &= ~bit;
                }
            }
        }
        passed = planeIndex == 6;
    }
    return passed;
}

// Not compared, inlined: whether some of the bound lies outside one of the active planes. Planes that have the whole
// bound on their inner side are switched off here as well.
inline bool IsNotInside(const NiBound& a_bound, NiFrustumPlanes& a_planes)
{
    bool passed = false;
    if (a_planes.activePlanes) {
        std::int32_t  planeIndex = 0;
        std::uint32_t  bit = 1;
        // rotates to the bit of the next plane, as the FO4 sibling does
        for (const NiPlane* plane = a_planes.cullingPlanes; planeIndex < 6; ++planeIndex, bit = _rotl(bit, 1), ++plane) {
            if (bit & a_planes.activePlanes) {
                const float distance = GetDistance(*plane, a_bound.center);
                if (!(distance > -a_bound.radius)) {
                    break;
                }
                if (!(distance >= a_bound.radius)) {
                    break;
                }
                a_planes.activePlanes &= ~bit;
            }
        }
        passed = planeIndex != 6;
    }
    return passed;
}

// Says whether the object may be visible: follows the steps from the first one until one of them accepts or rejects.
// An object without a bound is never visible, and without any steps every other object is.
bool BSCompoundFrustum::Process(const NiAVObject& a_target)
{
    if (a_target.worldBound.radiusAsInt != 0) {
        if (freeOp > 0) {
            std::uint32_t currentOp = firstOp;
            while (functionOperators.data[currentOp].type != BSCompoundFrustumOperatorType::kAccept &&
                   functionOperators.data[currentOp].type != BSCompoundFrustumOperatorType::kReject) {
                bool passed = false;
                switch (functionOperators.data[currentOp].type) {
                case BSCompoundFrustumOperatorType::kTestIntersects:
                    passed = OverlapsActivePlanes(a_target.worldBound, planes.data[static_cast<std::uint32_t>(functionOperators.data[currentOp + 1].type)]);
                    break;
                case BSCompoundFrustumOperatorType::kTestInside:
                    passed = IsNotInside(a_target.worldBound, planes.data[static_cast<std::uint32_t>(functionOperators.data[currentOp + 1].type)]);
                    break;
                }
                currentOp = passed ? functionOperators.data[currentOp].onPass : functionOperators.data[currentOp].onFail;
            }
            return functionOperators.data[currentOp].type == BSCompoundFrustumOperatorType::kAccept;
        }
        return true;
    }
    return false;
}
