// Source exposure: mixed (the pinned image listing and its run-time type information; CommonLibSSE-NG declarations).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-reconstruction.json
// 0x8deb50 PathSearch8deb50::Search
// CI hash: 0x8deb50 ?Search@PathSearch8deb50@@QEAAXAEAVBSRayCastPathRequest@@@Z
// Adapted bodies: none
#include "PathSearch8deb50.h"

// Searches a path with rays until the search has a result, and keeps the points of a path that was found.
void PathSearch8deb50::Search(BSRayCastPathRequest& a_request)
{
    BSRayCastPath          path;
    BSPathingSearchRayCast search;
    result = RAYCASTPATH_RESULT::kInProgress;
    do {
        result = search.BuildPath(a_request, path);
    } while (result == RAYCASTPATH_RESULT::kInProgress);
    if (result == RAYCASTPATH_RESULT::kSucceeded) {
        path.Nodes.CopyTo(nodes);
    }
}
