// Source exposure: mixed (sibling sources; community headers; CrashLogger PDB names; the executable's run-time type information; the pinned image listing).
// Code origin: drafted from the pinned image listing and adapted from the cited sibling body; the path classes follow the merged CombatPathT_8e8f40.h.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Adapted bodies: CreateHoverPath from the cited f4_decomp file (CC0-1.0); CombatObject::operator new (operatornew in the origin check) follows the merged CombatPathT_8e8f40.h.
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1411f0000_8_o2.cpp:368
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_14089c630.cpp:420 resembles CombatObject::operatornew (not opened while drafting; nothing was adapted from it; CC0-1.0)
// CombatPathUtilities, CreateHoverPath, apActor, arDestinationArray, aParameters, BSPathingGoal, BSScrapArray: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// CombatPath, CombatPathT, CombatPathRequestHover, CombatPathDestination, CombatPathDestinationNone, CombatPathRequestAdapter, CombatPathingRequestAdapter, PathingRequestFlyHover, CombatObject: EXE_RTTI
// AITimer, aiTimer, timer, STATE, actorhandle, last_state, PathRetryTimer, speedcontroller: CRASHLOGGER_PDB(59818@2026.10.24); as in the merged CombatPathT_8e8f40.h
// BSTArray, _size: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// CombatPathRequest, pathingRequest, unk08: GUESS(low); as in the merged CombatPathT_8e8f40.h
// CombatPath::Function8da190, CombatPath::Function8d95e0, a_flags, a_actor, a_request, a_size, refCount, unk0C, pathState, pathSpeed, pathTimer, _data, _capacity, T, Adapted, Request, Destination: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

#include "bscore/BSTSmartPointer.h"
#include "bscore/MemoryManager.h"

class Actor;
struct BSPathingGoal;

template <class T>
class BSScrapArray;

// An engine array; its destructor releases the elements out of line.
template <class T>
class BSTArray
{
public:
    ~BSTArray();  // callee at 0x4f6700 for the goals of a hover request

    T*            _data;      // 00
    std::uint32_t _capacity;  // 08
    std::uint32_t unk0C;      // 0C
    std::uint32_t _size;      // 10
};
static_assert(sizeof(BSTArray<BSPathingGoal>) == 0x18, "BSTArray size");

// The shared request a path is searched with. Partial view: only its count and its destructor are used here, the classes between are left out.
class CombatPathingRequestAdapter : public BSIntrusiveRefCounted
{
public:
    virtual ~CombatPathingRequestAdapter();  // 00
};

// The request half of a combat path: it holds the pathing request.
template <class T>
class CombatPathRequest
{
public:
    BSTSmartPointer<T> pathingRequest;  // 00
};

// A request that wraps one of the flying requests; only the wrapped type's name is used here.
template <class Adapted>
class CombatPathRequestAdapter : public CombatPathRequest<CombatPathingRequestAdapter>
{
};

class PathingRequestFlyHover;

// The request of a path that hovers from goal to goal.
class CombatPathRequestHover : public CombatPathRequestAdapter<PathingRequestFlyHover>
{
public:
    CombatPathRequestHover(const BSScrapArray<BSPathingGoal>& arDestinationArray);  // callee at 0x8db320

    BSTArray<BSPathingGoal> unk08;  // 08
};
static_assert(sizeof(CombatPathRequestHover) == 0x20, "CombatPathRequestHover size");

// The destination half of a combat path.
class CombatPathDestination
{
};

class CombatPathDestinationNone : public CombatPathDestination
{
};

// The base of the shared combat objects.
class CombatObject
{
public:
    virtual ~CombatObject();  // 00

    // Allocates from the process allocator.
    static void* operator new(std::size_t a_size) { return MemoryManager::Instance().Allocate(a_size, 0, false); }

    std::uint32_t refCount;  // 08
    std::uint32_t unk0C;     // 0C
};

struct AITimer
{
    float aiTimer;  // 0
    float timer;    // 4
};
static_assert(sizeof(AITimer) == 0x8, "AITimer size");

enum class STATE : std::int32_t;

// Partial view of CombatPath: the virtual functions past the destructor are left out.
class CombatPath : public CombatObject
{
public:
    void Function8da190();                       // callee at 0x8da190
    void Function8d95e0(std::uint32_t a_flags);  // callee at 0x8d95e0

    std::uint32_t actorhandle;      // 10
    STATE         pathState;        // 14
    STATE         last_state;       // 18
    std::uint32_t pathSpeed;        // 1C
    AITimer       PathRetryTimer;   // 20
    AITimer       pathTimer;        // 28
    void*         speedcontroller;  // 30
};
static_assert(sizeof(CombatPath) == 0x38, "CombatPath size");

// A combat path made of its request and destination halves.
template <class Request, class Destination>
class CombatPathT : public CombatPath, public Request, public Destination
{
public:
    CombatPathT(Actor* a_actor, const Request& a_request);  // callee at 0x8ee9d0 for a hover path
    ~CombatPathT() override;
};
static_assert(sizeof(CombatPathT<CombatPathRequestHover, CombatPathDestinationNone>) == 0x58, "the allocation size");

class CombatPathUtilities
{
public:
    static CombatPath* CreateHoverPath(Actor* apActor, const BSScrapArray<BSPathingGoal>& arDestinationArray, std::uint32_t aParameters);  // compared: 0x8edbf0
};
