// Source exposure: mixed (the pinned image listing; sibling sources; community declarations; CrashLogger PDB names).
// Code origin: adapted from f4blk_140f40000_b_f2.cpp:154 and f4blk_140f40000_8_f2.cpp:513; offsets, sizes and order come from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140f40000_b_f2.cpp:154
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140f40000_8_f2.cpp:513
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140ec0000_0_f2.cpp:158
// AttackBlockHandler::HandleRightAttackEvent, AttackBlockHandler::HandleMagicEvent, AttackBlockHandler::HandlePowerAttacks: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// AttackBlockHandler::eCheckForPowerAttack, AttackBlockHandler::uiNumPowerAttacks, AttackBlockHandler::pInitialDelay, AttackBlockHandler::pSubsequentDelay, POWER_ATTACK_STATE, PAS_NONE, PAS_RIGHT: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// ButtonEvent::QJustPressed, ButtonEvent::QHeldDown, ButtonEvent::QReleased, Actor::WantsBlocking, PlayerControls::DoAction, ActionInput, ActionInput::ACTIONPRIORITY, ActionInput::kTry: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// AttackBlockHandler, ButtonEvent, ButtonEvent::value, ButtonEvent::heldDownSecs, PlayerCharacter, Actor, DrawWeaponMagicHands, a_draw, ActorState2, weaponState, wantBlocking, actorState2, WEAPON_STATE, kDrawn, Setting: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// InputEvent, InputEvent::~InputEvent, HasIDCode, QUserEvent, device, eventType, next, IDEvent, userEvent, idCode, BSFixedString: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// a_event, MagicSystem, MagicSystem::CastingSource, MagicSystem::kRightHand, DEFAULT_OBJECT, kActionRightAttack, kActionRightRelease, PlayerControls: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// Actor::HasCastableSpell: CRASHLOGGER_PDB(59818@2026.10.24)
// PlayerCharacter::Function7513d0, PlayerCharacter::Function751460, PlayerCharacter::Function7514f0, a_source, a_heldSecs, a_value, a_action, a_priority, g_player3230778, g_playerControls31a5698: GUESS(low)
// g_powerAttackInitialDelay20b8350, g_powerAttackSubsequentDelay20b8368, g_powerBashInitialDelay20b8380, g_powerBashSubsequentDelay20b8398, unk*, Slot*: GUESS(low)
// Adapted bodies: ButtonEvent::QJustPressed, QHeldDown and QReleased, after f4blk_140f40000_b_f2.cpp; Actor::WantsBlocking, after the wantBlocking read in f4blk_140f40000_8_f2.cpp:513.
#pragma once

#include <cstddef>
#include <cstdint>

namespace MagicSystem
{
    enum CastingSource : std::uint32_t
    {
        kRightHand = 1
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
    const char* data;  // 00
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

enum WEAPON_STATE : std::uint32_t
{
    kDrawn = 3
};

struct ActorState2
{
    std::uint32_t unk00 : 5;
    WEAPON_STATE  weaponState : 3;
    std::uint32_t wantBlocking : 1;
    std::uint32_t unk09 : 23;
};

// Partial view: an actor.
class Actor
{
public:
    virtual ~Actor();  // 00
    virtual void Slot01(); virtual void Slot02(); virtual void Slot03(); virtual void Slot04(); virtual void Slot05(); virtual void Slot06();
    virtual void Slot07(); virtual void Slot08(); virtual void Slot09(); virtual void Slot0A(); virtual void Slot0B(); virtual void Slot0C();
    virtual void Slot0D(); virtual void Slot0E(); virtual void Slot0F(); virtual void Slot10(); virtual void Slot11(); virtual void Slot12();
    virtual void Slot13(); virtual void Slot14(); virtual void Slot15(); virtual void Slot16(); virtual void Slot17(); virtual void Slot18();
    virtual void Slot19(); virtual void Slot1A(); virtual void Slot1B(); virtual void Slot1C(); virtual void Slot1D(); virtual void Slot1E();
    virtual void Slot1F(); virtual void Slot20(); virtual void Slot21(); virtual void Slot22(); virtual void Slot23(); virtual void Slot24();
    virtual void Slot25(); virtual void Slot26(); virtual void Slot27(); virtual void Slot28(); virtual void Slot29(); virtual void Slot2A();
    virtual void Slot2B(); virtual void Slot2C(); virtual void Slot2D(); virtual void Slot2E(); virtual void Slot2F(); virtual void Slot30();
    virtual void Slot31(); virtual void Slot32(); virtual void Slot33(); virtual void Slot34(); virtual void Slot35(); virtual void Slot36();
    virtual void Slot37(); virtual void Slot38(); virtual void Slot39(); virtual void Slot3A(); virtual void Slot3B(); virtual void Slot3C();
    virtual void Slot3D(); virtual void Slot3E(); virtual void Slot3F(); virtual void Slot40(); virtual void Slot41(); virtual void Slot42();
    virtual void Slot43(); virtual void Slot44(); virtual void Slot45(); virtual void Slot46(); virtual void Slot47(); virtual void Slot48();
    virtual void Slot49(); virtual void Slot4A(); virtual void Slot4B(); virtual void Slot4C(); virtual void Slot4D(); virtual void Slot4E();
    virtual void Slot4F(); virtual void Slot50(); virtual void Slot51(); virtual void Slot52(); virtual void Slot53(); virtual void Slot54();
    virtual void Slot55(); virtual void Slot56(); virtual void Slot57(); virtual void Slot58(); virtual void Slot59(); virtual void Slot5A();
    virtual void Slot5B(); virtual void Slot5C(); virtual void Slot5D(); virtual void Slot5E(); virtual void Slot5F(); virtual void Slot60();
    virtual void Slot61(); virtual void Slot62(); virtual void Slot63(); virtual void Slot64(); virtual void Slot65(); virtual void Slot66();
    virtual void Slot67(); virtual void Slot68(); virtual void Slot69(); virtual void Slot6A(); virtual void Slot6B(); virtual void Slot6C();
    virtual void Slot6D(); virtual void Slot6E(); virtual void Slot6F(); virtual void Slot70(); virtual void Slot71(); virtual void Slot72();
    virtual void Slot73(); virtual void Slot74(); virtual void Slot75(); virtual void Slot76(); virtual void Slot77(); virtual void Slot78();
    virtual void Slot79(); virtual void Slot7A(); virtual void Slot7B(); virtual void Slot7C(); virtual void Slot7D(); virtual void Slot7E();
    virtual void Slot7F(); virtual void Slot80(); virtual void Slot81(); virtual void Slot82(); virtual void Slot83(); virtual void Slot84();
    virtual void Slot85(); virtual void Slot86(); virtual void Slot87(); virtual void Slot88(); virtual void Slot89(); virtual void Slot8A();
    virtual void Slot8B(); virtual void Slot8C(); virtual void Slot8D(); virtual void Slot8E(); virtual void Slot8F(); virtual void Slot90();
    virtual void Slot91(); virtual void Slot92(); virtual void Slot93(); virtual void Slot94(); virtual void Slot95(); virtual void Slot96();
    virtual void Slot97(); virtual void Slot98(); virtual void Slot99(); virtual void Slot9A(); virtual void Slot9B(); virtual void Slot9C();
    virtual void Slot9D(); virtual void Slot9E(); virtual void Slot9F(); virtual void SlotA0(); virtual void SlotA1(); virtual void SlotA2();
    virtual void SlotA3(); virtual void SlotA4(); virtual void SlotA5();
    virtual void DrawWeaponMagicHands(bool a_draw);  // A6

    bool HasCastableSpell(MagicSystem::CastingSource a_source);  // callee at 0x6d6d00

    // Whether the actor means to block.
    bool WantsBlocking() const { return actorState2.wantBlocking; }

    std::uint64_t unk08[0x18];  // 08
    std::uint32_t unkC8;        // C8
    ActorState2   actorState2;  // CC
};
static_assert(offsetof(Actor, actorState2) == 0xCC, "Actor::actorState2 offset");

class PlayerCharacter : public Actor
{
public:
    // guess: these three keep the list of bow shots: begin one, set the open ones' value, end one.
    void Function7513d0();               // callee at 0x7513d0
    void Function751460(float a_value);  // callee at 0x751460
    void Function7514f0();               // callee at 0x7514f0
};

// Partial view: the player's control handler.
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

// Partial view: turns the attack buttons into attacks, blocks and spells.
class AttackBlockHandler
{
public:
    // Which hand's button may turn into a power attack when it is held.
    enum POWER_ATTACK_STATE : std::uint32_t
    {
        PAS_NONE = 0,
        PAS_RIGHT = 2
    };

    void HandleRightAttackEvent(const ButtonEvent* a_event);  // compared: 0x7b42a0

    void HandleMagicEvent(const ButtonEvent* a_event, MagicSystem::CastingSource a_source);  // callee at 0x7b3fe0
    void HandlePowerAttacks(float a_heldSecs);                                               // callee at 0x7b41f0

    std::uint8_t       unk00[0x9C];           // 00
    POWER_ATTACK_STATE eCheckForPowerAttack;  // 9C
    std::uint32_t      uiNumPowerAttacks;     // A0
    std::uint32_t      unkA4;                 // A4
    const Setting*     pInitialDelay;         // A8
    const Setting*     pSubsequentDelay;      // B0
};
static_assert(offsetof(AttackBlockHandler, eCheckForPowerAttack) == 0x9C, "AttackBlockHandler::eCheckForPowerAttack offset");
static_assert(offsetof(AttackBlockHandler, pInitialDelay) == 0xA8, "AttackBlockHandler::pInitialDelay offset");
