// Source exposure: mixed (the pinned image listing; community declarations; CrashLogger PDB names and layouts; the public Fallout 4 sibling decompilation; sibling bodies that the origin check or an index names, not opened).
// Code origin: adapted from the cited sibling body and checked against the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140e50000_f_f4.cpp:173
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_140769830.cpp:153 resembles BSPathfindingTemporary::BSPathfindingTemporary (found by the origin check after drafting; not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_140769830.cpp:154 resembles BSPathfindingTemporary::~BSPathfindingTemporary (found by the origin check after drafting; not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1401a0000_6_o2.cpp:1487 resembles BSTSmartPointer::BSTSmartPointer (found by the origin check after drafting; not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_142796430.cpp:121 resembles BSTSmartPointer::~BSTSmartPointer (found by the origin check after drafting; not opened while drafting; nothing was adapted from it; CC0-1.0)
// NiPoint3, NiPoint3::x, NiPoint3::y, NiPoint3::z, ActorState::actorState1, ActorState::actorState2, TESPackage::procedureType: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// BSPathingLocation, BSPathingRequest, PathingRequest, PathingRequestClosePoint, Pathing: CRASHLOGGER_PDB(59818@2026.10.24) STANDIN; only what the compared code uses is declared
// BSPathingLocation::operator=, BSPathingRequest::refCount, PathingRequestClosePoint::closePoint, PathingRequestClosePoint::minRadius, PathingRequestClosePoint::maxRadius, BSPathfindingTemporary, TESDataHandler::CreateCellAtPosition, ActorState::IsSittingOrSleeping, ActorState::kSitSleepStateMask, Actor::GetWorldSpace: GUESS(low)
// BSPathingLocation::unk00, BSPathingLocation::unk2C, BSPathingRequest::unk040, PathingRequestClosePoint::unk138, ActorState::unk00, Actor::unk000, Actor::unk068, TESPackage::unk00: GUESS(low); placeholders, purpose unknown
// BSPathingLocation::navMeshInfo, BSPathingLocation::navMeshInfoArray, BSPathingLocation::pathingCell, BSPathingLocation::triangle, BSPathingLocation::flags, BSPathingLocation::clientData, BSPathingRequest::start, BSTSmartPointer, AIProcess::AddToProcedureIndexRunning: CRASHLOGGER_PDB(59818@2026.10.24)
// BSTSmartPointer::ptr, Actor::parentCell, Actor::state, TESPackage::GetLocationRadius, AIProcess::ProcessWanderOneHour_High, AIProcess::GetPackageThatIsRunning: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// Pathing::MakeLocation4d7300, Pathing::FindClosePoint4d7d70, Actor::SetPathfindingGoal6a57e0, TESPackage::GetLocationCoord49a190, AIProcess::StopInteractingIfAllowed722280: GUESS(low); the number is an address
// TESDataHandler, ActorState, Actor, TESPackage, AIProcess: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT) STANDIN; only what the compared code uses is declared
// g_pathing31df208, g_dataHandler219ded8: GUESS(low); data named after its use, with its address
// a_other, a_cell, a_radius, a_actor: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// a_object, a_position, a_request, a_point, a_x, a_y, a_worldSpace, a_persist, a_goal, a_avoid, a_delta: GUESS(low)
// AIProcess::ProcessWanderOneHour_High: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0); the steps of the body
// Adapted bodies: the steps of ProcessWanderOneHour_High, from momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140e50000_f_f4.cpp:173 (CC0-1.0)
#pragma once

#include <cstddef>
#include <cstdint>
#include <intrin.h>

class TESObjectCELL;
class TESWorldSpace;
class BSPathingAvoidNodeArray;

class NiPoint3
{
public:
    float x;  // 00
    float y;  // 04
    float z;  // 08
};

// A place on the navigation mesh.
class BSPathingLocation
{
public:
    BSPathingLocation();                                              // callee at 0x11b65c0
    ~BSPathingLocation();                                             // callee at 0x11b6ab0
    BSPathingLocation& operator=(const BSPathingLocation& a_other);  // callee at 0x11b6ae0

    std::uint32_t unk00[0x4];        // 00
    void*         navMeshInfo;       // 10
    void*         navMeshInfoArray;  // 18
    void*         pathingCell;       // 20
    std::uint16_t triangle;          // 28
    std::uint8_t  flags;             // 2A
    std::uint8_t  clientData;        // 2B
    std::uint32_t unk2C;             // 2C
};
static_assert(sizeof(BSPathingLocation) == 0x30, "BSPathingLocation size");

class BSPathingRequest
{
public:
    virtual ~BSPathingRequest();  // 00

    // volatile: shared between threads and only changed by the interlocked intrinsics, which take a volatile long
    volatile long     refCount;      // 08
    BSPathingLocation start;         // 10
    std::uint8_t      unk040[0xC0];  // 40
};
static_assert(sizeof(BSPathingRequest) == 0x100, "BSPathingRequest size");

class PathingRequest : public BSPathingRequest
{
public:
    ~PathingRequest() override;  // 00, callee at 0x4e3290
};

// Asks for a point near a place, not closer than one distance and not farther than another.
class PathingRequestClosePoint : public PathingRequest
{
public:
    PathingRequestClosePoint();  // callee at 0x4f2240

    BSPathingLocation closePoint;   // 100
    float             minRadius;    // 130
    float             maxRadius;    // 134
    std::uint8_t      unk138[0x8];  // 138
};
static_assert(offsetof(PathingRequestClosePoint, minRadius) == 0x130, "minRadius offset");
static_assert(sizeof(PathingRequestClosePoint) == 0x140, "PathingRequestClosePoint size");

// A request that lives on the stack. It holds one use of itself, so that no one else deletes it.
template <class T>
class BSPathfindingTemporary : public T
{
public:
    // The one use counts from the start, and the count is shared between threads.
    BSPathfindingTemporary() { _InterlockedIncrement(&this->refCount); }
    // The count is shared between threads.
    ~BSPathfindingTemporary() override { _InterlockedDecrement(&this->refCount); }
};

// A counted pointer.
template <class T>
class BSTSmartPointer
{
public:
    BSTSmartPointer(T* a_object) : ptr(a_object)
    {
        if (ptr) {
            _InterlockedIncrement(&ptr->refCount);  // the count is shared between threads
        }
    }

    ~BSTSmartPointer()
    {
        T* const object = ptr;
        if (object && _InterlockedDecrement(&object->refCount) == 0) {  // the count is shared between threads
            delete object;
        }
    }

    T* ptr;  // 00
};

class Pathing
{
public:
    BSPathingLocation MakeLocation4d7300(const NiPoint3& a_position, TESObjectCELL* a_cell);                         // callee at 0x4d7300
    void              FindClosePoint4d7d70(const BSTSmartPointer<PathingRequestClosePoint>& a_request, NiPoint3& a_point);  // callee at 0x4d7d70
};

class TESDataHandler
{
public:
    TESObjectCELL* CreateCellAtPosition(float a_x, float a_y, TESWorldSpace* a_worldSpace, bool a_persist);  // callee at 0x1bb480
};

class ActorState
{
public:
    bool IsSittingOrSleeping() const { return (actorState1 & kSitSleepStateMask) != 0; }

    static constexpr std::uint32_t kSitSleepStateMask = 0x3C000;

    void*         unk00;        // 00
    std::uint32_t actorState1;  // 08
    std::uint32_t actorState2;  // 0C
};

class Actor
{
public:
    TESWorldSpace* GetWorldSpace() const;  // callee at 0x2f3e00
    bool           SetPathfindingGoal6a57e0(const NiPoint3& a_goal, TESObjectCELL* a_cell, TESWorldSpace* a_worldSpace, float a_radius,
                  BSPathingAvoidNodeArray* a_avoid);  // callee at 0x6a57e0

    std::uint8_t   unk000[0x60];  // 000
    TESObjectCELL* parentCell;    // 060
    std::uint8_t   unk068[0x58];  // 068
    ActorState     state;         // 0C0
};
static_assert(offsetof(Actor, state) == 0xC0, "state offset");

class TESPackage
{
public:
    NiPoint3      GetLocationCoord49a190(Actor* a_actor);         // callee at 0x49a190
    std::uint32_t GetLocationRadius(const Actor* a_actor) const;  // callee at 0x49a4b0

    std::uint8_t unk00[0xD8];    // 00
    std::int32_t procedureType;  // D8
};

// What an actor does at the moment.
class AIProcess
{
public:
    bool        ProcessWanderOneHour_High(Actor* a_actor);
    TESPackage* GetPackageThatIsRunning();                                        // callee at 0x6e9a80
    void        AddToProcedureIndexRunning(Actor* a_actor, std::int32_t a_delta);  // callee at 0x6e9b70
    void        StopInteractingIfAllowed722280(Actor* a_actor);                     // callee at 0x722280
};
