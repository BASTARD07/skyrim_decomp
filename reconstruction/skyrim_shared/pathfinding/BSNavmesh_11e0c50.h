// Source exposure: mixed (community declarations; CrashLogger PDB names; sibling sources, symbol files and run-time type information through bscore/BSTArray_ce0a20.h; the pinned image listing).
// Code origin: reconstructed from the pinned image listing with array insertion credited in bscore/BSTArray_ce0a20.h.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// BSNavmesh, BSNavmeshTriangle, BSNavmesh::~BSNavmesh, BSNavmesh::QNavmeshID, vertices, triangles: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// triangleFlags: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT) OBSERVED; the low half of BSNavmeshTriangle::flags
// BSIntrusiveRefCounted: CRASHLOGGER_PDB(59818@2026.10.24)
// BSTArray, BSTArrayHeapAllocator, BSScrapArrayAllocator: EXE_RTTI; declared in bscore/BSTArray_ce0a20.h
// QSize, AddUnchecked: from bscore/BSTArray_ce0a20.h, labelled there
// BSNavmesh::Function11e0c50, unk10, unk40, a_list, a_out, i, edge, extraEdge: GUESS(low)
// BSNavmeshTriangle::flags: GUESS(low); the triangle and traversal flags read as one word
#pragma once

#include <cstddef>
#include <cstdint>

#include "BSNavmeshTriangle_11fdf90.h"

#include "bscore/BSTArray_ce0a20.h"
#include "generated/crashlogger_pdb/types/BSIntrusiveRefCounted.h"

// A navigation mesh. Its triangles store an extra edge index in place of a neighbour for an edge whose link bit is set.
class BSNavmesh : public BSIntrusiveRefCounted
{
public:
    virtual ~BSNavmesh();                   // 00
    virtual std::uint32_t QNavmeshID() = 0;  // 01

    void Function11e0c50(BSTArray<std::uint16_t, BSScrapArrayAllocator>& a_list,
                         BSTArray<std::uint16_t, BSScrapArrayAllocator>& a_out);  // compared: 0x11e0c50

    std::uint8_t                                        unk10[0x18];  // 10
    BSTArray<BSNavmeshTriangle, BSTArrayHeapAllocator>  triangles;    // 28
    std::uint8_t                                        unk40[0xD8];  // 40
};
static_assert(offsetof(BSNavmesh, triangles) == 0x28, "BSNavmesh::triangles offset");
static_assert(sizeof(BSNavmesh) == 0x118, "BSNavmesh size");
