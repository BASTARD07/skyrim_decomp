// Source exposure: mixed (sibling sources; community headers; CrashLogger PDB names; the pinned image listing; the executable's run-time type information).
// Code origin: drafted from the pinned image listing and adapted from f4blk_1411d0000_b_f4.cpp:622 and f4blk_1411d0000_a_f4_mnipoint3.cpp:192; offsets are read from the listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1411d0000_b_f4.cpp:622
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1411d0000_a_f4_mnipoint3.cpp:192
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_1401620f0.cpp:123 resembles BSIntrusiveRefCounted::DecRef (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_1401620f0.cpp:122 resembles BSIntrusiveRefCounted::IncRef (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140d80000_9_o2.cpp:154 resembles BSTSmartPointer::~BSTSmartPointer (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_14124b860.cpp:63 resembles BSTSmartPointer::BSTSmartPointer (not opened while drafting; nothing was adapted from it; CC0-1.0)
// CombatPath::BuildRequest, CombatController::SetupPathingRequest, Pathing::MakePathingLocation, apActor, BSPathingRequest::SetInitialPathHeading, afHeading, Actor::QMovementControllerNPC: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// IMovementQueryPathingState, IMovementQueryPathingState::GetCurrentRequest, IMovementQueryPathingState::GetCurrentPath: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// BSPathingSolution, BSPathingSolution::firstLoadedVirtualNodeIndex, BSPathingSolution::lastLoadedVirtualNodeIndex, BSPathingSolution::currentPathingNodes, BSPathingSolution::bIncompletePath, BSPathingSolution::bRequestGoalUnused, BSPathingNode, BSIntrusiveRefCounted::_refCount: CRASHLOGGER_PDB(59818@2026.10.24); the node array written out as plain members
// BSIntrusiveRefCounted, BSIntrusiveRefCounted::DecRef, BSIntrusiveRefCounted::IncRef: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// CombatPathingRequest, PathingRequest: EXE_RTTI; the bases of a request as the run-time type information of the image has them
// Pathing, BSPathingRequest, MovementControllerNPC, BSTSmartPointer, BSTSmartPointer::_ptr, BSTSmartPointer::a_ptr, CombatController: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); partial views
// TESBoundObject: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// MagicTarget::flags: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// MovementControllerNPC::QueryInterface, a_key, MovementInterfaceKey: GUESS(low); as merged units such as skyrim/ai/movement/MovementAgentActorAvoider_121db60.h name slot 03
// HandleManager18ff80, HandleManager18ff80::GetSmartPointer, a_handle, a_out, value_type: GUESS(low); named as in the merged header skyrim_shared/saveload/HandleManager18ff80_442be0.h
// CombatPathingRequest::Function8e4f90, a_path: GUESS(low); as in the merged unit skyrim/ai/combat/CombatPathingRequest_8e4f90.h
// arspRequest, arspPath, apRequest, MovementControllerNPC::Slot*, kHasHeading, currentCapacity, currentSize, g_movementInterfaceKey3350988, g_pathing31df208, ActorPointer, held, mover, request, origin, pathingState, currentPath, T, unk*: GUESS(low)
// NiPointer, BSPointerHandle, BSPointerHandleLookup, BSPointerHandleSmartPointer, BSHandleRefObject, CombatObject: from the included headers, labelled there
// TESObjectREFR, TESObjectREFR::data, TESObjectREFR::parentCell, TESObjectREFR::loadedData, TESObjectREFR::refScale, TESObjectREFR::modelState, TESObjectREFR::preDestroyed, OBJ_REFR, OBJ_REFR::objectReference, OBJ_REFR::angle, OBJ_REFR::location, LOADED_REF_DATA, TESObjectCELL: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); partial views, the last members of a reference stand 8 bytes further on in this build
// BSAnimationGraphEvent, IAnimationGraphManagerHolder: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT) EXE_RTTI; partial views, the bases of a reference as the run-time type information of the image has them
// Actor, Actor::boolBits, Actor::updateTargetTimer, Actor::criticalStage, Actor::currentProcess, AIProcess, MagicTarget, MagicTarget::SpellDispelData, MagicTarget::postUpdateDispelList, MagicTarget::flags, ActorValueOwner, ActorState, ActorState::ActorState1, ActorState::ActorState2, actorState1, actorState2, IMovementState, IMovementInterface, IPostAnimationChannelUpdateFunctor, BSTransformDeltaEvent, bhkCharacterMoveFinishEvent: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT) EXE_RTTI; partial views, the bases of an actor as the run-time type information of the image has them
// movingBack, movingForward, movingRight, movingLeft, walking, running, sprinting, sneaking, swimming, sitSleepState, flyState, lifeState, knockState, meleeAttackState, ActorState1::unk04, ActorState1::unk11, talkingToPlayer, forceRun, forceSneak, headTracking, reanimating, weaponState, wantBlocking, flightBlocked, recoil, allowFlying, staggered, ActorState2::unk14, ACTOR_LIFE_STATE, ATTACK_STATE_ENUM, FLY_STATE, KNOCK_STATE_ENUM, SIT_SLEEP_STATE, WEAPON_STATE: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// TESObjectREFR::unk*, Actor::unk*: GUESS(low)
// CombatPath: EXE_RTTI
// CombatPath::actorhandle, CombatPath::state, CombatPath::last_state, CombatPath::speed, CombatPath::PathRetryTimer, CombatPath::timer, CombatPath::speedcontroller, STATE: CRASHLOGGER_PDB(59818@2026.10.24)
// AITimer, AITimer::aiTimer, AITimer::timer, ActorHandle: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// CombatPath::CreateRequest: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// CombatPath::GetRequest: GUESS(low); the name the merged unit skyrim/ai/combat/CombatPath_8d9290.h gives slot 05
// CombatPath::Slot*: GUESS(low)
// BSPathingLocation, BSPathingLocation::location, BSPathingLocation::navMeshInfo, BSPathingLocation::navMeshInfoArray, BSPathingLocation::pathingCell, BSPathingLocation::triangle, BSPathingLocation::flags, BSPathingLocation::clientData, BSPathingStart, BSPathingStart::location, BSPathingStart::tangent, BSPathingRequest::start, BSNavmeshInfo, BSPathingCell: CRASHLOGGER_PDB(59818@2026.10.24)
// BSPathingLocation::unk0C, BSPathingLocation::unk2C, BSPathingStart::unk34: GUESS(low)
// BSPathingLocation::a_rhs: GUESS(low)
// BSTSmartPointerIntrusiveRefCount: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); that it is a base rests on the offsets of the bases of CombatPathT in the image
// NiPoint3, NiPoint3::x, NiPoint3::y, NiPoint3::z, Actor::combatController: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// IMovementState::GetMovementHeading: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// BSTEventSink, BSTEventSource, BSEventNotifyControl, TESForm: declared and labelled in the included headers
// STATE::kNone, STATE::kStarted, STATE::kStopped, STATE::kUnreachable: CRASHLOGGER_PDB(59818@2026.10.24)
#pragma once

#include <cstddef>
#include <cstdint>
#include <intrin.h>

#include "../../../skyrim_shared/refs/BSPointerHandleLookup.h"
#include "CombatObject.h"
#include "declarations/BSTEventSink.h"
#include "skyrim_shared/forms/TESForm.h"

// The count of a shared object.
struct BSIntrusiveRefCounted
{
    // Drops one reference and returns how many are left.
    long DecRef()
    {
        // The count is changed atomically, since several threads hold references.
        return _InterlockedDecrement(&_refCount);
    }

    // Adds one reference.
    void IncRef()
    {
        // The count is changed atomically, since several threads hold references.
        _InterlockedIncrement(&_refCount);
    }

    long _refCount;  // 00
};

class BSNavmeshInfo;
class BSPathingCell;

// One node of a path.
struct BSPathingNode
{
    std::uint64_t unk00[6];  // 00
    void*         unk30;     // 30
    float         unk38[4];  // 38
};
static_assert(sizeof(BSPathingNode) == 0x48, "BSPathingNode size");

// A finished path. Its destructor is defined elsewhere.
class BSPathingSolution : public BSIntrusiveRefCounted
{
public:
    ~BSPathingSolution();  // callee at 0x1d7300

    std::uint32_t  unk04;                       // 04
    std::uint64_t  unk08[16];                   // 08; the virtual nodes, kept in place while there are few
    std::int32_t   firstLoadedVirtualNodeIndex; // 88
    std::int32_t   lastLoadedVirtualNodeIndex;  // 8C
    BSPathingNode* currentPathingNodes;         // 90
    std::uint32_t  currentCapacity;             // 98
    std::uint32_t  unk9C;                       // 9C
    std::uint32_t  currentSize;                 // A0
    std::uint32_t  unkA4;                       // A4
    bool           bIncompletePath;             // A8
    bool           bRequestGoalUnused;          // A9
};
static_assert(sizeof(BSPathingSolution) == 0xB0, "BSPathingSolution size");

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
    BSTSmartPointer() : _ptr(nullptr) {}
    // Gives the reference back; the last holder deletes the object.
    ~BSTSmartPointer()
    {
        T* const held = _ptr;
        if (held && held->DecRef() == 0) {
            delete held;
        }
    }

    // Shares an object.
    explicit BSTSmartPointer(T* a_ptr) : _ptr(a_ptr)
    {
        if (a_ptr) {
            a_ptr->IncRef();
        }
    }

    T* operator->() const { return _ptr; }

    T* _ptr;  // 00
};

struct NiPoint3
{
    float x;  // 00
    float y;  // 04
    float z;  // 08
};

// A place on the navigation meshes.
class BSPathingLocation
{
public:
    ~BSPathingLocation();  // callee at 0x11b6ab0
    BSPathingLocation& operator=(const BSPathingLocation& a_rhs);  // callee at 0x11b6ae0

    NiPoint3                       location;          // 00
    std::uint32_t                  unk0C;             // 0C
    BSNavmeshInfo*                 navMeshInfo;       // 10
    void*                          navMeshInfoArray;  // 18; an engine array of BSNavmeshInfo pointers
    BSTSmartPointer<BSPathingCell> pathingCell;       // 20
    std::uint16_t                  triangle;          // 28
    std::uint8_t                   flags;             // 2A
    std::uint8_t                   clientData;        // 2B
    std::uint32_t                  unk2C;             // 2C
};
static_assert(sizeof(BSPathingLocation) == 0x30, "BSPathingLocation size");

// Where a path starts and the direction it starts in.
struct BSPathingStart
{
    BSPathingLocation location;  // 00
    float             tangent;   // 30
    std::uint32_t     unk34;     // 34
};
static_assert(sizeof(BSPathingStart) == 0x38, "BSPathingStart size");

// What a path is asked for. Partial view: the slots after the destructor are left out.
class BSPathingRequest : public BSIntrusiveRefCounted
{
public:
    virtual ~BSPathingRequest();  // 00

    // Sets the direction the path starts in.
    void SetInitialPathHeading(float afHeading)
    {
        start.tangent = afHeading;
        start.location.clientData = kHasHeading;
    }

    static constexpr std::uint8_t kHasHeading = 1;

    BSPathingStart start;  // 10
};
static_assert(offsetof(BSPathingRequest, start) == 0x10, "start offset");

class PathingRequest : public BSPathingRequest
{
};

class CombatPathingRequest : public PathingRequest
{
public:
    void Function8e4f90(const BSTSmartPointer<BSPathingSolution>& a_path);  // callee at 0x8e4f90
};

struct MovementInterfaceKey;

struct IMovementInterface
{
    virtual ~IMovementInterface();  // 00
};

// Tells what a mover is doing about its path. Partial view.
class IMovementQueryPathingState : public IMovementInterface
{
public:
    virtual bool GetCurrentRequest(BSTSmartPointer<BSPathingRequest>& arspRequest) const;  // 01
    virtual bool GetCurrentPath(BSTSmartPointer<BSPathingSolution>& arspPath) const;       // 02
};

extern const MovementInterfaceKey g_movementInterfaceKey3350988;  // rva: 0x3350988

// Partial view: the bases, MovementControllerAI and the movement interfaces after it, the virtual functions after the last one here and the members are left out.
class MovementControllerNPC
{
public:
    virtual ~MovementControllerNPC();                             // 00
    virtual void  Slot01();                                       // 01
    virtual void  Slot02();                                       // 02
    virtual void* QueryInterface(const MovementInterfaceKey* a_key);  // 03
};

class TESBoundObject;
class TESObjectCELL;
struct LOADED_REF_DATA;

struct BSAnimationGraphEvent;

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

// Decides what a fighting actor does. Partial view.
class CombatController
{
public:
    bool SetupPathingRequest(CombatPathingRequest* apRequest);  // callee at 0x563690
};

class AIProcess;

class BSTransformDeltaEvent;
class bhkCharacterMoveFinishEvent;

enum class ACTOR_LIFE_STATE : std::uint32_t;
enum class ATTACK_STATE_ENUM : std::uint32_t;
enum class FLY_STATE : std::uint32_t;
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

// Partial view: the virtual functions after the last one here are left out.
struct IMovementState : public IMovementInterface
{
    float GetMovementHeading() const;  // callee at 0x11d6320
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
    const BSTSmartPointer<MovementControllerNPC>& QMovementControllerNPC() const;  // callee at 0x6a51b0

    std::uint32_t     boolBits;           // 0E8
    float             updateTargetTimer;  // 0EC
    std::uint32_t     criticalStage;      // 0F0
    std::uint32_t     unk0F4;             // 0F4
    AIProcess*        currentProcess;     // 0F8
    std::uint64_t     unk100[12];         // 100
    CombatController* combatController;   // 160
};
static_assert(offsetof(Actor, currentProcess) == 0xF8, "Actor::currentProcess offset");

typedef BSPointerHandle<Actor> ActorHandle;
// The lookup of a handle that combat paths use.
template <class T>
class HandleManager18ff80
{
public:
    using value_type = T;

    // noinline: own body at 0x18ff80; the image calls it out of line from every function that uses this manager
    __declspec(noinline) static bool GetSmartPointer(const BSPointerHandle<T>& a_handle, NiPointer<T>& a_out)
    {
        return BSPointerHandleLookup::Lookup(a_handle, a_out);
    }
};

typedef BSPointerHandleSmartPointer<HandleManager18ff80<Actor>> ActorPointer;

// Partial view: the bases, a singleton, BSPathing, BSPathingCellManager, MovementManager and an event sink, and the members are left out.
class Pathing
{
public:
    BSPathingLocation MakePathingLocation(const Actor* apActor);  // callee at 0x4d71a0; BuildFollowPath in the CrashLogger table and in merged callers
};

extern Pathing* g_pathing31df208;  // rva: 0x31df208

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

    void BuildRequest();  // compared: 0x8da4d0

    ActorHandle   actorhandle;      // 10
    STATE         state;            // 14
    STATE         last_state;       // 18
    std::uint32_t speed;            // 1C
    AITimer       PathRetryTimer;   // 20
    AITimer       timer;            // 28
    void*         speedcontroller;  // 30
};
static_assert(sizeof(CombatPath) == 0x38, "CombatPath size");
