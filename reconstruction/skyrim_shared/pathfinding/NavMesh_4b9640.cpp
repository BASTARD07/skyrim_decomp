// Source exposure: mixed (sibling game-code names and CrashLogger PDB names through the included header; the public Fallout 4 sibling through the merged 0x4b9810; the pinned image listing).
// Code origin: the merged NavMesh::DeleteDoorPortalFromArray expanded in a loop over the portals of one triangle, read from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140730000_e_f4.cpp:248
// 0x4b9640 NavMesh4b9640::DeleteDoorPortalsForTriangle
// Adapted bodies: NavMesh::DeleteDoorPortalFromArray, from the merged NavMesh_4b9810.cpp
#include "NavMesh_4b9640.h"

// Not compared: the merged 0x4b9810, visible here because the original expands it.
// Removes a door portal. The door reference forgets this mesh, and the triangle loses its door flag with its last portal.
inline void NavMesh::DeleteDoorPortalFromArray(std::uint32_t a_index)
{
    if (a_index >= doorPortals.QSize()) {
        return;
    }

    const BSNavmeshTriangleDoorPortal* doorPortal = &doorPortals[a_index];
    std::uint16_t                      triangle = kNoTriangle;
    // NOTE: original tests the pointer although it always has one; the cited sibling has the same test.
    if (doorPortal && doorPortal->door) {
        triangle = doorPortal->owningTriangleIndex;
        const ObjectRefHandlePtr doorRef(doorPortal->door->QDoor());
        if (doorRef) {
            auto* const extra = static_cast<ExtraNavMeshPortal*>(doorRef->extraList.GetByType(ExtraDataType::kNavMeshPortal));
            if (extra && extra->portal.navMeshID == formID) {
                doorRef->extraList.RemoveExtra(extra, true);
            }
        }
    }

    doorPortals.RemoveFast(a_index, 1);
    if (triangle != kNoTriangle && GetDoorPortalArrayIndex(triangle) == kNoPortal) {
        BSNavmeshTriangle& owner = triangles[triangle];
        owner.flags &= ~BSNavmeshTriangle::kDoorFlag;
    }
}

// Removes the door portals of a triangle and clears its door flag.
void NavMesh4b9640::DeleteDoorPortalsForTriangle(std::uint16_t a_triangle)
{
    for (std::int32_t index = GetDoorPortalArrayIndex(a_triangle); index != kNoPortal; index = GetDoorPortalArrayIndex(a_triangle)) {
        DeleteDoorPortalFromArray(index);
    }
    BSNavmeshTriangle& triangle = triangles[a_triangle];
    triangle.flags &= ~BSNavmeshTriangle::kDoorFlag;
}
