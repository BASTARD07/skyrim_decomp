// Source exposure: mixed (the pinned image listing and its RTTI; CrashLogger PDB names; community declarations; the merged bsscript/Actor_6b6cb0.h for the action classes; the sources of the included shared header).
// Code origin: original reconstruction from the pinned image listing; the action classes are declared as in the merged bsscript/Actor_6b6cb0.h; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Adapted bodies: the inline constructors and destructor of BGSActionData and TESActionData are those of the merged bsscript/Actor_6b6cb0.h (MIT).
// TESForm, TESObjectREFR, Actor, Character, PlayerCharacter, TESObjectWEAP, BGSAction, ActionInput, BGSActionData, TESActionData, PlayerControls: EXE_RTTI; partial views
// ActionInput::ActionInput, ActionInput::~ActionInput, AIProcess::GetCurrentlyEquippedWeapon: CRASHLOGGER_PDB(59818@2026.10.24); the CrashLogger name of the weapon lookup carries the ActorProcess owner and an address suffix, both dropped here
// ActionInput::source, ActionInput::target, ActionInput::action, ActionInput::unk20, ActionOutput, ActionOutput::animEvent, ActionOutput::targetAnimEvent, ActionOutput::result, ActionOutput::sequence, ActionOutput::animObjIdle, ActionOutput::sequenceIndex, BGSActionData::flags, BGSActionData::Clone, BGSActionData::Process, TESActionData::Process, DEFAULT_OBJECT, DEFAULT_OBJECT::kActionRightInterrupt, DEFAULT_OBJECT::kActionIdle, BGSDefaultObjectManager, InventoryEntryData, InventoryEntryData::object, TESObjectWEAP::WEAPON_TYPE, WEAPON_TYPE::kBow, WEAPON_TYPE::kCrossbow, TESObjectWEAP::weaponData, ATTACK_STATE_ENUM, ATTACK_STATE_ENUM::kNone, ATTACK_STATE_ENUM::kBowAttached, ATTACK_STATE_ENUM::kBowDrawn, ActorState1, ActorState1::meleeAttackState, MagicTarget, ActorValueOwner, ActorState, ActorState::actorState1, ActorState::actorState2, TESObjectREFR::GetBiped1, Actor::DetachArrow, Actor::currentProcess, BipedAnim, BSTSmartPointer, ActorState::GetAttackState, TESObjectWEAP::animationType, a_firstPerson, a_biped: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// BGSDefaultObjectManager::GetDefaultObject: COMMUNITY(meh321/AddressLibraryDatabase@0379cb6, permission)
// ActionOutput::ActionOutput, PlayerControls::RequestAction, kRequestActionMode, g_playerControls31a5698, g_player31df300, Text_191d488, ActorState::SetAttackState, Character::StopAttack6c8830, IsBowType6c8830, a_unk20, a_source, a_action, a_receiver, a_mode, a_index, a_left, unk*, Slot*: GUESS(low)
// Text_191d488: GUESS(low); a text in the image, named after its address
// BSFixedString: from bscore/BSFixedString.h, labelled there
#pragma once

#include <cstddef>
#include <cstdint>

#include "../../../../reconstruction/bscore/BSFixedString.h"

class AIProcess;
class BipedAnim;
class TESIdleForm;

extern const char Text_191d488[];

template <class T>
class BSTSmartPointer
{
public:
    T* ptr;  // 00
};

// The default objects this function asks for.
enum class DEFAULT_OBJECT : std::uint32_t
{
    kActionRightInterrupt = 52,
    kActionIdle = 64
};

class TESForm
{
public:
    virtual ~TESForm();  // 00

    std::uint8_t unk08[0x18];  // 08
};
static_assert(sizeof(TESForm) == 0x20, "TESForm size");

class BGSAction : public TESForm
{
};

class BGSDefaultObjectManager
{
public:
    static TESForm* GetDefaultObject(DEFAULT_OBJECT a_index);  // callee at 0x154440
};

class TESBoundObject : public TESForm
{
};

// A weapon. Partial view: the bases and members before its data are modelled by the bytes they take.
class TESObjectWEAP : public TESBoundObject
{
public:
    enum class WEAPON_TYPE : std::uint8_t
    {
        kBow = 7,
        kCrossbow = 9
    };

    // The part of the weapon data read here.
    struct Data
    {
        std::uint8_t unk00[0x15];   // 00
        WEAPON_TYPE  animationType;  // 15
    };

    std::uint8_t unk20[0x168];  // 20
    Data         weaponData;    // 188
};
static_assert(offsetof(TESObjectWEAP, weaponData) + offsetof(TESObjectWEAP::Data, animationType) == 0x19D, "TESObjectWEAP animation type offset");

// Whether a weapon shoots arrows or bolts.
inline bool IsBowType6c8830(const TESObjectWEAP* a_weapon)
{
    const TESObjectWEAP::WEAPON_TYPE type = a_weapon->weaponData.animationType;
    return type == TESObjectWEAP::WEAPON_TYPE::kBow || type == TESObjectWEAP::WEAPON_TYPE::kCrossbow;
}

// One stack of items in an inventory. Partial view: the members after the object are left out.
struct InventoryEntryData
{
    TESBoundObject* object;  // 00
};

class AIProcess
{
public:
    InventoryEntryData* GetCurrentlyEquippedWeapon(bool a_left);  // callee at 0x720660
};

// The mode the player's actions are asked in.
constexpr std::uint32_t kRequestActionMode = 2;

class PlayerControls
{
public:
    void RequestAction(DEFAULT_OBJECT a_action, std::uint32_t a_mode);  // callee at 0x7ae440
};

extern PlayerControls* g_playerControls31a5698;

enum class ATTACK_STATE_ENUM : std::uint32_t
{
    kNone = 0,
    kBowAttached = 9,
    kBowDrawn = 10
};

struct ActorState1
{
    std::uint32_t     unk00 : 28;
    ATTACK_STATE_ENUM meleeAttackState : 4;
};
static_assert(sizeof(ActorState1) == 0x4, "ActorState1 is one word");

// What magic can act on. Partial view: the slots after the first and the members are left out.
class MagicTarget
{
public:
    virtual ~MagicTarget();  // 00

    std::uint8_t unk08[0x10];  // 08
};
static_assert(sizeof(MagicTarget) == 0x18, "MagicTarget size");

// Partial view: the slots after the first are left out.
class ActorValueOwner
{
public:
    virtual ~ActorValueOwner();  // 00
};

// The movement and attack state words of an actor. Partial view: the slots after the first are left out.
class ActorState
{
public:
    virtual ~ActorState();  // 00

    ATTACK_STATE_ENUM GetAttackState() const { return actorState1.meleeAttackState; }
    void SetAttackState(ATTACK_STATE_ENUM a_state) { actorState1.meleeAttackState = a_state; }

    ActorState1   actorState1;  // 08
    std::uint32_t actorState2;  // 0C
};
static_assert(sizeof(ActorState) == 0x10, "ActorState size");

class TESObjectREFR : public TESForm
{
public:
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
    virtual const BSTSmartPointer<BipedAnim>& GetBiped1(bool a_firstPerson) const;  // 7E

    std::uint8_t unk20[0x80];  // 20
};
static_assert(sizeof(TESObjectREFR) == 0xA0, "TESObjectREFR size");

class Actor : public TESObjectREFR, public MagicTarget, public ActorValueOwner, public ActorState
{
public:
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
    virtual void SlotA2();  // A2
    virtual void SlotA3();  // A3
    virtual void SlotA4();  // A4
    virtual void SlotA5();  // A5
    virtual void SlotA6();  // A6
    virtual void SlotA7();  // A7
    virtual void SlotA8();  // A8
    virtual void SlotA9();  // A9
    virtual void SlotAA();  // AA
    virtual void SlotAB();  // AB
    virtual void SlotAC();  // AC
    virtual void SlotAD();  // AD
    virtual void SlotAE();  // AE
    virtual void SlotAF();  // AF
    virtual void SlotB0();  // B0
    virtual void SlotB1();  // B1
    virtual void SlotB2();  // B2
    virtual void SlotB3();  // B3
    virtual void SlotB4();  // B4
    virtual void SlotB5();  // B5
    virtual void SlotB6();  // B6
    virtual void SlotB7();  // B7
    virtual void SlotB8();  // B8
    virtual void SlotB9();  // B9
    virtual void SlotBA();  // BA
    virtual void SlotBB();  // BB
    virtual void SlotBC();  // BC
    virtual void SlotBD();  // BD
    virtual void SlotBE();  // BE
    virtual void SlotBF();  // BF
    virtual void SlotC0();  // C0
    virtual void SlotC1();  // C1
    virtual void SlotC2();  // C2
    virtual void SlotC3();  // C3
    virtual void SlotC4();  // C4
    virtual void SlotC5();  // C5
    virtual void SlotC6();  // C6
    virtual void SlotC7();  // C7
    virtual void SlotC8();  // C8
    virtual void SlotC9();  // C9
    virtual void SlotCA();  // CA
    virtual void SlotCB();  // CB
    virtual void SlotCC();  // CC
    virtual void SlotCD();  // CD
    virtual void DetachArrow(const BSTSmartPointer<BipedAnim>& a_biped);  // CE

    std::uint8_t unkD0[0x28];     // D0, the event sink and post-animation functor bases and the flag words
    AIProcess*   currentProcess;  // F8
};
static_assert(offsetof(Actor, actorState1) == 0xC8, "Actor::actorState1 offset");
static_assert(offsetof(Actor, currentProcess) == 0xF8, "Actor::currentProcess offset");

class Character : public Actor
{
public:
    // Ends the character's attack: a drawn bow is lowered (with its arrow put away); any other attack is stopped through an idle action.
    void StopAttack6c8830();  // compared: 0x6c8830
};

class PlayerCharacter : public Character
{
};

extern PlayerCharacter* g_player31df300;

class ActionInput
{
public:
    ActionInput(std::uint32_t a_unk20, TESObjectREFR* a_source, BGSAction* a_action, TESObjectREFR* a_receiver);  // callee at 0x1f3a20
    virtual ~ActionInput();  // 00, callee at 0x1f3900
    virtual void Slot01();   // 01
    virtual void Slot02();   // 02
    virtual void Slot03();   // 03

    TESObjectREFR* source;  // 08
    TESObjectREFR* target;  // 10
    BGSAction*     action;  // 18
    std::uint32_t  unk20;   // 20
    std::uint32_t  unk24;   // 24
};
static_assert(sizeof(ActionInput) == 0x28, "ActionInput size");

struct ActionOutput
{
    ActionOutput();  // callee at 0x23fea0

    BSFixedString      animEvent;        // 00
    BSFixedString      targetAnimEvent;  // 08
    std::int32_t       result;           // 10
    std::uint32_t      unk14;            // 14
    TESIdleForm*       sequence;         // 18
    const TESIdleForm* animObjIdle;      // 20
    std::uint32_t      sequenceIndex;    // 28
    std::uint32_t      unk2C;            // 2C
};
static_assert(sizeof(ActionOutput) == 0x30, "ActionOutput size");

class BGSActionData : public ActionInput, public ActionOutput
{
public:
    // Fills in the input part and starts without flags.
    BGSActionData(std::uint32_t a_unk20, TESObjectREFR* a_source, BGSAction* a_action, TESObjectREFR* a_receiver) :
        ActionInput(a_unk20, a_source, a_action, a_receiver),
        flags(0)
    {}
    // Releases the two event names and the input part.
    ~BGSActionData() override {}           // 00
    virtual BGSActionData* Clone() const;  // 04
    virtual bool Process();                // 05

    std::uint32_t flags;  // 58
    std::uint32_t unk5C;  // 5C
};
static_assert(sizeof(BGSActionData) == 0x60, "BGSActionData size");

class TESActionData : public BGSActionData
{
public:
    // Passes everything on to the base.
    TESActionData(std::uint32_t a_unk20, TESObjectREFR* a_source, BGSAction* a_action, TESObjectREFR* a_receiver) :
        BGSActionData(a_unk20, a_source, a_action, a_receiver)
    {}

    bool Process() override;  // 05
};
static_assert(sizeof(TESActionData) == 0x60, "TESActionData size");
