// Source exposure: mixed (sibling sources; the image's run-time type information; CrashLogger PDB names and layouts; community headers; the pinned image listing; solved units of this project).
// Code origin: declarations follow the cited sibling and the solved CombatPathT_8e8f40.h; offsets come from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_1411f7bd0.cpp:274 (CombatPathUtilities::CreatePath, the overload for several locations)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_14089c630.cpp:420 resembles CombatObject::operator new (operatornew in the origin check) (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Adapted bodies: CombatObject::operator new and the constructors of BSTSmartPointer and CombatPathT follow the solved CombatPathT_8e8f40.h.
// BSTArray, BSScrapArray: from bscore/BSTArray.h; MemoryManager: from bscore/MemoryManager.h; labelled there
// CombatPathUtilities, CreatePath, BSTTuple, First, Second, BGSWorldLocation, Point, pSpace, apActor (a_actor here), arDestination (a_destination here), afRadius (a_radius here), aParameters (a_parameters here), arLocationArray (a_locations here): SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// CombatPath, CombatPathT, CombatPathRequest, CombatPathRequestMultiGoal, CombatPathDestination, CombatPathDestinationLocations, CombatPathingRequestMultiGoal: EXE_RTTI; as in the solved CombatPathT_8e8f40.h
// CombatObject, NiPoint3, x, y, z, Actor, BSTSmartPointer, BSTSmartPointerIntrusiveRefCount, _ptr: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); partial views
// CombatPath::CombatPath: CRASHLOGGER_PDB(59818@2026.10.24)
// Function8da190, Function8d95e0, Request, Destination, pathingRequest, DestinationArray, a_size, a_other, unk08, unk10: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

#include "../../../bscore/BSTArray.h"
#include "../../../bscore/MemoryManager.h"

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

// The base of the combat objects; its slots past the destructor are not declared here.
class CombatObject
{
public:
    virtual ~CombatObject();  // 00

    // The engine heap.
    static void* operator new(std::size_t a_size) { return MemoryManager::Instance().Allocate(a_size, 0, false); }

    std::uint64_t unk08;  // 08
};
static_assert(sizeof(CombatObject) == 0x10, "CombatObject size");

class CombatPath : public CombatObject
{
public:
    explicit CombatPath(Actor* a_actor);  // callee at 0x8d8ba0
    ~CombatPath() override;               // 00

    void Function8da190();                            // callee at 0x8da190
    void Function8d95e0(std::uint32_t a_parameters);  // callee at 0x8d95e0

    std::uint8_t unk10[0x28];  // 10
};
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
