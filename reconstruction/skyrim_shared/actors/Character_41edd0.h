// Source exposure: mixed (community headers; CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Character, Actor, TESObjectREFR, TESObjectREFR::data, TESObjectREFR::parentCell, TESObjectREFR::loadedData, TESObjectREFR::refScale, TESObjectREFR::modelState, TESObjectREFR::preDestroyed, OBJ_REFR, OBJ_REFR::objectReference, OBJ_REFR::angle, OBJ_REFR::location, TESObjectCELL, LOADED_REF_DATA, NiPoint3, NiPoint3::x, NiPoint3::y, NiPoint3::z, MagicTarget, MagicTarget::postUpdateDispelList, MagicTarget::flags, ActorValueOwner, TESForm, TESForm::sourceFiles, TESForm::formFlags, TESForm::formID, TESForm::inGameFormFlags, TESForm::formType, TESBoundObject, TESBoundObject::BOUND_DATA, BOUND_DATA::boundMin, BOUND_DATA::boundMax, TESBoundObject::boundData, NiNPShortPoint3, NiNPShortPoint3::x, NiNPShortPoint3::y, NiNPShortPoint3::z: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); partial views
// BaseFormComponent, BaseFormComponent::InitializeDataComponent, BaseFormComponent::ClearDataComponent, BaseFormComponent::CopyComponent, a_rhs, ACTOR_BASE_DATA, actorBaseFlags, magickaOffset, staminaOffset, level, calcLevelMin, calcLevelMax, speedMult, baseDisposition, templateUseFlags, healthOffset, bleedoutOverride, TESActorBaseData, actorData, deathItem, voiceType, baseTemplateForm, templateForms, TESLevItem, BGSVoiceType: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// TESContainer, containerObjects, numContainerObjects, allowStolenItems, ContainerObject, TESSpellList, actorEffects, SpellData, TESAIForm, aiData, AIDATA_GAME, aggroRadius, TESFullName, fullName, BGSDestructibleObjectForm, BGSDestructibleObjectForm::data, DestructibleObjectData, BGSSkinForm, BGSSkinForm::skin, BGSKeywordForm, BGSKeywordForm::keywords, BGSKeywordForm::numKeywords, BGSAttackDataForm, attackDataMap, BGSAttackDataMap, BGSPerkRankArray, perks, perkCount, PerkRankData, TESBoundAnimObject: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// TESActorBase, TESActorBase::GetCombatStyle, TESObjectARMO, BGSKeyword, TESNPC, TESRaceForm, TESRaceForm::race, TESRace: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); partial views
// TESObjectWEAP, TESObjectWEAP::flags2, TESObjectWEAP::animationType, kNotUsedInNormalCombat, kBoundWeapon, kHandToHandMelee, kBow, kCrossbow: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); partial view
// TESCombatStyle, TESCombatStyle::generalData, CombatStyleGeneralData, CombatStyleGeneralData::offensiveMult, CombatStyleGeneralData::defensiveMult, CombatStyleGeneralData::groupOffensiveMult, CombatStyleGeneralData::meleeScoreMult, CombatStyleGeneralData::magicScoreMult, CombatStyleGeneralData::rangedScoreMult, CombatStyleGeneralData::shoutScoreMult, CombatStyleGeneralData::unarmedScoreMult, CombatStyleGeneralData::staffScoreMult, CombatStyleGeneralData::avoidThreatChance: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); partial view of the form
// TESRace::QCanUseMeleeWeapons, Character::GetCombatStyle: CRASHLOGGER_PDB(59818@2026.10.24)
// TESObjectWEAP::Function28c260: GUESS(low); as in the merged unit skyrim_shared/forms/TESObjectWEAP.h
// TESNPC::Function3aff20, a_npc, a_item, ActorValueOwner::Function41e980, a_2, a_3, a_4, a_5: GUESS(low); the last as in the merged unit skyrim_shared/actors/ActorValueOwner_41e980.h; its float result is read from the use at 0x3aff20, that unit declares none
// a_unk3: GUESS(low); an argument handed on as it came, its type is not known
// Character::Function41edd0, a_fighter, a_weap, a_combatStyle, ActorValueOwner::Function41ec50, kNPCFormType, kThirdKind, kFourthKind, kThirdKindMult: GUESS(low); that this belongs to Character is not proven
// g_unarmedScoreMult20a7100, g_boundWeaponBonus20a7c28, TESObjectWEAP::HasFlag, a_bit, TESObjectWEAP::IsHandToHand, TESObjectWEAP::IsBowOrCrossbow: GUESS(low)
// Slot01 to Slot53, unk0, unkA, unkB, unk11, unk12, unk14, unk18, unk1B, unk1C, unk20, unk2C, unk30, unk38, unk40, unk70, unk9C, unk19A: GUESS(low); slots and regions no code here uses
#pragma once

#include <cstddef>
#include <cstdint>

class BGSAttackDataMap;
class BGSKeyword;
class BGSVoiceType;
class TESCombatStyle;
class TESLevItem;
class TESObjectARMO;
class TESObjectCELL;
class TESObjectWEAP;
struct ContainerObject;
struct DestructibleObjectData;
struct LOADED_REF_DATA;
struct PerkRankData;
struct SpellData;

extern float g_unarmedScoreMult20a7100;   // data at 0x20a7100
extern float g_boundWeaponBonus20a7c28;  // data at 0x20a7c28

class TESForm
{
public:
    virtual ~TESForm();  // 00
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

    void*         sourceFiles;      // 08
    std::uint32_t formFlags;        // 10
    std::uint32_t formID;           // 14
    std::uint16_t inGameFormFlags;  // 18
    std::uint8_t  formType;         // 1A
    std::uint8_t  unk1B;            // 1B
    std::uint32_t unk1C;            // 1C
};
static_assert(sizeof(TESForm) == 0x20, "TESForm size");
static_assert(offsetof(TESForm, formType) == 0x1A, "TESForm::formType offset");

// A point in whole numbers.
class NiNPShortPoint3
{
public:
    std::int16_t x;  // 0
    std::int16_t y;  // 2
    std::int16_t z;  // 4
};

class TESBoundObject : public TESForm
{
public:
    struct BOUND_DATA
    {
        NiNPShortPoint3 boundMin;  // 0
        NiNPShortPoint3 boundMax;  // 6
    };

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

    BOUND_DATA    boundData;  // 20
    std::uint32_t unk2C;      // 2C
};
static_assert(sizeof(TESBoundObject) == 0x30, "TESBoundObject size");

class TESRace : public TESForm
{
public:
    bool QCanUseMeleeWeapons();  // compared callee: 0x3e8300
};

class BaseFormComponent
{
public:
    virtual ~BaseFormComponent();                             // 00
    virtual void InitializeDataComponent() = 0;               // 01
    virtual void ClearDataComponent() = 0;                    // 02
    virtual void CopyComponent(BaseFormComponent* a_rhs);     // 03
};

struct ACTOR_BASE_DATA
{
    std::uint32_t actorBaseFlags;    // 00
    std::int16_t  magickaOffset;     // 04
    std::int16_t  staminaOffset;     // 06
    std::uint16_t level;             // 08
    std::uint16_t calcLevelMin;      // 0A
    std::uint16_t calcLevelMax;      // 0C
    std::uint16_t speedMult;         // 0E
    std::uint16_t baseDisposition;   // 10
    std::uint16_t templateUseFlags;  // 12
    std::int16_t  healthOffset;      // 14
    std::int16_t  bleedoutOverride;  // 16
};
static_assert(sizeof(ACTOR_BASE_DATA) == 0x18, "ACTOR_BASE_DATA size");

class TESActorBaseData : public BaseFormComponent
{
public:
    ACTOR_BASE_DATA actorData;         // 08
    TESLevItem*     deathItem;         // 20
    BGSVoiceType*   voiceType;         // 28
    TESForm*        baseTemplateForm;  // 30
    TESForm**       templateForms;     // 38
    std::uint64_t   unk40[3];          // 40, the list of factions
};
static_assert(sizeof(TESActorBaseData) == 0x58, "TESActorBaseData size");

class TESContainer : public BaseFormComponent
{
public:
    ContainerObject** containerObjects;     // 08
    std::uint32_t     numContainerObjects;  // 10
    bool              allowStolenItems;     // 14
};
static_assert(sizeof(TESContainer) == 0x18, "TESContainer size");

class TESSpellList : public BaseFormComponent
{
public:
    SpellData* actorEffects;  // 08
};
static_assert(sizeof(TESSpellList) == 0x10, "TESSpellList size");

struct AIDATA_GAME
{
    std::uint32_t unk0;            // 0, the small fields of the behavior, a few bits each
    std::uint16_t aggroRadius[3];  // 4
    std::uint8_t  unkA;            // A
    std::uint8_t  unkB;            // B
};
static_assert(sizeof(AIDATA_GAME) == 0x0C, "AIDATA_GAME size");

class TESAIForm : public BaseFormComponent
{
public:
    AIDATA_GAME   aiData;  // 08
    std::uint64_t unk18;   // 18, the first entry of the list of packages
    std::uint64_t unk20;   // 20
};
static_assert(sizeof(TESAIForm) == 0x28, "TESAIForm size");

class TESFullName : public BaseFormComponent
{
public:
    const char* fullName;  // 08
};
static_assert(sizeof(TESFullName) == 0x10, "TESFullName size");

class ActorValueOwner
{
public:
    virtual ~ActorValueOwner();  // 00

    float Function41e980(void* a_2, float a_3, float a_4, bool a_5);  // compared callee: 0x41e980
    float Function41ec50(TESObjectWEAP* a_weap, void* a_unk3);        // callee at 0x41ec50
};

class BGSDestructibleObjectForm : public BaseFormComponent
{
public:
    DestructibleObjectData* data;  // 08
};
static_assert(sizeof(BGSDestructibleObjectForm) == 0x10, "BGSDestructibleObjectForm size");

class BGSSkinForm : public BaseFormComponent
{
public:
    TESObjectARMO* skin;  // 08
};
static_assert(sizeof(BGSSkinForm) == 0x10, "BGSSkinForm size");

class BGSKeywordForm : public BaseFormComponent
{
public:
    BGSKeyword**  keywords;     // 08
    std::uint32_t numKeywords;  // 10
    std::uint32_t unk14;        // 14
};
static_assert(sizeof(BGSKeywordForm) == 0x18, "BGSKeywordForm size");

class BGSAttackDataForm : public BaseFormComponent
{
public:
    BGSAttackDataMap* attackDataMap;  // 08
};
static_assert(sizeof(BGSAttackDataForm) == 0x10, "BGSAttackDataForm size");

class BGSPerkRankArray : public BaseFormComponent
{
public:
    PerkRankData* perks;      // 08
    std::uint32_t perkCount;  // 10
    std::uint32_t unk14;      // 14
};
static_assert(sizeof(BGSPerkRankArray) == 0x18, "BGSPerkRankArray size");

class TESBoundAnimObject : public TESBoundObject
{
};

class TESActorBase :
    public TESBoundAnimObject,         // 000
    public TESActorBaseData,           // 030
    public TESContainer,               // 088
    public TESSpellList,               // 0A0
    public TESAIForm,                  // 0B0
    public TESFullName,                // 0D8
    public ActorValueOwner,            // 0E8
    public BGSDestructibleObjectForm,  // 0F0
    public BGSSkinForm,                // 100
    public BGSKeywordForm,             // 110
    public BGSAttackDataForm,          // 128
    public BGSPerkRankArray            // 138
{
public:
    virtual void            Slot53();          // 53
    virtual TESCombatStyle* GetCombatStyle();  // 54
};
static_assert(sizeof(TESActorBase) == 0x150, "TESActorBase size");

class TESRaceForm : public BaseFormComponent
{
public:
    TESRace* race;  // 08
};
static_assert(sizeof(TESRaceForm) == 0x10, "TESRaceForm size");

class TESNPC : public TESActorBase, public TESRaceForm
{
public:
    static float Function3aff20(TESNPC* a_npc, TESForm* a_item);  // compared: 0x3aff20
};

struct NiPoint3
{
    float x;  // 00
    float y;  // 04
    float z;  // 08
};

struct OBJ_REFR
{
    TESBoundObject* objectReference;  // 00
    NiPoint3        angle;            // 08
    NiPoint3        location;         // 14
};
static_assert(sizeof(OBJ_REFR) == 0x20, "OBJ_REFR size");

class TESObjectREFR : public TESForm
{
public:
    std::uint64_t    unk20[2];      // 20, the counted base BSHandleRefObject
    std::uint64_t    unk30;         // 30, an event sink base
    std::uint64_t    unk38;         // 38, the animation graph holder base
    OBJ_REFR         data;          // 40
    TESObjectCELL*   parentCell;    // 60
    LOADED_REF_DATA* loadedData;    // 68
    std::uint64_t    unk70[5];      // 70
    std::uint16_t    refScale;      // 98
    std::int8_t      modelState;    // 9A
    bool             preDestroyed;  // 9B
    std::uint32_t    unk9C;         // 9C
};
static_assert(offsetof(TESObjectREFR, data) == 0x40, "TESObjectREFR::data offset");
static_assert(offsetof(TESObjectREFR, refScale) == 0x98, "TESObjectREFR::refScale offset");
static_assert(sizeof(TESObjectREFR) == 0xA0, "TESObjectREFR size");

class MagicTarget
{
public:
    virtual ~MagicTarget();  // 00

    void*         postUpdateDispelList;  // 08
    std::uint8_t  flags;                 // 10
    std::uint8_t  unk11;                 // 11
    std::uint16_t unk12;                 // 12
    std::uint32_t unk14;                 // 14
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

class TESObjectWEAP : public TESBoundObject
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

    std::uint8_t  unk30[0x168];   // 030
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
