// Source exposure: mixed (the pinned image listing; CrashLogger PDB names and layout; the executable's run-time type information; sibling and community names through the merged pathing units and the included headers).
// Code origin: declarations written from the pinned image listing; offsets follow the CrashLogger layout and the merged skyrim_shared/pathfinding/BSPathingLocation.h
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Adapted bodies: BSPathingNodeArray::AddNode has the steps of BSTArray::Add of the included bscore/BSTArray_ce0a20.h, which names its source (fo4-private@1b765c70 src/BSCore/BSTArray.h:332, author-permission)
// Sibling source: fo4-private@1b765c70 src/BSCore/BSTArray.h:332
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_14087ff20.cpp:143 resembles BSPathingSolution::operatornew (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Pathing: STANDIN EXE_RTTI; partial view, its bases and members are left out
// BSPathingLocation, location, navMeshInfo, navMeshInfoArray, pathingCell, triangle, flags, clientData, BSPathingCell, BSNavmeshInfo: CRASHLOGGER_PDB(59818@2026.10.24)
// BSPathingNode, actionAtNode, tangent, MovementMessage, BSVirtualPathingNode, BSPathingSolution, virtualPathingNodes, firstLoadedVirtualNodeIndex, lastLoadedVirtualNodeIndex, SetLoadedVirtualNodeIndices, currentPathingNodes, bIncompletePath, bRequestGoalUnused: CRASHLOGGER_PDB(59818@2026.10.24)
// BSTArray, BSTArrayHeapAllocator, BSTSmallArrayHeapAllocator, BSScrapArrayAllocator: from bscore/BSTArray_ce0a20.h; BSTSmartPointer, BSIntrusiveRefCounted: from bscore/BSTSmartPointer_73cb60.h; NiPoint3: from gamebryo/nimain/NiPoint3_7fe600.h; MemoryManager: from bscore/MemoryManager.h; SettingT: from bsmain/SettingT.h; AutoMemContext: from bscore/AutoMemContext.h; labelled there
// fStaticPathTangentSmoothingFactor: GUESS(low); the object is named after the setting name it holds
// BSPathingNodeArray, Function11be0f0, AddVirtualNode, AddNode, ConstructNode, kMemContext4E, unk0C, unk2C, unk44, a_location, a_tangent, a_index, a_first, a_last, a_other, a_size, a_locations, a_solutionOut: GUESS(low)
// context, built, count, last, next, previous, tangent, locations, smoothing, index: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

#include "bscore/AutoMemContext.h"
#include "bscore/BSTArray_ce0a20.h"
#include "bscore/BSTSmartPointer_73cb60.h"
#include "bscore/MemoryManager.h"
#include "bsmain/SettingT.h"
#include "gamebryo/nimain/NiPoint3_7fe600.h"

class BSNavmeshInfo;
class BSPathingCell;
class MovementMessage;

// guess: an allocation context, named after its value; what it stands for is not known
constexpr std::uint32_t kMemContext4E = 0x4E;

// How strongly the neighbours of a point bend the tangent of a path that is given point by point.
extern SettingT<INISettingCollection> fStaticPathTangentSmoothingFactor;  // rva: 0x20d3d58

// A place on a navigation mesh.
class BSPathingLocation
{
public:
    BSPathingLocation(const BSPathingLocation& a_other);  // callee at 0x11b6600
    ~BSPathingLocation();                                 // callee at 0x11b6ab0

    NiPoint3                                         location;          // 00
    std::uint32_t                                    unk0C;             // 0C
    BSNavmeshInfo*                                   navMeshInfo;       // 10
    BSTArray<BSNavmeshInfo*, BSTArrayHeapAllocator>* navMeshInfoArray;  // 18
    BSTSmartPointer<BSPathingCell>                   pathingCell;       // 20
    std::uint16_t                                    triangle;          // 28
    std::uint8_t                                     flags;             // 2A
    std::uint8_t                                     clientData;        // 2B
    std::uint32_t                                    unk2C;             // 2C
};
static_assert(offsetof(BSPathingLocation, clientData) == 0x2B, "BSPathingLocation::clientData offset");
static_assert(sizeof(BSPathingLocation) == 0x30, "BSPathingLocation size");

// One step of a path.
class BSPathingNode
{
public:
    // Stands at a location without an action.
    BSPathingNode(const BSPathingLocation& a_location, const NiPoint3& a_tangent);  // callee at 0x1203cd0
    ~BSPathingNode();                                                               // callee at 0x1203e30

    BSPathingLocation                location;      // 00
    BSTSmartPointer<MovementMessage> actionAtNode;  // 30
    NiPoint3                         tangent;       // 38
    std::uint32_t                    unk44;         // 44
};
static_assert(offsetof(BSPathingNode, tangent) == 0x38, "BSPathingNode::tangent offset");
static_assert(sizeof(BSPathingNode) == 0x48, "BSPathingNode size");

// The steps of a path; each one is built in place from a location and a tangent.
class BSPathingNodeArray : public BSTArray<BSPathingNode, BSTArrayHeapAllocator>
{
public:
    // Appends a step; returns its index, or kNoIndex without memory.
    std::uint32_t AddNode(BSPathingLocation a_location, NiPoint3 a_tangent)
    {
        const std::uint32_t index = AddUninitialized(Functor(this), QAllocSize(), sizeof(BSPathingNode));
        if (index != kNoIndex) {
            ConstructNode(index, a_location, a_tangent);
        }
        return index;
    }

    // Builds the step at an index in raw storage.
    void ConstructNode(std::uint32_t a_index, BSPathingLocation a_location, NiPoint3 a_tangent)
    {
        new (&QItems()[a_index]) BSPathingNode(a_location, a_tangent);
    }
};
static_assert(sizeof(BSPathingNodeArray) == 0x18, "BSPathingNodeArray size");

// One step of the coarse path, before the navmeshes on the way are loaded.
class BSVirtualPathingNode
{
public:
    BSPathingLocation                location;      // 00
    BSTSmartPointer<MovementMessage> actionAtNode;  // 30
};
static_assert(sizeof(BSVirtualPathingNode) == 0x38, "BSVirtualPathingNode size");

// The path found for a request.
class BSPathingSolution : public BSIntrusiveRefCounted
{
public:
    // Allocates from the game heap.
    static void* operator new(std::size_t a_size) { return MemoryManager::Instance().Allocate(a_size, 0, false); }

    BSPathingSolution();   // callee at 0x11d7270
    ~BSPathingSolution();  // callee at 0x11d7300

    // Appends a step to the coarse path.
    std::uint32_t AddVirtualNode(const BSPathingLocation& a_location);  // callee at 0x4f3a10

    // Appends a step to the path.
    std::uint32_t AddNode(const BSPathingLocation& a_location, const NiPoint3& a_tangent) { return currentPathingNodes.AddNode(a_location, a_tangent); }

    // Says which steps of the coarse path have their navmeshes loaded.
    void SetLoadedVirtualNodeIndices(std::int32_t a_first, std::int32_t a_last);  // callee at 0x11d7bc0

    BSTArray<BSVirtualPathingNode, BSTSmallArrayHeapAllocator<2 * sizeof(BSVirtualPathingNode)>> virtualPathingNodes;  // 08
    std::int32_t       firstLoadedVirtualNodeIndex;  // 88
    std::int32_t       lastLoadedVirtualNodeIndex;   // 8C
    BSPathingNodeArray currentPathingNodes;          // 90
    bool               bIncompletePath;              // A8
    bool               bRequestGoalUnused;           // A9
};
static_assert(offsetof(BSPathingSolution, firstLoadedVirtualNodeIndex) == 0x88, "BSPathingSolution::firstLoadedVirtualNodeIndex offset");
static_assert(offsetof(BSPathingSolution, currentPathingNodes) == 0x90, "BSPathingSolution::currentPathingNodes offset");
static_assert(sizeof(BSPathingSolution) == 0xB0, "BSPathingSolution size");

// The path search of the game.
class Pathing
{
public:
    bool Function11be0f0(const BSTArray<BSPathingLocation, BSScrapArrayAllocator>& a_locations, BSTSmartPointer<BSPathingSolution>& a_solutionOut);
};
