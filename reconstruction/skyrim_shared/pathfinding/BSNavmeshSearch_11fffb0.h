// Source exposure: mixed (sibling sources; community headers; the executable's RTTI; names and one body from the sibling fo4-private, and 2013 linker map names, through the included headers; the pinned image listing).
// Code origin: adapted from the cited sibling body; the table and its iteration follow the merged bscore/BSTScatterTable436e90.h; checked against the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Adapted bodies: SearchNodeMap::Iterator::operator++, begin, end and FirstUsedEntry, from the merged unit bscore/BSTScatterTable436e90.h; BSScrapArray::Add from BSTArray::Add of the merged bscore/BSTArray_3aa130.h, which has it from fo4-private@1b765c70 (author-permission); the cited sibling files have bodies of the same shape for these and for BSScrapArray::SetAllocSize
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_142510000_a_o2.cpp:226
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_141af0000_3_f4_mbstarray.cpp:74
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_14016dd00.cpp:142
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_142800000_a_f4.cpp:264
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_141c00000_d_f4.cpp:1079
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_141d60000_9_f4_mbstarray-nipoint3.cpp:55 resembles BSScrapArray::Add (not opened while drafting; nothing was adapted from it; CC0-1.0)
// BSNavmeshSearch, AStarSearch, BSFastNavmeshTriLocation, BSFastNavmeshEdgeHandle: EXE_RTTI; the search has three virtual functions
// Search, IsGoal, a_node: GUESS(low); as in the merged skyrim/ai/combat/CombatNavmeshSearchT.h
// GetSearchedTriangles, GetNodeMap, BSFastNavmeshTriHandle, SetAllocSize: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// BSScrapArray: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// BSNavmesh, next: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// SearchNode, SearchNodeMap, SearchNodeMap::Entry, SearchNodeMap::Iterator, first, second, pEntry, pEnd, uiSize, uiFree, uiLastFree, pSentinel, pEntries, Node, Count, FirstUsedEntry, found, nodes, navmesh, triangle, unk00, unk008, unk18, Location, Edge, ConnectionCount, handle, node, a_entry, a_end, a_rhs, a_newSize, a_triangles: GUESS(low); the table names as in the merged unit bscore/BSTScatterTable436e90.h
// BSScrapArray::Add: SIBLING(fo4-private@1b765c70, author-permission); through that merged unit
// a_arg, slot, place: GUESS(low)
// BSTArrayBase, BSTArrayAllocatorFunctor, BSScrapArrayAllocator, SetAllocSize_ce0c10: declared in the included headers
#pragma once

#include <cstddef>
#include <cstdint>
#include <new>

#include "../../bscore/BSTArray2d3e00.h"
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

// A hash table with the nodes of a search by their key. A free entry has no next one.
class SearchNodeMap
{
public:
    struct Entry
    {
        std::uint64_t first;   // 00
        SearchNode*   second;  // 08
        Entry*        next;    // 10
    };
    static_assert(sizeof(Entry) == 0x18, "SearchNodeMap::Entry size");

    class Iterator
    {
    public:
        Iterator(Entry* a_entry, Entry* a_end) : pEntry(a_entry), pEnd(a_end) {}

        // Goes to the next used entry.
        Iterator& operator++()
        {
            do {
                ++pEntry;
            } while (pEntry < pEnd && !pEntry->next);
            return *this;
        }

        bool operator!=(const Entry* a_rhs) const { return pEntry != a_rhs; }

        // The node at this position, or null when there is no table.
        SearchNode* operator*() const
        {
            SearchNode* node = nullptr;
            if (pEntry) {
                node = pEntry->second;
            }
            return node;
        }

        Entry* pEntry;  // 00
        Entry* pEnd;    // 08
    };

    Iterator begin() const
    {
        Iterator     first(nullptr, nullptr);
        Entry* const table = pEntries;
        if (table) {
            first.pEntry = table;
            first.pEnd = table + uiSize;
            first.pEntry = FirstUsedEntry(first.pEntry, first.pEnd);
        }
        return first;
    }

    Entry* end() const { return pEntries ? pEntries + uiSize : nullptr; }

    // How many nodes there are.
    std::uint32_t Count() const { return uiSize - uiFree; }

private:
    // Returns the first used entry from a place on, or the end.
    static Entry* FirstUsedEntry(Entry* a_entry, Entry* a_end)
    {
        bool found = false;
        while (!found && a_entry < a_end) {
            if (a_entry->next) {
                found = true;
            } else {
                ++a_entry;
            }
        }
        return a_entry;
    }

    std::uint32_t unk00;       // 00
    std::uint32_t uiSize;      // 04
    std::uint32_t uiFree;      // 08
    std::uint32_t uiLastFree;  // 0C
    Entry*        pSentinel;   // 10
    std::uint64_t unk18;       // 18
    Entry*        pEntries;    // 20
};
static_assert(sizeof(SearchNodeMap) == 0x28, "SearchNodeMap size");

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
