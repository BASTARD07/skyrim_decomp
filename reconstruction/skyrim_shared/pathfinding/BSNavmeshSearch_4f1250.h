// Source exposure: mixed (sibling sources; merged units; community declarations; sibling symbol map; the pinned image listing and its run-time type information; the sources of the included shared headers).
// Code origin: adapted from the cited sibling body and corrected to the pinned image listing.
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140780000_d_f5.cpp:231
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140780000_d_f5.cpp:88 (the reserving scratch array)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140780000_a_f5_mbstarrayheap-bstarray-nipoint3copy-nipoint3math-nipoint3ops-nipoint3.cpp:581 (the filter set and its filters)
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// NavMeshSearchSLPoint, BSNavmeshSearch, INavmeshSearchFilterSet, BSNavmeshSearchFilters: EXE_RTTI
// GoalLocation, RightUnitVector, TestStartPoint, rCurrentRequest, rBadNodes, rHighLevelSolution, fMinValidRadius, fMaxValidRadius, BSNavmesh: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// BSFastNavmeshTriHandle, BSFastNavmeshTriLocation, BSFastNavmeshEdgeHandle, mesh, triangle, position, iEdgeIndex: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// NavmeshSearchHighLevelSolutionFilter, BSNavmeshArrayLock, Navmeshes, LockMeshes, NavmeshSearchLedgeFilter, NavmeshSearchDistFromCenterFilter, rCenter, fSqrRadius: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// NavmeshSearchDoorFilter, spActorLockData, bCanOpenDoors, IgnoreLocks, NavmeshSearchBadNodeFilter, fBadNodeCostMultiplier: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// NavmeshSearchTriangleFlagFilter, FlagFilters, BSNavmeshFlagFilters, BSNavmeshFlagCosts, BSNavmeshFlagFilters::FlagCostsA, uiFlag, fHasFlagCost, fDoesntHaveFlagCost, fChangedFlagCost, uiMustHaveFlags, uiCantHaveFlags: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// NavmeshSearchAvoidNodeFilter, spAvoidNodes, NavmeshSearchEdgeLengthFilter, fMaxEdgeLength, BSPathingLockData, BSPathingAvoidNodeArray: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// HighLevelSolutionFilter, LedgeFilter, DistFromCenterFilter, DoorFilter, BadNodeFilter, TriangleFlagsFilter, AvoidNodeFilter, EdgeLengthFilter: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// NavMeshSearchSLPoint::Function4f1250, BSNavmeshSearch::Function11ff790, BSScrapArray4f1250, ScrapStorage4f1250, a_start, a_goal, a_nodes, a_links, a_filters, a_request, a_highLevelSolution, a_badNodes, a_count, functor, NavmeshSearchLedgeFilter::unk00, unk158, unk160, unk168, unk170, unk178, unk180, unk188, unk190, unk198, unk1A0, unk1A8: GUESS(low)
// BSScrapArray4f1250::InitialReserve: SYMBOLS(tesv-2013-map) STANDIN; as in the merged bscore/BSTArray_11fc30.h
// AStarSearch, InlineArray, BSNavmeshInfo, BSScrapArrayAllocator, BSTArrayBase_930d0, array_reserve: declared and labelled in the included headers
// NiPoint3: from gamebryo/nimain/NiPoint3_7fe600.h, labelled there
// BSPathingRequest: EXE_RTTI
#pragma once

#include <cstddef>
#include <cstdint>

#include "bscore/BSTArray_930d0.h"
#include "gamebryo/nimain/NiPoint3_7fe600.h"
#include "skyrim_shared/pathfinding/AStarSearch_4e5920.h"

class BSNavmesh;

// One triangle of a navigation mesh.
struct BSFastNavmeshTriHandle
{
    BSNavmesh*    mesh;      // 00
    std::uint16_t triangle;  // 08
};

// A triangle and a point in it.
struct BSFastNavmeshTriLocation : public BSFastNavmeshTriHandle
{
    NiPoint3 position;  // 10
};
static_assert(sizeof(BSFastNavmeshTriLocation) == 0x20, "BSFastNavmeshTriLocation size");

// One edge of a triangle.
struct BSFastNavmeshEdgeHandle : public BSFastNavmeshTriHandle
{
    std::int32_t iEdgeIndex;  // 10
};
static_assert(sizeof(BSFastNavmeshEdgeHandle) == 0x18, "BSFastNavmeshEdgeHandle size");

// The storage of a scratch array, empty at the start, as the community class makes it; the merged view of it has no constructor.
class ScrapStorage4f1250 : public BSScrapArrayAllocator
{
public:
    // Starts without a block.
    ScrapStorage4f1250()
    {
        allocator = nullptr;
        data = nullptr;
        capacity = 0;
    }
};

// A scratch array that starts with room for a number of elements, as in the sister game. The merged AStarSearch_4e5920.h brings an array base of its own, so the
// scratch array of bscore/BSTArray_3c39c0.h cannot stand beside it.
template <class T>
class BSScrapArray4f1250 : public ScrapStorage4f1250, public BSTArrayBase_930d0
{
public:
    // Starts empty with room for a_count elements.
    explicit BSScrapArray4f1250(std::uint32_t a_count)
    {
        size = 0;
        InitialReserve(a_count);
    }
    // Gives the block back.
    ~BSScrapArray4f1250()
    {
        if (data) {
            Free();
            size = 0;
        }
    }

    // Makes room for a_count elements in an array without a block.
    bool InitialReserve(std::uint32_t a_count)
    {
        array_reserve::BSTArrayAllocatorFunctor<ScrapStorage4f1250> functor(*this);
        return BSTArrayBase_930d0::InitialReserve(functor, a_count, sizeof(T));
    }
};

class BSPathingRequest;
class BSPathingLockData;
class BSPathingAvoidNodeArray;

// Keeps meshes loaded while a search runs. The sister game holds them by counted pointers.
struct BSNavmeshArrayLock
{
    InlineArray<BSNavmesh*, 32> Navmeshes;  // 00
};
static_assert(sizeof(BSNavmeshArrayLock) == 0x110, "BSNavmeshArrayLock size");

// guess: allows only the meshes of the coarse path, which stay loaded meanwhile.
struct NavmeshSearchHighLevelSolutionFilter
{
    const BSScrapArray4f1250<const BSNavmeshInfo*>& rHighLevelSolution;  // 000
    BSNavmeshArrayLock                              LockMeshes;          // 008
};
static_assert(sizeof(NavmeshSearchHighLevelSolutionFilter) == 0x118, "NavmeshSearchHighLevelSolutionFilter size");

// guess: keeps the search from climbing ledges. The sister game keeps one byte here without a name.
struct NavmeshSearchLedgeFilter
{
    std::uint8_t unk00;  // 00
};
static_assert(sizeof(NavmeshSearchLedgeFilter) == 1, "NavmeshSearchLedgeFilter size");

// guess: keeps the search within a distance of a point.
struct NavmeshSearchDistFromCenterFilter
{
    const NiPoint3* rCenter;     // 00
    float           fSqrRadius;  // 08
};

// guess: tells whether the searching actor gets through a door.
struct NavmeshSearchDoorFilter
{
    BSPathingLockData* spActorLockData;  // 00
    bool               bCanOpenDoors;    // 08
    bool               IgnoreLocks;      // 09
};

// guess: makes places that failed before cost more.
struct NavmeshSearchBadNodeFilter
{
    const BSScrapArray4f1250<BSFastNavmeshEdgeHandle>& rBadNodes;               // 00
    float                                              fBadNodeCostMultiplier;  // 08
};

// The cost factors that go with one triangle flag.
struct BSNavmeshFlagCosts
{
    std::uint32_t uiFlag;               // 00
    float         fHasFlagCost;         // 04
    float         fDoesntHaveFlagCost;  // 08
    float         fChangedFlagCost;     // 0C
};

// The flags a triangle must have or lack, and the cost factors of the others.
struct BSNavmeshFlagFilters
{
    InlineArray<BSNavmeshFlagCosts, 4> FlagCostsA;       // 00
    std::uint32_t                      uiMustHaveFlags;  // 50
    std::uint32_t                      uiCantHaveFlags;  // 54
};

// guess: allows or refuses triangles by their flags and weighs them.
struct NavmeshSearchTriangleFlagFilter
{
    BSNavmeshFlagFilters FlagFilters;  // 00
};
static_assert(sizeof(NavmeshSearchTriangleFlagFilter) == 0x58, "NavmeshSearchTriangleFlagFilter size");

// guess: keeps the search away from places to avoid.
struct NavmeshSearchAvoidNodeFilter
{
    BSPathingAvoidNodeArray* spAvoidNodes;  // 00
};

// guess: refuses edges by their length.
struct NavmeshSearchEdgeLengthFilter
{
    float fMaxEdgeLength;  // 00
};

struct INavmeshSearchFilterSet
{
    virtual ~INavmeshSearchFilterSet();  // 00
};

// The standard filters of a search. Partial view: the set's second virtual is left out.
// The members are those of the sister game, whose set has the same size; this function shows only the size.
struct BSNavmeshSearchFilters : public INavmeshSearchFilterSet
{
    BSNavmeshSearchFilters(const BSPathingRequest& a_request, const BSScrapArray4f1250<const BSNavmeshInfo*>& a_highLevelSolution,
        const BSScrapArray4f1250<BSFastNavmeshEdgeHandle>& a_badNodes);
    ~BSNavmeshSearchFilters() override;  // 00

    NavmeshSearchHighLevelSolutionFilter HighLevelSolutionFilter;  // 008
    NavmeshSearchLedgeFilter             LedgeFilter;              // 120
    NavmeshSearchDistFromCenterFilter    DistFromCenterFilter;     // 128
    NavmeshSearchDoorFilter              DoorFilter;               // 138
    NavmeshSearchBadNodeFilter           BadNodeFilter;            // 148
    NavmeshSearchTriangleFlagFilter      TriangleFlagsFilter;      // 158
    NavmeshSearchAvoidNodeFilter         AvoidNodeFilter;          // 1B0
    NavmeshSearchEdgeLengthFilter        EdgeLengthFilter;         // 1B8
};
static_assert(sizeof(BSNavmeshSearchFilters) == 0x1C0, "BSNavmeshSearchFilters size");

class BSNavmeshSearch : public AStarSearch<BSFastNavmeshTriLocation, BSFastNavmeshEdgeHandle, 3>
{
public:
    ~BSNavmeshSearch() override;  // 00

    // guess: searches a path of triangles and edges from the start to the goal; false when there is none.
    bool Function11ff790(const BSFastNavmeshTriLocation& a_start, const BSFastNavmeshTriLocation& a_goal,
        BSScrapArray4f1250<BSFastNavmeshTriLocation>& a_nodes, BSScrapArray4f1250<BSFastNavmeshEdgeHandle>& a_links,
        INavmeshSearchFilterSet& a_filters);

    std::uint64_t unk158;  // 158
    std::uint64_t unk160;  // 160
    std::uint64_t unk168;  // 168
    std::uint64_t unk170;  // 170
    std::uint64_t unk178;  // 178
    std::uint64_t unk180;  // 180
    std::uint64_t unk188;  // 188
    std::uint64_t unk190;  // 190
    std::uint64_t unk198;  // 198
    std::uint64_t unk1A0;  // 1A0
    std::uint64_t unk1A8;  // 1A8
};
static_assert(sizeof(BSNavmeshSearch) == 0x1B0, "BSNavmeshSearch size");

class NavMeshSearchSLPoint : public BSNavmeshSearch
{
public:
    ~NavMeshSearchSLPoint() override;  // 00

    bool Function4f1250(const BSFastNavmeshTriLocation& a_start, const BSFastNavmeshTriLocation& a_goal);

    NiPoint3                                           GoalLocation;        // 1B0
    NiPoint3                                           RightUnitVector;     // 1BC
    NiPoint3                                           TestStartPoint;      // 1C8
    const BSPathingRequest&                            rCurrentRequest;     // 1D8
    const BSScrapArray4f1250<BSFastNavmeshEdgeHandle>& rBadNodes;           // 1E0
    const BSScrapArray4f1250<const BSNavmeshInfo*>&    rHighLevelSolution;  // 1E8
    float                                              fMinValidRadius;     // 1F0
    float                                              fMaxValidRadius;     // 1F4
};
static_assert(sizeof(NavMeshSearchSLPoint) == 0x1F8, "NavMeshSearchSLPoint size");
