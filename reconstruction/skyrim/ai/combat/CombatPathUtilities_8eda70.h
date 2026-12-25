// Source exposure: mixed (the pinned image listing; CrashLogger PDB names; community declarations; sibling sources).
// Code origin: drafted from the pinned image listing and adapted from the cited sibling bodies.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140850000_f_o2.cpp:720
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140850000_f_o2.cpp:3351
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1411f0000_8_o2.cpp:268
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1401e0000_8_f4.cpp:185 resembles BSTSmartPointer::BSTSmartPointer (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140bd0000_3_f4.cpp:375 resembles BSTSmartPointer::~BSTSmartPointer (not opened while drafting; nothing was adapted from it; CC0-1.0)
// CombatPath, CombatPath::CombatPath, CombatPath::~CombatPath, CombatPath::actorhandle, CombatPath::state, CombatPath::last_state, CombatPath::speed, CombatPath::PathRetryTimer, CombatPath::timer, CombatPath::speedcontroller, CombatPath::sub_14082CCB0, CombatPathT: CRASHLOGGER_PDB(59818@2026.10.24)
// CombatPathUtilities, CombatPathUtilities::CreateLandingPath, apActor, arDestinationWorldLoc, afHeading, afSearchRadius, aeLandingType, aParameters, LANDING_TYPE, apLandingRef: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// CombatPathDestinationLocation, CombatPathDestinationLocation::location, CombatPathRequestLanding, CombatPathRequestLanding::spRequest, CombatPathRequestLanding::hLandingRef, CombatPathRequestLanding::fHeading, CombatPathRequestLanding::eLandingType, CombatPathRequestLanding::fSearchRadius, Request, Destination, request, destination: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// BGSWorldLocation, BGSWorldLocation::pos, BGSWorldLocation::cellOrWorldSpace, NiPoint3, NiRefObject::_refCount, Actor, TESForm, TESObjectREFR, BSTSmartPointer, a_rhs: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// MemoryManager: from bscore/MemoryManager.h, labelled there
// g_defaultRadius19675c0: GUESS(low); named as in the merged unit skyrim/ai/combat/CombatPathT_8e9920.h
// CombatPath::Function8da190, BSPathingRequest, BSPathingRequest::refCount, CombatPathDestinationLocation::radius, a_actor, a_location, a_arg, a_size, held, pointer, unk0C: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>
#include <intrin.h>

#include "../../../bscore/MemoryManager.h"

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

// What the request keeps a reference to.
class BSPathingRequest
{
public:
    virtual ~BSPathingRequest();  // 00

    long refCount;  // 08
};

// Holds one reference to a shared object.
template <class T>
class BSTSmartPointer
{
public:
    // Shares the object with the other pointer.
    BSTSmartPointer(const BSTSmartPointer& a_rhs) : pointer(a_rhs.pointer)
    {
        if (a_rhs.pointer) {
            // The count is changed atomically, since several threads hold references.
            _InterlockedIncrement(&a_rhs.pointer->refCount);
        }
    }
    // Gives the reference back; the last holder deletes the object.
    ~BSTSmartPointer()
    {
        T* held = pointer;
        // The count is changed atomically, since several threads hold references.
        if (held && _InterlockedDecrement(&held->refCount) == 0) {
            delete held;
        }
    }

    T* pointer;  // 00
};

// The part of a path that says how to search for it.
class CombatPathRequestLanding
{
public:
    CombatPathRequestLanding(TESObjectREFR* apLandingRef, float afHeading, LANDING_TYPE aeLandingType, float afSearchRadius);  // callee at 0x8db080

    BSTSmartPointer<BSPathingRequest> spRequest;      // 00
    std::uint32_t                     hLandingRef;    // 08
    float                             fHeading;       // 0C
    LANDING_TYPE                      eLandingType;   // 10
    float                             fSearchRadius;  // 14
};
static_assert(sizeof(CombatPathRequestLanding) == 0x18, "CombatPathRequestLanding size");

// The part of a path that says where it leads.
class CombatPathDestinationLocation
{
public:
    // Leads to one place.
    explicit CombatPathDestinationLocation(const BGSWorldLocation& a_location) : location(a_location), radius(g_defaultRadius19675c0) {}

    BGSWorldLocation location;  // 00
    float            radius;    // 18
};
static_assert(sizeof(CombatPathDestinationLocation) == 0x20, "CombatPathDestinationLocation size");

// The base of the paths that an actor follows in combat.
class CombatPath
{
public:
    // Paths are allocated from the game heap.
    static void* operator new(std::size_t a_size) { return MemoryManager::Instance().Allocate(a_size, 0, false); }

    explicit CombatPath(Actor* a_actor);  // callee at 0x8d8ba0
    virtual ~CombatPath();                // 00, callee at 0x8d8c20

    void Function8da190();                   // callee at 0x8da190
    void sub_14082CCB0(std::uint32_t a_arg);  // callee at 0x8d95e0

    std::uint32_t _refCount;          // 08
    std::uint32_t unk0C;              // 0C
    std::uint32_t actorhandle;        // 10
    std::uint32_t state;              // 14
    std::uint32_t last_state;         // 18
    std::uint32_t speed;              // 1C
    float         PathRetryTimer[2];  // 20
    float         timer[2];           // 28
    void*         speedcontroller;    // 30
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
