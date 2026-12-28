// Source exposure: mixed (the pinned image listing; community declarations, CrashLogger PDB names, run-time type information and sibling names, by way of the solved units named below and through the included headers).
// Code origin: original reconstruction from the pinned image listing; names as labelled below and in the included headers
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// SPDX-License-Identifier: GPL-3.0-or-later (powerof3/CommonLibSSE declarations; full text: licenses/CommonLibSSE-GPL-3.0.txt)
// Adapted bodies: none in this file; the included headers name their own
// PathingTaskData: STANDIN EXE_RTTI
// PathingTaskletData11f4b40, unk08, unk10, unk18, unk1C, unk20: STANDIN GUESS(low); as in the unit PathingTaskData_11f4b40.h; stands for BSWin32TaskletData, whose shared header leaves the flag at 08 untyped
// BSRayCastPath: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0); as in the solved unit BSPathBuilder_1207e10.h
// kInProgress, kSucceeded, kFailed, mesh, unk0A, unk0C, unk14, unk24: GUESS(low); as in the same solved unit
// kFromStart, kToEnd, kBetween, CopyEdges8e2eb0: GUESS(low); as in the solved unit skyrim/ai/combat/CombatRayCastPath_8de410.h
// IsCloseTo11b81a0, a_other, a_distance: GUESS(low); as in the solved unit skyrim/ai/movement/MovementPlannerAgentWarp_7a9a10.h
// CopyNodes11f6c20, a_source, a_target: GUESS(low); the number is an address
// operator new, a_size: GUESS(low); both types come from the game heap
// request, solution, unk40, lock, rayCastQueries, rayCastResults, unk80, physicsQueued, physicsDone, kPathingMemoryContext: GUESS(low); as in the solved unit PathingTaskData_11f49c0.h
// GetRayCastPathToNavMesh, a_edges, a_location, a_nodes, a_awayFromStart: GUESS(low); after the caller at 0x11f36e0, as named in the solved unit skyrim/ai/combat/CombatRayCastPath_8de410.h
// GetRayCastPath, a_start, a_goal: GUESS(low); as the caller at 0x11f3580 is named in the solved unit skyrim/ai/combat/CombatRayCastPath_8de410.h
// SpinLock6437f0: from skyrim_shared/world/SpinLock6437f0.h, labelled there; its Lock does not throw
// AutoMemContext: from bscore/AutoMemContext.h, labelled there
// MemoryManager: from bscore/MemoryManager.h, labelled there
// BSNavmeshEdgeLocation, BSRayCastPathRequest, Edges, GoalLocation, Nodes, RAYCASTPATH_RESULT, StartLocation, eResult, eType, edge, point, spInitialPathRequest, triangle: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

#include "BSPathingLocation.h"
#include "bscore/AutoMemContext.h"
#include "bscore/MemoryManager.h"
#include "skyrim_shared/world/SpinLock6437f0.h"

enum : std::uint32_t
{
    kPathingMemoryContext = 78
};

// A point on an edge of a navigation mesh's triangle.
struct BSNavmeshEdgeLocation
{
    void*         mesh;      // 00
    std::uint16_t triangle;  // 08
    std::uint16_t unk0A;     // 0A
    std::uint32_t unk0C;     // 0C
    std::uint32_t edge;      // 10
    std::uint32_t unk14;     // 14
    NiPoint3      point;     // 18
    std::uint32_t unk24;     // 24
};
static_assert(sizeof(BSNavmeshEdgeLocation) == 0x28, "BSNavmeshEdgeLocation size");

enum class RAYCASTPATH_RESULT : std::int32_t
{
    kInProgress = 0,
    kSucceeded = 1,
    kFailed = 2
};

// What a search with rays has to find. A search from or to an edge keeps the known place in GoalLocation.
// RULE-EXCEPTION: R1, the merged views leave out the operator that places the request on the game heap.
struct BSRayCastPathRequest
{
    static constexpr std::uint32_t kFromStart = 0;
    static constexpr std::uint32_t kToEnd = 1;
    static constexpr std::uint32_t kBetween = 2;

    static void* operator new(std::size_t a_size) { return MemoryManager::Instance().Allocate(a_size, 0, false); }

    std::uint32_t                     eType;                 // 00
    BSTSmartPointer<BSPathingRequest> spInitialPathRequest;  // 08
    BSPathingLocation                 StartLocation;         // 10
    BSPathingLocation                 GoalLocation;          // 40
    BSTArray<BSNavmeshEdgeLocation>   Edges;                 // 70
};
static_assert(sizeof(BSRayCastPathRequest) == 0x88, "BSRayCastPathRequest size");

// What a search with rays has found.
// RULE-EXCEPTION: R1, the merged view leaves out the operator that places the path on the game heap.
struct BSRayCastPath
{
    static void* operator new(std::size_t a_size) { return MemoryManager::Instance().Allocate(a_size, 0, false); }

    std::uint32_t               eType;    // 00
    RAYCASTPATH_RESULT          eResult;  // 04
    BSTArray<BSPathingLocation> Nodes;    // 08
};
static_assert(sizeof(BSRayCastPath) == 0x20, "BSRayCastPath size");

// Whether two places are not farther apart than the distance.
bool IsCloseTo11b81a0(const BSPathingLocation& a_location, const BSPathingLocation& a_other, float a_distance);  // callee at 0x11b81a0

void CopyNodes11f6c20(const BSTArray<BSPathingLocation>& a_source, BSScrapArray<BSPathingLocation>& a_target);          // callee at 0x11f6c20
void CopyEdges8e2eb0(const BSScrapArray<BSNavmeshEdgeLocation>& a_source, BSTArray<BSNavmeshEdgeLocation>& a_target);  // callee at 0x8e2eb0

// The tasklet part of a pathing task.
class PathingTaskletData11f4b40
{
public:
    virtual ~PathingTaskletData11f4b40();  // 00

    bool          unk08;  // 08; set when a search that is asked for is still in progress
    void*         unk10;  // 10
    bool          unk18;  // 18
    std::uint32_t unk1C;  // 1C
    std::uint64_t unk20;  // 20
};
static_assert(offsetof(PathingTaskletData11f4b40, unk08) == 0x08, "PathingTaskletData11f4b40::unk08 offset");
static_assert(sizeof(PathingTaskletData11f4b40) == 0x28, "PathingTaskletData11f4b40 size");

// The work of one pathing task.
// RULE-EXCEPTION: R1, the class of PathingTaskData_11f49c0.h does not declare this function and leaves the elements of both arrays opaque.
class PathingTaskData :
    public PathingTaskletData11f4b40,  // 00
    public BSIntrusiveRefCounted       // 28
{
public:
    ~PathingTaskData() override;  // 00

    // Looks for a ray cast path between two locations: hands out what an earlier call queued, or queues it.
    RAYCASTPATH_RESULT GetRayCastPath(const BSPathingLocation& a_start, const BSPathingLocation& a_goal, BSScrapArray<BSPathingLocation>& a_nodes);  // own body at 0x11f4b40, not compared here

    // Looks for a ray cast path between a location and one of the edges: hands out what an earlier call queued, or queues it.
    RAYCASTPATH_RESULT GetRayCastPathToNavMesh(const BSScrapArray<BSNavmeshEdgeLocation>& a_edges, const BSPathingLocation& a_location,
        BSScrapArray<BSPathingLocation>& a_nodes, bool a_awayFromStart);  // compared: 0x11f4e90

    BSTSmartPointer<BSPathingRequest>  request;         // 30
    BSTSmartPointer<BSPathingSolution> solution;        // 38
    void*                              unk40;           // 40
    SpinLock6437f0                     lock;            // 48
    BSTArray<BSRayCastPathRequest*>    rayCastQueries;  // 50
    BSTArray<BSRayCastPath*>           rayCastResults;  // 68
    void*                              unk80;           // 80
    bool                               physicsQueued;   // 88
    bool                               physicsDone;     // 89
};
static_assert(offsetof(PathingTaskData, request) == 0x30, "PathingTaskData::request offset");
static_assert(offsetof(PathingTaskData, lock) == 0x48, "PathingTaskData::lock offset");
static_assert(offsetof(PathingTaskData, rayCastQueries) == 0x50, "PathingTaskData::rayCastQueries offset");
static_assert(offsetof(PathingTaskData, rayCastResults) == 0x68, "PathingTaskData::rayCastResults offset");
static_assert(offsetof(PathingTaskData, physicsQueued) == 0x88, "PathingTaskData::physicsQueued offset");
static_assert(sizeof(PathingTaskData) == 0x90, "PathingTaskData size");
