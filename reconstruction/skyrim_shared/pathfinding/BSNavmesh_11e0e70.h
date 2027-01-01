// Source exposure: mixed (the public Fallout 4 sibling decompilation; CrashLogger PDB layouts, community headers and other sibling sources through the included header; the pinned image listing).
// Code origin: BSNavmesh and its member functions come from the included merged header; the two accessors are adapted from the cited sibling file.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1424b0000_0_f2.cpp:39 (GetTriangle), :40 (GetVertexLocation), :43
// Adapted bodies: GetTriangle and GetVertexLocation, members of BSNavmesh there and free functions here, from the cited file (CC0-1.0)
// BSNavmesh, ComputeLogicalBounds, a_boundsMin, a_boundsMax, vertices, triangles, BSNavmeshTriangle, NiPoint3: from the included BSNavmesh_11e1040.h, labelled there
// GetTriangle, GetVertexLocation, min, max: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// a_navmesh, a_triangle, a_vertex, index, triangle, corner, point: GUESS(low)
#pragma once

#include "BSNavmesh_11e1040.h"

// One triangle of a navigation mesh, by the number that neighbours and grid cells store for it.
inline const BSNavmeshTriangle& GetTriangle(const BSNavmesh& a_navmesh, std::uint16_t a_triangle)
{
    return a_navmesh.triangles.QItems()[a_triangle];
}

// Where a corner of a navigation mesh is, by the number that triangles store for it.
inline const NiPoint3& GetVertexLocation(const BSNavmesh& a_navmesh, std::uint16_t a_vertex)
{
    return a_navmesh.vertices.QItems()[a_vertex];
}
