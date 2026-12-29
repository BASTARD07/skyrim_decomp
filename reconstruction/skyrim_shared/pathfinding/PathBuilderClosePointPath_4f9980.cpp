// Source exposure: mixed (the executable's run-time type information; CrashLogger PDB names; the pinned image listing; through the included header, community declarations, a sibling symbol map and names from a sibling decompilation).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the header
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// SPDX-License-Identifier: GPL-3.0-or-later (powerof3/CommonLibSSE declarations; full text: licenses/CommonLibSSE-GPL-3.0.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x4f9980 PathBuilderClosePointPath::Build
// CI hash: 0x4f9980 ?Build@PathBuilderClosePointPath@@QEAA_NAEBV?$BSTSmartPointer@VPathingRequestClosePoint@@@@AEBV?$BSTSmartPointer@VBSPathingSolution@@@@@Z
// Adapted bodies: none
// kPathRoom, built, context, navMesh, triangle, startTriangle, search, triangles, edges, last, lastMesh, lastTriangle, corners, point, end, location, start: GUESS(low)
#include "PathBuilderClosePointPath_4f9980.h"

// Searches the navmesh from the start of the request, takes a random point of the last triangle found as the goal and
// gives the solution two nodes of both kinds at the start.
bool PathBuilderClosePointPath::Build(const BSTSmartPointer<PathingRequestClosePoint>& a_request, const BSTSmartPointer<BSPathingSolution>& a_solution)
{
    constexpr std::uint32_t kPathRoom = 32;

    bool           built = false;
    AutoMemContext context(kPathingMemContext);
    if (a_request->start.location.Function11b7580()) {
        BSTSmartPointer<BSNavmesh> navMesh;
        std::uint16_t              triangle = BSFastNavmeshTriLocation::kNoTriangle;
        if (a_request->start.location.GetNavMeshAndTriangle(navMesh, triangle)) {
            BSFastNavmeshTriLocation startTriangle;
            startTriangle.mesh = navMesh.get();
            startTriangle.triangle = triangle;

            NavMeshSearchClosePoint                 search;
            PathStepArray<BSFastNavmeshTriLocation> triangles(kPathRoom);
            PathStepArray<BSFastNavmeshEdgeHandle>  edges(kPathRoom);
            if (search.Function4e7920(a_request, startTriangle, triangles, edges)) {
                if (!a_request->flag139) {
                    const BSFastNavmeshTriLocation& last = triangles.back();
                    BSNavmesh* const                lastMesh = last.mesh;
                    const std::uint16_t             lastTriangle = last.triangle;
                    NiPoint3                        corners[3];
                    NiPoint3                        point;
                    lastMesh->GetTriangleVertices(lastTriangle, corners[0], corners[1], corners[2]);
                    GetRandomPointInTriangle(corners[0], corners[1], corners[2], point);
                    BSFastNavmeshTriLocation end;
                    end.mesh = lastMesh;
                    end.triangle = lastTriangle;
                    end.position = point;
                    const BSPathingLocation location(end);
                    a_request->SetGoalLocation(location);
                }

                const BSPathingLocation& start = a_request->start.location;
                a_solution->Function4f3a10(start);
                a_solution->Function4f3a10(start);
                a_solution->SetLoadedVirtualNodeIndices(0, 1);
                a_solution->Function4f9830(start, niPointZero);
                a_solution->Function4f9830(start, niPointZero);
                built = true;
            }
        }
    }
    return built;
}
