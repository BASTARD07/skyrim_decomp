// Source exposure: mixed (the pinned image listing; community declarations, CrashLogger PDB names, run-time type information and sibling names, here and through the included headers).
// Code origin: original reconstruction from the pinned image listing; names as labelled below and in the included headers
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// SPDX-License-Identifier: GPL-3.0-or-later (powerof3/CommonLibSSE declarations; full text: licenses/CommonLibSSE-GPL-3.0.txt)
// Adapted bodies: none in this file; the included headers name their own
// TeleportDoorSearch, AStarSearch, ParentSpaceNode: EXE_RTTI; the bases and the slots are those of the type information, and the parts of AStarSearch lie as in the solved unit AStarSearch_4e5920.h
// TeleportPath, TeleportLink, isWorldspace, worldspace, interiorCell, spaces, teleportRefs, start, end, ref, teleportLocation: CRASHLOGGER_PDB(59818@2026.10.24)
// TeleportPath::Clear: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0); by way of the solved unit skyrim_shared/actors/PlayerCharacter_74cd90.h
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140ea0000_7_o2.cpp:121 (the name TeleportPath::Clear, by way of that unit; the file itself was not used)
// Function4e48b0, Function4e6cb0, Slot01, Slot02, links, kMemContext4E, kReservedItems, a_from, a_to, a_path, a_arg4, a_arg5, a_arg6, a_arg7, search, unk008, unk14, unk048, unk148, unk168, goalNode, unk1B0, unk1B4, unk1B8, unk1C0, unk1D8: GUESS(low)
// The parts at 198 to 1B0 are those that IsGoalNode compares in the solved unit unmapped/support/TeleportDoorSearch_4e51f0.h
#pragma once

#include "Pathing.h"
#include "bscore/AutoMemContext.h"

class TESObjectREFR;

// A cell or world space on the way.
struct ParentSpaceNode
{
    bool           isWorldspace;  // 00
    TESWorldSpace* worldspace;    // 08
    TESObjectCELL* interiorCell;  // 10
};
static_assert(sizeof(ParentSpaceNode) == 0x18, "ParentSpaceNode size");

// A door that leads from one of them to the next.
struct TeleportLink
{
    TESObjectREFR* ref;               // 00
    NiPoint3       teleportLocation;  // 08
    std::uint32_t  unk14;             // 14
};
static_assert(sizeof(TeleportLink) == 0x18, "TeleportLink size");

// A way through teleport doors.
class TeleportPath
{
public:
    TeleportPath();   // callee at 0x4e6a50
    ~TeleportPath();  // callee at 0x4e6b80

    // guess: gives the length of the way.
    float Function4e6cb0();  // callee at 0x4e6cb0

    // Empties both arrays.
    void Clear();  // callee at 0x4e6c70

    BSTArray<ParentSpaceNode> spaces;        // 00
    BSTArray<TeleportLink>    teleportRefs;  // 18
    NiPoint3                  start;         // 30
    NiPoint3                  end;           // 3C
};
static_assert(offsetof(TeleportPath, teleportRefs) == 0x18, "TeleportPath::teleportRefs offset");
static_assert(sizeof(TeleportPath) == 0x48, "TeleportPath size");

template <class State, class Link, int InlineCount>
class AStarSearch;

// The A* search over spaces joined by doors.
template <>
class AStarSearch<ParentSpaceNode, TeleportLink, 1>
{
public:
    virtual ~AStarSearch();     // 00; callee at 0x4e5920
    virtual void Slot01() = 0;  // 01; its parameters are not known
    virtual void Slot02() = 0;  // 02; its parameters are not known

    std::uint64_t           unk008[0x8];   // 008; the states still to be visited
    std::uint64_t           unk048[0x1D];  // 048; the states already seen
    BSTSmallArray<void*, 1> links;         // 130
};
static_assert(sizeof(AStarSearch<ParentSpaceNode, TeleportLink, 1>) == 0x148, "AStarSearch size");

class TeleportDoorSearch : public AStarSearch<ParentSpaceNode, TeleportLink, 1>
{
public:
    TeleportDoorSearch();
    ~TeleportDoorSearch() override;  // 00; callee at 0x4e4820
    void Slot01() override;          // 01
    void Slot02() override;          // 02

    // guess: searches the way and stores it.
    bool Function4e48b0(const NiPoint3& a_from, const NiPoint3& a_to, TeleportPath& a_path, std::uint32_t a_arg4, float a_arg5,
        void* a_arg6, std::uint32_t a_arg7);  // callee at 0x4e48b0

    std::uint64_t     unk148[4];  // 148
    BSPathingLocation unk168;     // 168; its destructor is the one that TeleportDoorSearch_4e4820.h calls there
    ParentSpaceNode   goalNode;   // 198; guess: the space to reach
    std::uint32_t     unk1B0;     // 1B0; guess: how the goal is recognised
    std::uint32_t     unk1B4;     // 1B4
    std::uint64_t     unk1B8;     // 1B8
    BSTArray<void*>   unk1C0;     // 1C0
    std::uint64_t     unk1D8;     // 1D8
};
static_assert(offsetof(TeleportDoorSearch, unk1C0) == 0x1C0, "TeleportDoorSearch::unk1C0 offset");
static_assert(sizeof(TeleportDoorSearch) == 0x1E0, "TeleportDoorSearch size");
