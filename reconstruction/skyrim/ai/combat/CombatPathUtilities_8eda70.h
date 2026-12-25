// Source exposure: mixed (the pinned image listing; CrashLogger PDB names; community declarations; sibling sources; the executable's run-time type information).
// Code origin: CreateLandingPath was drafted from the pinned image listing before the cited sibling body was read, then given its names; the path classes are adapted from the cited sibling bodies.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140850000_f_o2.cpp:720
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140850000_f_o2.cpp:3351
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1411f0000_8_o2.cpp:268
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_1411dba90.cpp:28 resembles BSTSmartPointer::BSTSmartPointer (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140e00000_f_f4.cpp:1616 resembles BSTSmartPointer::~BSTSmartPointer (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_14089c630.cpp:420 resembles CombatObject::operator new (operatornew in the origin check) (not opened while drafting; nothing was adapted from it; CC0-1.0)
// CombatPath, CombatPath::CombatPath, CombatPath::~CombatPath, CombatPath::actorhandle, CombatPath::state, CombatPath::last_state, CombatPath::speed, CombatPath::PathRetryTimer, CombatPath::timer, CombatPath::speedcontroller, CombatPath::sub_14082CCB0, CombatPathT: CRASHLOGGER_PDB(59818@2026.10.24)
// CombatPathUtilities, CombatPathUtilities::CreateLandingPath, apActor, arDestinationWorldLoc, afHeading, afSearchRadius, aeLandingType, aParameters, LANDING_TYPE, apLandingRef: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// CombatPathDestinationLocation, CombatPathDestinationLocation::location, CombatPathRequestLanding, CombatPathRequestLanding::hLandingRef, CombatPathRequestLanding::fHeading, CombatPathRequestLanding::eLandingType, CombatPathRequestLanding::fSearchRadius, Request, Destination, request, destination: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// BGSWorldLocation, BGSWorldLocation::pos, BGSWorldLocation::cellOrWorldSpace, NiPoint3, Actor, TESForm, TESObjectREFR, BSTSmartPointer, a_rhs: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// MemoryManager: from bscore/MemoryManager.h, labelled there
// g_defaultRadius19675c0: GUESS(low); named as in the merged unit skyrim/ai/combat/CombatPathT_8e9920.h
// CombatPath::Function8da190, pathingRequest, Adapted, T, CombatPathDestinationLocation::radius, a_actor, a_location, a_arg, a_size, held, pointer: GUESS(low)
// CombatObject, CombatPathRequest, CombatPathDestination, CombatPathingRequestAdapter, CombatPathRequestAdapter: EXE_RTTI; their order and offsets as in the merged unit skyrim/ai/combat/CombatPathT_8e8f40.h
// AITimer, aiTimer: CRASHLOGGER_PDB(59818@2026.10.24)
// BSTSmartPointerIntrusiveRefCount: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); that the pointer class derives from it is a guess, as in the merged unit skyrim/ai/combat/CombatPathT_8e8f40.h
// NiRefObject, BSIntrusiveRefCounted, BSPointerHandle: from the included headers, labelled there
// BSPathingRequest, PathingRequestFlyLand: EXE_RTTI; partial view of the first, only the name of the second is used
#pragma once

#include <cstddef>
#include <cstdint>
#include <intrin.h>

#include "../../../bscore/BSIntrusiveRefCounted.h"
#include "../../../bscore/MemoryManager.h"
#include "../../../gamebryo/nimain/NiObject.h"
#include "../../../skyrim_shared/refs/BSPointerHandleLookup.h"

class Actor;
class TESForm;
class TESObjectREFR;

// How a flying actor lands; which kinds this game has is not known.
enum class LANDING_TYPE : std::int32_t;

extern const float g_defaultRadius19675c0;  // data at 0x19675c0

struct NiPoint3
{
    // Copies the point part by part.
    NiPoint3(const NiPoint3& a_rhs) : x(a_rhs.x), y(a_rhs.y), z(a_rhs.z) {}

    float x;  // 0
    float y;  // 4
    float z;  // 8
};

// A place in a cell or in a world space.
struct BGSWorldLocation
{
    NiPoint3 pos;               // 00
    TESForm* cellOrWorldSpace;  // 10
};
static_assert(sizeof(BGSWorldLocation) == 0x18, "BGSWorldLocation size");

// What the request keeps a reference to. Partial view: the slots after the destructor are left out.
class BSPathingRequest : public BSIntrusiveRefCounted
{
public:
    virtual ~BSPathingRequest();  // 00
};

// How a smart pointer counts its object. It has no data; as in the merged combat path unit the pointer class
// derives from it.
template <class T>
struct BSTSmartPointerIntrusiveRefCount
{
};

// Holds one reference to a shared object.
template <class T>
class BSTSmartPointer : public BSTSmartPointerIntrusiveRefCount<T>
{
public:
    BSTSmartPointer() : pointer(nullptr) {}
    // Shares the object with the other pointer.
    BSTSmartPointer(const BSTSmartPointer& a_rhs) : pointer(a_rhs.pointer)
    {
        if (a_rhs.pointer) {
            // The count is changed atomically, since several threads hold references.
            _InterlockedIncrement(reinterpret_cast<long*>(&a_rhs.pointer->_refCount));
        }
    }
    // Gives the reference back; the last holder deletes the object.
    ~BSTSmartPointer()
    {
        T* held = pointer;
        // The count is changed atomically, since several threads hold references.
        if (held && _InterlockedDecrement(reinterpret_cast<long*>(&held->_refCount)) == 0) {
            delete held;
        }
    }

    T* pointer;  // 00
};

// The part of a path that says how to search for it.
template <class T>
class CombatPathRequest
{
public:
    BSTSmartPointer<T> pathingRequest;  // 00
};

// Partial views: the classes between these two are left out.
class CombatPathingRequestAdapter : public BSPathingRequest
{
};

class PathingRequestFlyLand;

// A request that wraps one of the flying requests; only the wrapped type's name is used here.
template <class Adapted>
class CombatPathRequestAdapter : public CombatPathRequest<CombatPathingRequestAdapter>
{
};

// Searches for a way down.
class CombatPathRequestLanding : public CombatPathRequestAdapter<PathingRequestFlyLand>
{
public:
    CombatPathRequestLanding(TESObjectREFR* apLandingRef, float afHeading, LANDING_TYPE aeLandingType, float afSearchRadius);  // callee at 0x8db080

    BSPointerHandle<TESObjectREFR> hLandingRef;    // 08
    float                          fHeading;       // 0C
    LANDING_TYPE                   eLandingType;   // 10
    float                          fSearchRadius;  // 14
};
static_assert(sizeof(CombatPathRequestLanding) == 0x18, "CombatPathRequestLanding size");

// The part of a path that says where it leads.
class CombatPathDestination
{
};

class CombatPathDestinationLocation : public CombatPathDestination
{
public:
    // Leads to one place.
    explicit CombatPathDestinationLocation(const BGSWorldLocation& a_location) : location(a_location), radius(g_defaultRadius19675c0) {}

    BGSWorldLocation location;  // 00
    float            radius;    // 18
};
static_assert(sizeof(CombatPathDestinationLocation) == 0x20, "CombatPathDestinationLocation size");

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
    // Copies both parts.
    CombatPathT(Actor* a_actor, const Request& request, const Destination& destination) : CombatPath(a_actor), Request(request), Destination(destination) {}
    ~CombatPathT() override;  // 00
};
static_assert(sizeof(CombatPathT<CombatPathRequestLanding, CombatPathDestinationLocation>) == 0x70, "CombatPathT size");

class CombatPathUtilities
{
public:
    static CombatPath* CreateLandingPath(Actor* apActor, const BGSWorldLocation& arDestinationWorldLoc, float afHeading, float afSearchRadius,
                                         LANDING_TYPE aeLandingType, std::uint32_t aParameters);  // compared: 0x8eda70
};
