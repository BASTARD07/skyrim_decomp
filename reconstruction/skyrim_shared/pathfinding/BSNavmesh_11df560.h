// Source exposure: mixed (community declarations, CrashLogger PDB names and the pinned image listing)
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// BSNavmesh, BSNavmeshTriangle, vertices, triangles: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// unk00, unk08, unk10, unk18, unk20, Function11df560, Function11fe0d0, a_triangle, a_first, a_second, a_third, a_fourth: GUESS(low); unaccessed prefix members and invented names
// triangleFlags: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); the low half of BSNavmeshTriangle::flags
// BSNavmeshTriangle::flags: GUESS(low); the triangle and traversal flags read as one word
#pragma once

#include <cstddef>
#include <cstdint>

#include "BSNavmeshTriangle_11fdf90.h"

class BSNavmesh
{
public:
    void Function11df560(std::uint16_t a_triangle, std::uint16_t a_first, std::uint16_t a_second, std::uint8_t a_third, std::uint8_t a_fourth);

    std::uint64_t      unk00;  // 00
    std::uint64_t      unk08;  // 08
    std::uint64_t      unk10;  // 10
    std::uint64_t      unk18;  // 18
    std::uint64_t      unk20;  // 20
    BSNavmeshTriangle* triangles;  // 28
};
static_assert(offsetof(BSNavmesh, triangles) == 0x28, "triangle array data offset");
