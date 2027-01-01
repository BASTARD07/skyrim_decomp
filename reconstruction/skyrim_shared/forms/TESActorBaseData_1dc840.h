// Source exposure: mixed (the pinned image listing; the public Fallout 4 and New Vegas sibling decompilations; community declarations; the image's run-time type information; the sources of the included headers).
// Code origin: adapted from the cited sibling body, corrected to the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140140000_8_o2.cpp:346
// Sibling source: momusdigital/fnv_decomp@2b07cb3e src/fallout_shared/tesactorbasedata.cpp:1463 (the two tests of the faction pointer in the loop)
// TESActorBaseData, ACTOR_BASE_DATA, FACTION_RANK, actorBaseFlags, magickaOffset, staminaOffset, level, calcLevelMin, calcLevelMax, speedMult, baseDisposition, templateUseFlags, healthOffset, bleedoutOverride: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// actorData, deathItem, voiceType, baseTemplateForm, templateForms, factions, faction, rank, TESActorBaseData::InitializeDataComponent, TESActorBaseData::ClearDataComponent, TESActorBaseData::CopyComponent, CopyFromTemplateForms, GetIsGhost, GetInvulnerable, Unk_07, GetVoiceType, a_templateForms, a_rhs: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// TESFaction, BGSVoiceType, TESLevItem: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT) EXE_RTTI
// TESActorBase: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); only named
// TESActorBaseData::InitComponent: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// GetFileForForm, AddCompileIndexTo, LookupFormByID, a_form, a_index, a_formID, a_file: GUESS(low); free functions as in the merged skyrim/ai/BGSOverridePackCollection_1dacd0.h, because the included TESForm does not declare them; CrashLogger and the merged TESForm_1e5ae0.cpp and TESForm_1e6d00.cpp call the first two TESForm::GetFile and TESForm::AddCompileIndex
// FactionArray, kFormContext, StoredID, a_owner, context, file, it, factionRank, factionID, id: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

#include "bscore/AutoMemContext.h"
#include "bscore/BSTArray_ce0a20.h"
#include "declarations/BaseFormComponent.h"
#include "declarations/TESForm.h"

class TESActorBase;

// Three helpers of the form class, declared only.
TESFile* GetFileForForm(const TESForm* a_form, std::int32_t a_index);  // callee at 0x1e5ae0
void     AddCompileIndexTo(std::uint32_t& a_formID, TESFile* a_file);  // callee at 0x1e6d00
TESForm* LookupFormByID(std::uint32_t a_formID);                       // callee at 0x1e5860

// The forms an actor's base data names. Partial views: of their base classes only the form itself is declared.
class TESFaction : public TESForm {};
class BGSVoiceType : public TESForm {};
class TESLevItem : public TESForm {};

// A faction and the rank held in it.
struct FACTION_RANK
{
    TESFaction*  faction;  // 00
    std::int8_t  rank;     // 08
};
static_assert(sizeof(FACTION_RANK) == 0x10, "FACTION_RANK size");

using FactionArray = BSTArray<FACTION_RANK, BSTArrayHeapAllocator>;

// The numbers and flags of an actor's base data.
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
    // The allocation context the method works in.
    static constexpr std::uint32_t kFormContext = 0x65;

    ~TESActorBaseData() override;                                        // 00
    void InitializeDataComponent() override;                             // 01
    void ClearDataComponent() override;                                  // 02
    void CopyComponent(BaseFormComponent* a_rhs) override;               // 03
    virtual void CopyFromTemplateForms(TESActorBase** a_templateForms);  // 04
    virtual bool GetIsGhost() const;                                     // 05
    virtual bool GetInvulnerable() const;                                // 06
    virtual void Unk_07();                                               // 07
    virtual BGSVoiceType* GetVoiceType();                                // 08

    void InitComponent(TESForm* a_owner);  // compared: 0x1dc840

    // The forms are held as form ids until InitComponent has looked them up.
    ACTOR_BASE_DATA        actorData;         // 08
    TESLevItem*            deathItem;         // 20
    BGSVoiceType*          voiceType;         // 28
    TESForm*               baseTemplateForm;  // 30
    TESForm**              templateForms;     // 38
    FactionArray           factions;          // 40
};
static_assert(offsetof(TESActorBaseData, factions) == 0x40, "factions offset");
static_assert(sizeof(TESActorBaseData) == 0x58, "TESActorBaseData size");
