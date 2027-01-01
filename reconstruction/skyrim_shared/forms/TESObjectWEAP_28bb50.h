// Source exposure: mixed (community declarations, CrashLogger PDB names, the contributor-owned pack and the pinned image listing; through bscore/AutoMemContext.h, FO4 PDB hints and sibling sources).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Base form: shared header declarations/TESForm.h for TESForm.
// TESObjectWEAP, TESObjectWEAP::~TESObjectWEAP, TESObjectWEAP::InitializeData, TESObjectWEAP::ClearData, TESObjectWEAP::Load, TESObjectWEAP::SaveGame, TESObjectWEAP::LoadGame, TESObjectWEAP::InitItemImpl, TESObjectWEAP::GetDescriptionOwnerFile, TESObjectWEAP::GetPlayable, TESObjectWEAP::GetObjectTypeName, TESObject::~TESObject, TESObject::IsObject, TESObject::GetRefCount, TESObject::Unk_3B, TESObject::IsBoundAnimObject, TESObject::GetWaterType, TESObject::IsAutoCalc, TESObject::SetAutoCalc, TESObject::Clone3D, TESObject::UnClone3D, TESObject::IsMarker, TESObject::IsOcclusionMarker, TESObject::ReplaceModel, TESObject::IncRef, TESObject::DecRef, TESObject::LoadGraphics, TESBoundObject::~TESBoundObject, TESBoundObject::LoadObjectBound, TESBoundObject::IsBoundObject, TESBoundObject::Activate, TESBoundObject::Clone3D, TESBoundObject::ReplaceModel, TESBoundObject::SetObjectVoiceType, TESBoundObject::GetObjectVoiceType, TESBoundObject::GetActivateText, TESBoundObject::CalculateDoFavor, TESBoundObject::HandleRemoveItemFromContainer, TESBoundObject::OnRemove3D, TESBoundObject::OnCheckModels, TESBoundObject::OnCopyReference, TESBoundObject::OnFinishScale: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// TESObject, TESBoundObject, BGSKeyword, TESWaterForm, NiAVObject, BGSVoiceType, BSString, Actor: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// Adapted bodies: none in this file. The scope guard is credited in bscore/AutoMemContext.h.
// MemoryManager, MemoryManager::Allocate: CRASHLOGGER_PDB(59818@2026.10.24)
// MemoryManager::EnsureInit: CRASHLOGGER_PDB(59818@2026.10.24); for the draft of this unit, setup is SetUpOnce in bscore/MemoryManager.h
// g_comparisonFloat207b160, AllocatedBlock28bb50, TESObjectWEAP::Function28bb50: GUESS(low)
// TESObjectWEAP::Function28bcb0: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); the draft credit in TESObjectWEAP_28bcb0.h
// TESObjectWEAP::Function28bd80, TESObjectWEAP::Function28be50, TESObjectWEAP::Function28bf20, unk30, unk168, unk170, value00, value04, value08, value0c, value10, unk14: GUESS(low)
#pragma once

#include <cstdint>
#include <cstddef>
#include "bscore/AutoMemContext.h"
#include "bscore/MemoryManager.h"
#include "BGSDualCastData.h"

class BGSKeyword;

extern float g_comparisonFloat207b160;

// The five setters use consecutive floats in the same allocation.
struct AllocatedBlock28bb50
{
    float value00;
    float value04;
    float value08;
    float value0c;
    float value10;
    std::uint8_t unk14[0x8];
};
static_assert(sizeof(AllocatedBlock28bb50) == 0x1C, "allocation size");
static_assert(offsetof(AllocatedBlock28bb50, value00) == 0x00, "float offset");
static_assert(offsetof(AllocatedBlock28bb50, value04) == 0x04, "float offset");
static_assert(offsetof(AllocatedBlock28bb50, value08) == 0x08, "float offset");
static_assert(offsetof(AllocatedBlock28bb50, value0c) == 0x0C, "float offset");
static_assert(offsetof(AllocatedBlock28bb50, value10) == 0x10, "float offset");

// The storage after TESBoundObject covers TESFullName, TESModelTextureSwap, TESIcon, TESEnchantableForm, TESValueForm, TESWeightForm, TESAttackDamageForm, BGSDestructibleObjectForm, BGSEquipType, BGSPreloadable, BGSMessageIcon, BGSPickupPutdownSounds, BGSBlockBashData, BGSKeywordForm, TESDescription.

class TESObjectWEAP : public TESBoundObject
{
public:
    virtual ~TESObjectWEAP();  // 00
    virtual void InitializeData();  // 04
    virtual void ClearData();  // 05
    virtual bool Load(TESFile* a_mod);  // 06
    virtual void SaveGame(BGSSaveFormBuffer* a_buf);  // 0E
    virtual void LoadGame(BGSLoadFormBuffer* a_buf);  // 0F
    virtual void InitItemImpl();  // 13
    virtual TESFile* GetDescriptionOwnerFile() const;  // 14
    virtual bool GetPlayable() const;  // 19
    virtual const char* GetObjectTypeName() const;  // 39
    void Function28bb50(float a_value);  // RVA 0x28bb50
    void Function28bcb0(float a_value);  // RVA 0x28bcb0
    void Function28bd80(float a_value);  // RVA 0x28bd80
    void Function28be50(float a_value);  // RVA 0x28be50
    void Function28bf20(float a_value);  // RVA 0x28bf20

    std::uint8_t unk30[0x138];  // 30
    AllocatedBlock28bb50* unk168;  // 168
    std::uint8_t unk170[0x220 - 0x170];  // 170
};
static_assert(sizeof(TESObjectWEAP) == 0x220, "TESObjectWEAP size");
