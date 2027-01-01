// Source exposure: mixed (community declarations, CrashLogger PDB names and the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// BSNavmesh, BSNavmeshTriangle, BSNavmesh::triangles, BSNavmeshTriangle::vertices, BSNavmeshTriangle::triangles: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// BSNavmesh::CountNeighbors, BSNavmesh::unk00, BSNavmeshTriangle::kNoNeighbor, a_triangle: GUESS(low); the owner follows from the triangle array at 28
#pragma once

#include <cstddef>
#include <cstdint>

#include "BSNavmeshTriangle_11fdf90.h"

class BSNavmesh
{
public:
    // How many of the triangle's three sides have a neighbour.
    std::uint8_t CountNeighbors(std::uint16_t a_triangle) const;  // compared: 0x11c70b0

    std::uint8_t       unk00[0x28];  // 00
    BSNavmeshTriangle* triangles;    // 28
};
static_assert(offsetof(BSNavmesh, triangles) == 0x28, "BSNavmesh::triangles offset");
