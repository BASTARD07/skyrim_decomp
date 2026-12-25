// Source exposure: mixed (community headers; CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Character, Actor, TESObjectREFR, TESObjectREFR::data, OBJ_REFR, OBJ_REFR::objectReference, MagicTarget, ActorValueOwner, TESForm, TESForm::formType, TESBoundObject: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); partial views
// TESActorBase, TESActorBase::GetCombatStyle, TESActorBase::skin, TESActorBase::keywords, TESActorBase::numKeywords, TESObjectARMO, BGSKeyword, TESNPC, TESRaceForm, TESRaceForm::race, TESRace: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); partial views
// TESObjectWEAP, TESObjectWEAP::flags2, TESObjectWEAP::animationType, kNotUsedInNormalCombat, kBoundWeapon, kHandToHandMelee, kBow, kCrossbow: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); partial view
// TESCombatStyle, TESCombatStyle::generalData, CombatStyleGeneralData, CombatStyleGeneralData::offensiveMult, CombatStyleGeneralData::defensiveMult, CombatStyleGeneralData::groupOffensiveMult, CombatStyleGeneralData::meleeScoreMult, CombatStyleGeneralData::magicScoreMult, CombatStyleGeneralData::rangedScoreMult, CombatStyleGeneralData::shoutScoreMult, CombatStyleGeneralData::unarmedScoreMult, CombatStyleGeneralData::staffScoreMult, CombatStyleGeneralData::avoidThreatChance: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); partial view of the form
// TESRace::QCanUseMeleeWeapons, Character::GetCombatStyle: CRASHLOGGER_PDB(59818@2026.10.24)
// TESObjectWEAP::Function28c260: GUESS(low); as in the merged unit skyrim_shared/forms/TESObjectWEAP.h
// a_unk3: GUESS(low); an argument handed on as it came, its type is not known
// Character::Function41edd0, a_fighter, a_weap, a_combatStyle, ActorValueOwner::Function41ec50, kNPCFormType, kThirdKind, kFourthKind, kThirdKindMult: GUESS(low); that this belongs to Character is not proven
// g_unarmedScoreMult20a7100, g_boundWeaponBonus20a7c28, TESObjectWEAP::HasFlag, a_bit, TESObjectWEAP::IsHandToHand, TESObjectWEAP::IsBowOrCrossbow, TESActorBaseComponents: GUESS(low)
// Slot01 to Slot53, unk00, unk000, unk08, unk1B, unk20, unk30, unk48, unk0F0, unk110, unk124, unk19A: GUESS(low); slots and regions no code here uses
#pragma once

#include <cstddef>
#include <cstdint>

class BGSKeyword;
class TESCombatStyle;
class TESObjectARMO;
class TESObjectWEAP;

extern float g_unarmedScoreMult20a7100;   // data at 0x20a7100
extern float g_boundWeaponBonus20a7c28;  // data at 0x20a7c28

class TESForm
{
public:
    virtual ~TESForm();  // 00

    std::uint8_t unk08[0x12];  // 08
    std::uint8_t formType;     // 1A
    std::uint8_t unk1B[0x05];  // 1B
};
static_assert(sizeof(TESForm) == 0x20, "TESForm size");
static_assert(offsetof(TESForm, formType) == 0x1A, "TESForm::formType offset");

class TESBoundObject : public TESForm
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

    std::uint8_t unk20[0x10];  // 20
};
static_assert(sizeof(TESBoundObject) == 0x30, "TESBoundObject size");

class TESRace
{
public:
    bool QCanUseMeleeWeapons();  // compared callee: 0x3e8300
};

class ActorValueOwner
{
public:
    virtual ~ActorValueOwner();  // 00

    float Function41ec50(TESObjectWEAP* a_weap, void* a_unk3);  // callee at 0x41ec50
};

// Stands for the component bases between the form and its actor values.
class TESActorBaseComponents : public TESBoundObject
{
public:
    std::uint8_t unk30[0xB8];  // 030
};

class TESActorBase : public TESActorBaseComponents, public ActorValueOwner
{
public:
    virtual void            Slot53();          // 53
    virtual TESCombatStyle* GetCombatStyle();  // 54

    std::uint8_t   unk0F0[0x18];  // 0F0
    TESObjectARMO* skin;          // 108
    std::uint8_t   unk110[0x08];  // 110
    BGSKeyword**   keywords;      // 118
    std::uint32_t  numKeywords;   // 120
    std::uint8_t   unk124[0x2C];  // 124
};
static_assert(sizeof(TESActorBase) == 0x150, "TESActorBase size");

class TESRaceForm
{
public:
    std::uint8_t unk00[0x08];  // 00
    TESRace*     race;         // 08
};

class TESNPC : public TESActorBase, public TESRaceForm
{
};

struct OBJ_REFR
{
    TESBoundObject* objectReference;  // 00
};

class TESObjectREFR : public TESForm
{
public:
    std::uint8_t unk20[0x20];  // 20
    OBJ_REFR     data;         // 40
    std::uint8_t unk48[0x58];  // 48
};
static_assert(offsetof(TESObjectREFR, data) == 0x40, "TESObjectREFR::data offset");
static_assert(sizeof(TESObjectREFR) == 0xA0, "TESObjectREFR size");

class MagicTarget
{
public:
    virtual ~MagicTarget();  // 00

    std::uint8_t unk08[0x10];  // 08
};
static_assert(sizeof(MagicTarget) == 0x18, "MagicTarget size");

class Actor : public TESObjectREFR, public MagicTarget, public ActorValueOwner
{
};

class Character : public Actor
{
public:
    // guess: how much a fighter would favour a weapon, or its bare hands when there is none
    static float Function41edd0(TESForm* a_fighter, TESObjectWEAP* a_weap, void* a_unk3, TESCombatStyle* a_combatStyle);  // compared: 0x41edd0

    TESCombatStyle* GetCombatStyle();  // compared callee: 0x6c8000
};

class TESObjectWEAP
{
public:
    // bit numbers in flags2
    static constexpr std::uint32_t kNotUsedInNormalCombat = 6;
    static constexpr std::uint32_t kBoundWeapon = 13;

    enum WEAPON_TYPE : std::uint8_t
    {
        kHandToHandMelee = 0,
        kBow = 7,
        kCrossbow = 9
    };

    std::uint32_t Function28c260();  // compared callee: 0x28c260

    // Whether a record flag is set; the flags are named by their bit number.
    bool HasFlag(std::uint32_t a_bit) const { return (flags2 >> a_bit) & 1; }

    // Whether the weapon is bare fists.
    bool IsHandToHand() const { return animationType == kHandToHandMelee; }

    // Whether the weapon shoots arrows or bolts.
    bool IsBowOrCrossbow() const { return animationType == kBow || animationType == kCrossbow; }

    std::uint8_t  unk000[0x198];  // 000
    std::uint16_t flags2;         // 198
    std::uint8_t  unk19A[0x03];   // 19A
    std::uint8_t  animationType;  // 19D
};
static_assert(offsetof(TESObjectWEAP, flags2) == 0x198, "TESObjectWEAP::flags2 offset");
static_assert(offsetof(TESObjectWEAP, animationType) == 0x19D, "TESObjectWEAP::animationType offset");

struct CombatStyleGeneralData
{
    float offensiveMult;       // 00
    float defensiveMult;       // 04
    float groupOffensiveMult;  // 08
    float meleeScoreMult;      // 0C
    float magicScoreMult;      // 10
    float rangedScoreMult;     // 14
    float shoutScoreMult;      // 18
    float unarmedScoreMult;    // 1C
    float staffScoreMult;      // 20
    float avoidThreatChance;   // 24
};
static_assert(sizeof(CombatStyleGeneralData) == 0x28, "CombatStyleGeneralData size");

class TESCombatStyle : public TESForm
{
public:
    CombatStyleGeneralData generalData;  // 20
};
static_assert(offsetof(TESCombatStyle, generalData) == 0x20, "TESCombatStyle::generalData offset");
