// Source exposure: mixed (sibling sources; the image's run-time type information; CrashLogger PDB names and layouts; community headers; the pinned image listing; solved units of this project).
// Code origin: CombatPathUtilities::CreatePath is adapted from the cited sibling body and checked against the pinned image listing; the path classes follow the solved CombatPathT_8e8f40.h, with offsets from the listing; names are labelled below.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_1411f7bd0.cpp:274 (CombatPathUtilities::CreatePath, the overload for several locations)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_14089c630.cpp:420 resembles CombatObject::operator new (operatornew in the origin check) (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Adapted bodies: CombatObject::operator new and the constructor of BSTSmartPointer follow the solved CombatPathT_8e8f40.h; the constructor of CombatPathT, which that header does not have, was written for this unit.
// BSTArray, BSScrapArray: from bscore/BSTArray.h; MemoryManager: from bscore/MemoryManager.h; labelled there
// CombatPathUtilities, CreatePath, BSTTuple, First, Second, BGSWorldLocation, Point, pSpace, apActor (a_actor here), arDestination (a_destination here), afRadius (a_radius here), aParameters (a_parameters here), arLocationArray (a_locations here): SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// CombatPath, CombatPathT, CombatPathRequest, CombatPathRequestMultiGoal, CombatPathDestination, CombatPathDestinationLocations, CombatPathingRequestMultiGoal: EXE_RTTI; as in the solved CombatPathT_8e8f40.h
// CombatObject, NiPoint3, x, y, z, Actor, BSTSmartPointer, BSTSmartPointerIntrusiveRefCount, _ptr, BSPointerHandle, _handle: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); partial views
// CombatPath::CombatPath: CRASHLOGGER_PDB(59818@2026.10.24)
// AITimer, aiTimer, timer, STATE, actorhandle, state, last_state, speed, PathRetryTimer, speedcontroller: CRASHLOGGER_PDB(59818@2026.10.24); the layout follows generated/crashlogger_pdb/types/CombatPath.h
// NiRefObject: from gamebryo/nimain/NiObject.h, labelled there
// Function8da190, Function8d95e0, Request, Destination, pathingRequest, DestinationArray, a_size, a_other: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

#include "../../../bscore/BSTArray.h"
#include "../../../bscore/MemoryManager.h"
#include "../../../gamebryo/nimain/NiObject.h"

class Actor;
class TESForm;
class CombatPathingRequestMultiGoal;

struct NiPoint3
{
    float x;  // 00
    float y;  // 04
    float z;  // 08
};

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

// A handle to a reference; zero is no reference.
template <class T>
class BSPointerHandle
{
public:
    std::uint32_t _handle;  // 00
};

struct AITimer
{
    float aiTimer;  // 00
    float timer;    // 04
};
static_assert(sizeof(AITimer) == 0x8, "AITimer size");

enum class STATE : std::int32_t;

// The base of the combat objects; its slots past the destructor are not declared here.
class CombatObject : public NiRefObject
{
public:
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

// How a smart pointer counts its object. It has no data; that the pointer class derives from it is a guess, which
// gives the image's offset for the destination half of a path.
template <class T>
struct BSTSmartPointerIntrusiveRefCount
{
};

// Holds one reference to a shared object.
template <class T>
class BSTSmartPointer : public BSTSmartPointerIntrusiveRefCount<T>
{
public:
    // Starts without an object.
    BSTSmartPointer() : _ptr(nullptr) {}
    ~BSTSmartPointer();  // gives the reference back; declared only

    T* _ptr;  // 00
};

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
