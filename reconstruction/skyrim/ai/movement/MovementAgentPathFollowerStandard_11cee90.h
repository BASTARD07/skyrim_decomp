// Source exposure: mixed (sibling sources; community declarations and CrashLogger PDB names through merged units; the pinned image listing; the executable's run-time type information).
// Code origin: adapted from the cited sibling bodies, which do the same steps in two other members, and corrected to the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Adapted bodies: IsUsingDetailedPath from GetDistanceToParameterImpl, f4_decomp src/f4staging/f4blk_142500000_a_o2.cpp:921; GetNumNodes and GetLastNode from f4_decomp src/f4staging/f4blk_142500000_a_f2.cpp:101
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_142500000_a_f2.cpp:101
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_142500000_a_o2.cpp:921
// BSPathingSolution, BSPathingNode, VirtualPathingNodes, iFirstLoadedVirtualNodeIndex, iLastLoadedVirtualNodeIndex, CurrentPathingNodes, bIncompletePath, bRequestGoalUnused: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0); partial views
// ComputeDistanceBetweenParameters, afStartParameter, afGoalParameter, GetNumNodes, GetLastNode, Location: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// BSReadLockGuard, MovementAgentPathFollowerStandard, NiPoint3: from the included headers, labelled there
// PathingNodeArray, PathingNodeArray::GetData, a_index, VirtualPathingNodeArray, data, capacity, size, unk*: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

#include "bscore/BSIntrusiveRefCounted.h"
#include "bscore/BSReadWriteLock.h"
#include "gamebryo/nimain/NiTransform_73c5c0.h"
#include "skyrim/ai/movement/MovementAgent_11cee90.h"
#include "skyrim_shared/pathfinding/BSPathingRequest_46d520.h"

// Partial view: a path runs from the location of one node to that of the next.
struct BSPathingNode
{
    NiPoint3      Location;     // 00
    std::uint32_t unk0C[0xF];  // 0C
};
static_assert(sizeof(BSPathingNode) == 0x48, "BSPathingNode size");

struct PathingNodeArray
{
    const BSPathingNode* GetData() const { return data; }
    const BSPathingNode& operator[](std::uint32_t a_index) const { return GetData()[a_index]; }

    BSPathingNode* data;      // 00
    std::uint32_t  capacity;  // 08
    std::uint32_t  unk0C;     // 0C
    std::uint32_t  size;      // 10
    float          unk14;     // 14, the goal radius in the sibling
};

// Partial view: only the number of its nodes is used here.
struct VirtualPathingNodeArray
{
    std::uint64_t unk00[0xF];  // 00
    std::uint32_t size;        // 78
    std::uint32_t unk7C;       // 7C
};

// Partial view of a path that was found.
class BSPathingSolution
{
public:
    float ComputeDistanceBetweenParameters(float afStartParameter, float afGoalParameter) const;  // callee at 0x11d8460

    std::uint32_t        GetNumNodes() const { return CurrentPathingNodes.size; }
    const BSPathingNode* GetLastNode() const
    {
        return CurrentPathingNodes.size == 0 ? nullptr : &CurrentPathingNodes[CurrentPathingNodes.size - 1];
    }

    std::uint64_t           unk00;                         // 00
    VirtualPathingNodeArray VirtualPathingNodes;           // 08
    std::int32_t            iFirstLoadedVirtualNodeIndex;  // 88
    std::int32_t            iLastLoadedVirtualNodeIndex;   // 8C
    PathingNodeArray        CurrentPathingNodes;           // 90
    bool                    bIncompletePath;               // A8
    bool                    bRequestGoalUnused;            // A9
};
static_assert(offsetof(BSPathingSolution, iLastLoadedVirtualNodeIndex) == 0x8C, "BSPathingSolution::iLastLoadedVirtualNodeIndex offset");
static_assert(offsetof(BSPathingSolution, CurrentPathingNodes) == 0x90, "BSPathingSolution::CurrentPathingNodes offset");
static_assert(offsetof(BSPathingSolution, bIncompletePath) == 0xA8, "BSPathingSolution::bIncompletePath offset");

inline bool MovementAgentPathFollowerStandard::IsUsingDetailedPath() const
{
    return ((eState >= 1 && eState <= kLastPathState) || eState == kPathState13) && spPath && spPath->GetNumNodes() != 0;
}
