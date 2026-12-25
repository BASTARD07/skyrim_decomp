// Source exposure: mixed (community declarations; sibling sources; merged units; the pinned image listing).
// Code origin: drafted from the pinned image listing; the list and model path helpers come from the included merged headers.
// Sibling source: momusdigital/fnv_decomp@2b07cb3e src/fallout_shared/tescontainer.cpp:992 (GetBestWeapon, a callee here)
// Sibling source: momusdigital/fnv_decomp@2b07cb3e src/fallout_shared/tescontainer.cpp:1129 (FindBestArmor, a callee here)
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Partial views: class table slots after the last one declared are left out.
// TESNPC, TESActorBase, TESActorBaseData, TESRaceForm, race, TESContainer, containerObjects, numContainerObjects, allowStolenItems, ContainerObject, TESObjectWEAP, TESObjectARMO, TESFullName, fullName, TESBoundObject, boundData: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// BaseFormComponent, BaseFormComponent::~BaseFormComponent, InitializeDataComponent, ClearDataComponent, CopyComponent, a_rhs, TESForm, sourceFiles, formFlags, formID, inGameFormFlags, formType: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// ACTOR_BASE_DATA, actorBaseFlags, magickaOffset, staminaOffset, level, calcLevelMin, calcLevelMax, speedMult, baseDisposition, templateUseFlags, healthOffset, bleedoutOverride, actorData, deathItem, voiceType, baseTemplateForm, templateForms, factions, FACTION_RANK, TESLevItem, BGSVoiceType: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// TESSpellList, actorEffects, TESAIForm, AIDATA_GAME, aggroRadius, aiData, aiPackages, TESPackage, ActorValueOwner, BGSDestructibleObjectForm, data, BGSSkinForm, skin, BGSKeywordForm, BGSKeyword, keywords, numKeywords, BGSAttackDataForm, attackDataMap, BGSPerkRankArray, perks, perkCount: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// FindBestArmor, GetBestWeapon: SIBLING(momusdigital/fnv_decomp@2b07cb3e, CC0-1.0)
// IsFemale: COMMUNITY(meh321/AddressLibraryDatabase@0379cb6, permission); as in the merged actors/TESNPC.h
// g_emptyText1b58020: GUESS(low); the name merged units give it
// Function3c5690, Function27eb80, a_list, a_armor, a_weapon, a_sex, a_slot, a_actorBase, kBipedSlotCount, slot, armor, weapon, ownRace, skeleton, aggression, unk2, unkA, unk1B, unk1C, unk2C: GUESS(low)
// BSSimpleList, BSTArray, TESRace, TESModel, BSFixedString, SEX, ModelPathOf: declared and labelled in the included headers
#pragma once

#include <cstddef>
#include <cstdint>

#include "bscore/BSSimpleList_2409f0.h"
#include "bscore/BSTArray.h"
#include "skyrim_shared/actors/TESRace_3e3650.h"

class BGSKeyword;
class BGSVoiceType;
class TESLevItem;
class TESNPC;
class TESPackage;
struct FACTION_RANK;

extern const char g_emptyText1b58020[];  // rva: 0x1b58020

class BaseFormComponent
{
public:
    virtual ~BaseFormComponent();                          // 00
    virtual void InitializeDataComponent();                // 01
    virtual void ClearDataComponent();                     // 02
    virtual void CopyComponent(BaseFormComponent* a_rhs);  // 03
};

class TESForm : public BaseFormComponent
{
public:
    void*         sourceFiles;      // 08
    std::uint32_t formFlags;        // 10
    std::uint32_t formID;           // 14
    std::uint16_t inGameFormFlags;  // 18
    std::uint8_t  formType;         // 1A
    std::uint8_t  unk1B;            // 1B
    std::uint32_t unk1C;            // 1C
};
static_assert(sizeof(TESForm) == 0x20, "TESForm size");

class TESBoundObject : public TESForm
{
public:
    std::int16_t  boundData[6];  // 20
    std::uint32_t unk2C;         // 2C
};

class TESFullName : public BaseFormComponent
{
public:
    BSFixedString fullName;  // 08
};

// Partial view: the bases up to the model.
class TESObjectWEAP : public TESBoundObject, public TESFullName, public TESModel
{
};

class TESObjectARMO : public TESBoundObject
{
public:
    void Function27eb80(BSSimpleList<const char*>* a_list, SEX a_sex);  // 0x27eb80
};

struct ContainerObject;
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
    ACTOR_BASE_DATA        actorData;         // 08
    TESLevItem*            deathItem;         // 20
    BGSVoiceType*          voiceType;         // 28
    TESForm*               baseTemplateForm;  // 30
    TESForm**              templateForms;     // 38
    BSTArray<FACTION_RANK> factions;          // 40
};
static_assert(sizeof(TESActorBaseData) == 0x58, "TESActorBaseData size");

class TESSpellList : public BaseFormComponent
{
public:
    void* actorEffects;  // 08
};

struct AIDATA_GAME
{
    std::uint16_t aggression;      // 0
    std::uint16_t unk2;            // 2
    std::uint16_t aggroRadius[3];  // 4
    std::uint16_t unkA;            // A
};
static_assert(sizeof(AIDATA_GAME) == 0xC, "AIDATA_GAME size");

class TESAIForm : public BaseFormComponent
{
public:
    AIDATA_GAME              aiData;      // 08
    BSSimpleList<TESPackage*> aiPackages;  // 18
};

class ActorValueOwner
{
public:
    virtual ~ActorValueOwner();  // 00
};

class BGSDestructibleObjectForm : public BaseFormComponent
{
public:
    void* data;  // 08
};

class BGSSkinForm : public BaseFormComponent
{
public:
    TESObjectARMO* skin;  // 08
};

class BGSKeywordForm : public BaseFormComponent
{
public:
    BGSKeyword**  keywords;     // 08
    std::uint32_t numKeywords;  // 10
};

class BGSAttackDataForm : public BaseFormComponent
{
public:
    void* attackDataMap;  // 08
};

class BGSPerkRankArray : public BaseFormComponent
{
public:
    void*         perks;      // 08
    std::uint32_t perkCount;  // 10
};

class TESActorBase : public TESBoundObject, public TESActorBaseData, public TESContainer, public TESSpellList, public TESAIForm, public TESFullName, public ActorValueOwner,
    public BGSDestructibleObjectForm, public BGSSkinForm, public BGSKeywordForm, public BGSAttackDataForm, public BGSPerkRankArray
{
};
static_assert(sizeof(TESActorBase) == 0x150, "TESActorBase size");

class TESRaceForm : public BaseFormComponent
{
public:
    TESRace* race;  // 08
};

class TESNPC : public TESActorBase, public TESRaceForm
{
public:
    void Function3c5690(BSSimpleList<const char*>* a_list, bool a_armor, bool a_weapon);
    std::int32_t IsFemale();  // 0x3afeb0
};
static_assert(offsetof(TESNPC, race) == 0x158, "race offset");
