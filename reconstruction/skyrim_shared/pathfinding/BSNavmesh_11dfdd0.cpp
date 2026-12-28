// Source exposure: mixed (the pinned image listing; CrashLogger PDB names; other repository units).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the header and below.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-reconstruction.json
// 0x11dfdd0 BSNavmesh_11dfdd0::GetMatchingEdge
// CI hash: 0x11dfdd0 ?GetMatchingEdge@BSNavmesh_11dfdd0@@QEAA_NGHPEAPEAV1@PEAGPEAH@Z
// Adapted bodies: none
// found, triangle, info, otherInfo, otherMesh, otherIndex, otherTriangle, edge, back: GUESS(low)
#include "BSNavmesh_11dfdd0.h"

// Finds an edge as seen from the triangle on its other side, in this navmesh or in the one the edge leads to.
// An array without elements has no storage, so the address of its first triangle can be null.
bool BSNavmesh_11dfdd0::GetMatchingEdge(std::uint16_t a_triangle, int a_edge, BSNavmesh_11dfdd0** a_otherMesh, std::uint16_t* a_otherTriangle, int* a_otherEdge)
{
    bool found = false;
    if (a_triangle < triangles.size) {
        const BSNavmeshTriangle_11dfdd0* triangle = &triangles[a_triangle];
        if (triangle && triangle->triangles[a_edge] != 0xFFFF) {
            if (triangle->flags & (1 << a_edge)) {
                // The edge leads to another navmesh: look there for the edge that leads back.
                const BSNavmeshEdgeExtraInfo_11dfdd0* info = GetEdgeExtraInfo(a_triangle, a_edge);
                if (info && info->portal.otherMeshID != 0) {
                    BSNavmeshInfo_11dfdd0* otherInfo = g_navmeshInfoMap_31ecc58->GetNavmeshInfo(info->portal.otherMeshID);
                    BSNavmesh_11dfdd0* otherMesh;
                    if (otherInfo && otherInfo->GetNavmesh(otherMesh)) {
                        const std::uint16_t otherIndex = info->portal.triangle;
                        if (otherIndex < otherMesh->triangles.size) {
                            const BSNavmeshTriangle_11dfdd0* otherTriangle = &otherMesh->triangles[otherIndex];
                            if (otherTriangle) {
                                for (int edge = 0; edge < 3 && !found; ++edge) {
                                    if (otherTriangle->flags & (1 << edge)) {
                                        const BSNavmeshEdgeExtraInfo_11dfdd0* back = otherMesh->GetEdgeExtraInfo(otherIndex, edge);
                                        if (back && back->portal.otherMeshID == QNavmeshID() && back->portal.triangle == a_triangle) {
                                            found = true;
                                            *a_otherMesh = otherMesh;
                                            *a_otherTriangle = otherIndex;
                                            *a_otherEdge = edge;
                                        }
                                    }
                                }
                            }
                        }
                    }
                }
            } else {
                // The neighbour is a triangle of this navmesh.
                *a_otherMesh = this;
                *a_otherTriangle = triangle->GetNeighbor(a_edge);
                const BSNavmeshTriangle_11dfdd0& otherTriangle = triangles[*a_otherTriangle];
                for (int edge = 0; edge < 3 && !found; ++edge) {
                    if (!(otherTriangle.flags & (1 << edge)) && otherTriangle.triangles[edge] == a_triangle) {
                        *a_otherEdge = edge;
                        found = true;
                    }
                }
            }
        }
    }
    return found;
}
