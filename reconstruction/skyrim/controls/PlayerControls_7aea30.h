// Source exposure: mixed (community headers; sibling sources; CrashLogger PDB names; the pinned image listing).
// Code origin: original; the listing and community declarations only, except the declaration of PlayerControls::DoAction, which follows the cited sibling
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140f40000_2_f4_mbsfixedstring-bsintrusiverefcounted.cpp:248
// PlayerControls, PlayerControls::data, PlayerControls::attackBlockHandler, PlayerControls::notifyingHandlers, AttackBlockHandler, HeldStateHandler, a_flag, BSInputDeviceManager, BSInputDeviceManager::IsGamepadEnabled: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// HeldStateHandler::SetHeldStateActive: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); NG and the merged unit skyrim/controls/AttackBlockHandler_7b4e20.h list it at slot 06; the class tables of the image hold that function at slot 08, where the call here goes
// PlayerControls::DoAction, ActionInput, ActionInput::ACTIONPRIORITY: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0); guess: that the callee is this function
// DEFAULT_OBJECT, DEFAULT_OBJECT::kActionLeftRelease, DEFAULT_OBJECT::kActionRightInterrupt: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// ATTACK_STATE_ENUM, ATTACK_STATE_ENUM::kBowDraw, ATTACK_STATE_ENUM::kBowAttached, ATTACK_STATE_ENUM::kBowDrawn, FLY_STATE, ActorState1, ActorState1::movingBack, ActorState1::movingForward, ActorState1::movingRight, ActorState1::movingLeft, ActorState1::unk04, ActorState1::walking, ActorState1::running, ActorState1::sprinting, ActorState1::sneaking, ActorState1::swimming, ActorState1::unk11, ActorState1::sitSleepState, ActorState1::flyState, ActorState1::lifeState, ActorState1::knockState, ActorState1::meleeAttackState, Actor, Actor::IsBlocking, Actor::actorState1, Actor::GetMagicCaster, a_source, MagicCaster, MagicCaster::InterruptCast, MagicCaster::currentSpell, a_refund, MagicItem: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// MagicSystem, MagicSystem::CastingSource, MagicSystem::CastingSource::kLeftHand, MagicSystem::CastingSource::kRightHand, MagicSystem::CastingSource::kOther: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// PlayerCharacter, PlayerCamera, PlayerCamera::bowZoomedIn, UI, UI::IsMenuOpen, a_menuName, InterfaceStrings, InterfaceStrings::dialogueMenu, BSFixedString, BSFixedString::_data: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// Actor::GetMagicCasterAt: CRASHLOGGER_PDB(59818@2026.10.24)
// PlayerControlsData, moveInputVec, lookInputVec, prevMoveVec, prevLookVec, unk20, autoMove, running, unk26, fovSlideMode, povScriptMode, povBeastMode, unk2A, unk2B, remapMode, unk2D, unk2E, NiPoint2, x, y: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// PlayerControls::Function7aea30, PlayerControls::Function7afb40, ActionInput::kPriority2, a_action, a_priority, g_player3230778, g_playerControls31a5698, g_playerCamera31a5478, g_ui219e5c0, g_interfaceStrings21a05c8, g_inputDeviceManager3204b30, leftCaster, rightCaster, otherCaster: GUESS(low)
// Actor::IsDrawingBow, MagicCaster::HasSpell: GUESS(low)
// Slot00 to Slot5B, unk00, unk08, unk54, unk1C0: GUESS(low); neutral names
#pragma once

#include <cstddef>
#include <cstdint>

class MagicItem;

class BSFixedString
{
public:
    const char* _data;  // 00
};

enum class DEFAULT_OBJECT : std::int32_t
{
    kActionLeftRelease = 47,
    kActionRightInterrupt = 52
};

namespace ActionInput
{
    enum ACTIONPRIORITY : std::int32_t
    {
        kPriority2 = 2
    };
}

namespace MagicSystem
{
    enum class CastingSource : std::uint32_t
    {
        kLeftHand = 0,
        kRightHand = 1,
        kOther = 2
    };
}

// Partial view: the spell being cast.
class MagicCaster
{
public:
    void InterruptCast(bool a_refund);  // callee at 0x5caae0

    // True while a spell is set.
    bool HasSpell() const { return currentSpell != nullptr; }

    std::uint8_t unk00[0x28];   // 00
    MagicItem*   currentSpell;  // 28
};
static_assert(offsetof(MagicCaster, currentSpell) == 0x28, "current spell offset");

enum class FLY_STATE : std::uint32_t;

enum class ATTACK_STATE_ENUM : std::uint32_t
{
    kBowDraw = 8,
    kBowAttached = 9,
    kBowDrawn = 10
};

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
    std::uint32_t     sitSleepState : 4;     // 0:14
    FLY_STATE         flyState : 3;          // 0:18
    std::uint32_t     lifeState : 4;         // 0:21
    std::uint32_t     knockState : 3;        // 0:25
    ATTACK_STATE_ENUM meleeAttackState : 4;  // 0:28
};
static_assert(sizeof(ActorState1) == 0x4, "actor state size");

// Partial view: the caster getters and the attack state.
class Actor
{
public:
    virtual void Slot00();  // 00
    virtual void Slot01();  // 01
    virtual void Slot02();  // 02
    virtual void Slot03();  // 03
    virtual void Slot04();  // 04
    virtual void Slot05();  // 05
    virtual void Slot06();  // 06
    virtual void Slot07();  // 07
    virtual void Slot08();  // 08
    virtual void Slot09();  // 09
    virtual void Slot0A();  // 0A
    virtual void Slot0B();  // 0B
    virtual void Slot0C();  // 0C
    virtual void Slot0D();  // 0D
    virtual void Slot0E();  // 0E
    virtual void Slot0F();  // 0F
    virtual void Slot10();  // 10
    virtual void Slot11();  // 11
    virtual void Slot12();  // 12
    virtual void Slot13();  // 13
    virtual void Slot14();  // 14
    virtual void Slot15();  // 15
    virtual void Slot16();  // 16
    virtual void Slot17();  // 17
    virtual void Slot18();  // 18
    virtual void Slot19();  // 19
    virtual void Slot1A();  // 1A
    virtual void Slot1B();  // 1B
    virtual void Slot1C();  // 1C
    virtual void Slot1D();  // 1D
    virtual void Slot1E();  // 1E
    virtual void Slot1F();  // 1F
    virtual void Slot20();  // 20
    virtual void Slot21();  // 21
    virtual void Slot22();  // 22
    virtual void Slot23();  // 23
    virtual void Slot24();  // 24
    virtual void Slot25();  // 25
    virtual void Slot26();  // 26
    virtual void Slot27();  // 27
    virtual void Slot28();  // 28
    virtual void Slot29();  // 29
    virtual void Slot2A();  // 2A
    virtual void Slot2B();  // 2B
    virtual void Slot2C();  // 2C
    virtual void Slot2D();  // 2D
    virtual void Slot2E();  // 2E
    virtual void Slot2F();  // 2F
    virtual void Slot30();  // 30
    virtual void Slot31();  // 31
    virtual void Slot32();  // 32
    virtual void Slot33();  // 33
    virtual void Slot34();  // 34
    virtual void Slot35();  // 35
    virtual void Slot36();  // 36
    virtual void Slot37();  // 37
    virtual void Slot38();  // 38
    virtual void Slot39();  // 39
    virtual void Slot3A();  // 3A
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
    virtual MagicCaster* GetMagicCaster(MagicSystem::CastingSource a_source);  // 5C

    bool         IsBlocking() const;                                    // callee at 0x6aef60
    MagicCaster* GetMagicCasterAt(MagicSystem::CastingSource a_source);  // callee at 0x6d4d20

    // True from the first pull on a bow until the arrow flies.
    bool IsDrawingBow() const
    {
        return actorState1.meleeAttackState >= ATTACK_STATE_ENUM::kBowDraw && actorState1.meleeAttackState <= ATTACK_STATE_ENUM::kBowDrawn;
    }

    std::uint8_t unk08[0xC0];  // 08
    ActorState1  actorState1;  // C8
};
static_assert(offsetof(Actor, actorState1) == 0xC8, "actor state offset");

class PlayerCharacter : public Actor
{
};

class PlayerCamera
{
public:
    std::uint8_t unk00[0x161];  // 000
    bool         bowZoomedIn;   // 161
};
static_assert(offsetof(PlayerCamera, bowZoomedIn) == 0x161, "bow zoom offset");

class UI
{
public:
    bool IsMenuOpen(const BSFixedString& a_menuName) const;  // callee at 0x1169530
};

// Partial view: the name of the dialogue menu.
class InterfaceStrings
{
public:
    std::uint8_t  unk00[0x98];   // 00
    BSFixedString dialogueMenu;  // 98
};
static_assert(offsetof(InterfaceStrings, dialogueMenu) == 0x98, "dialogue menu name offset");

class BSInputDeviceManager
{
public:
    bool IsGamepadEnabled();  // callee at 0xcf97b0
};

class HeldStateHandler
{
public:
    virtual void Slot00();  // 00
    virtual void Slot01();  // 01
    virtual void Slot02();  // 02
    virtual void Slot03();  // 03
    virtual void Slot04();  // 04
    virtual void Slot05();  // 05
    virtual void Slot06();  // 06
    virtual void Slot07();  // 07
    virtual void SetHeldStateActive(bool a_flag);  // 08
};

class AttackBlockHandler : public HeldStateHandler
{
};

struct NiPoint2
{
    float x;  // 0
    float y;  // 4
};

// The state of the player's input.
struct PlayerControlsData
{
    NiPoint2      moveInputVec;   // 00
    NiPoint2      lookInputVec;   // 08
    NiPoint2      prevMoveVec;    // 10
    NiPoint2      prevLookVec;    // 18
    std::uint32_t unk20;          // 20
    bool          autoMove;       // 24
    bool          running;        // 25
    std::uint8_t  unk26;          // 26
    bool          fovSlideMode;   // 27
    bool          povScriptMode;  // 28
    bool          povBeastMode;   // 29
    std::uint8_t  unk2A;          // 2A
    std::uint8_t  unk2B;          // 2B
    bool          remapMode;      // 2C
    std::uint8_t  unk2D;          // 2D
    std::uint16_t unk2E;          // 2E
};
static_assert(sizeof(PlayerControlsData) == 0x30, "PlayerControlsData size");

// Partial view: the bases are left out.
class PlayerControls
{
public:
    bool DoAction(DEFAULT_OBJECT a_action, ActionInput::ACTIONPRIORITY a_priority);  // callee at 0x7ae440
    void Function7aea30();  // compared: 0x7aea30
    void Function7afb40();  // the function at 0x7afb40, compared in PlayerControls_7afb40.cpp

    std::uint8_t        unk00[0x24];         // 000
    PlayerControlsData  data;                // 024
    std::uint8_t        unk54[0x164];        // 054
    AttackBlockHandler* attackBlockHandler;  // 1B8
    std::uint8_t        unk1C0[0x18];        // 1C0
    bool                notifyingHandlers;   // 1D8
};
static_assert(offsetof(PlayerControls, attackBlockHandler) == 0x1B8, "attack handler offset");
static_assert(offsetof(PlayerControls, notifyingHandlers) == 0x1D8, "notifying flag offset");

extern PlayerCharacter*      g_player3230778;               // data at 0x3230778
extern PlayerControls*       g_playerControls31a5698;       // data at 0x31a5698
extern PlayerCamera*         g_playerCamera31a5478;         // data at 0x31a5478
extern UI*                   g_ui219e5c0;                   // data at 0x219e5c0
extern InterfaceStrings*     g_interfaceStrings21a05c8;     // data at 0x21a05c8
extern BSInputDeviceManager* g_inputDeviceManager3204b30;   // data at 0x3204b30
