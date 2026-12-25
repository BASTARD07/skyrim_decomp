// Source exposure: mixed (community declarations; CrashLogger PDB names; sibling sources; the pinned image listing).
// Code origin: drafted from the pinned image listing before f4blk_140ec0000_0_f2.cpp:158 was read; names from it are labelled.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140ec0000_0_f2.cpp:158
// TESForm comes from the merged skyrim_shared/forms/TESForm.h, BSHandleRefObject and NiPointer from skyrim_shared/refs/BSPointerHandleLookup.h.
// OBJ_REFR, objectReference, angle, location, NiPoint3, x, y, z, TESObjectREFR, TESObjectREFR::data, parentCell, MagicTarget, MagicTarget::~MagicTarget, ActorValueOwner, ActorValueOwner::~ActorValueOwner, ActorState, ActorState::~ActorState, ActorState1, actorState1, actorState2, Actor, currentProcess: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); partial views
// ActorValueOwner::GetActorValue, a_akValue, ActorValue, kStamina: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// ATTACK_STATE_ENUM, kNone, ActorState::GetAttackState, movingBack, movingForward, movingRight, movingLeft, ActorState1::unk04, walking, running, sprinting, sneaking, swimming, ActorState1::unk11, sitSleepState, flyState, lifeState, knockState, meleeAttackState: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// Actor::GetMount, a_outMount, Actor::IsAttacking, Actor::IsOverEncumbered, Actor::IsBlocking, PlayerCharacter, PlayerCharacter::PlayerFlags, playerFlags, PlayerControls, PlayerControls::data, PlayerControlsData, moveInputVec, lookInputVec, prevMoveVec, prevLookVec, NiPoint2, NiPoint2::x, NiPoint2::y, DEFAULT_OBJECT, kActionSprintStart, kActionSprintStop, Setting, Setting::~Setting, Setting::Data, Setting::data, Setting::name, b, i, u, f, s: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// travelUseDoor, fastTraveling, overAutoAimTarget, showQuestItems, hasQueuedEquipAnim, escaping, forceQuestTargetRepath, sleeping, greetingPlayer, aiControlledToPos, aiControlledFromPos, aiControlledPackage, returnToLastKnownGoodPosition, isBeingChased, isInThirdPersonMode, target3DDistant, isInCombat, attemptedYieldInCurrentCombat, isLoading, shouldUpdateCrosshair, healthTutorialShown, magickaTutorialShown, staminaTutorialShown, goToJailQueued, isSprinting, isSungazing, dragonRideTargetLocked, everModded, servingJailTime, PlayerFlags::unk0_4, PlayerFlags::unk1_0, PlayerFlags::unk1_1, PlayerFlags::unk1_3, PlayerFlags::unk1_4, PlayerFlags::unk1_5, PlayerFlags::unk1_7, PlayerFlags::unk2_0, PlayerFlags::unk2_6, PlayerFlags::unk2_7, PlayerFlags::unk3_1, PlayerFlags::unk3_2, PlayerFlags::unk3_3, PlayerFlags::unk3_7, PlayerFlags::unk4_2, PlayerFlags::unk4_7: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// ActionInput, ActionInput::ACTIONPRIORITY, ActionInput::kTry, PlayerControls::DoAction, PlayerCharacter::UpdateControllerSprint, TESObjectREFR::GetWantSprinting: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// ActorState::DoGetMoveModeBits, Actor::IsRunning: CRASHLOGGER_PDB(59818@2026.10.24)
// ActorState::kSprinting, a_bits, Actor::Function674890, ActorValueOwner::Slot*, a_action, a_priority, g_playerControls31a5698, g_setting20b82d8, mount, controls, wasSprinting, sprints, runs, blocks, isMoving, isBusy, isOverEncumbered, mayAttack, movesForward, movesStraight, hasStamina, isSprintingNow: GUESS(low)
// MagicTarget::unk08, MagicTarget::unk10, TESObjectREFR::unk30, TESObjectREFR::unk38, TESObjectREFR::unk68, Actor::unkD0, Actor::unk100, PlayerCharacter::unk2B8, PlayerControls::unk00, PlayerFlags::unk5_5, PlayerFlags::unk5_6, PlayerFlags::unk5_7, PlayerFlags::unk6: GUESS(low)
#pragma once

#include <cmath>
#include <cstddef>
#include <cstdint>

#include "skyrim_shared/forms/TESForm.h"
#include "skyrim_shared/refs/BSPointerHandleLookup.h"

struct NiPoint3
{
    float x;  // 00
    float y;  // 04
    float z;  // 08
};

// The base object of a reference, its angle and its place.
struct OBJ_REFR
{
    TESBoundObject* objectReference;  // 00
    NiPoint3        angle;            // 08
    NiPoint3        location;         // 14
};
static_assert(sizeof(OBJ_REFR) == 0x20, "OBJ_REFR size");

class TESObjectREFR : public TESForm, public BSHandleRefObject
{
public:
    bool GetWantSprinting();  // callee at 0x6aec50; guess: whether the animation graph says that it sprints

    std::uint64_t unk30;       // 30
    std::uint64_t unk38;       // 38
    OBJ_REFR      data;        // 40
    void*         parentCell;  // 60
    std::uint64_t unk68[7];    // 68
};
static_assert(sizeof(TESObjectREFR) == 0xA0, "TESObjectREFR size");

class MagicTarget
{
public:
    virtual ~MagicTarget();  // 00

    std::uint64_t unk08;  // 08
    std::uint64_t unk10;  // 10
};
static_assert(sizeof(MagicTarget) == 0x18, "MagicTarget size");

enum class ActorValue : std::uint32_t
{
    kStamina = 26
};

class ActorValueOwner
{
public:
    virtual ~ActorValueOwner();                   // 00
    virtual float GetActorValue(ActorValue a_akValue);  // 01
    virtual void Slot02();                        // 02
    virtual void Slot03();                        // 03
    virtual void Slot04();                        // 04
    virtual void Slot05();                        // 05
    virtual void Slot06();                        // 06
    virtual void Slot07();                        // 07
    virtual void Slot08();                        // 08
};

enum class ATTACK_STATE_ENUM : std::uint32_t
{
    kNone = 0
};

class ActorState
{
public:
    struct ActorState1
    {
        std::uint32_t movingBack : 1;        // 0:00
        std::uint32_t movingForward : 1;     // 0:01
        std::uint32_t movingRight : 1;       // 0:02
        std::uint32_t movingLeft : 1;        // 0:03
        std::uint32_t unk04 : 2;             // 0:04
        std::uint32_t walking : 1;           // 0:06
        std::uint32_t running : 1;           // 0:07
        std::uint32_t sprinting : 1;         // 0:08
        std::uint32_t sneaking : 1;          // 0:09
        std::uint32_t swimming : 1;          // 0:10
        std::uint32_t unk11 : 3;             // 0:11
        std::uint32_t sitSleepState : 4;     // 0:14
        std::uint32_t flyState : 3;          // 0:18
        std::uint32_t lifeState : 4;         // 0:21
        std::uint32_t knockState : 3;        // 0:25
        std::uint32_t meleeAttackState : 4;  // 0:28
    };
    static_assert(sizeof(ActorState1) == 0x4, "ActorState1 size");

    // The bit of the sprinting state in the first word.
    static constexpr std::uint16_t kSprinting = 1 << 8;

    virtual ~ActorState();  // 00

    bool DoGetMoveModeBits(std::uint16_t a_bits) const;  // callee at 0x6e1530

    ATTACK_STATE_ENUM GetAttackState() const { return static_cast<ATTACK_STATE_ENUM>(actorState1.meleeAttackState); }

    ActorState1   actorState1;  // 08
    std::uint32_t actorState2;  // 0C
};
static_assert(sizeof(ActorState) == 0x10, "ActorState size");

class Actor : public TESObjectREFR, public MagicTarget, public ActorValueOwner, public ActorState
{
public:
    bool GetMount(NiPointer<Actor>& a_outMount);  // callee at 0x6d3890
    bool IsRunning() const;                       // callee at 0x6742a0
    bool IsBlocking() const;                      // callee at 0x6aef60
    bool IsOverEncumbered() const;                // callee at 0x685fc0
    bool Function674890() const;                  // callee at 0x674890; a state in which the mount cannot sprint

    bool IsAttacking() const { return GetAttackState() != ATTACK_STATE_ENUM::kNone; }

    std::uint64_t unkD0[5];        // D0
    void*         currentProcess;  // F8
    std::uint64_t unk100[55];      // 100
};
static_assert(sizeof(Actor) == 0x2B8, "Actor size");

class PlayerCharacter : public Actor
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
static_assert(offsetof(PlayerCharacter, playerFlags) == 0xBE8, "PlayerCharacter::playerFlags offset");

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

// Partial view: the event sinks before the control data are not named.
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

    virtual ~Setting();  // 00

    Data  data;  // 08
    char* name;  // 10
};
static_assert(sizeof(Setting) == 0x18, "Setting size");

extern Setting g_setting20b82d8;  // rva: 0x20b82d8; guess: how far to the side the stick may point while sprinting
