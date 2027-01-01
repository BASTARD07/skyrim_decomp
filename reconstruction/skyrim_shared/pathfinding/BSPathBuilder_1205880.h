// Source exposure: mixed (the public Fallout 4 sibling decompilation; the pinned image listing and its run-time type information; a sibling symbol map, for one name; through the included headers community declarations and CrashLogger PDB names).
// Code origin: adapted from the cited sibling bodies, corrected to the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// SPDX-License-Identifier: GPL-3.0-or-later (powerof3/CommonLibSSE declarations; full text: licenses/CommonLibSSE-GPL-3.0.txt)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_142522880.cpp:58 (BSNavmeshInfo and its search for an adjacent mesh), :14 (the scratch array), :167 (BSPathBuilder::FindVirtualNodeSegments)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140690000_f_f2.cpp:19 resembles Larger (found by the origin check after drafting; that file was not opened; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1406e0000_f_f4.cpp:35 resembles NodeFlagArray::NodeFlagArray (read during the review; the scratch array of other functions, which starts without a comparison; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140150000_b_f4.cpp:154 resembles NodeFlagArray::NodeFlagArray (read during the review; the same constructor as the file before; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/fnv_decomp@2b07cb3e src/fallout_shared/pathfinding/pathbuilder.cpp:4649 resembles FindVirtualNodeSegments (not opened; nothing was adapted from it; CC0-1.0)
// Adapted bodies: ContainsAdjacentMesh, GetAdjacentMesh, GetVirtualNode, and the constructor, destructor, Add and Find of NodeFlagArray, all from the cited sibling (CC0-1.0)
// BSPathBuilder: EXE_RTTI
// IPathBuilder: CRASHLOGGER_PDB(59818@2026.10.24)
// FindVirtualNodeSegments, VirtualNodeSegment, first, last, hasNavMesh, BSNavmeshInfo::ContainsAdjacentMesh, BSPathingSolution::GetVirtualNode, BSScrapArray::Find, spRequest, spSolution: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0); the merged BSPathBuilder_12055e0.h guesses CollectVirtualNodeRanges and VirtualNodeRange
// GetAdjacentMesh: GUESS(low); the cited sibling has the same function as BSNavmeshInfo::QAdjacentMesh
// GetBestNavMeshInfo: CRASHLOGGER_PDB(59818@2026.10.24)
// ResolveNavMeshInfoOnly: SYMBOLS(tesv-2013-map); as in the merged BSPathingLocation_11b7b20.h
// BSPathingLocation_1205880, BSNavmeshInfo_1205880, BSPathingSolution_1205880: GUESS(low) STANDIN; the classes of BSPathingLocation.h, which leaves these functions out
// NodeFlagArray: GUESS(low) STANDIN; BSScrapArray of bool, whose merged constructor takes another parameter type and does not clear the count
// Larger, NodeFlagArray::Add, kNone, a_left, a_right, a_room, a_flag, a_start, a_index, a_id, a_segments, wanted, room, functor, index, found, i, node: GUESS(low)
// BSScrapArrayAllocator, BSTArrayBase, BSTArrayAllocatorFunctor, InitialReserve, Deallocate, AddUninitialized, BSScrapArray, BSTSmartPointer, BSPathingRequest, BSVirtualPathingNode: from the included header and what it includes, labelled there
#pragma once

#include <cstddef>
#include <cstdint>
#include <new>

#include "skyrim_shared/pathfinding/BSPathingLocation.h"

// The larger of two values.
template <class T>
inline const T& Larger(const T& a_left, const T& a_right)
{
    return a_left < a_right ? a_right : a_left;
}

// One flag for each node of a path, on a scratch heap.
class NodeFlagArray : public BSScrapArrayAllocator, public BSTArrayBase
{
public:
    static constexpr std::uint32_t kNone = 0xFFFFFFFF;

    // Starts out empty with room for a number of flags.
    explicit NodeFlagArray(std::int32_t a_room)
    {
        const std::uint32_t wanted = static_cast<std::uint32_t>(a_room);
        _size = 0;
        const std::uint32_t                             room = Larger(_size, wanted);
        BSTArrayAllocatorFunctor<BSScrapArrayAllocator> functor(this);
        InitialReserve(functor, room, sizeof(bool));
    }

    // Gives the storage back.
    ~NodeFlagArray()
    {
        if (_data) {
            Deallocate();
            _size = 0;
        }
    }

    // One flag; the index is not checked.
    bool& operator[](std::uint32_t a_index) const { return static_cast<bool*>(_data)[a_index]; }

    // Appends a flag.
    void Add(bool a_flag)
    {
        const std::uint32_t index = AddUninitialized(BSTArrayAllocatorFunctor<BSScrapArrayAllocator>(this), _capacity, sizeof(bool));
        new (&(*this)[index]) bool(a_flag);
    }

    // Gives the index of the first flag with this value from a_start on, or kNone.
    std::uint32_t Find(std::uint32_t a_start, bool a_flag) const
    {
        std::uint32_t found = kNone;
        for (std::uint32_t i = a_start; i < _size && found == kNone; ++i) {
            if ((*this)[i] == a_flag) {
                found = i;
            }
        }
        return found;
    }
};
static_assert(sizeof(NodeFlagArray) == 0x20, "NodeFlagArray size");

// The merged BSNavmeshInfo with the search through its neighbours.
class BSNavmeshInfo_1205880 : public BSNavmeshInfo
{
public:
    // The ID of a neighbour, or 0 when there is no list of them.
    std::uint32_t GetAdjacentMesh(std::uint16_t a_index) const { return adjacentMeshesArray ? adjacentMeshesArray[a_index] : 0; }

    // Tells whether the navmesh with this ID is a neighbour.
    bool ContainsAdjacentMesh(std::uint32_t a_id) const
    {
        bool found = false;
        for (std::uint16_t i = 0; !found && i < adjacentMeshCount; ++i) {
            found = GetAdjacentMesh(i) == a_id;
        }
        return found;
    }
};

// The merged BSPathingLocation with two more functions.
class BSPathingLocation_1205880 : public BSPathingLocation
{
public:
    // Works out the navmesh of the location from the bounds of its candidates; false when it cannot tell.
    bool ResolveNavMeshInfoOnly();  // callee at 0x11b7b20

    // The navmesh of the location or, when that is not known, its first candidate.
    const BSNavmeshInfo_1205880* GetBestNavMeshInfo() const;  // callee at 0x11b6dc0
};

// The merged BSPathingSolution, whose array of virtual nodes gives its elements for reading only.
class BSPathingSolution_1205880 : public BSPathingSolution
{
public:
    // One step of the coarse path.
    BSVirtualPathingNode* GetVirtualNode(std::uint32_t a_index)
    {
        const BSVirtualPathingNode& node = virtualPathingNodes[a_index];
        return const_cast<BSVirtualPathingNode*>(&node);
    }
};

class IPathBuilder
{
public:
    virtual ~IPathBuilder();  // 00
};

// Finds the way for one request. Partial view up to the solution.
class BSPathBuilder : public IPathBuilder
{
public:
    // A run of virtual nodes that either all have a navmesh or all have none.
    struct VirtualNodeSegment
    {
        std::int32_t first;       // 00
        std::int32_t last;        // 04
        bool         hasNavMesh;  // 08
    };
    static_assert(sizeof(VirtualNodeSegment) == 0xC, "VirtualNodeSegment size");

    // Splits the loaded part of the coarse path into segments; false when the navmesh of a step is not known.
    bool FindVirtualNodeSegments(BSScrapArray<VirtualNodeSegment>& a_segments);  // compared: 0x1205880

    BSTSmartPointer<BSPathingRequest>          spRequest;   // 08
    BSTSmartPointer<BSPathingSolution_1205880> spSolution;  // 10
};
static_assert(offsetof(BSPathBuilder, spSolution) == 0x10, "BSPathBuilder::spSolution offset");
