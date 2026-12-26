// Source exposure: mixed (names and declarations from the sibling decompilation, through BSPathingLOSMap_1202e40.h; the pinned image listing).
// SPDX-License-Identifier: CC0-1.0
// Code origin: adapted from the sibling decompilation; adapted bodies: BSPathingLOSMap_1202e40::GetUnseenNavMeshAndTriangle.
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-reconstruction.json
// 0x1202f50 BSPathingLOSMap_1202e40::GetUnseenNavMeshAndTriangle
// CI hash: 0x1202f50 ?GetUnseenNavMeshAndTriangle@BSPathingLOSMap_1202e40@@QEBA_NAEAV?$BSTSmartPointer@VBSNavmesh_1202e40@@@@AEAG@Z
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_142510000_f_o2.cpp:750
// Adapted bodies: BSPathingLOSMap_1202e40::GetUnseenNavMeshAndTriangle, from src/f4staging/f4blk_142510000_f_o2.cpp (0x14251fc60) of momusdigital/f4_decomp@ac7151ed, CC0-1.0.
// Labels: BSPathingLOSMap_1202e40.h.
#include "BSPathingLOSMap_1202e40.h"

// Gives the first triangle that is not marked as seen; false when there is none.
bool BSPathingLOSMap_1202e40::GetUnseenNavMeshAndTriangle(BSTSmartPointer<BSNavmesh_1202e40>& spNavmesh,
                                                          std::uint16_t& rusTri) const
{
    if (navmeshCount == 0) {
        return false;
    }
    for (std::uint32_t uiIndex = 0; uiIndex < visibilityCount; ++uiIndex) {
        if (visibility[uiIndex] <= 0 && GetNavMeshAndTriangleForIndex(uiIndex, spNavmesh, rusTri)) {
            return true;
        }
    }
    return false;
}
