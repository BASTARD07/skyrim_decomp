// Source exposure: mixed (sibling sources; community declarations; CrashLogger PDB names; the executable's run-time type information; the pinned image listing).
// Code origin: CreateLandingPath drafted from the pinned image listing, in the shape of the merged Character::CreateStraightPath (skyrim_shared/actors/Character_8ed500.cpp), before f4blk_1411f0000_8_f4.cpp:281 was read; names from it are labelled; the path template is adapted from f4blk_140840000_9_f4_mnipoint3copy-nipoint3.cpp:670
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1411f0000_8_f4.cpp:281
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140840000_9_f4_mnipoint3copy-nipoint3.cpp:670
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1411f0000_8_o2.cpp:165
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_140e55980.cpp:255 resembles BSIntrusiveRefCounted::IncRef (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_14074c1f0.cpp:26 resembles BSIntrusiveRefCounted::DecRef (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_14011fa60.cpp:48 resembles BSTSmartPointerIntrusiveRefCount::Acquire (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_14011fa60.cpp:51 resembles BSTSmartPointerIntrusiveRefCount::Release (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1406e0000_e_f4.cpp:54 resembles BSTSmartPointer::BSTSmartPointer (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_141290000_d_f4.cpp:160 resembles BSTSmartPointer::~BSTSmartPointer (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Adapted bodies: CombatPathUtilities::CreateLandingPath (from the merged Character_8ed500.cpp), CombatPathT::CombatPathT, CombatPathT::operator new (operatornew in the origin check), BSTSmartPointer::BSTSmartPointer, BSTSmartPointer::~BSTSmartPointer, BSTSmartPointerIntrusiveRefCount::Acquire, BSTSmartPointerIntrusiveRefCount::Release (community, include/RE/B/BSTSmartPointer.h)
// CombatPathUtilities, CombatPathUtilities::CreateLandingPath, CombatPathRequestLanding::pRequest, CombatPathRequestLanding::hLandingRef, CombatPathRequestLanding::fHeading, CombatPathRequestLanding::eLandingType, CombatPathRequestLanding::fSearchRadius, apActor, apLandingRef, afHeading, aeLandingType, afSearchRadius, LANDING_TYPE, BGSWorldLocation, TESObjectREFR::GetWorldLocation: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// CombatPathT, CombatPath, CombatObject, NiRefObject, CombatPathRequestLanding, CombatPathDestinationLocation, PathingRequestFlyLand, BSPathingRequest: EXE_RTTI
// CombatPath::CombatPath, CombatPath::actorhandle, CombatPath::last_state, CombatPath::PathRetryTimer, CombatPath::speedcontroller, AITimer, AITimer::aiTimer, AITimer::timer, STATE: CRASHLOGGER_PDB(59818@2026.10.24)
// NiPoint3, NiPoint3::x, NiPoint3::y, NiPoint3::z, TESForm, TESObjectREFR, Actor, OBJ_REFR, OBJ_REFR::objectReference, OBJ_REFR::angle, OBJ_REFR::location, TESObjectREFR::data, BSTSmartPointer, BSTSmartPointer::_ptr, BSTSmartPointerIntrusiveRefCount, BSTSmartPointerIntrusiveRefCount::Acquire, BSTSmartPointerIntrusiveRefCount::Release, RefManager, a_rhs, a_ptr, BSIntrusiveRefCounted, BSIntrusiveRefCounted::IncRef, BSIntrusiveRefCounted::DecRef: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// CombatPath::pathState, CombatPath::pathSpeed, CombatPath::pathTimer, CombatPath::Function8da190, CombatPath::Function8d95e0, CombatPathDestinationLocation::location, CombatPathDestinationLocation::radius: GUESS(low)
// a_actor, a_speed, a_location, a_radius, a_request, a_destination, a_size, g_float19675c0, refCount, unk0C, unk20: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>
#include <intrin.h>

#include "bscore/MemoryManager.h"
#include "gamebryo/nimain/NiPointer.h"

class TESForm;

struct NiPoint3
{
    // Copies the three coordinates.
    NiPoint3(const NiPoint3& a_rhs) : x(a_rhs.x), y(a_rhs.y), z(a_rhs.z) {}

    float x;  // 00
    float y;  // 04
    float z;  // 08
};

// A place: a position in an interior cell or in a world.
struct BGSWorldLocation
{
    NiPoint3 position;  // 00
    TESForm* space;     // 10
};
static_assert(sizeof(BGSWorldLocation) == 0x18, "BGSWorldLocation size");

// Where a reference stands and what it shows.
struct OBJ_REFR
{
    TESForm* objectReference;  // 00
    NiPoint3 angle;            // 08
    NiPoint3 location;         // 14
};
static_assert(sizeof(OBJ_REFR) == 0x20, "OBJ_REFR size");

// Partial view: the bases and the other members are left out.
class TESObjectREFR
{
public:
    BGSWorldLocation GetWorldLocation() const;  // callee at 0x2f0b70

    std::uint8_t unk00[0x40];  // 00
    OBJ_REFR     data;         // 40
};
static_assert(offsetof(TESObjectREFR, data) == 0x40, "TESObjectREFR::data offset");

class Actor;

// How an actor comes down.
enum LANDING_TYPE : std::int32_t;

class BSIntrusiveRefCounted
{
public:
    std::uint32_t IncRef() { return _InterlockedIncrement(&refCount); }  // atomic, requests are shared
    std::uint32_t DecRef() { return _InterlockedDecrement(&refCount); }  // atomic, requests are shared

    long refCount;  // 00
};

// How a smart pointer counts the holders of its object.
template <class T>
struct BSTSmartPointerIntrusiveRefCount
{
    static void Acquire(T* a_ptr) { a_ptr->IncRef(); }

    static void Release(T* a_ptr)
    {
        if (a_ptr->DecRef() == 0) {
            delete a_ptr;
        }
    }
};

template <class T, template <class> class RefManager = BSTSmartPointerIntrusiveRefCount>
class BSTSmartPointer
{
public:
    BSTSmartPointer(const BSTSmartPointer& a_rhs) : _ptr(a_rhs._ptr)
    {
        if (_ptr) {
            RefManager<T>::Acquire(_ptr);
        }
    }

    ~BSTSmartPointer()
    {
        T* const object = _ptr;
        if (object) {
            RefManager<T>::Release(object);
        }
    }

    T* _ptr;  // 00
};

// The base of the path requests; its count lies behind the table. Partial view: the slots after the destructor and the other members are left out.
class BSPathingRequest : public BSIntrusiveRefCounted
{
public:
    virtual ~BSPathingRequest();  // 00
};
static_assert(offsetof(BSPathingRequest, refCount) == 0x08, "BSPathingRequest::refCount offset");

// Partial view: the two classes between it and BSPathingRequest, and the members, are left out.
class PathingRequestFlyLand : public BSPathingRequest
{
};

// Asks for a flight that ends on a reference.
class CombatPathRequestLanding
{
public:
    CombatPathRequestLanding(const TESObjectREFR* apLandingRef, float afHeading, LANDING_TYPE aeLandingType, float afSearchRadius);  // callee at 0x8db080

    BSTSmartPointer<PathingRequestFlyLand> pRequest;       // 00
    std::uint32_t                          hLandingRef;    // 08
    float                                  fHeading;       // 0C
    LANDING_TYPE                           eLandingType;   // 10
    float                                  fSearchRadius;  // 14
};
static_assert(sizeof(CombatPathRequestLanding) == 0x18, "CombatPathRequestLanding size");

class CombatPathDestinationLocation
{
public:
    CombatPathDestinationLocation(const BGSWorldLocation& a_location, float a_radius) : location(a_location), radius(a_radius) {}

    BGSWorldLocation location;  // 00
    float            radius;    // 18
};
static_assert(sizeof(CombatPathDestinationLocation) == 0x20, "CombatPathDestinationLocation size");

// The base of the combat objects; its slots past the destructor are not declared here.
class CombatObject : public NiRefObject
{
};

struct AITimer
{
    float aiTimer;  // 00
    float timer;    // 04
};

enum class STATE : std::int32_t;

class CombatPath : public CombatObject
{
public:
    explicit CombatPath(Actor* a_actor);  // callee at 0x8d8ba0
    ~CombatPath() override;               // 00

    void Function8da190();                       // callee at 0x8da190
    void Function8d95e0(std::uint32_t a_speed);  // callee at 0x8d95e0

    std::uint32_t actorhandle;      // 10
    STATE         pathState;        // 14
    STATE         last_state;       // 18
    std::uint32_t pathSpeed;        // 1C
    AITimer       PathRetryTimer;   // 20
    AITimer       pathTimer;        // 28
    void*         speedcontroller;  // 30
};
static_assert(sizeof(CombatPath) == 0x38, "CombatPath size");

// A path made of what it asks for and where it goes.
template <class Request, class Destination>
class CombatPathT : public CombatPath, public Request, public Destination
{
public:
    static void* operator new(std::size_t a_size) { return MemoryManager::Instance().Allocate(a_size, 0, false); }

    CombatPathT(Actor* a_actor, const Request& a_request, const Destination& a_destination) :
        CombatPath(a_actor),
        Request(a_request),
        Destination(a_destination)
    {}
    ~CombatPathT() override;  // 00
};
static_assert(sizeof(CombatPathT<CombatPathRequestLanding, CombatPathDestinationLocation>) == 0x70, "landing path size");

extern const float g_float19675c0;  // data at 0x19675c0, holds minus one

class CombatPathUtilities
{
public:
    static CombatPath* CreateLandingPath(Actor* apActor, const TESObjectREFR* apLandingRef, LANDING_TYPE aeLandingType, std::uint32_t a_speed);  // compared: 0x8ed8d0
};
