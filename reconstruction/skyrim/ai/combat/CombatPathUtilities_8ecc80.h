// Source exposure: mixed (community headers; sibling sources; CrashLogger PDB names; the image's run-time type information; the pinned image listing).
// Code origin: adapted from f4g_1411f7cb0.cpp:276, f4blk_140840000_9_f4_mnipoint3copy-nipoint3.cpp:706 and f4blk_1411f0000_7_o2.cpp:851 to the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_1411f7cb0.cpp:276
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140840000_9_f4_mnipoint3copy-nipoint3.cpp:706
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1411f0000_7_o2.cpp:851
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1411d0000_b_f4.cpp:548 (the name CombatPath::CreateRequest)
// CombatPathUtilities, CombatPathUtilities::CreatePath: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// CombatPathT, CombatPathRequest, CombatPathRequestAdapter, CombatPathRequestFlight, CombatPathRequestStandard, CombatPathDestination, CombatPathDestinationRef: EXE_RTTI; names, bases and the offsets of the bases
// CombatPathingRequestAdapter, CombatPathingRequestStandard, PathingRequestFly: EXE_RTTI; only the names are used
// IsFlying: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); partial view, they belong to ActorState there
// NiPoint3, x, y, z, BSTSmartPointer, _ptr: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// BGSWorldLocation, pos, cellOrWorldSpace: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// Function8da190, Function8d95e0, Request, Destination, Adapted, pathingRequest, hRef, radius, updateTimer: GUESS(low)
// a_actor, a_ref, a_radius, a_speed, a_destination, a_size: GUESS(low)
// TESObjectREFR, TESObjectREFR::data, TESObjectREFR::parentCell, TESObjectREFR::loadedData, TESObjectREFR::refScale, TESObjectREFR::modelState, TESObjectREFR::preDestroyed, OBJ_REFR, OBJ_REFR::objectReference, OBJ_REFR::angle, OBJ_REFR::location, LOADED_REF_DATA, TESObjectCELL: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); partial views, the last members of a reference stand 8 bytes further on in this build
// BSAnimationGraphEvent, IAnimationGraphManagerHolder: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT) EXE_RTTI; partial views, the bases of a reference as the run-time type information of the image has them
// Actor, Actor::boolBits, Actor::updateTargetTimer, Actor::criticalStage, Actor::currentProcess, AIProcess, MagicTarget, MagicTarget::SpellDispelData, MagicTarget::postUpdateDispelList, MagicTarget::flags, ActorValueOwner, ActorState, ActorState::ActorState1, ActorState::ActorState2, actorState1, actorState2, IMovementState, IMovementInterface, IPostAnimationChannelUpdateFunctor, BSTransformDeltaEvent, bhkCharacterMoveFinishEvent: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT) EXE_RTTI; partial views, the bases of an actor as the run-time type information of the image has them
// movingBack, movingForward, movingRight, movingLeft, walking, running, sprinting, sneaking, swimming, sitSleepState, flyState, lifeState, knockState, meleeAttackState, ActorState1::unk04, ActorState1::unk11, talkingToPlayer, forceRun, forceSneak, headTracking, reanimating, weaponState, wantBlocking, flightBlocked, recoil, allowFlying, staggered, ActorState2::unk14, ACTOR_LIFE_STATE, ATTACK_STATE_ENUM, FLY_STATE, KNOCK_STATE_ENUM, SIT_SLEEP_STATE, WEAPON_STATE: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// TESObjectREFR::unk*, Actor::unk*: GUESS(low)
// CombatPath: EXE_RTTI
// CombatObject, CombatObject::GetObjectType, CombatObject::SaveGame, CombatObject::LoadGame, MemoryManager: declared and labelled in the included headers
// CombatPath::actorhandle, CombatPath::state, CombatPath::last_state, CombatPath::speed, CombatPath::PathRetryTimer, CombatPath::timer, CombatPath::speedcontroller, STATE: CRASHLOGGER_PDB(59818@2026.10.24)
// AITimer, AITimer::aiTimer, AITimer::timer, ActorHandle: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// CombatPath::CreateRequest: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// CombatPath::GetRequest: GUESS(low); the name the merged unit skyrim/ai/combat/CombatPath_8d9290.h gives slot 05
// CombatPath::Slot*: GUESS(low)
// BSTSmartPointerIntrusiveRefCount: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); that it is a base rests on the offsets of the bases of CombatPathT in the image
// NiPoint3::a_rhs: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// FLY_STATE::kCruising, FLY_STATE::kPerching: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// CombatPathingRequest: EXE_RTTI
// BSTEventSink, BSTEventSource, BSEventNotifyControl, TESForm, BSHandleRefObject, BSPointerHandle: declared and labelled in the included headers
// CombatPathDestinationRef::location: GUESS(low)
// STATE::kNone, STATE::kStarted, STATE::kStopped, STATE::kUnreachable: CRASHLOGGER_PDB(59818@2026.10.24)
#pragma once

#include <cstddef>
#include <cstdint>

#include "../../../bscore/MemoryManager.h"
#include "CombatObject.h"
#include "../../../declarations/BSTEventSink.h"
#include "../../../skyrim_shared/forms/TESForm.h"
#include "../../../skyrim_shared/refs/BSPointerHandleLookup.h"

enum class FLY_STATE : std::uint32_t
{
    kNone = 0,
    kCruising = 2,
    kPerching = 5
};

struct NiPoint3
{
    // Copies the three coordinates.
    NiPoint3(const NiPoint3& a_rhs) :
        x(a_rhs.x),
        y(a_rhs.y),
        z(a_rhs.z)
    {
    }

    float x;  // 0
    float y;  // 4
    float z;  // 8
};
static_assert(sizeof(NiPoint3) == 0xC, "NiPoint3 size");
struct LOADED_REF_DATA;
struct BSAnimationGraphEvent;
class TESObjectCELL;

// The base object of a reference, its angle and its place.
struct OBJ_REFR
{
    TESBoundObject* objectReference;  // 00
    NiPoint3        angle;            // 08
    NiPoint3        location;         // 14
};
static_assert(sizeof(OBJ_REFR) == 0x20, "OBJ_REFR size");

// Partial view: the virtual functions after the last one here are left out.
class IAnimationGraphManagerHolder
{
public:
    virtual ~IAnimationGraphManagerHolder();  // 00
};

// Partial view: the virtual functions after the last one here are left out.
class TESObjectREFR :
    public TESForm,                               // 00
    public BSHandleRefObject,                     // 20
    public BSTEventSink<BSAnimationGraphEvent>,   // 30
    public IAnimationGraphManagerHolder           // 38
{
public:
    OBJ_REFR         data;          // 40
    TESObjectCELL*   parentCell;    // 60
    LOADED_REF_DATA* loadedData;    // 68
    std::uint64_t    unk70[4];      // 70; the extra data list
    std::uint64_t    unk90;         // 90
    std::uint16_t    refScale;      // 98
    std::int8_t      modelState;    // 9A
    bool             preDestroyed;  // 9B
    std::uint32_t    unk9C;         // 9C
};
static_assert(sizeof(TESObjectREFR) == 0xA0, "TESObjectREFR size");

class BSTransformDeltaEvent;
class bhkCharacterMoveFinishEvent;
class AIProcess;
enum class ACTOR_LIFE_STATE : std::uint32_t;
enum class ATTACK_STATE_ENUM : std::uint32_t;
enum class KNOCK_STATE_ENUM : std::uint32_t;
enum class SIT_SLEEP_STATE : std::uint32_t;
enum class WEAPON_STATE : std::uint32_t;

// Partial view: the virtual functions after the last one here are left out.
class MagicTarget
{
public:
    struct SpellDispelData;

    virtual ~MagicTarget();  // 00

    SpellDispelData* postUpdateDispelList;  // 08
    std::uint8_t     flags;                 // 10
};
static_assert(sizeof(MagicTarget) == 0x18, "MagicTarget size");

// Partial view: the virtual functions after the last one here are left out.
class ActorValueOwner
{
public:
    virtual ~ActorValueOwner();  // 00
};

struct IMovementInterface
{
    virtual ~IMovementInterface();  // 00
};

// Partial view: the virtual functions after the last one here are left out.
struct IMovementState : public IMovementInterface
{
};

// What an actor is doing, in two words of bits.
class ActorState : public IMovementState
{
public:
    struct ActorState1
    {
        std::uint32_t     movingBack : 1;        // 0:00
        std::uint32_t     movingForward : 1;     // 0:01
        std::uint32_t     movingRight : 1;       // 0:02
        std::uint32_t     movingLeft : 1;        // 0:03
        std::uint32_t     unk04 : 2;             // 0:04
        std::uint32_t     walking : 1;           // 0:06
        std::uint32_t     running : 1;           // 0:07
        std::uint32_t     sprinting : 1;         // 0:08
        std::uint32_t     sneaking : 1;          // 0:09
        std::uint32_t     swimming : 1;          // 0:10
        std::uint32_t     unk11 : 3;             // 0:11
        SIT_SLEEP_STATE   sitSleepState : 4;     // 0:14
        FLY_STATE         flyState : 3;          // 0:18
        ACTOR_LIFE_STATE  lifeState : 4;         // 0:21
        KNOCK_STATE_ENUM  knockState : 3;        // 0:25
        ATTACK_STATE_ENUM meleeAttackState : 4;  // 0:28
    };

    struct ActorState2
    {
        std::uint32_t talkingToPlayer : 1;  // 0:00
        std::uint32_t forceRun : 1;         // 0:01
        std::uint32_t forceSneak : 1;       // 0:02
        std::uint32_t headTracking : 1;     // 0:03
        std::uint32_t reanimating : 1;      // 0:04
        WEAPON_STATE  weaponState : 3;      // 0:05
        std::uint32_t wantBlocking : 1;     // 0:08
        std::uint32_t flightBlocked : 1;    // 0:09
        std::uint32_t recoil : 2;           // 0:10
        std::uint32_t allowFlying : 1;      // 0:12
        std::uint32_t staggered : 1;        // 0:13
        std::uint32_t unk14 : 18;           // 0:14
    };

    ActorState1 actorState1;  // 08
    ActorState2 actorState2;  // 0C
};
static_assert(sizeof(ActorState) == 0x10, "ActorState size");

// Partial view: the virtual functions after the last one here are left out.
class IPostAnimationChannelUpdateFunctor
{
public:
    virtual ~IPostAnimationChannelUpdateFunctor();  // 00
};

// Partial view: the virtual functions and the members after the last ones here are left out.
class Actor :
    public TESObjectREFR,                              // 000
    public MagicTarget,                                // 0A0
    public ActorValueOwner,                            // 0B8
    public ActorState,                                 // 0C0
    public BSTEventSink<BSTransformDeltaEvent>,        // 0D0
    public BSTEventSink<bhkCharacterMoveFinishEvent>,  // 0D8
    public IPostAnimationChannelUpdateFunctor          // 0E0
{
public:
    // Whether the actor is in the air: its flight state is neither none nor perching.
    bool IsFlying() const
    {
        return actorState1.flyState != FLY_STATE::kNone && actorState1.flyState != FLY_STATE::kPerching;
    }

    std::uint32_t boolBits;           // 0E8
    float         updateTargetTimer;  // 0EC
    std::uint32_t criticalStage;      // 0F0
    std::uint32_t unk0F4;             // 0F4
    AIProcess*    currentProcess;     // 0F8
};
static_assert(offsetof(Actor, currentProcess) == 0xF8, "Actor::currentProcess offset");

// A point and the cell or world space it lies in.
struct BGSWorldLocation
{
    NiPoint3 pos;               // 00
    TESForm* cellOrWorldSpace;  // 10
};
static_assert(sizeof(BGSWorldLocation) == 0x18, "BGSWorldLocation size");

// How a smart pointer counts its object. It has no data; the image keeps room for it as a base of the pointer.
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

class CombatPathingRequest;

using ActorHandle = BSPointerHandle<Actor>;

// Where a path stands.
enum class STATE : std::int32_t
{
    kNone = 0,
    kStarted = 1,
    kStopped = 4,
    kUnreachable = 5
};

struct AITimer
{
    float aiTimer;  // 00
    float timer;    // 04
};
static_assert(sizeof(AITimer) == 0x8, "AITimer size");

// The way of an actor in combat. Its table has thirteen slots; the last eight are pure there.
class CombatPath : public CombatObject
{
public:
    ~CombatPath() override;                             // 00
    virtual CombatPathingRequest* GetRequest() = 0;     // 05
    virtual void                  Slot06() = 0;         // 06
    virtual void                  Slot07() = 0;         // 07
    virtual void                  Slot08() = 0;         // 08
    virtual bool                  Slot09() = 0;         // 09
    virtual void                  Slot0A() = 0;         // 0A
    virtual void                  Slot0B() = 0;         // 0B
    virtual CombatPathingRequest* CreateRequest() = 0;  // 0C

    explicit CombatPath(Actor* a_actor);  // 0x8d8ba0
    void Function8da190();                       // 0x8da190
    void Function8d95e0(std::uint32_t a_speed);  // 0x8d95e0
    // Takes the path from the game heap.
    static void* operator new(std::size_t a_size)
    {
        return MemoryManager::Instance().Allocate(a_size, 0, false);
    }

    ActorHandle   actorhandle;      // 10
    STATE         state;            // 14
    STATE         last_state;       // 18
    std::uint32_t speed;            // 1C
    AITimer       PathRetryTimer;   // 20
    AITimer       timer;            // 28
    void*         speedcontroller;  // 30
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
    CombatPathingRequest* GetRequest() override;  // 05
    void     Slot06() override;                 // 06
    void     Slot07() override;                 // 07
    void     Slot08() override;                 // 08
    bool Slot09() override;  // 09
    void     Slot0A() override;                 // 0A
    void     Slot0B() override;                 // 0B
    CombatPathingRequest* CreateRequest() override;  // 0C
};
static_assert(sizeof(CombatPathT<CombatPathRequestFlight, CombatPathDestinationRef>) == 0x78, "the size the game allocates");
static_assert(sizeof(CombatPathT<CombatPathRequestStandard, CombatPathDestinationRef>) == 0x78, "the size the game allocates");

class CombatPathUtilities
{
public:
    static CombatPath* CreatePath(Actor* a_actor, TESObjectREFR* a_ref, float a_radius, std::uint32_t a_speed);  // compared: 0x8ecc80
};
