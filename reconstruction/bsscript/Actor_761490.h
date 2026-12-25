// Source exposure: mixed (community declarations; CrashLogger PDB names; sibling sources; the image's run-time type information; the pinned image listing).
// Code origin: drafted from the pinned image listing before f4blk_140ec0000_0_f2.cpp:158 was read; names from it are labelled.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140ec0000_0_f2.cpp:158
// TESForm comes from the merged skyrim_shared/forms/TESForm.h, BSHandleRefObject and NiPointer from skyrim_shared/refs/BSPointerHandleLookup.h.
// NiPoint3, x, y, z: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); partial views
// ActorValueOwner::GetActorValue, a_akValue, kStamina: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// ActorState::GetAttackState: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// Actor::GetMount, a_outMount, Actor::IsAttacking, Actor::IsOverEncumbered, Actor::IsBlocking, PlayerCharacter::PlayerFlags, playerFlags, PlayerControls, PlayerControls::data, PlayerControlsData, moveInputVec, lookInputVec, prevMoveVec, prevLookVec, NiPoint2, NiPoint2::x, NiPoint2::y, DEFAULT_OBJECT, kActionSprintStart, kActionSprintStop, Setting, Setting::~Setting, Setting::Unk_01, Setting::Data, Setting::data, Setting::name, b, i, u, f, s: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// travelUseDoor, fastTraveling, overAutoAimTarget, showQuestItems, hasQueuedEquipAnim, escaping, forceQuestTargetRepath, sleeping, greetingPlayer, aiControlledToPos, aiControlledFromPos, aiControlledPackage, returnToLastKnownGoodPosition, isBeingChased, isInThirdPersonMode, target3DDistant, isInCombat, attemptedYieldInCurrentCombat, isLoading, shouldUpdateCrosshair, healthTutorialShown, magickaTutorialShown, staminaTutorialShown, goToJailQueued, isSprinting, isSungazing, dragonRideTargetLocked, everModded, servingJailTime, PlayerFlags::unk0_4, PlayerFlags::unk1_0, PlayerFlags::unk1_1, PlayerFlags::unk1_3, PlayerFlags::unk1_4, PlayerFlags::unk1_5, PlayerFlags::unk1_7, PlayerFlags::unk2_0, PlayerFlags::unk2_6, PlayerFlags::unk2_7, PlayerFlags::unk3_1, PlayerFlags::unk3_2, PlayerFlags::unk3_3, PlayerFlags::unk3_7, PlayerFlags::unk4_2, PlayerFlags::unk4_7: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// ActionInput, ActionInput::ACTIONPRIORITY, ActionInput::kTry, PlayerControls::DoAction, PlayerCharacter::UpdateControllerSprint, TESObjectREFR::GetWantSprinting: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// ActorState::DoGetMoveModeBits, Actor::IsRunning: CRASHLOGGER_PDB(59818@2026.10.24)
// ActorState::kSprinting, a_bits, Actor::Function674890, a_action, a_priority, g_playerControls31a5698, g_setting20b82d8, mount, controls, wasSprinting, sprints, runs, blocks, isMoving, isBusy, isOverEncumbered, mayAttack, movesForward, movesStraight, hasStamina, isSprintingNow: GUESS(low)
// PlayerCharacter::unk2B8, PlayerControls::unk00, PlayerFlags::unk5_5, PlayerFlags::unk5_6, PlayerFlags::unk5_7, PlayerFlags::unk6: GUESS(low)
// TESObjectREFR, TESObjectREFR::data, TESObjectREFR::parentCell, TESObjectREFR::loadedData, TESObjectREFR::refScale, TESObjectREFR::modelState, TESObjectREFR::preDestroyed, OBJ_REFR, OBJ_REFR::objectReference, OBJ_REFR::angle, OBJ_REFR::location, LOADED_REF_DATA, TESObjectCELL: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); partial views, the last members of a reference stand 8 bytes further on in this build
// BSAnimationGraphEvent, IAnimationGraphManagerHolder: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT) EXE_RTTI; partial views, the bases of a reference as the run-time type information of the image has them
// Actor, Actor::boolBits, Actor::updateTargetTimer, Actor::criticalStage, Actor::currentProcess, AIProcess, MagicTarget, MagicTarget::SpellDispelData, MagicTarget::postUpdateDispelList, MagicTarget::flags, ActorValueOwner, ActorState, ActorState::ActorState1, ActorState::ActorState2, actorState1, actorState2, IMovementState, IMovementInterface, IPostAnimationChannelUpdateFunctor, BSTransformDeltaEvent, bhkCharacterMoveFinishEvent: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT) EXE_RTTI; partial views, the bases of an actor as the run-time type information of the image has them
// movingBack, movingForward, movingRight, movingLeft, walking, running, sprinting, sneaking, swimming, sitSleepState, flyState, lifeState, knockState, meleeAttackState, ActorState1::unk04, ActorState1::unk11, talkingToPlayer, forceRun, forceSneak, headTracking, reanimating, weaponState, wantBlocking, flightBlocked, recoil, allowFlying, staggered, ActorState2::unk14, ACTOR_LIFE_STATE, ATTACK_STATE_ENUM, FLY_STATE, KNOCK_STATE_ENUM, SIT_SLEEP_STATE, WEAPON_STATE: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// PlayerCharacter, Character: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT) EXE_RTTI; partial views, the event bases of the player are left out
// TESObjectREFR::unk*, Actor::unk*: GUESS(low)
// ActorValue, ATTACK_STATE_ENUM::kNone: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// BSTEventSink, BSTEventSource, BSEventNotifyControl: declared and labelled in the included headers
#pragma once

#include <cmath>
#include <cstddef>
#include <cstdint>

#include "skyrim_shared/forms/TESForm.h"
#include "skyrim_shared/refs/BSPointerHandleLookup.h"
#include "declarations/BSTEventSink.h"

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
    bool GetWantSprinting();  // callee at 0x6aec50; guess: whether the animation graph says that it sprints; HasSyncSprint in the merged unit of that address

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

enum class ActorValue : std::uint32_t
{
    kStamina = 26
};

enum class ATTACK_STATE_ENUM : std::uint32_t
{
    kNone = 0
};

class BSTransformDeltaEvent;
class bhkCharacterMoveFinishEvent;
class AIProcess;
enum class ACTOR_LIFE_STATE : std::uint32_t;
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
    virtual float GetActorValue(ActorValue a_akValue);  // 01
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

    // The bit of the sprinting state in the first word.
    static constexpr std::uint16_t kSprinting = 1 << 8;

    bool DoGetMoveModeBits(std::uint16_t a_bits) const;  // callee at 0x6e1530
    ATTACK_STATE_ENUM GetAttackState() const { return actorState1.meleeAttackState; }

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
    bool GetMount(NiPointer<Actor>& a_outMount);  // callee at 0x6d3890
    bool IsRunning() const;                       // callee at 0x6742a0
    bool IsBlocking() const;                      // callee at 0x6aef60
    bool IsOverEncumbered() const;                // callee at 0x685fc0
    bool Function674890() const;                  // callee at 0x674890; a state in which the mount cannot sprint
    bool IsAttacking() const { return GetAttackState() != ATTACK_STATE_ENUM::kNone; }

    std::uint32_t boolBits;           // 0E8
    float         updateTargetTimer;  // 0EC
    std::uint32_t criticalStage;      // 0F0
    std::uint32_t unk0F4;             // 0F4
    AIProcess*    currentProcess;     // 0F8
    std::uint64_t unk100[55];         // 100
};
static_assert(offsetof(Actor, currentProcess) == 0xF8, "Actor::currentProcess offset");
static_assert(sizeof(Actor) == 0x2B8, "Actor size");

class Character : public Actor
{
};

// Partial view: the event bases after the first base are left out.
class PlayerCharacter : public Character
{
public:
    struct PlayerFlags
    {
        bool travelUseDoor : 1;                    // 0:0
        bool fastTraveling : 1;                    // 0:1
        bool overAutoAimTarget : 1;                // 0:2
        bool showQuestItems : 1;                   // 0:3
        bool unk0_4 : 1;                           // 0:4
        bool hasQueuedEquipAnim : 1;               // 0:5
        bool escaping : 1;                         // 0:6
        bool forceQuestTargetRepath : 1;           // 0:7
        bool unk1_0 : 1;                           // 1:0
        bool unk1_1 : 1;                           // 1:1
        bool sleeping : 1;                         // 1:2
        bool unk1_3 : 1;                           // 1:3
        bool unk1_4 : 1;                           // 1:4
        bool unk1_5 : 1;                           // 1:5
        bool greetingPlayer : 1;                   // 1:6
        bool unk1_7 : 1;                           // 1:7
        bool unk2_0 : 1;                           // 2:0
        bool aiControlledToPos : 1;                // 2:1
        bool aiControlledFromPos : 1;              // 2:2
        bool aiControlledPackage : 1;              // 2:3
        bool returnToLastKnownGoodPosition : 1;    // 2:4
        bool isBeingChased : 1;                    // 2:5
        bool unk2_6 : 1;                           // 2:6
        bool unk2_7 : 1;                           // 2:7
        bool isInThirdPersonMode : 1;              // 3:0
        bool unk3_1 : 1;                           // 3:1
        bool unk3_2 : 1;                           // 3:2
        bool unk3_3 : 1;                           // 3:3
        bool target3DDistant : 1;                  // 3:4
        bool isInCombat : 1;                       // 3:5
        bool attemptedYieldInCurrentCombat : 1;    // 3:6
        bool unk3_7 : 1;                           // 3:7
        bool isLoading : 1;                        // 4:0
        bool shouldUpdateCrosshair : 1;            // 4:1
        bool unk4_2 : 1;                           // 4:2
        bool healthTutorialShown : 1;              // 4:3
        bool magickaTutorialShown : 1;             // 4:4
        bool staminaTutorialShown : 1;             // 4:5
        bool goToJailQueued : 1;                   // 4:6
        bool unk4_7 : 1;                           // 4:7
        bool isSprinting : 1;                      // 5:0
        bool isSungazing : 1;                      // 5:1
        bool dragonRideTargetLocked : 1;           // 5:2
        bool everModded : 1;                       // 5:3
        bool servingJailTime : 1;                  // 5:4
        bool unk5_5 : 1;                           // 5:5
        bool unk5_6 : 1;                           // 5:6
        bool unk5_7 : 1;                           // 5:7
        std::uint16_t unk6;                        // 6
    };
    static_assert(sizeof(PlayerFlags) == 0x8, "PlayerFlags size");

    void UpdateControllerSprint();  // compared: 0x761490

    std::uint64_t unk2B8[294];   // 2B8
    PlayerFlags   playerFlags;   // BE8
};

enum DEFAULT_OBJECT : std::uint32_t
{
    kActionSprintStart = 65,
    kActionSprintStop = 66
};

class ActionInput
{
public:
    enum ACTIONPRIORITY : std::int32_t
    {
        kTry = 2
    };
};

struct NiPoint2
{
    float x;  // 0
    float y;  // 4
};

// What the movement and look controls ask for. Partial view.
struct PlayerControlsData
{
    NiPoint2 moveInputVec;  // 00
    NiPoint2 lookInputVec;  // 08
    NiPoint2 prevMoveVec;   // 10
    NiPoint2 prevLookVec;   // 18
};

// Partial view: the bases, four event sinks and a singleton, are left out; unk00 covers them.
class PlayerControls
{
public:
    bool DoAction(DEFAULT_OBJECT a_action, ActionInput::ACTIONPRIORITY a_priority);  // callee at 0x7ae440

    std::uint32_t      unk00[9];  // 00
    PlayerControlsData data;      // 24
};
static_assert(offsetof(PlayerControls, data) == 0x24, "PlayerControls::data offset");

extern PlayerControls* g_playerControls31a5698;  // rva: 0x31a5698

// A named number that a setting file can change.
class Setting
{
public:
    union Data
    {
        bool          b;
        std::int32_t  i;
        std::uint32_t u;
        float         f;
        char*         s;
    };

    virtual ~Setting();     // 00
    virtual bool Unk_01();  // 01

    Data  data;  // 08
    char* name;  // 10
};
static_assert(sizeof(Setting) == 0x18, "Setting size");

extern Setting g_setting20b82d8;  // rva: 0x20b82d8; guess: how far to the side the stick may point while sprinting
