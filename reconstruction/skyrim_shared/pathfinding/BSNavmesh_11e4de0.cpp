// Source exposure: mixed (CrashLogger PDB names and layouts; community headers; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2.json
// 0x11e4de0 BSNavmesh_11e4de0::DisconnectEdge
// CI hash: 0x11e4de0 ?DisconnectEdge@BSNavmesh_11e4de0@@QEAAXGH@Z
// Adapted bodies: none
// DisconnectEdge, GetMatchingEdge, kNavmeshMemContext: GUESS(low)
#include "BSNavmesh_11e4de0.h"

namespace
{
    constexpr std::uint32_t kNavmeshMemContext = 0x4C;
}

// Finds the edge that leads back to the given triangle, in this navmesh or, for a portal edge, in the linked one.
// Written out from its own listing (0x11dfdd0) because the caller only matches when the compiler can see that the lookup
// does not keep the addresses it is given; that the original file defined both is inferred. No match is claimed for it.
bool BSNavmesh_11e4de0::GetMatchingEdge(std::uint16_t a_triangle, std::int32_t a_edge, BSNavmesh_11e4de0*& a_otherMesh,
    std::uint16_t& a_otherTriangle, std::int32_t& a_otherEdge)
{
    bool found = false;
    const BSNavmeshTriangle_11e4de0* triangle = GetTriangle(a_triangle);
    if (triangle && triangle->triangles[a_edge] != kNoTriangle) {
        if (triangle->IsPortalEdge(a_edge)) {
            // The neighbour is in another navmesh: look for the edge whose portal leads back here.
            const BSNavmeshEdgeExtraInfo_11e4de0* info = GetEdgeExtraInfo(a_triangle, a_edge);
            if (info && info->portal.otherMeshID != 0) {
                BSNavmeshInfoMap_11e4de0* infoMap = static_cast<BSNavmeshInfoMap_11e4de0*>(bsNavmeshInfoMapInstance);
                const BSNavmeshInfo_11e4de0* otherInfo = infoMap->GetNavmeshInfo(info->portal.otherMeshID);
                BSNavmesh_11e4de0* otherMesh;
                if (otherInfo && otherInfo->GetLoadedNavmesh(otherMesh)) {
                    const std::uint16_t otherIndex = info->portal.triangle;
                    const BSNavmeshTriangle_11e4de0* otherTriangle = otherMesh->GetTriangle(otherIndex);
                    if (otherTriangle) {
                        for (std::int32_t edge = 0; edge < BSNavmeshTriangle_11e4de0::kEdgeCount && !found; ++edge) {
                            if (otherTriangle->IsPortalEdge(edge)) {
                                const BSNavmeshEdgeExtraInfo_11e4de0* otherExtra = otherMesh->GetEdgeExtraInfo(otherIndex, edge);
                                if (otherExtra && otherExtra->portal.otherMeshID == GetNavmeshID() &&
                                    otherExtra->portal.triangle == a_triangle) {
                                    a_otherMesh = otherMesh;
                                    a_otherTriangle = otherIndex;
                                    a_otherEdge = edge;
                                    found = true;
                                }
                            }
                        }
                    }
                }
            }
        } else {
            a_otherMesh = this;
            a_otherTriangle = triangle->triangles[a_edge];
            const BSNavmeshTriangle_11e4de0& otherTriangle = triangles[a_otherTriangle];
            for (std::int32_t edge = 0; edge < BSNavmeshTriangle_11e4de0::kEdgeCount && !found; ++edge) {
                if (!otherTriangle.IsPortalEdge(edge) && otherTriangle.triangles[edge] == a_triangle) {
                    a_otherEdge = edge;
                    found = true;
                }
            }
        }
    }
    return found;
}

// Resetting an edge first gives it an extra info entry, so its link is then the index of the entry to remove.
void BSNavmesh_11e4de0::DisconnectEdge(std::uint16_t a_triangle, std::int32_t a_edge)
{
    NavmeshMemContextGuard_11e4de0 memContext(kNavmeshMemContext);

    NavmeshPointer_11e4de0<BSNavmesh_11e4de0> otherMesh;
    std::uint16_t otherTriangle = kNoTriangle;
    std::int32_t otherEdge = -1;
    if (GetMatchingEdge(a_triangle, a_edge, otherMesh, otherTriangle, otherEdge)) {
        otherMesh->ResetEdgeExtraInfo(otherTriangle, otherEdge);
        otherMesh->RemoveEdgeExtraInfo(otherMesh->triangles[otherTriangle].triangles[otherEdge]);
    }

    ResetEdgeExtraInfo(a_triangle, a_edge);
    RemoveEdgeExtraInfo(triangles[a_triangle].triangles[a_edge]);
}
