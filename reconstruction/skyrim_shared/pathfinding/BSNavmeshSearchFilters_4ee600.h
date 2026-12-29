// Source exposure: mixed (the pinned image listing; CrashLogger PDB names and layouts; community declarations through the included headers).
// Code origin: original reconstruction from the pinned image listing; the class follows the matched 0x11ba150 (reconstruction/skyrim_shared/pathfinding/BSPathing_11ba150.h), which declares it in full.
// SPDX-License-Identifier: CC0-1.0
// BSNavmeshSearchFilters, INavmeshSearchFilterSet and the filter members: CRASHLOGGER_PDB(59818@2026.10.24); as in the solved unit named above
// BSTSmallArray, BSTSmallArray::~BSTSmallArray: from bscore/BSTSmallArray_19aa30.h, labelled there
// BSTSmartPointer, CountedObject: from bscore/BSTSmartPointer.h, labelled there
// AvoidNodesPointer, Release, nodes, FlagCosts, unk00, DestroyFilters4ee600, a_filters: GUESS(low)
// Adapted bodies: none; the destructor is the one the compiler writes for the members
#pragma once

#include <cstddef>
#include <cstdint>

#include "../../bscore/BSTSmallArray_19aa30.h"
#include "../../bscore/BSTSmartPointer.h"

class BSPathingAvoidNodeArray;

// Holds one reference to an array of nodes to avoid.
class AvoidNodesPointer
{
public:
    ~AvoidNodesPointer() { Release(nodes); }

    // The last holder deletes the array.
    void Release(BSPathingAvoidNodeArray* a_nodes);  // callee at 0x4ee980

    BSPathingAvoidNodeArray* nodes;  // 00
};

// Decides which edges a navmesh search may cross and what that costs.
struct INavmeshSearchFilterSet
{
    virtual ~INavmeshSearchFilterSet();  // 00; callee at 0x11fede0
    virtual bool CanCrossEdge(const void* a_data, float& a_inOutCost) = 0;  // 01
};

// What it costs to enter a triangle that has a flag or lacks it.
struct FlagCosts
{
    std::uint32_t unk00[4];  // 00
};

// The filters every search uses. Partial view: the members that need no clean-up have no names here.
struct BSNavmeshSearchFilters : INavmeshSearchFilterSet
{
    // The destructor, 0x4ee600, is the one the compiler writes.
    bool CanCrossEdge(const void* a_data, float& a_inOutCost) override;  // 01

    const void*                                       highLevelSolution;  // 008
    BSTSmallArray<BSTSmartPointer<CountedObject>, 32> lockedMeshes;       // 010; keeps the meshes loaded
    std::uint8_t                                      unk120[0x18];       // 120
    BSTSmartPointer<CountedObject>                    actorLockData;      // 138
    std::uint8_t                                      unk140[0x18];       // 140
    BSTSmallArray<FlagCosts, 4>                       flagCosts;          // 158
    std::uint64_t                                     triangleFlags;      // 1A8
    AvoidNodesPointer                                 avoidNodes;         // 1B0
    std::uint64_t                                     unk1B8;             // 1B8
};
void DestroyFilters4ee600(BSNavmeshSearchFilters* a_filters);
static_assert(offsetof(BSNavmeshSearchFilters, lockedMeshes) == 0x10, "lockedMeshes offset");
static_assert(offsetof(BSNavmeshSearchFilters, actorLockData) == 0x138, "actorLockData offset");
static_assert(offsetof(BSNavmeshSearchFilters, flagCosts) == 0x158, "flagCosts offset");
static_assert(offsetof(BSNavmeshSearchFilters, avoidNodes) == 0x1B0, "avoidNodes offset");
static_assert(sizeof(BSNavmeshSearchFilters) == 0x1C0, "BSNavmeshSearchFilters size");
