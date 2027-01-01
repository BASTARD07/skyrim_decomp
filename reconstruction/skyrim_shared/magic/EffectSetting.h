// Source exposure: mixed (community headers and pinned-image analysis).
// Code origin: original reconstruction; declarations adapted from the pinned MIT community headers.
// Adapted bodies: none in this file.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// EffectSetting: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT) EXE_RTTI
#pragma once
#include "../forms/ExtraDataList_1e1fd0.h"
#include "../forms/TESDataHandler_1e6010.h"
#include <cstdint>
#include <cstddef>
// Type declarations for the EffectSetting unit; the form classes come from the included headers.
//
// Labels: v2
// Source exposure: mixed (binary-analysis of the pinned image, community-headers).
// Names and member offsets follow CharmedBaryon/CommonLibSSE-NG
// b93280e832f263dbef44e44cbe2936622a02f91a (MIT) and meh321/AddressLibraryDatabase 0379cb6
// (used with the author's permission as reported by the maintainer).
// Adapted bodies: none declared; tools/check_origin.py reports none above its threshold (0.75)
// at CommonLibSSE-NG b93280e, powerof3/CommonLibSSE 654e55f and momusdigital/fnv_decomp 91e1b6e8.
// Every class declared in this file is a minimal stand-in with only the members and virtual slots the
// compared code needs; the layouts of the stand-ins are not claimed to match the game.
// BaseFormComponent: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); through skyrim_shared/forms/BaseFormComponent.h
// TESForm: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); through skyrim_shared/forms/TESForm.h
// MagicItem: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); through skyrim_shared/forms/MagicItem_1f3560.h
// TESForm::ClearData, TESForm::CopyComponent: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// TESValueForm::value: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
#pragma once

#include <cstdint>
#include "../forms/BGSLoadFormBuffer_1e5770.h"
#include "../forms/BGSSaveFormBuffer_1e5700.h"
#include "../forms/MagicItem_1f3560.h"

using FormID = std::uint32_t;

class BSFixedString;

static_assert(sizeof(TESForm) == 0x20, "layout");

inline BaseFormComponent::~BaseFormComponent() {}
class BSFixedString { public: BSFixedString(); ~BSFixedString(); const char* value; };
class TESFullName : public BaseFormComponent { public: ~TESFullName() override {} void InitializeDataComponent() override; void ClearDataComponent() override; void CopyComponent(BaseFormComponent*) override; virtual std::uint32_t GetFullNameLength() const; virtual const char* GetFullName() const; BSFixedString fullName; };
class BGSKeywordForm : public BaseFormComponent { public: ~BGSKeywordForm() override; void InitializeDataComponent() override; void ClearDataComponent() override; void CopyComponent(BaseFormComponent*) override; void** keywords; std::uint32_t numKeywords; };
struct TESCondition { void* head; void Clear(); void Resolve(TESForm*); };
// ArrayOwner, ClearArray, ResetArrayCount, ReleaseArray: GUESS(low); represented heap array ownership.
void ClearArray(void*); void ResetArrayCount(std::uint32_t*); void ReleaseArray(void*);
struct ArrayOwner {
 void** data; std::uint32_t capacity; std::uint32_t allocatorState; std::uint32_t count; std::uint32_t unknown14;
 ~ArrayOwner() { if(data) { ClearArray(this); count=0; } else ResetArrayCount(&count); ReleaseArray(this); }
};
static_assert(sizeof(ArrayOwner)==0x18,"heap array size");
struct EffectSettingData { std::uint32_t flags; float baseCost; void* associatedForm; std::uint32_t associatedSkill; std::uint32_t resistVariable; std::int16_t numCounterEffects; void* light; float taperWeight; void* effectShader; void* enchantShader; std::int32_t minimumSkill; std::int32_t spellmakingArea; float spellmakingChargeTime; float taperCurve; float taperDuration; float secondAVWeight; std::uint32_t archetype; std::uint32_t primaryAV; void* projectileBase; void* explosion; std::uint32_t castingType; std::uint32_t delivery; std::uint32_t secondaryAV; void* castingArt; void* hitEffectArt; void* impactDataSet; float skillUsageMult; void* dualCastData; float dualCastScale; void* enchantEffectArt; void* hitVisuals; void* enchantVisuals; void* equipAbility; void* imageSpaceMod; void* perk; std::uint32_t castingSoundLevel; float aiScore; float aiDelayTimer; }; static_assert(sizeof(EffectSettingData)==0xF0,"effect DATA size");
class BGSMenuDisplayObject : public BaseFormComponent { public: ~BGSMenuDisplayObject() override; void InitializeDataComponent() override; void ClearDataComponent() override; void CopyComponent(BaseFormComponent*) override; void* menuDispObject; };
struct EffectList { void* value; void* next; };
struct EffectArchetypeInfo { std::uint32_t flags; std::uint32_t unk04; std::uint64_t unk08; std::uint64_t unk10; }; static_assert(sizeof(EffectArchetypeInfo)==0x18,"archetype info size");
extern EffectArchetypeInfo g_effectArchetypeInfo[];
class EffectSetting : public TESForm, public TESFullName, public BGSMenuDisplayObject, public BGSKeywordForm { public: void ClearData() override; bool Function14b870() const; void* filterValidationFunction; void* filterValidationItem; EffectSettingData data; EffectList counterEffects; ArrayOwner effectSounds; BSFixedString magicItemDescription; std::int32_t effectLoadedCount,associatedItemLoadedCount; TESCondition conditions; }; static_assert(sizeof(EffectSetting)==0x198,"effect setting size");
