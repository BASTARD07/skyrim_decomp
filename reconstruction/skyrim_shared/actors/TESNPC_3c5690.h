// Source exposure: mixed (community declarations; sibling sources; merged units; the image's run-time type information; the pinned image listing).
// Code origin: drafted from the pinned image listing; the list and model path helpers come from the included merged headers.
// Sibling source: momusdigital/fnv_decomp@2b07cb3e src/fallout_shared/tescontainer.cpp:992 (GetBestWeapon, a callee here)
// Sibling source: momusdigital/fnv_decomp@2b07cb3e src/fallout_shared/tescontainer.cpp:1129 (FindBestArmor, a callee here)
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Partial views: class table slots after the last one declared are left out.
// TESObjectWEAP, TESObjectARMO, TESModelTextureSwap, alternateTextures, numAlternateTextures: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// FindBestArmor, GetBestWeapon: SIBLING(momusdigital/fnv_decomp@2b07cb3e, CC0-1.0)
// IsFemale: COMMUNITY(meh321/AddressLibraryDatabase@0379cb6, permission); as in the merged actors/TESNPC.h
// g_emptyText1b58020: GUESS(low); the name merged units give it
// Function3c5690, Function27eb80, a_list, a_armor, a_weapon, a_sex, a_slot, a_actorBase, kBipedSlotCount, slot, armor, weapon, ownRace, skeleton: GUESS(low)
// TESObject, TESBoundObject, TESBoundObject::BOUND_DATA, BOUND_DATA::boundMin, BOUND_DATA::boundMax, TESBoundObject::boundData, NiNPShortPoint3, NiNPShortPoint3::x, NiNPShortPoint3::y, NiNPShortPoint3::z: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT) EXE_RTTI; partial views
// TESBoundObject::unk2C: GUESS(low)
// TESActorBase, TESBoundAnimObject, TESActorBaseData, TESContainer, TESSpellList, TESAIForm, TESFullName, BGSDestructibleObjectForm, BGSSkinForm, BGSKeywordForm, BGSAttackDataForm, BGSPerkRankArray: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT) EXE_RTTI; partial views, the bases of an actor base record as the run-time type information of the image has them
// ACTOR_BASE_DATA, ACTOR_BASE_DATA::actorBaseFlags, ACTOR_BASE_DATA::magickaOffset, ACTOR_BASE_DATA::staminaOffset, ACTOR_BASE_DATA::level, ACTOR_BASE_DATA::calcLevelMin, ACTOR_BASE_DATA::calcLevelMax, ACTOR_BASE_DATA::speedMult, ACTOR_BASE_DATA::baseDisposition, ACTOR_BASE_DATA::templateUseFlags, ACTOR_BASE_DATA::healthOffset, ACTOR_BASE_DATA::bleedoutOverride, actorData, deathItem, voiceType, baseTemplateForm, templateForms, factions, FACTION_RANK, TESLevItem, BGSVoiceType, containerObjects, numContainerObjects, allowStolenItems, ContainerObject, TESSpellList::SpellData, actorEffects, AIDATA_GAME, aggroRadius, aiData, aiPackages, TESPackage, TESFullName::fullName, BGSDestructibleObjectForm::data, skin, keywords, numKeywords, BGSKeyword, attackDataMap, perks, perkCount: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// aggression, AIDATA_GAME::unk2, AIDATA_GAME::unkA: GUESS(low)
// TESNPC, TESRaceForm, TESRaceForm::race, BGSOverridePackCollection, spectatorOverRidePackList, observeCorpseOverRidePackList, guardWarnOverRidePackList, enterCombatOverRidePackList, BGSListForm, MenuOpenCloseEvent: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT) EXE_RTTI; partial views, the bases as the run-time type information of the image has them
// ActorValueOwner: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT) EXE_RTTI; partial view
// BSSimpleList, BSTArray, TESRace, TESModel, BSFixedString, SEX, ModelPathOf, BaseFormComponent, TESForm, BSTEventSink: declared and labelled in the included headers
#pragma once

#include <cstddef>
#include <cstdint>

#include "bscore/BSSimpleList_2409f0.h"
#include "bscore/BSTArray.h"
#include "skyrim_shared/actors/TESRace_3e3650.h"
#include "skyrim_shared/forms/TESForm.h"
#include "declarations/BSTEventSink.h"

class BGSKeyword;
class BGSVoiceType;
class TESLevItem;
class TESNPC;
class TESPackage;
struct FACTION_RANK;

extern const char g_emptyText1b58020[];  // rva: 0x1b58020

struct NiNPShortPoint3
{
    std::int16_t x;  // 0
    std::int16_t y;  // 2
    std::int16_t z;  // 4
};

// Partial view: the virtual functions after those of a form are left out.
class TESObject : public TESForm
{
};

// Partial view: the virtual functions after those of a form are left out.
class TESBoundObject : public TESObject
{
public:
    // The bounds of an object, as two corners.
    struct BOUND_DATA
    {
        NiNPShortPoint3 boundMin;  // 0
        NiNPShortPoint3 boundMax;  // 6
    };
    static_assert(sizeof(BOUND_DATA) == 0xC, "BOUND_DATA size");

    BOUND_DATA    boundData;  // 20
    std::uint32_t unk2C;      // 2C
};
static_assert(sizeof(TESBoundObject) == 0x30, "TESBoundObject size");

// Partial view: the functions are left out.
class TESFullName : public BaseFormComponent
{
public:
    BSFixedString fullName;  // 08
};

class TESModelTextureSwap : public TESModel
{
public:
    void*         alternateTextures;     // 28
    std::uint32_t numAlternateTextures;  // 30
};

// Partial view: the bases after the model are left out.
class TESObjectWEAP : public TESBoundObject, public TESFullName, public TESModelTextureSwap
{
};

// Partial view: the bases after the first one and the members are left out.
class TESObjectARMO : public TESBoundObject
{
public:
    void Function27eb80(BSSimpleList<const char*>* a_list, SEX a_sex);  // 0x27eb80
};

class BGSListForm;
class TESRace;
struct ContainerObject;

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

// Partial view: the virtual functions are left out.
class TESActorBaseData : public BaseFormComponent
{
public:
    ACTOR_BASE_DATA        actorData;         // 08
    TESLevItem*            deathItem;         // 20
    BGSVoiceType*          voiceType;         // 28
    TESForm*               baseTemplateForm;  // 30
    TESForm**              templateForms;     // 38
    BSTArray<FACTION_RANK> factions;          // 40
};
static_assert(sizeof(TESActorBaseData) == 0x58, "TESActorBaseData size");

// Partial view: the virtual functions are left out.
class TESContainer : public BaseFormComponent
{
public:
    TESObjectARMO* FindBestArmor(TESNPC* a_actorBase, std::int32_t a_slot);  // 0x1e0ea0
    TESObjectWEAP* GetBestWeapon(TESNPC* a_actorBase);                       // 0x1e0de0

    ContainerObject** containerObjects;     // 08
    std::uint32_t     numContainerObjects;  // 10
    bool              allowStolenItems;     // 14
};
static_assert(sizeof(TESContainer) == 0x18, "TESContainer size");

// The spells of a form. Partial view: the functions are left out.
class TESSpellList : public BaseFormComponent
{
public:
    struct SpellData;

    SpellData* actorEffects;  // 08
};
static_assert(sizeof(TESSpellList) == 0x10, "TESSpellList size");

struct AIDATA_GAME
{
    std::uint16_t aggression;      // 0
    std::uint16_t unk2;            // 2
    std::uint16_t aggroRadius[3];  // 4
    std::uint16_t unkA;            // A
};

// Partial view: the virtual functions are left out.
class TESAIForm : public BaseFormComponent
{
public:
    AIDATA_GAME               aiData;      // 08
    BSSimpleList<TESPackage*> aiPackages;  // 18
};
static_assert(sizeof(TESAIForm) == 0x28, "TESAIForm size");

// Partial view: the virtual functions after the last one here are left out.
class ActorValueOwner
{
public:
    virtual ~ActorValueOwner();  // 00
};

// Partial view: the functions are left out.
class BGSDestructibleObjectForm : public BaseFormComponent
{
public:
    void* data;  // 08
};

// Partial view: the functions are left out.
class BGSSkinForm : public BaseFormComponent
{
public:
    TESObjectARMO* skin;  // 08
};

// Partial view: the functions are left out.
class BGSKeywordForm : public BaseFormComponent
{
public:
    BGSKeyword**  keywords;     // 08
    std::uint32_t numKeywords;  // 10
};

// Partial view: the functions are left out.
class BGSAttackDataForm : public BaseFormComponent
{
public:
    void* attackDataMap;  // 08
};

// Partial view: the functions are left out.
class BGSPerkRankArray : public BaseFormComponent
{
public:
    void*         perks;      // 08
    std::uint32_t perkCount;  // 10
};

class TESBoundAnimObject : public TESBoundObject
{
};

// Partial view: its own virtual functions are left out.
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
};
static_assert(sizeof(TESActorBase) == 0x150, "TESActorBase size");

class TESRaceForm : public BaseFormComponent
{
public:
    TESRace* race;  // 08
};

// Partial view: the functions are left out.
class BGSOverridePackCollection : public BaseFormComponent
{
public:
    BGSListForm* spectatorOverRidePackList;      // 08
    BGSListForm* observeCorpseOverRidePackList;  // 10
    BGSListForm* guardWarnOverRidePackList;      // 18
    BGSListForm* enterCombatOverRidePackList;    // 20
};

class MenuOpenCloseEvent;

// Partial view: the virtual functions and the members after the last ones here are left out.
class TESNPC :
    public TESActorBase,                     // 000
    public TESRaceForm,                      // 150
    public BGSOverridePackCollection,        // 160
    public BSTEventSink<MenuOpenCloseEvent>  // 188
{
public:
    void Function3c5690(BSSimpleList<const char*>* a_list, bool a_armor, bool a_weapon);
    std::int32_t IsFemale();  // 0x3afeb0
};
