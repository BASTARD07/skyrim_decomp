// Source exposure: mixed (the pinned image listing; sibling sources; community declarations; CrashLogger PDB names; the image's run-time type information).
// Code origin: adapted from f4blk_140f40000_b_f2.cpp:154 and f4blk_140f40000_8_f2.cpp:513; offsets, sizes and order come from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140f40000_b_f2.cpp:154
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140f40000_8_f2.cpp:513
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140ec0000_0_f2.cpp:158
// AttackBlockHandler::HandleRightAttackEvent, AttackBlockHandler::HandleMagicEvent, AttackBlockHandler::HandlePowerAttacks: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// AttackBlockHandler::eCheckForPowerAttack, AttackBlockHandler::uiNumPowerAttacks, AttackBlockHandler::pInitialDelay, AttackBlockHandler::pSubsequentDelay, POWER_ATTACK_STATE, PAS_NONE, PAS_RIGHT: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// ButtonEvent::QJustPressed, ButtonEvent::QHeldDown, ButtonEvent::QReleased, Actor::WantsBlocking, PlayerControls::DoAction, ActionInput, ActionInput::ACTIONPRIORITY, ActionInput::kTry: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// AttackBlockHandler, ButtonEvent, ButtonEvent::value, ButtonEvent::heldDownSecs, DrawWeaponMagicHands, a_draw, kDrawn, Setting: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// InputEvent, InputEvent::~InputEvent, HasIDCode, QUserEvent, device, eventType, next, IDEvent, userEvent, idCode, BSFixedString: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// a_event, MagicSystem, MagicSystem::CastingSource, MagicSystem::CastingSource::kRightHand, kLeftHand, kOther, kInstant, DEFAULT_OBJECT, kActionRightAttack, kActionRightRelease, PlayerControls: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// Actor::HasCastableSpell: CRASHLOGGER_PDB(59818@2026.10.24)
// PlayerCharacter::Function7513d0, PlayerCharacter::Function751460, PlayerCharacter::Function7514f0, a_source, a_heldSecs, a_value, a_action, a_priority, g_player3230778, g_playerControls31a5698: GUESS(low)
// g_powerAttackInitialDelay20b8350, g_powerAttackSubsequentDelay20b8368, g_powerBashInitialDelay20b8380, g_powerBashSubsequentDelay20b8398, unk*, Slot*: GUESS(low)
// Adapted bodies: ButtonEvent::QJustPressed, QHeldDown and QReleased, after f4blk_140f40000_b_f2.cpp; Actor::WantsBlocking, after the wantBlocking read in f4blk_140f40000_8_f2.cpp:513.
// TESObjectREFR, TESObjectREFR::data, TESObjectREFR::parentCell, TESObjectREFR::loadedData, TESObjectREFR::refScale, TESObjectREFR::modelState, TESObjectREFR::preDestroyed, OBJ_REFR, OBJ_REFR::objectReference, OBJ_REFR::angle, OBJ_REFR::location, LOADED_REF_DATA, TESObjectCELL: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); partial views, the last members of a reference stand 8 bytes further on in this build
// BSAnimationGraphEvent, IAnimationGraphManagerHolder: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT) EXE_RTTI; partial views, the bases of a reference as the run-time type information of the image has them
// Actor, Actor::boolBits, Actor::updateTargetTimer, Actor::criticalStage, Actor::currentProcess, AIProcess, MagicTarget, MagicTarget::SpellDispelData, MagicTarget::postUpdateDispelList, MagicTarget::flags, ActorValueOwner, ActorState, ActorState::ActorState1, ActorState::ActorState2, actorState1, actorState2, IMovementState, IMovementInterface, IPostAnimationChannelUpdateFunctor, BSTransformDeltaEvent, bhkCharacterMoveFinishEvent: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT) EXE_RTTI; partial views, the bases of an actor as the run-time type information of the image has them
// movingBack, movingForward, movingRight, movingLeft, walking, running, sprinting, sneaking, swimming, sitSleepState, flyState, lifeState, knockState, meleeAttackState, ActorState1::unk04, ActorState1::unk11, talkingToPlayer, forceRun, forceSneak, headTracking, reanimating, weaponState, wantBlocking, flightBlocked, recoil, allowFlying, staggered, ActorState2::unk14, ACTOR_LIFE_STATE, ATTACK_STATE_ENUM, FLY_STATE, KNOCK_STATE_ENUM, SIT_SLEEP_STATE, WEAPON_STATE: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// PlayerCharacter, Character: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT) EXE_RTTI; partial views, the event bases of the player are left out
// TESObjectREFR::Slot*, TESObjectREFR::unk*, Actor::unk*, Actor::Slot*: GUESS(low)
// BSFixedString::_data: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// PlayerInputHandler, PlayerInputHandler::CanProcess, inputEventHandlingEnabled, HeldStateHandler, heldStateActive, triggerReleaseEvent: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT) EXE_RTTI
// AttackBlockHandler::string*: GUESS(low); as in the merged AttackBlockHandler_7b19c0.h, which also has the size of the class
// NiPoint3, NiPoint3::x, NiPoint3::y, NiPoint3::z: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// BSTEventSink, BSTEventSource, BSEventNotifyControl, BSHandleRefObject, TESForm: declared and labelled in the included headers
#pragma once

#include <cstddef>
#include <cstdint>

#include "declarations/BSTEventSink.h"
#include "skyrim_shared/forms/TESForm.h"
#include "skyrim_shared/refs/BSPointerHandleLookup.h"

namespace MagicSystem
{
    enum class CastingSource
    {
        kLeftHand = 0,
        kRightHand = 1,
        kOther = 2,
        kInstant = 3
    };
}

enum DEFAULT_OBJECT : std::uint32_t
{
    kActionRightAttack = 49,
    kActionRightRelease = 51
};

class ActionInput
{
public:
    enum ACTIONPRIORITY : std::int32_t
    {
        kTry = 2
    };
};

// A pooled string.
class BSFixedString
{
public:
    const char* _data;  // 00
};

class InputEvent
{
public:
    virtual ~InputEvent();                           // 00
    virtual bool                 HasIDCode() const;   // 01
    virtual const BSFixedString& QUserEvent() const;  // 02

    std::uint32_t device;     // 08
    std::uint32_t eventType;  // 0C
    InputEvent*   next;       // 10
};
static_assert(sizeof(InputEvent) == 0x18, "InputEvent size");

class IDEvent : public InputEvent
{
public:
    BSFixedString userEvent;  // 18
    std::uint32_t idCode;     // 20
    std::uint32_t unk24;      // 24
};
static_assert(sizeof(IDEvent) == 0x28, "IDEvent size");

// A button and how long it has been down.
class ButtonEvent : public IDEvent
{
public:
    // Pressed in this frame.
    bool QJustPressed() const { return value != 0.0f && heldDownSecs == 0.0f; }
    // Still pressed.
    bool QHeldDown() const { return value != 0.0f && heldDownSecs >= 0.0f; }
    // Let go in this frame.
    bool QReleased() const { return value == 0.0f && heldDownSecs >= 0.0f; }

    float value;         // 28
    float heldDownSecs;  // 2C
};
static_assert(sizeof(ButtonEvent) == 0x30, "ButtonEvent size");

enum class WEAPON_STATE : std::uint32_t
{
    kDrawn = 3
};

struct LOADED_REF_DATA;
struct BSAnimationGraphEvent;
class TESObjectCELL;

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

// Partial view: the virtual functions after the last one here are left out.
class IAnimationGraphManagerHolder
{
public:
    virtual ~IAnimationGraphManagerHolder();  // 00
};

// A placed reference.
class TESObjectREFR :
    public TESForm,                               // 00
    public BSHandleRefObject,                     // 20
    public BSTEventSink<BSAnimationGraphEvent>,   // 30
    public IAnimationGraphManagerHolder           // 38
{
public:
    ~TESObjectREFR() override;  // 00
    virtual void Slot3B();  // 3B
    virtual void Slot3C();  // 3C
    virtual void Slot3D();  // 3D
    virtual void Slot3E();  // 3E
    virtual void Slot3F();  // 3F
    virtual void Slot40();  // 40
    virtual void Slot41();  // 41
    virtual void Slot42();  // 42
    virtual void Slot43();  // 43
    virtual void Slot44();  // 44
    virtual void Slot45();  // 45
    virtual void Slot46();  // 46
    virtual void Slot47();  // 47
    virtual void Slot48();  // 48
    virtual void Slot49();  // 49
    virtual void Slot4A();  // 4A
    virtual void Slot4B();  // 4B
    virtual void Slot4C();  // 4C
    virtual void Slot4D();  // 4D
    virtual void Slot4E();  // 4E
    virtual void Slot4F();  // 4F
    virtual void Slot50();  // 50
    virtual void Slot51();  // 51
    virtual void Slot52();  // 52
    virtual void Slot53();  // 53
    virtual void Slot54();  // 54
    virtual void Slot55();  // 55
    virtual void Slot56();  // 56
    virtual void Slot57();  // 57
    virtual void Slot58();  // 58
    virtual void Slot59();  // 59
    virtual void Slot5A();  // 5A
    virtual void Slot5B();  // 5B
    virtual void Slot5C();  // 5C
    virtual void Slot5D();  // 5D
    virtual void Slot5E();  // 5E
    virtual void Slot5F();  // 5F
    virtual void Slot60();  // 60
    virtual void Slot61();  // 61
    virtual void Slot62();  // 62
    virtual void Slot63();  // 63
    virtual void Slot64();  // 64
    virtual void Slot65();  // 65
    virtual void Slot66();  // 66
    virtual void Slot67();  // 67
    virtual void Slot68();  // 68
    virtual void Slot69();  // 69
    virtual void Slot6A();  // 6A
    virtual void Slot6B();  // 6B
    virtual void Slot6C();  // 6C
    virtual void Slot6D();  // 6D
    virtual void Slot6E();  // 6E
    virtual void Slot6F();  // 6F
    virtual void Slot70();  // 70
    virtual void Slot71();  // 71
    virtual void Slot72();  // 72
    virtual void Slot73();  // 73
    virtual void Slot74();  // 74
    virtual void Slot75();  // 75
    virtual void Slot76();  // 76
    virtual void Slot77();  // 77
    virtual void Slot78();  // 78
    virtual void Slot79();  // 79
    virtual void Slot7A();  // 7A
    virtual void Slot7B();  // 7B
    virtual void Slot7C();  // 7C
    virtual void Slot7D();  // 7D
    virtual void Slot7E();  // 7E
    virtual void Slot7F();  // 7F
    virtual void Slot80();  // 80
    virtual void Slot81();  // 81
    virtual void Slot82();  // 82
    virtual void Slot83();  // 83
    virtual void Slot84();  // 84
    virtual void Slot85();  // 85
    virtual void Slot86();  // 86
    virtual void Slot87();  // 87
    virtual void Slot88();  // 88
    virtual void Slot89();  // 89
    virtual void Slot8A();  // 8A
    virtual void Slot8B();  // 8B
    virtual void Slot8C();  // 8C
    virtual void Slot8D();  // 8D
    virtual void Slot8E();  // 8E
    virtual void Slot8F();  // 8F
    virtual void Slot90();  // 90
    virtual void Slot91();  // 91
    virtual void Slot92();  // 92
    virtual void Slot93();  // 93
    virtual void Slot94();  // 94
    virtual void Slot95();  // 95
    virtual void Slot96();  // 96
    virtual void Slot97();  // 97
    virtual void Slot98();  // 98
    virtual void Slot99();  // 99
    virtual void Slot9A();  // 9A
    virtual void Slot9B();  // 9B
    virtual void Slot9C();  // 9C
    virtual void Slot9D();  // 9D
    virtual void Slot9E();  // 9E
    virtual void Slot9F();  // 9F
    virtual void SlotA0();  // A0
    virtual void SlotA1();  // A1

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
enum class FLY_STATE : std::uint32_t;
enum class KNOCK_STATE_ENUM : std::uint32_t;
enum class SIT_SLEEP_STATE : std::uint32_t;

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
    ~Actor() override;  // 00
    virtual void SlotA2();  // A2
    virtual void SlotA3();  // A3
    virtual void SlotA4();  // A4
    virtual void SlotA5();  // A5
    virtual void DrawWeaponMagicHands(bool a_draw);  // A6

    bool HasCastableSpell(MagicSystem::CastingSource a_source);  // callee at 0x6d6d00; HasSelectedSpell in the merged unit of that address
    // Whether the actor means to block.
    bool WantsBlocking() const { return actorState2.wantBlocking; }

    std::uint32_t boolBits;           // 0E8
    float         updateTargetTimer;  // 0EC
    std::uint32_t criticalStage;      // 0F0
    std::uint32_t unk0F4;             // 0F4
    AIProcess*    currentProcess;     // 0F8
};
static_assert(offsetof(Actor, currentProcess) == 0xF8, "Actor::currentProcess offset");

class Character : public Actor
{
};

// Partial view: the event bases after the first base are left out.
class PlayerCharacter : public Character
{
public:
    // guess: these three keep the list of bow shots: begin one, set the open ones' value, end one.
    void Function7513d0();               // callee at 0x7513d0
    void Function751460(float a_value);  // callee at 0x751460
    void Function7514f0();               // callee at 0x7514f0
};

// The player's control handler. Partial view: the bases, four event sinks and a singleton, and the members are left out.
class PlayerControls
{
public:
    bool DoAction(DEFAULT_OBJECT a_action, ActionInput::ACTIONPRIORITY a_priority);  // callee at 0x7ae440
};

class Setting;

extern PlayerCharacter* g_player3230778;                       // data at 0x3230778
extern PlayerControls*  g_playerControls31a5698;               // data at 0x31a5698
extern Setting          g_powerAttackInitialDelay20b8350;      // data at 0x20b8350
extern Setting          g_powerAttackSubsequentDelay20b8368;   // data at 0x20b8368
extern Setting          g_powerBashInitialDelay20b8380;        // data at 0x20b8380
extern Setting          g_powerBashSubsequentDelay20b8398;     // data at 0x20b8398

// One kind of input that the player's controls pass on.
class PlayerInputHandler
{
public:
    virtual ~PlayerInputHandler();                     // 00
    virtual bool CanProcess(InputEvent* a_event) = 0;  // 01
    virtual void Slot02();                             // 02
    virtual void Slot03();                             // 03
    virtual void Slot04();                             // 04
    virtual void Slot05();                             // 05
    virtual void Slot06();                             // 06

    bool          inputEventHandlingEnabled;  // 08
    std::uint8_t  unk09;                      // 09
    std::uint16_t unk0A;                      // 0A
    std::uint32_t unk0C;                      // 0C
};
static_assert(sizeof(PlayerInputHandler) == 0x10, "PlayerInputHandler size");

// Input from a button that may be held.
class HeldStateHandler : public PlayerInputHandler
{
public:
    ~HeldStateHandler() override;  // 00
    virtual void Slot07();         // 07
    virtual void Slot08();         // 08

    bool          heldStateActive;      // 10
    bool          triggerReleaseEvent;  // 11
    std::uint16_t unk12;                // 12
    std::uint32_t unk14;                // 14
};
static_assert(sizeof(HeldStateHandler) == 0x18, "HeldStateHandler size");

// Turns the attack buttons into attacks, blocks and spells.
struct AttackBlockHandler : public HeldStateHandler
{
    ~AttackBlockHandler() override;                // 00
    bool CanProcess(InputEvent* a_event) override;  // 01
    void Slot02() override;                        // 02
    void Slot06() override;                        // 06
    void Slot07() override;                        // 07
    void Slot08() override;                        // 08

    // Which hand's button may turn into a power attack when it is held.
    enum POWER_ATTACK_STATE : std::uint32_t
    {
        PAS_NONE = 0,
        PAS_RIGHT = 2
    };

    void HandleRightAttackEvent(const ButtonEvent* a_event);  // compared: 0x7b42a0

    void HandleMagicEvent(const ButtonEvent* a_event, MagicSystem::CastingSource a_source);  // callee at 0x7b3fe0
    void HandlePowerAttacks(float a_heldSecs);                                               // callee at 0x7b41f0

    BSFixedString      string18;              // 18
    BSFixedString      string20;              // 20
    BSFixedString      string28;              // 28
    BSFixedString      string30;              // 30
    BSFixedString      string38;              // 38
    BSFixedString      string40;              // 40
    BSFixedString      string48;              // 48
    BSFixedString      string50;              // 50
    std::uint64_t      unk58;                 // 58
    BSFixedString      string60;              // 60
    std::uint64_t      unk68[4];              // 68
    BSFixedString      string88;              // 88
    std::uint64_t      unk90;                 // 90
    std::uint32_t      unk98;                 // 98
    POWER_ATTACK_STATE eCheckForPowerAttack;  // 9C
    std::uint32_t      uiNumPowerAttacks;     // A0
    std::uint32_t      unkA4;                 // A4
    const Setting*     pInitialDelay;         // A8
    const Setting*     pSubsequentDelay;      // B0
    std::uint64_t      unkB8;                 // B8
};
static_assert(sizeof(AttackBlockHandler) == 0xC0, "AttackBlockHandler size");
static_assert(offsetof(AttackBlockHandler, eCheckForPowerAttack) == 0x9C, "AttackBlockHandler::eCheckForPowerAttack offset");
static_assert(offsetof(AttackBlockHandler, pInitialDelay) == 0xA8, "AttackBlockHandler::pInitialDelay offset");
