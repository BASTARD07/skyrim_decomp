// Source exposure: mixed (CrashLogger PDB names; community headers; sibling sources; the pinned image listing; the executable's run-time type information).
// Code origin: the path classes are adapted from the cited sibling body and corrected to the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Adapted bodies: the constructors of CombatPathT from the first file below (CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140850000_f_o2.cpp:720
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_14089c630.cpp:420 resembles CombatObject::operator new (operatornew in the origin check) (not opened while drafting; nothing was adapted from it; CC0-1.0)
// CombatPath, CombatPath::CombatPath, CombatPath::~CombatPath, CombatPath::actorhandle, CombatPath::state, CombatPath::last_state, CombatPath::speed, CombatPath::PathRetryTimer, CombatPath::timer, CombatPath::speedcontroller, CombatPath::sub_14082CCB0, CombatPathT, AITimer, aiTimer: CRASHLOGGER_PDB(59818@2026.10.24)
// Request, Destination, request, destination: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// Actor: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// CombatPath::Function8da190, pathingRequest, T, a_actor, a_arg, a_size, CombatPathRequest::pathingRequest: GUESS(low)
// CombatObject, CombatPathRequest, CombatPathDestination: EXE_RTTI; their order and offsets as in the merged unit skyrim/ai/combat/CombatPathT_8e8f40.h
// BSPathingRequest, BSTSmartPointer, MemoryManager, NiRefObject: from the included headers, labelled there
#pragma once

#include <cstddef>
#include <cstdint>

#include "../../../bscore/BSTSmartPointer_194880.h"
#include "../../../bscore/MemoryManager.h"
#include "../../../gamebryo/nimain/NiObject.h"
#include "../../../skyrim_shared/pathfinding/BSPathingRequest_46d520.h"

class Actor;

// The part of a path that says how to search for it.
template <class T>
class CombatPathRequest
{
public:
    BSTSmartPointer<T> pathingRequest;  // 00
};

// The part of a path that says where it leads.
class CombatPathDestination
{
};

// The base of the combat objects; its slots past the destructor are not declared here.
class CombatObject : public NiRefObject
{
public:
    // Combat objects are allocated from the game heap.
    static void* operator new(std::size_t a_size) { return MemoryManager::Instance().Allocate(a_size, 0, false); }
};
static_assert(sizeof(CombatObject) == 0x10, "CombatObject size");

struct AITimer
{
    float aiTimer;  // 0
    float timer;    // 4
};

// The base of the paths that an actor follows in combat.
class CombatPath : public CombatObject
{
public:
    explicit CombatPath(Actor* a_actor);  // callee at 0x8d8ba0
    ~CombatPath() override;               // 00, callee at 0x8d8c20

    void Function8da190();                   // callee at 0x8da190
    void sub_14082CCB0(std::uint32_t a_arg);  // callee at 0x8d95e0

    std::uint32_t actorhandle;      // 10
    std::uint32_t state;            // 14
    std::uint32_t last_state;       // 18
    std::uint32_t speed;            // 1C
    AITimer       PathRetryTimer;   // 20
    AITimer       timer;            // 28
    void*         speedcontroller;  // 30
};
static_assert(sizeof(CombatPath) == 0x38, "CombatPath size");

// A path put together from a request part and a destination part.
template <class Request, class Destination>
class CombatPathT : public CombatPath, public Request, public Destination
{
public:
    // Copies the destination; the request starts out empty.
    CombatPathT(Actor* a_actor, const Destination& destination) : CombatPath(a_actor), Destination(destination) {}
    // Copies both parts.
    CombatPathT(Actor* a_actor, const Request& request, const Destination& destination) : CombatPath(a_actor), Request(request), Destination(destination) {}
    ~CombatPathT() override;  // 00
};
