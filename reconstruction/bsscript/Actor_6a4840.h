// Source exposure: mixed (community declarations; CrashLogger PDB names; the image's run-time type information; sibling sources; the pinned image listing).
// Code origin: adapted from f4blk_140da0000_c_o2.cpp:491 and corrected to the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Adapted bodies: Actor::Function6a4840 (f4blk_140da0000_c_o2.cpp:491); BGSDefaultObjectManager::GetObject and BGSDefaultObjectManager::IsObjectInitialized (CommonLibSSE-NG, MIT); BSTSmartPointer (reconstruction/skyrim_shared/actors/Actor_6a5040.h).
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140da0000_c_o2.cpp:491
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140dc0000_5_f2_mnipoint3a-nipoint3.cpp:135
// Community source: CharmedBaryon/CommonLibSSE-NG@b93280e include/RE/B/BGSDefaultObjectManager.h:1028
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_142796430.cpp:121 resembles BSTSmartPointer::~BSTSmartPointer (not opened while drafting; nothing was adapted from it; CC0-1.0)
// TESForm, BSFixedString, BSHandleRefObject, BSPointerHandleSmartPointer and their helpers come from the included merged headers.
// location, NiPoint3, x, y, z: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); partial views
// BGSAction, BGSDefaultObjectManager, BGSDefaultObjectManager::GetSingleton, BGSDefaultObjectManager::GetObject, BGSDefaultObjectManager::IsObjectInitialized, a_idx, objects, objectInit, TESIdleForm, conditions, IDLE_DATA, loopMin, loopMax, flags, animationGroupSelection, replayDelay, childIdles, parentIdle, prevIdle, animFileName, animEventName, NiFormArray, TESCondition, TESConditionItem, head: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// ActionInput, ActionInput::~ActionInput, ActionInput::GetSourceActorState, ActionInput::Unk_02, ActionInput::GetSourceSequencer, ActionInput::unk20, source, target, action, BGSAnimationSequencer, ActionOutput, animEvent, targetAnimEvent, result, sequence, animObjIdle, sequenceIndex, BGSActionData, BGSActionData::~BGSActionData, BGSActionData::Clone, BGSActionData::Process, BSTSingletonImplicit, TESActionData, BSTSmartPointer: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// ActionInput::ActionInput, Actor::GetActorMover, TESCondition::IsTrue: CRASHLOGGER_PDB(59818@2026.10.24)
// PathingRequestFlyAction, PathingRequestFly: EXE_RTTI
// ActorMediator, ActorMediator::DoAction, eActionType, hTarget, TargetLocation, pFormEntry, pFormAction, pFormActionFailed, bDisableCollisionChecks, uiTargetCollisionGroup: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// Actor::Function6a4840, ActorMover, ActorMover::Function792040, outRequest, PathingRequest, PathingRequest::GetTypeId, PathingRequestFlyActionType_4f5b00, hActor, g_3230a38, kDefaultObjectCount, kActionPriority, a_actionData, a_unk20, a_source, a_action, a_target, a_subject, ObjectRefHandle, ObjectRefPointer, request, flyAction, subject, object: GUESS(low)
// ActionInput::unk24, ActionOutput::unk14, ActionOutput::unk2C, BGSActionData::unk5C, BGSDefaultObjectManager::unkD34, PathingRequestFly::unk*, PathingRequestFlyAction::unk13C, TESIdleForm::unk2E: GUESS(low)
// TESObjectREFR, TESObjectREFR::data, TESObjectREFR::parentCell, TESObjectREFR::loadedData, TESObjectREFR::refScale, TESObjectREFR::modelState, TESObjectREFR::preDestroyed, OBJ_REFR, OBJ_REFR::objectReference, OBJ_REFR::angle, OBJ_REFR::location, LOADED_REF_DATA, TESObjectCELL: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); partial views, the last members of a reference stand 8 bytes further on in this build
// BSAnimationGraphEvent, IAnimationGraphManagerHolder: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT) EXE_RTTI; partial views, the bases of a reference as the run-time type information of the image has them
// Actor, Actor::boolBits, Actor::updateTargetTimer, Actor::criticalStage, Actor::currentProcess, AIProcess, MagicTarget, MagicTarget::SpellDispelData, MagicTarget::postUpdateDispelList, MagicTarget::flags, ActorValueOwner, ActorState, ActorState::ActorState1, ActorState::ActorState2, actorState1, actorState2, IMovementState, IMovementInterface, IPostAnimationChannelUpdateFunctor, BSTransformDeltaEvent, bhkCharacterMoveFinishEvent: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT) EXE_RTTI; partial views, the bases of an actor as the run-time type information of the image has them
// movingBack, movingForward, movingRight, movingLeft, walking, running, sprinting, sneaking, swimming, sitSleepState, flyState, lifeState, knockState, meleeAttackState, ActorState1::unk04, ActorState1::unk11, talkingToPlayer, forceRun, forceSneak, headTracking, reanimating, weaponState, wantBlocking, flightBlocked, recoil, allowFlying, staggered, ActorState2::unk14, ACTOR_LIFE_STATE, ATTACK_STATE_ENUM, FLY_STATE, KNOCK_STATE_ENUM, SIT_SLEEP_STATE, WEAPON_STATE: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// TESObjectREFR::unk*, Actor::unk*: GUESS(low)
// BSIntrusiveRefCounted, BSIntrusiveRefCounted::_refCount, BSPathingRequest, BGSKeyword, BGSKeyword::formEditorID: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT) EXE_RTTI; partial views
// BSPathingRequest::unk48: GUESS(low)
// BSPathingLocation, BSPathingLocation::location, BSPathingLocation::navMeshInfo, BSPathingLocation::navMeshInfoArray, BSPathingLocation::pathingCell, BSPathingLocation::triangle, BSPathingLocation::flags, BSPathingLocation::clientData, BSPathingStart, BSPathingStart::location, BSPathingStart::tangent, BSPathingRequest::start, BSNavmeshInfo, BSPathingCell: CRASHLOGGER_PDB(59818@2026.10.24)
// BSPathingLocation::unk0C, BSPathingLocation::unk2C, BSPathingStart::unk34: GUESS(low)
// BSTSmartPointerIntrusiveRefCount: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); that it is a base rests on the offsets of the bases of CombatPathT in the image
// BSTEventSink, BSTEventSource, BSEventNotifyControl: declared and labelled in the included headers
// BSTSmartPointer::_ptr, BSTSmartPointer::get: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
#pragma once

#include <cstddef>
#include <cstdint>
#include <intrin.h>

#include "bscore/BSFixedString.h"
#include "skyrim_shared/forms/TESForm.h"
#include "skyrim_shared/refs/BSPointerHandleLookup.h"
#include "declarations/BSTEventSink.h"

class ActorState;
class BGSAnimationSequencer;
class NiFormArray;
class TESConditionItem;

struct NiPoint3
{
    float x;  // 00
    float y;  // 04
    float z;  // 08
};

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

class BGSKeyword : public TESForm
{
public:
    BSFixedString formEditorID;  // 20
};

class BGSAction : public BGSKeyword
{
};

// A list of condition items.
class TESCondition
{
public:
    bool IsTrue(TESObjectREFR* a_subject, TESObjectREFR* a_target) const;  // callee at 0x4a6e20

    TESConditionItem* head;  // 00
};

struct IDLE_DATA
{
    std::int8_t   loopMin;                // 0
    std::int8_t   loopMax;                // 1
    std::uint8_t  flags;                  // 2
    std::uint8_t  animationGroupSelection;  // 3
    std::uint16_t replayDelay;            // 4
};
static_assert(sizeof(IDLE_DATA) == 0x6, "IDLE_DATA size");

class TESIdleForm : public TESForm
{
public:
    TESCondition  conditions;     // 20
    IDLE_DATA     data;           // 28
    std::uint16_t unk2E;          // 2E
    NiFormArray*  childIdles;     // 30
    TESIdleForm*  parentIdle;     // 38
    TESIdleForm*  prevIdle;       // 40
    BSFixedString animFileName;   // 48
    BSFixedString animEventName;  // 50
};
static_assert(offsetof(TESIdleForm, animEventName) == 0x50, "TESIdleForm::animEventName offset");

// The base of a class with one object; it has no data.
template <class T>
struct BSTSingletonImplicit
{
};

class BGSDefaultObjectManager : public TESForm, public BSTSingletonImplicit<BGSDefaultObjectManager>
{
public:
    static constexpr std::uint32_t kDefaultObjectCount = 0x174;

    static BGSDefaultObjectManager* GetSingleton();  // callee at 0x1c8530

    // Whether a default object is set.
    bool IsObjectInitialized(std::size_t a_idx) const { return objectInit[a_idx]; }
    // The default object at an index, or nothing when it is not set.
    TESForm* GetObject(std::size_t a_idx) const { return IsObjectInitialized(a_idx) ? objects[a_idx] : nullptr; }

    TESForm* objects[kDefaultObjectCount];  // 020
    bool objectInit[kDefaultObjectCount];   // BC0
    std::uint32_t unkD34;                   // D34
};
static_assert(offsetof(BGSDefaultObjectManager, objectInit) == 0xBC0, "BGSDefaultObjectManager::objectInit offset");

class ActionInput
{
public:
    ActionInput(std::uint32_t a_unk20, TESObjectREFR* a_source, BGSAction* a_action, TESObjectREFR* a_target);  // callee at 0x1f3a20
    virtual ~ActionInput();                                                                                   // 00, callee at 0x1f3900
    virtual ActorState* GetSourceActorState() const;                                                          // 01
    virtual void Unk_02();                                                                                    // 02
    virtual BGSAnimationSequencer* GetSourceSequencer() const;                                                // 03

    TESObjectREFR* source;  // 08
    TESObjectREFR* target;  // 10
    BGSAction* action;      // 18
    std::uint32_t unk20;    // 20
    std::uint32_t unk24;    // 24
};
static_assert(sizeof(ActionInput) == 0x28, "ActionInput size");

class ActionOutput
{
public:
    ActionOutput();  // callee at 0x23fea0

    BSFixedString animEvent;         // 00
    BSFixedString targetAnimEvent;   // 08
    std::int32_t result;             // 10
    std::uint32_t unk14;             // 14
    TESIdleForm* sequence;           // 18
    const TESIdleForm* animObjIdle;  // 20
    std::uint32_t sequenceIndex;     // 28
    std::uint32_t unk2C;             // 2C
};
static_assert(sizeof(ActionOutput) == 0x30, "ActionOutput size");

class BGSActionData : public ActionInput, public ActionOutput
{
public:
    // Builds the input part and clears the flags.
    BGSActionData(std::uint32_t a_unk20, TESObjectREFR* a_source, BGSAction* a_action, TESObjectREFR* a_target) :
        ActionInput(a_unk20, a_source, a_action, a_target),
        flags(0)
    {
    }
    // Nothing of its own to release; the bases clean up.
    ~BGSActionData() override {}            // 00
    virtual BGSActionData* Clone() const;  // 04
    virtual bool Process();                 // 05

    std::uint32_t flags;  // 58
    std::uint32_t unk5C;  // 5C
};
static_assert(sizeof(BGSActionData) == 0x60, "BGSActionData size");

class TESActionData : public BGSActionData
{
public:
    using BGSActionData::BGSActionData;
};
static_assert(sizeof(TESActionData) == 0x60, "TESActionData size");

// Partial view: the bases, a singleton and the event sink for BSAnimationGraphEvent, and the members are left out.
class ActorMediator
{
public:
    bool DoAction(BGSActionData& a_actionData);  // callee at 0x6dfbc0
};

extern ActorMediator* g_3230a38;

using ObjectRefHandle = BSPointerHandle<TESObjectREFR>;
using ObjectRefPointer = BSPointerHandleSmartPointer<BSPointerHandleManagerInterface<TESObjectREFR>>;

// The count of a shared object.
struct BSIntrusiveRefCounted
{
    long _refCount;  // 00
};

// How a smart pointer counts its object. It has no data; the image keeps room for it as a base of the pointer.
template <class T>
struct BSTSmartPointerIntrusiveRefCount
{
};

// Shares an object that counts its owners.
template <class T>
class BSTSmartPointer : public BSTSmartPointerIntrusiveRefCount<T>
{
public:
    // Starts empty.
    BSTSmartPointer() : _ptr(nullptr) {}
    // Gives up the reference; the last owner deletes the object.
    ~BSTSmartPointer()
    {
        T* const object = _ptr;
        // the count is shared across threads
        if (object && _InterlockedDecrement(&object->_refCount) == 0) {
            delete object;
        }
    }

    T* get() const { return _ptr; }
    T* operator->() const { return _ptr; }
    explicit operator bool() const { return _ptr != nullptr; }

private:
    T* _ptr;  // 00
};
class BSNavmeshInfo;
class BSPathingCell;

// A place on the navigation meshes.
class BSPathingLocation
{
public:
    ~BSPathingLocation();  // callee at 0x11b6ab0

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

// Partial view: the virtual functions after the last one here are left out.
class BSPathingRequest : public BSIntrusiveRefCounted
{
public:
    virtual ~BSPathingRequest();  // 00

    BSPathingStart start;      // 010
    std::uint64_t  unk48[23];  // 048
};

// Partial view: the goal of the path is not named.
class PathingRequest : public BSPathingRequest
{
public:
    virtual std::uint32_t GetTypeId() const;  // 01
};
static_assert(sizeof(PathingRequest) == 0x100, "PathingRequest size");

// A request to fly.
class PathingRequestFly : public PathingRequest
{
public:
    ObjectRefHandle hActor;  // 100; the actor that flies
    std::uint32_t   unk104;  // 104
    void*           unk108;  // 108
    std::uint32_t   unk110;  // 110
    std::uint8_t    unk114;  // 114
    void*           unk118;  // 118
    std::uint8_t    unk120;  // 120
};
static_assert(sizeof(PathingRequestFly) == 0x128, "PathingRequestFly size");

// A request to fly to a place and play an action there.
class PathingRequestFlyAction : public PathingRequestFly
{
public:
    std::int32_t    eActionType;              // 128
    ObjectRefHandle hTarget;                  // 12C
    NiPoint3        TargetLocation;           // 130
    std::uint32_t   unk13C;                   // 13C
    TESIdleForm*    pFormEntry;               // 140
    TESIdleForm*    pFormAction;              // 148
    TESIdleForm*    pFormActionFailed;        // 150
    bool            bDisableCollisionChecks;  // 158
    std::uint32_t   uiTargetCollisionGroup;   // 15C
};
static_assert(sizeof(PathingRequestFlyAction) == 0x160, "PathingRequestFlyAction size");
static_assert(offsetof(PathingRequestFlyAction, pFormAction) == 0x148, "PathingRequestFlyAction::pFormAction offset");

std::uint32_t PathingRequestFlyActionType_4f5b00();  // callee at 0x4f5b00; the type number of the class

class ActorMover
{
public:
    void Function792040(BSTSmartPointer<PathingRequest>& outRequest);  // callee at 0x792040; guess: hands out the current request
};

class BSTransformDeltaEvent;
class bhkCharacterMoveFinishEvent;
class AIProcess;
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
    void Function6a4840();  // compared: 0x6a4840; guess: plays the action of a fly action request
    ActorMover* GetActorMover();  // callee at 0x6a5540

    std::uint32_t boolBits;           // 0E8
    float         updateTargetTimer;  // 0EC
    std::uint32_t criticalStage;      // 0F0
    std::uint32_t unk0F4;             // 0F4
    AIProcess*    currentProcess;     // 0F8
};
static_assert(offsetof(Actor, currentProcess) == 0xF8, "Actor::currentProcess offset");

