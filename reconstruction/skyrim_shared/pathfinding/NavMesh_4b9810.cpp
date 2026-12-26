// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Source exposure: mixed (community and sibling declarations via skyrim_shared/refs/BSPointerHandleLookup.h and bscore/BSTArray.h; CrashLogger PDB names and layout; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; placeholder names
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x4b9810 NavMesh_4b9810::RemoveDoorPortal
// Adapted bodies: none
#include "NavMesh_4b9810.h"

namespace
{
    constexpr std::uint16_t kNoTriangle = 0xFFFF;
    constexpr std::int32_t kNoPortal = -1;
    constexpr std::uint32_t kDoorPortalExtra = 0x57;  // guess: the extra data that ties a door to a navmesh
    constexpr std::uint32_t kTriangleHasDoor = 0x400;
}

// Removes a door portal. The door's reference loses the extra data that names this navmesh, and the portal's
// triangle stops being marked as a door triangle when no other portal is on it.
void NavMesh_4b9810::RemoveDoorPortal(std::uint32_t a_index)
{
    if (a_index >= doorPortals.size) {
        return;
    }
    const BSNavmeshTriangleDoorPortal_4b9810* const portal = doorPortals.items() + a_index;
    std::uint16_t triangle = kNoTriangle;
    if (portal && portal->door) {
        triangle = portal->owningTriangleIndex;
        const BSPointerHandleSmartPointer<RefManager_4b9810> ref(portal->door->GetDoorRefHandle_4e1d00());
        if (ref) {
            ExtraData_4b9810* extra;
            {
                const ReadGuard_4b9810 lock(&ref->extraList._lock);
                extra = ref->extraList.GetExtraDataUnsafe(kDoorPortalExtra);
            }
            if (extra && extra->navMeshID == formID) {
                const WriteGuard_4b9810 lock(&ref->extraList._lock);
                ref->extraList.RemoveExtraDataUnsafe(extra, true);
            }
        }
    }
    doorPortals.RemoveAt_4c0b40(a_index, 1);
    if (triangle != kNoTriangle && FindDoorPortal_11e02c0(triangle) == kNoPortal) {
        BSNavmeshTriangle_4b9810& doorTriangle = triangles.items()[triangle];
        doorTriangle.flags &= ~kTriangleHasDoor;
    }
}
