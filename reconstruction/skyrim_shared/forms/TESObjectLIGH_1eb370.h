// Source exposure: mixed (community declarations and the contributor-owned pack; CrashLogger PDB names).
// Code origin: original reconstruction from the pinned image listing
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Base form: shared header skyrim_shared/forms/TESBoundAnimObject.h for TESBoundAnimObject.
// TESObjectLIGH, TESObjectLIGH::sub_140199900, TESObjectLIGH::~TESObjectLIGH, TESObjectLIGH::InitializeData, TESObjectLIGH::GetEquipSlot, TESObjectLIGH::SetEquipSlot, TESObjectLIGH::Load, TESObjectLIGH::SaveGame, TESObjectLIGH::LoadGame, TESObjectLIGH::InitItemImpl, TESObjectLIGH::Activate, TESObjectLIGH::UnClone3D, TESObjectLIGH::LoadGraphics, TESObjectLIGH::Clone3D: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// TESObjectLIGH::sub_140199900: CRASHLOGGER_PDB(59818@2026.10.24)
// BGSEquipSlot, NiAVObject: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// unknown30: GUESS(low)
// TESFullName, TESIcon, TESModelTextureSwap, TESValueForm, TESWeightForm: GUESS(low)
#pragma once

#include <cstdint>
#include <cstddef>
#include "skyrim_shared/forms/TESBoundAnimObject.h"

// type preparation
// before choosing a base declaration
// before choosing a base declaration
class BGSEquipSlot;
class NiAVObject;

// TODO bases: the available class context also lists TESFullName, TESModelTextureSwap, TESIcon, BGSMessageIcon, TESWeightForm, TESValueForm, BGSDestructibleObjectForm, BGSEquipType after the first base; add them in that order if a compared function needs them (cookbook rule 25).

class TESObjectLIGH : public TESBoundAnimObject
{
public:
    virtual ~TESObjectLIGH() ;  // 00
    virtual void InitializeData() ;  // 04
    virtual BGSEquipSlot* GetEquipSlot() const ;  // 04
    virtual void SetEquipSlot(BGSEquipSlot* a_slot) ;  // 05
    virtual bool Load(TESFile* a_mod) ;  // 06
    virtual void SaveGame(BGSSaveFormBuffer* a_buf) ;  // 0E
    virtual void LoadGame(BGSLoadFormBuffer* a_buf) ;  // 0F
    virtual void InitItemImpl() ;  // 13
    virtual bool Activate(TESObjectREFR* a_targetRef, TESObjectREFR* a_activatorRef, std::uint8_t a_arg3, TESBoundObject* a_object, std::int32_t a_targetCount) ;  // 37
    virtual void UnClone3D(TESObjectREFR* a_ref) ;  // 41
    virtual NiAVObject* LoadGraphics(TESObjectREFR* a_ref) ;  // 47
    virtual NiAVObject* Clone3D(TESObjectREFR* a_ref) ;  // 4A
    bool sub_140199900();  // compared: 0x1eb370

    // TODO members: replace part of the padding with the members the bodies read,
    // keeping every offset and the size check true.
    std::uint8_t unknown30[0x100];  // 30
};
static_assert(sizeof(TESObjectLIGH) == 0x130, "TESObjectLIGH size");
