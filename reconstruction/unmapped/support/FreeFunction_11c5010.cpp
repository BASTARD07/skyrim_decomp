// Source exposure: mixed (the pinned image listing; community headers and sibling names through the included headers).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x11c5010 EdgeVisitor_11c5010::Function11c5010
// Adapted bodies: none
#include "FreeFunction_11c5010.h"

// Projects origin onto the navmesh edge and inserts qualifying hits sorted by planar distance squared.
std::uint32_t EdgeVisitor_11c5010::Function11c5010(const BSNavmesh* a_navmesh, std::uint16_t a_triIndex, std::int32_t a_edgeIndex)
{
    NiPoint3 v0;
    NiPoint3 v1;
    if (!a_navmesh->Function11df7f0(a_triIndex, a_edgeIndex, v0, v1)) {
        return 1;
    }

    NiPoint3 closest;
    ProjectPointOntoSegment_11c5010(*origin, v0, v1, closest);

    const float dx = closest.x - origin->x;
    const float dy = closest.y - origin->y;
    const float dz = closest.z - origin->z;
    const float distSq = dy * dy + dx * dx;
    if (distSq > maxDistSq) {
        return 1;
    }
    if (dz > -maxZDown) {
        if (dz >= maxZUp) {
            return 1;
        }

        const std::uint32_t insertIndex = distances.FindInsertIndex(distSq);
        if (insertIndex != BSTArrayBase::kNoIndex) {
            distances.InsertAt(insertIndex, distSq);
            results->InsertAt(insertIndex, EdgeHit_11c5010(a_navmesh, a_triIndex, a_edgeIndex, closest));
        } else {
            distances.Add(distSq);
            results->Add(EdgeHit_11c5010(a_navmesh, a_triIndex, a_edgeIndex, closest));
        }
    }
    return 1;
}
