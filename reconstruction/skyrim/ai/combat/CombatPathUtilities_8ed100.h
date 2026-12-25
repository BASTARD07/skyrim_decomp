// Source exposure: mixed (community headers; sibling sources; CrashLogger PDB names; the image's run-time type information; the pinned image listing).
// Code origin: adapted from f4g_1411f7bd0.cpp:274, f4blk_140840000_9_f4_mnipoint3copy-nipoint3.cpp:706 and f4g_1411f7cb0.cpp:289 to the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_1411f7bd0.cpp:274
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140840000_9_f4_mnipoint3copy-nipoint3.cpp:706
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_1411f7cb0.cpp:289
// CombatPathUtilities, CombatPathUtilities::CreatePath: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// CombatPath, CombatPathT, CombatPathRequest, CombatPathRequestMultiGoal, CombatPathRequestWeightedMultiGoal, CombatPathDestination, CombatPathDestinationLocations: EXE_RTTI; names, bases and the offsets of the bases
// CombatPathingRequestMultiGoal: EXE_RTTI STANDIN; only that its holder counts it
// AITimer, aiTimer, AITimer::timer, STATE, actorhandle, state, last_state, speed, PathRetryTimer, CombatPath::timer, speedcontroller: CRASHLOGGER_PDB(59818@2026.10.24)
// Actor, NiPoint3, x, y, z, BSPointerHandle, _handle, TESForm: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// BGSWorldLocation, pos, cellOrWorldSpace: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// DestinationArray: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// BSTTuple, first, second: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// Function8da190, Function8d95e0, Request, Destination, First, Second, pathingRequest, weights: GUESS(low)
// a_other, a_actor, a_location, a_radius, a_locations, a_weights, a_speed, a_request, a_destination, a_size: GUESS(low)
// CombatPath::Slot05, CombatPath::Slot06, CombatPath::Slot07, CombatPath::Slot08, CombatPath::Slot09, CombatPath::Slot0A, CombatPath::Slot0B, CombatPath::Slot0C: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

#include "../../../bscore/BSTArray.h"
#include "../../../bscore/BSTSmartPointer.h"
#include "../../../bscore/MemoryManager.h"
#include "CombatObject.h"

class Actor;
class TESForm;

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

// The engine's pair type.
template <class First, class Second>
struct BSTTuple
{
    First  first;
    Second second;
};
static_assert(sizeof(BSTTuple<BGSWorldLocation, float>) == 0x20, "a location with its radius");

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

// The request for the best of several goals; only its count and its destructor are used here.
class CombatPathingRequestMultiGoal : public CountedObject
{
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

// A request for the best of several goals, with a weight for each.
class CombatPathRequestWeightedMultiGoal : public CombatPathRequestMultiGoal
{
public:
    explicit CombatPathRequestWeightedMultiGoal(const BSScrapArray<float>& a_weights);              // 0x8da6f0
    CombatPathRequestWeightedMultiGoal(const CombatPathRequestWeightedMultiGoal& a_other);  // 0x8ef080

    BSTArray<float> weights;  // 08
};
static_assert(sizeof(CombatPathRequestWeightedMultiGoal) == 0x20, "CombatPathRequestWeightedMultiGoal size");

// The destination half of a combat path.
class CombatPathDestination
{
};

// Several destinations, each with its radius.
class CombatPathDestinationLocations : public CombatPathDestination
{
public:
    explicit CombatPathDestinationLocations(const BSScrapArray<BSTTuple<BGSWorldLocation, float>>& a_locations);  // 0x8eec60
    CombatPathDestinationLocations(const CombatPathDestinationLocations& a_other);                                // 0x8eeb50

    BSTArray<BSTTuple<BGSWorldLocation, float>> DestinationArray;  // 00
};
static_assert(sizeof(CombatPathDestinationLocations) == 0x18, "CombatPathDestinationLocations size");

// A combat path made of its request and destination halves, which are bases of it.
template <class Request, class Destination>
class CombatPathT : public CombatPath, public Request, public Destination
{
public:
    // Starts the path of an actor with a request to a destination.
    CombatPathT(Actor* a_actor, const Request& a_request, const Destination& a_destination) :
        CombatPath(a_actor),
        Request(a_request),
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
static_assert(sizeof(CombatPathT<CombatPathRequestWeightedMultiGoal, CombatPathDestinationLocations>) == 0x70, "the size the game allocates");

class CombatPathUtilities
{
public:
    static CombatPath* CreatePath(Actor* a_actor, const BGSWorldLocation& a_location, float a_radius, std::uint32_t a_speed);  // 0x8ecad0
    static CombatPath* CreatePath(Actor* a_actor, const BSScrapArray<BSTTuple<BGSWorldLocation, float>>& a_locations,
        const BSScrapArray<float>& a_weights, std::uint32_t a_speed);  // compared: 0x8ed100
};
