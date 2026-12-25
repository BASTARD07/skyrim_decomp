// Source exposure: mixed (sibling sources; community headers; the executable's RTTI; names and one body from the sibling fo4-private, and 2013 linker map names, through the included headers; the pinned image listing).
// Code origin: adapted from the cited sibling body and checked against the pinned image listing; the table and its iteration are in bscore/BSTScatterTable_3d5c70.h.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Adapted bodies: BSScrapArray::Add from BSTArray::Add of the merged bscore/BSTArray_3aa130.h, which has it from fo4-private@1b765c70 (author-permission); the second cited sibling file has bodies of the same shape for it and for BSScrapArray::SetAllocSize
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_142510000_a_o2.cpp:226
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_141af0000_3_f4_mbstarray.cpp:74
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_141d60000_9_f4_mbstarray-nipoint3.cpp:55 resembles BSScrapArray::Add (not opened while drafting; nothing was adapted from it; CC0-1.0)
// BSNavmeshSearch, AStarSearch, BSFastNavmeshTriLocation, BSFastNavmeshEdgeHandle: EXE_RTTI; the search has three virtual functions
// Search, IsGoal, a_node: GUESS(low); as in the merged skyrim/ai/combat/CombatNavmeshSearchT.h
// GetSearchedTriangles, GetNodeMap, BSFastNavmeshTriHandle, SetAllocSize: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// BSScrapArray: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// BSNavmesh: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// SearchNode, SearchNodeMap, nodes, navmesh, triangle, unk00, unk008, Location, Edge, ConnectionCount, handle, node, a_newSize, a_triangles: GUESS(low)
// BSScrapArray::Add: SIBLING(fo4-private@1b765c70, author-permission); through that merged unit
// a_arg, slot, place: GUESS(low)
// BSTArrayBase, BSTArrayAllocatorFunctor, BSScrapArrayAllocator, SetAllocSize_ce0c10: declared in the included headers
#pragma once

#include <cstddef>
#include <cstdint>
#include <new>

#include "../../bscore/BSTArray2d3e00.h"
#include "../../bscore/BSTScatterTable_3d5c70.h"
#include "../../bscore/UniqueArray179ef0.h"

class BSNavmesh;
struct BSFastNavmeshEdgeHandle;
struct BSFastNavmeshTriLocation;

// Names one triangle of a loaded navigation mesh.
struct BSFastNavmeshTriHandle
{
    // Copies the mesh and the triangle number.
    BSFastNavmeshTriHandle(const BSFastNavmeshTriHandle& a_rhs) : navmesh(a_rhs.navmesh), triangle(a_rhs.triangle) {}

    BSNavmesh*    navmesh;   // 00
    std::uint16_t triangle;  // 08
};
static_assert(sizeof(BSFastNavmeshTriHandle) == 0x10, "BSFastNavmeshTriHandle size");

template <class T>
class BSScrapArray : public BSScrapArrayAllocator, public BSTArrayBase
{
public:
    // Appends an element built from a_arg; returns its place, or 0xFFFFFFFF when there is no room.
    template <class U>
    std::uint32_t Add(U a_arg)
    {
        std::uint32_t slot = AddUninitialized(BSTArrayAllocatorFunctor<BSScrapArrayAllocator>(this), QAllocSize(), sizeof(T));
        if (slot != 0xFFFFFFFF) {
            T* place = static_cast<T*>(QBuffer()) + slot;
            new (place) T(a_arg);
        }
        return slot;
    }

    // Makes room for a number of elements; the size stays.
    bool SetAllocSize(std::uint32_t a_newSize)
    {
        return SetAllocSize_ce0c10(this, BSTArrayAllocatorFunctor<BSScrapArrayAllocator>(this), QAllocSize(), a_newSize, sizeof(T));
    }
};
static_assert(sizeof(BSScrapArray<BSFastNavmeshTriHandle>) == 0x20, "BSScrapArray size");

// A triangle that the search has reached.
struct SearchNode
{
    std::uint64_t          unk00;   // 00
    BSFastNavmeshTriHandle handle;  // 08
};

// The table from the number of a triangle to its node.
using SearchNodeMap = BSTScatterTable<std::uint64_t, SearchNode*>;

// An A* search over places joined by links. Partial view up to the nodes.
template <class Location, class Edge, int ConnectionCount>
class AStarSearch
{
public:
    virtual ~AStarSearch();                       // 00
    virtual bool Search() = 0;                    // 01
    virtual bool IsGoal(SearchNode* a_node) = 0;  // 02

    std::uint64_t unk008[8];  // 008
    SearchNodeMap nodes;      // 048
};

class BSNavmeshSearch : public AStarSearch<BSFastNavmeshTriLocation, BSFastNavmeshEdgeHandle, 3>
{
public:
    ~BSNavmeshSearch() override;               // 00
    bool Search() override;                    // 01
    bool IsGoal(SearchNode* a_node) override;  // 02

    // Adds the triangles that the search has reached to an array.
    bool GetSearchedTriangles(BSScrapArray<BSFastNavmeshTriHandle>& a_triangles);  // compared: 0x11fffb0

private:
    const SearchNodeMap& GetNodeMap() const { return nodes; }
};
