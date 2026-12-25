// Source exposure: mixed (sibling sources; the image's run-time type information; CrashLogger PDB names and layouts; community headers; the pinned image listing; solved units of this project).
// Code origin: CombatPathUtilities::CreatePath is adapted from the cited sibling body and checked against the pinned image listing; the path classes follow the solved CombatPathT_8e8f40.h, with offsets from the listing; names are labelled below.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_1411f7bd0.cpp:274 (CombatPathUtilities::CreatePath, the overload for several locations)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_14089c630.cpp:420 resembles CombatObject::operator new (operatornew in the origin check) (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Community source: BSTArray::~BSTArray resembles CharmedBaryon/CommonLibSSE-NG@b93280e include/RE/B/BSTArray.h:427 (named by the origin check after the code was written; MIT)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_1403cae20.cpp:125 resembles BSTArray::~BSTArray (named by the origin check after the code was written; CC0-1.0)
// Adapted bodies: CombatObject::operator new follows the solved CombatPathT_8e8f40.h; the constructor of CombatPathT, which that header does not have, was written for this unit.
// MemoryManager: from bscore/MemoryManager.h, labelled there
// CombatPathUtilities, CreatePath, BSTTuple, First, Second, BGSWorldLocation, Point, pSpace, apActor (a_actor here), arDestination (a_destination here), afRadius (a_radius here), aParameters (a_parameters here), arLocationArray (a_locations here): SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// CombatPath, CombatPathT, CombatPathRequest, CombatPathRequestMultiGoal, CombatPathDestination, CombatPathDestinationLocations, CombatPathingRequestMultiGoal: EXE_RTTI; as in the solved CombatPathT_8e8f40.h
// CombatObject, CombatObject::GetObjectType, CombatObject::SaveGame, CombatObject::LoadGame: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); partial views
// CombatPath::CombatPath: CRASHLOGGER_PDB(59818@2026.10.24)
// AITimer, aiTimer, timer, STATE, actorhandle, state, last_state, speed, PathRetryTimer, speedcontroller: CRASHLOGGER_PDB(59818@2026.10.24); the layout follows generated/crashlogger_pdb/types/CombatPath.h
// Function8da190, Function8d95e0, Request, Destination, pathingRequest, DestinationArray, a_size, a_buffer, a_other: GUESS(low)
// The types of the included headers are declared and labelled there
#pragma once

#include <cstddef>
#include <cstdint>

#include "../../../bscore/MemoryManager.h"
#include "../../../bscore/BSTSmartPointer_4adbf0.h"
#include "../../../gamebryo/nimain/NiObject_eeae90.h"
#include "../../../skyrim_shared/refs/HandleManager18ff80_18ff80.h"

class BGSLoadGameBuffer;
class BGSSaveGameBuffer;
class CombatPathingRequestMultiGoal;

// A point and the cell or world it lies in.
struct BGSWorldLocation
{
    NiPoint3 Point;   // 00
    TESForm* pSpace;  // 10
};
static_assert(sizeof(BGSWorldLocation) == 0x18, "BGSWorldLocation size");

template <class FirstType, class SecondType>
struct BSTTuple
{
    FirstType  First;
    SecondType Second;
};

// A location with its radius.
using LocationTuple = BSTTuple<BGSWorldLocation, float>;
static_assert(offsetof(LocationTuple, Second) == 0x18, "the radius follows the location");

struct AITimer
{
    float aiTimer;  // 00
    float timer;    // 04
};
static_assert(sizeof(AITimer) == 0x8, "AITimer size");

enum class STATE : std::int32_t;

// The base of the combat objects.
class CombatObject : public NiRefObject
{
public:
    virtual std::uint32_t GetObjectType();                        // 02
    virtual void          SaveGame(BGSSaveGameBuffer* a_buffer);  // 03
    virtual void          LoadGame(BGSLoadGameBuffer* a_buffer);  // 04

    // The engine heap.
    static void* operator new(std::size_t a_size) { return MemoryManager::Instance().Allocate(a_size, 0, false); }
};
static_assert(sizeof(CombatObject) == 0x10, "CombatObject size");

class CombatPath : public CombatObject
{
public:
    explicit CombatPath(Actor* a_actor);  // callee at 0x8d8ba0
    ~CombatPath() override;               // 00

    void Function8da190();                            // callee at 0x8da190
    void Function8d95e0(std::uint32_t a_parameters);  // callee at 0x8d95e0

    BSPointerHandle<Actor> actorhandle;      // 10
    STATE                  state;            // 14
    STATE                  last_state;       // 18
    std::uint32_t          speed;            // 1C
    AITimer                PathRetryTimer;   // 20
    AITimer                timer;            // 28
    void*                  speedcontroller;  // 30
};
static_assert(offsetof(CombatPath, actorhandle) == 0x10, "CombatPath::actorhandle offset");
static_assert(offsetof(CombatPath, speedcontroller) == 0x30, "CombatPath::speedcontroller offset");
static_assert(sizeof(CombatPath) == 0x38, "CombatPath size");

// The locations need no destructor of their own.
template <>
inline BSTArray<LocationTuple>::~BSTArray()
{
    Clear();
}

// The release of the request is only declared here.
template <>
BSTSmartPointer<CombatPathingRequestMultiGoal>::~BSTSmartPointer();

// The request half of a combat path: it holds the pathing request.
template <class T>
class CombatPathRequest
{
public:
    BSTSmartPointer<T> pathingRequest;  // 00
};

class CombatPathRequestMultiGoal : public CombatPathRequest<CombatPathingRequestMultiGoal>
{
};

// The destination half of a combat path.
class CombatPathDestination
{
};

// Several places to choose from.
class CombatPathDestinationLocations : public CombatPathDestination
{
public:
    explicit CombatPathDestinationLocations(const BSScrapArray<LocationTuple>& a_locations);  // callee at 0x8eec60
    CombatPathDestinationLocations(const CombatPathDestinationLocations& a_other);            // callee at 0x8eeb50

    BSTArray<LocationTuple> DestinationArray;  // 00
};
static_assert(sizeof(CombatPathDestinationLocations) == 0x18, "CombatPathDestinationLocations size");

// A combat path made of its request and destination halves.
template <class Request, class Destination>
class CombatPathT : public CombatPath, public Request, public Destination
{
public:
    CombatPathT(Actor* a_actor, const Destination& a_destination) : CombatPath(a_actor), Destination(a_destination) {}
    ~CombatPathT() override;  // 00
};
static_assert(sizeof(CombatPathT<CombatPathRequestMultiGoal, CombatPathDestinationLocations>) == 0x60, "the size the path is allocated with");

class CombatPathUtilities
{
public:
    static CombatPath* CreatePath(Actor* a_actor, const BGSWorldLocation& a_destination, float a_radius, std::uint32_t a_parameters);  // callee at 0x8ecad0
    static CombatPath* CreatePath(Actor* a_actor, const BSScrapArray<LocationTuple>& a_locations, std::uint32_t a_parameters);  // compared: 0x8ece50
};
