// Source exposure: mixed (community declarations and the contributor-owned pack).
// Code origin: original reconstruction from the pinned image listing; declarations adapted from the labelled community headers.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Base form: shared header declarations/TESForm.h for TESForm.
// TESObjectARMO, TESObjectARMO::GetSkill, TESObjectARMO::InitializeData, TESObjectARMO::Load, TESObjectARMO::SaveGame, TESObjectARMO::LoadGame, TESObjectARMO::InitItemImpl, TESObjectARMO::GetDescriptionOwnerFile, TESObjectARMO::Copy, TESObject::~TESObject, TESObject::IsObject, TESObject::GetRefCount, TESObject::Unk_3B, TESObject::IsBoundAnimObject, TESObject::GetWaterType, TESObject::IsAutoCalc, TESObject::SetAutoCalc, TESObject::Clone3D, TESObject::UnClone3D, TESObject::IsMarker, TESObject::IsOcclusionMarker, TESObject::ReplaceModel, TESObject::IncRef, TESObject::DecRef, TESObject::LoadGraphics, TESBoundObject::~TESBoundObject, TESBoundObject::LoadObjectBound, TESBoundObject::IsBoundObject, TESBoundObject::Activate, TESBoundObject::Clone3D, TESBoundObject::ReplaceModel, TESBoundObject::SetObjectVoiceType, TESBoundObject::GetObjectVoiceType, TESBoundObject::GetActivateText, TESBoundObject::CalculateDoFavor, TESBoundObject::HandleRemoveItemFromContainer, TESBoundObject::OnRemove3D, TESBoundObject::OnCheckModels, TESBoundObject::OnCopyReference, TESBoundObject::OnFinishScale: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// TESObject, TESBoundObject, TESWaterForm, NiAVObject, BGSVoiceType, BSString, Actor: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// unknown30, unknown1C0: GUESS(low)
#pragma once

#include <cstdint>
#include <cstddef>
#include "BGSDualCastData.h"

// TODO bases: the available class context also lists TESFullName, TESRaceForm, TESEnchantableForm, TESValueForm, TESWeightForm, BGSDestructibleObjectForm, BGSPickupPutdownSounds, TESBipedModelForm, BGSEquipType, BGSBipedObjectForm, BGSBlockBashData, BGSKeywordForm, TESDescription after the first base; add them in that order if a compared function needs them (cookbook rule 25).
// Left out with BGSKeywordForm: its virtual BGSKeyword* GetDefaultKeyword() const, slot 05 of that base's own table, which TESObjectARMO overrides: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)

class TESObjectARMO : public TESBoundObject
{
public:
    virtual void InitializeData() ;  // 04
    virtual bool Load(TESFile* a_mod) ;  // 06
    virtual void SaveGame(BGSSaveFormBuffer* a_buf) ;  // 0E
    virtual void LoadGame(BGSLoadFormBuffer* a_buf) ;  // 0F
    virtual void InitItemImpl() ;  // 13
    virtual TESFile* GetDescriptionOwnerFile() const ;  // 14
    virtual void Copy(TESForm* a_srcForm) ;  // 2F
    std::int32_t GetSkill() const;  // compared: 0x27edf0

    std::uint8_t unknown30[0x18C];  // 30
    std::uint32_t armorType;  // 1BC
    std::uint8_t unknown1C0[0x68];  // 1C0
};
static_assert(sizeof(TESObjectARMO) == 0x228, "TESObjectARMO size");
