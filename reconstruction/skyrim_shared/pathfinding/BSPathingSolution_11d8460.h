// Source exposure: mixed (names from the sibling momusdigital/f4_decomp@ac7151ed; merged units of this project; the pinned image listing; the sources the included headers name).
// Code origin: adapted from the sibling momusdigital/f4_decomp@ac7151ed; the adapted bodies are named in the .cpp.
// SPDX-License-Identifier: CC0-1.0
// BSPathingSolution, BSPathingNode, ComputePathLength11d8460, GetNode, GetSize: from skyrim_shared/pathfinding/BSPathingSolution_11d7c10.h, labelled there
// BSPathingSpline, SetKeys, ApproxLength: from skyrim_shared/pathfinding/BSPathingSpline_11b5420.h, labelled there
// SetSegment, aSpline, aSolution, aiIndex: GUESS(low); names chosen here, after setup, curve and index of the sibling
#pragma once

#include "skyrim_shared/pathfinding/BSPathingSolution_11d7c10.h"
#include "skyrim_shared/pathfinding/BSPathingSpline_11b5420.h"

// Lays the spline over the stretch of the path that leads from one node to the next.
inline void SetSegment(BSPathingSpline& aSpline, const BSPathingSolution& aSolution, unsigned int aiIndex)
{
    const BSPathingNode& start = aSolution.GetNode(aiIndex);
    const BSPathingNode& end = aSolution.GetNode(aiIndex + 1);
    aSpline.SetKeys(start.location.location, start.tangent, end.location.location, end.tangent);
}
