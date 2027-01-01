// Source exposure: mixed (sibling game-code names and CrashLogger PDB names through the included header; the pinned image listing).
// Code origin: the merged NavMesh::DeleteDoorPortalFromArray expanded in a loop over the portals of one triangle, read from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// NavMesh4b9640: STANDIN GUESS(low); a view of NavMesh, whose merged declaration lacks this member
// DeleteDoorPortalsForTriangle, a_triangle, index: GUESS(low)
// NavMesh and its members: from NavMesh_4b9810.h, labelled there
#pragma once

#include "NavMesh_4b9810.h"

// The merged class does not declare this function.
class NavMesh4b9640 : public NavMesh
{
public:
    // Removes every door portal of a triangle.
    void DeleteDoorPortalsForTriangle(std::uint16_t a_triangle);  // compared: 0x4b9640
};
