// Source exposure: mixed (community declarations and the contributor-owned pack).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Base form: shared header skyrim_shared/forms/TESBoundAnimObject.h for TESBoundAnimObject.
// BGSTalkingActivator, BGSTalkingActivator::ReadFromSaveGame_140212DC0, BGSTalkingActivator::~BGSTalkingActivator, BGSTalkingActivator::InitializeData, BGSTalkingActivator::Load, BGSTalkingActivator::SaveGame, BGSTalkingActivator::LoadGame, BGSTalkingActivator::Revert, BGSTalkingActivator::InitItemImpl, BGSTalkingActivator::GetDangerous, BGSTalkingActivator::Activate, BGSTalkingActivator::SetObjectVoiceType, BGSTalkingActivator::GetObjectVoiceType, BGSTalkingActivator::GetReflectedByAutoWater, TESObjectACTI::~TESObjectACTI, TESObjectACTI::InitializeData, TESObjectACTI::ClearData, TESObjectACTI::Load, TESObjectACTI::SaveGame, TESObjectACTI::LoadGame, TESObjectACTI::InitItemImpl, TESObjectACTI::GetIgnoredBySandbox, TESObjectACTI::IsWater, TESObjectACTI::Activate, TESObjectACTI::GetWaterType, TESObjectACTI::GetActivateText, TESObjectACTI::CalculateDoFavor: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// TESObjectACTI, BGSVoiceType, TESWaterForm, BSString: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// BGSTalkingActivator::ReadFromSaveGame_140212DC0: CRASHLOGGER_PDB(59818@2026.10.24)
// unknown30: GUESS(low)
// tempRef, voiceType: CRASHLOGGER_PDB(59818@2026.10.24)
// TESObjectACTI::ReadFromSaveGame: CRASHLOGGER_PDB(59818@2026.10.24)
#pragma once

#include <cstdint>
#include <cstddef>
#include "skyrim_shared/forms/TESBoundAnimObject.h"

class BGSVoiceType;
class TESWaterForm;
class BSString;
class TESObjectREFR;

class TESObjectACTI : public TESBoundAnimObject
{
public:
    virtual ~TESObjectACTI() ;  // 00
    virtual void InitializeData() ;  // 04
    virtual void ClearData() ;  // 05
    virtual bool Load(TESFile* a_mod) ;  // 06
    virtual void SaveGame(BGSSaveFormBuffer* a_buf) ;  // 0E
    virtual void LoadGame(BGSLoadFormBuffer* a_buf) ;  // 0F
    virtual void InitItemImpl() ;  // 13
    virtual bool GetIgnoredBySandbox() const ;  // 22
    virtual bool IsWater() const ;  // 2A
    virtual bool Activate(TESObjectREFR* a_targetRef, TESObjectREFR* a_activatorRef, std::uint8_t a_arg3, TESBoundObject* a_object, std::int32_t a_targetCount) ;  // 37
    virtual TESWaterForm* GetWaterType() const ;  // 3D
    virtual bool GetActivateText(TESObjectREFR* a_activator, BSString& a_dst) ;  // 4C
    virtual bool CalculateDoFavor(Actor* a_activator, bool a_arg2, TESObjectREFR* a_toActivate, float a_arg3) ;  // 4D
    void ReadFromSaveGame(BGSLoadFormBuffer* a_buf);
    std::uint8_t unknown30[0x98];  // 30
};
static_assert(sizeof(TESObjectACTI) == 0xC8, "TESObjectACTI size");

class BGSTalkingActivator : public TESObjectACTI
{
public:
    virtual ~BGSTalkingActivator() ;  // 00
    virtual void InitializeData() ;  // 04
    virtual bool Load(TESFile* a_mod) ;  // 06
    virtual void SaveGame(BGSSaveFormBuffer* a_buf) ;  // 0E
    virtual void LoadGame(BGSLoadFormBuffer* a_buf) ;  // 0F
    virtual void Revert(BGSLoadFormBuffer* a_buf) ;  // 12
    virtual void InitItemImpl() ;  // 13
    virtual bool GetDangerous() const ;  // 1B
    virtual bool Activate(TESObjectREFR* a_targetRef, TESObjectREFR* a_activatorRef, std::uint8_t a_arg3, TESBoundObject* a_arg4, std::int32_t a_targetCount) ;  // 37
    virtual void SetObjectVoiceType(BGSVoiceType* a_voiceType) ;  // 48
    virtual BGSVoiceType* GetObjectVoiceType() const ;  // 49
    virtual bool GetReflectedByAutoWater();  // 53
    void ReadFromSaveGame_140212DC0(BGSLoadFormBuffer* a_buf);  // compared: 0x2674b0

    // TODO members: replace part of the padding with the members the bodies read,
    // keeping every offset and the size check true.
    TESObjectREFR* tempRef;    // C8
    BGSVoiceType* voiceType;   // D0
};
static_assert(sizeof(BGSTalkingActivator) == 0xD8, "BGSTalkingActivator size");
