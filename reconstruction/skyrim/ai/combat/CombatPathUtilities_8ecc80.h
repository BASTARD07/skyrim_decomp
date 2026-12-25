// Source exposure: mixed (community headers; sibling sources; CrashLogger PDB names; the image's run-time type information; the pinned image listing).
// Code origin: adapted from f4g_1411f7cb0.cpp:276, f4blk_140840000_9_f4_mnipoint3copy-nipoint3.cpp:706 and f4blk_1411f0000_7_o2.cpp:851 to the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_1411f7cb0.cpp:276
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140840000_9_f4_mnipoint3copy-nipoint3.cpp:706
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1411f0000_7_o2.cpp:851
// CombatPathUtilities, CombatPathUtilities::CreatePath, CombatPathUtilities::CreateCombatPath: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// CombatPath, CombatPathT, CombatPathRequest, CombatPathRequestAdapter, CombatPathRequestFlight, CombatPathRequestStandard, CombatPathDestination, CombatPathDestinationRef: EXE_RTTI; names, bases and the offsets of the bases
// CombatPathingRequestAdapter, CombatPathingRequestStandard, PathingRequestFly: EXE_RTTI; only the names are used
// AITimer, aiTimer, AITimer::timer, STATE, actorhandle, state, last_state, speed, PathRetryTimer, CombatPath::timer, speedcontroller: CRASHLOGGER_PDB(59818@2026.10.24)
// Actor, ActorState1, FLY_STATE, kNone, kPerching, IsFlying, sitSleepState, flyState, lifeState, knockState, meleeAttackState, actorState1: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); partial view, they belong to ActorState there
// NiPoint3, x, y, z, BSTSmartPointer, BSTSmartPointerIntrusiveRefCount, _ptr, BSPointerHandle, _handle, TESObjectREFR, TESForm: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// BGSWorldLocation, pos, cellOrWorldSpace: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// Function8da190, Function8d95e0, Request, Destination, Adapted, pathingRequest, unk000, unk00, hRef, location, radius, updateTimer: GUESS(low)
// a_other, a_actor, a_ref, a_radius, a_speed, a_destination, a_size, CombatPath::Slot05, CombatPath::Slot06, CombatPath::Slot07, CombatPath::Slot08, CombatPath::Slot09, CombatPath::Slot0A, CombatPath::Slot0B, CombatPath::Slot0C: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

#include "../../../bscore/MemoryManager.h"
#include "CombatObject.h"

class TESForm;
class TESObjectREFR;

enum class FLY_STATE : std::uint32_t
{
    kNone = 0,
    kPerching = 5
};

struct ActorState1
{
    std::uint32_t unk00 : 14;            // 0:00
    std::uint32_t sitSleepState : 4;     // 0:14
    FLY_STATE     flyState : 3;          // 0:18
    std::uint32_t lifeState : 4;         // 0:21
    std::uint32_t knockState : 3;        // 0:25
    std::uint32_t meleeAttackState : 4;  // 0:28
};
static_assert(sizeof(ActorState1) == 0x4, "ActorState1 size");

// A partial view of an actor.
class Actor
{
public:
    // Whether the actor is in the air: its flight state is neither none nor perching.
    bool IsFlying() const
    {
        return actorState1.flyState != FLY_STATE::kNone && actorState1.flyState != FLY_STATE::kPerching;
    }

    std::uint8_t unk000[0xC8];  // 000
    ActorState1  actorState1;   // 0C8
};
static_assert(offsetof(Actor, actorState1) == 0xC8, "Actor::actorState1 offset");

class NiPoint3
{
public:
    // Copies the three coordinates.
    NiPoint3(const NiPoint3& a_other) :
        x(a_other.x),
        y(a_other.y),
        z(a_other.z)
    {
    }

    float x;  // 0
    float y;  // 4
    float z;  // 8
};
static_assert(sizeof(NiPoint3) == 0xC, "NiPoint3 size");

// A point and the cell or world space it lies in.
struct BGSWorldLocation
{
    NiPoint3 pos;               // 00
    TESForm* cellOrWorldSpace;  // 10
};
static_assert(sizeof(BGSWorldLocation) == 0x18, "BGSWorldLocation size");

// A handle to a reference; zero is no reference.
template <class T>
class BSPointerHandle
{
public:
    std::uint32_t _handle;  // 0
};

struct AITimer
{
    float aiTimer;  // 0
    float timer;    // 4
};
static_assert(sizeof(AITimer) == 0x8, "AITimer size");

// How a smart pointer counts its object. It has no data.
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

enum class STATE : std::int32_t;

// The way of an actor in combat. Its table has thirteen slots; the last eight are pure there.
class CombatPath : public CombatObject
{
public:
    explicit CombatPath(Actor* a_actor);  // 0x8d8ba0
    ~CombatPath() override;               // 00
    virtual void Slot05() = 0;            // 05
    virtual void Slot06() = 0;            // 06
    virtual void Slot07() = 0;            // 07
    virtual void Slot08() = 0;            // 08
    virtual void Slot09() = 0;            // 09
    virtual void Slot0A() = 0;            // 0A
    virtual void Slot0B() = 0;            // 0B
    virtual void Slot0C() = 0;            // 0C

    void Function8da190();                       // 0x8da190
    void Function8d95e0(std::uint32_t a_speed);  // 0x8d95e0

    // Takes the path from the game heap.
    static void* operator new(std::size_t a_size)
    {
        return MemoryManager::Instance().Allocate(a_size, 0, false);
    }

    BSPointerHandle<Actor> actorhandle;      // 10
    STATE                  state;            // 14
    STATE                  last_state;       // 18
    std::uint32_t          speed;            // 1C
    AITimer                PathRetryTimer;   // 20
    AITimer                timer;            // 28
    void*                  speedcontroller;  // 30
};
static_assert(sizeof(CombatPath) == 0x38, "CombatPath size");

class CombatPathingRequestAdapter;
class CombatPathingRequestStandard;
class PathingRequestFly;

// The request half of a combat path: it holds the pathing request.
template <class T>
class CombatPathRequest
{
public:
    BSTSmartPointer<T> pathingRequest;  // 00
};

// A request that wraps one of the flying requests.
template <class Adapted>
class CombatPathRequestAdapter : public CombatPathRequest<CombatPathingRequestAdapter>
{
};

class CombatPathRequestFlight : public CombatPathRequestAdapter<PathingRequestFly>
{
public:
    CombatPathRequestFlight();  // 0x8daed0
};

class CombatPathRequestStandard : public CombatPathRequest<CombatPathingRequestStandard>
{
};

// The destination half of a combat path.
class CombatPathDestination
{
};

// A destination that follows a reference.
class CombatPathDestinationRef : public CombatPathDestination
{
public:
    CombatPathDestinationRef(TESObjectREFR* a_ref, float a_radius);  // 0x8dbce0

    BSPointerHandle<TESObjectREFR> hRef;         // 00
    BGSWorldLocation               location;     // 08
    float                          radius;       // 20
    AITimer                        updateTimer;  // 24
};
static_assert(sizeof(CombatPathDestinationRef) == 0x30, "CombatPathDestinationRef size");

// A combat path made of its request and destination halves, which are bases of it.
template <class Request, class Destination>
class CombatPathT : public CombatPath, public Request, public Destination
{
public:
    // Starts the path of an actor to a destination.
    CombatPathT(Actor* a_actor, const Destination& a_destination) :
        CombatPath(a_actor),
        Request(),
        Destination(a_destination)
    {
    }
    ~CombatPathT() override;                    // 00
    unsigned GetObjectType() override;          // 02
    void     SaveGame(BGSSaveGameBuffer*) override;  // 03
    void     LoadGame(BGSLoadGameBuffer*) override;  // 04
    void     Slot05() override;                 // 05
    void     Slot06() override;                 // 06
    void     Slot07() override;                 // 07
    void     Slot08() override;                 // 08
    void     Slot09() override;                 // 09
    void     Slot0A() override;                 // 0A
    void     Slot0B() override;                 // 0B
    void     Slot0C() override;                 // 0C
};
static_assert(sizeof(CombatPathT<CombatPathRequestFlight, CombatPathDestinationRef>) == 0x78, "the size the game allocates");
static_assert(sizeof(CombatPathT<CombatPathRequestStandard, CombatPathDestinationRef>) == 0x78, "the size the game allocates");

class CombatPathUtilities
{
public:
    static CombatPath* CreatePath(Actor* a_actor, TESObjectREFR* a_ref, float a_radius, std::uint32_t a_speed);  // compared: 0x8ecc80
};
