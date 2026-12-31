// Source exposure: mixed (CrashLogger PDB names and layout; community declarations; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// BSNavmesh, BSNavmeshTriangle, BSNavmesh::triangles, BSNavmeshTriangle::vertices, BSNavmeshTriangle::triangles: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT) CRASHLOGGER_PDB(59818@2026.10.24)
// BSNavmeshTriangle::triangleFlags: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); the low half of BSNavmeshTriangle::flags
// BSNavmesh is a partial view that ends at the data pointer of the triangle array.
// BSNavmeshTriangle::Function11fe0d0: GUESS(low)
// BSNavmesh::FlipTriangle, HasEdgeLink, WithEdgeLink, a_triangle, a_flags, a_edge, a_linked, a_height, a_leftOpen, a_rightOpen: GUESS(low)
// kCoverMask, kFirstCoverShift, kSecondCoverShift, kCoverHeightMask, kCoverLeft, kCoverRight: GUESS(low)
// unk00, unk08, unk10, unk18, unk20: GUESS(low); members this function does not use
// BSNavmeshTriangle::flags: GUESS(low); the triangle and traversal flags read as one word
#pragma once

#include <cstddef>
#include <cstdint>

#include "BSNavmeshTriangle_11fdf90.h"

// The cover along the first and the second edge, six bits each.
constexpr std::uint32_t kCoverMask = 0x0FFF0000;
constexpr std::uint32_t kFirstCoverShift = 16;
constexpr std::uint32_t kSecondCoverShift = 22;

// The parts of the cover along one edge.
constexpr std::uint32_t kCoverHeightMask = 0xF;
constexpr std::uint32_t kCoverLeft = 0x10;
constexpr std::uint32_t kCoverRight = 0x20;

// Whether an edge leads through the extra edge information instead of to a neighbour.
constexpr bool HasEdgeLink(std::uint32_t a_flags, std::uint32_t a_edge)
{
    return ((a_flags >> a_edge) & 1U) != 0;
}

// The flags with the link bit of one edge set or cleared.
constexpr std::uint32_t WithEdgeLink(std::uint32_t a_flags, std::uint32_t a_edge, bool a_linked)
{
    return a_linked ? a_flags | (1U << a_edge) : a_flags & ~(1U << a_edge);
}

// A walkable surface made of triangles.
class BSNavmesh
{
public:
    // Reverses the winding of a triangle.
    void FlipTriangle(std::uint16_t a_triangle);  // compared: 0x11e0d70

    std::uint64_t      unk00;      // 00
    std::uint64_t      unk08;      // 08
    std::uint64_t      unk10;      // 10
    std::uint64_t      unk18;      // 18
    std::uint64_t      unk20;      // 20
    BSNavmeshTriangle* triangles;  // 28
};
static_assert(offsetof(BSNavmesh, triangles) == 0x28, "BSNavmesh::triangles offset");
