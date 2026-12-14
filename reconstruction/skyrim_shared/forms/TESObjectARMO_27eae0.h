// Source exposure: mixed (community declarations and the contributor-owned pack).
// Code origin: original reconstruction from the pinned image listing
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Base form: shared header declarations/TESForm.h for TESForm.
// TESObjectARMO, TESObjectARMO::Function27eae0, TESObjectARMO::InitializeData, TESObjectARMO::GetDefaultKeyword, TESObjectARMO::Load, TESObjectARMO::SaveGame, TESObjectARMO::LoadGame, TESObjectARMO::InitItemImpl, TESObjectARMO::GetDescriptionOwnerFile, TESObjectARMO::Copy, TESObject::~TESObject, TESObject::IsObject, TESObject::GetRefCount, TESObject::Unk_3B, TESObject::IsBoundAnimObject, TESObject::GetWaterType, TESObject::IsAutoCalc, TESObject::SetAutoCalc, TESObject::Clone3D, TESObject::UnClone3D, TESObject::IsMarker, TESObject::IsOcclusionMarker, TESObject::ReplaceModel, TESObject::IncRef, TESObject::DecRef, TESObject::LoadGraphics, TESBoundObject::~TESBoundObject, TESBoundObject::LoadObjectBound, TESBoundObject::IsBoundObject, TESBoundObject::Activate, TESBoundObject::Clone3D, TESBoundObject::ReplaceModel, TESBoundObject::SetObjectVoiceType, TESBoundObject::GetObjectVoiceType, TESBoundObject::GetActivateText, TESBoundObject::CalculateDoFavor, TESBoundObject::HandleRemoveItemFromContainer, TESBoundObject::OnRemove3D, TESBoundObject::OnCheckModels, TESBoundObject::OnCopyReference, TESBoundObject::OnFinishScale: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// TESObject, TESBoundObject, BGSKeyword, TESWaterForm, NiAVObject, BGSVoiceType, BSString, Actor: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// TESObjectARMA::HasRace: CRASHLOGGER_PDB(59818@2026.10.24)
// TESObjectARMA, TESRace: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// armorAddons, Function27cd90: GUESS(low); layout offsets from the pinned listing
#pragma once

#include <cstdint>
#include <cstddef>
#include "declarations/TESForm.h"

class BGSKeyword;
class TESWaterForm;
class NiAVObject;
class BGSVoiceType;
class BSString;
class Actor;

// TODO bases: the available class context also lists TESFullName, TESRaceForm, TESEnchantableForm, TESValueForm, TESWeightForm, BGSDestructibleObjectForm, BGSPickupPutdownSounds, TESBipedModelForm, BGSEquipType, BGSBipedObjectForm, BGSBlockBashData, BGSKeywordForm, TESDescription after the first base; add them in that order if a compared function needs them (cookbook rule 25).

class TESObject : public TESForm
{
public:
    virtual ~TESObject() ;  // 00
    virtual bool IsObject() const ;  // 28
    virtual std::uint32_t GetRefCount() const ;  // 2D
    virtual void Unk_3B(void);  // 3B
    virtual bool IsBoundAnimObject();  // 3C
    virtual TESWaterForm* GetWaterType() const;  // 3D
    virtual bool IsAutoCalc() const;  // 3E
    virtual void SetAutoCalc(bool a_autoCalc);  // 3F
    virtual NiAVObject* Clone3D(TESObjectREFR* a_ref, bool a_arg3);  // 40
    virtual void UnClone3D(TESObjectREFR* a_ref);  // 41
    virtual bool IsMarker();  // 42
    virtual bool IsOcclusionMarker();  // 43
    virtual bool ReplaceModel();  // 44
    virtual std::uint32_t IncRef();  // 45
    virtual std::uint32_t DecRef();  // 46
    virtual NiAVObject* LoadGraphics(TESObjectREFR* a_ref);  // 47
};
static_assert(sizeof(TESObject) == 0x20, "TESObject size");

class TESBoundObject : public TESObject
{
public:
    virtual ~TESBoundObject() ;  // 00
    virtual void LoadObjectBound(TESFile* a_mod) ;  // 26
    virtual bool IsBoundObject() const ;  // 27
    virtual bool Activate(TESObjectREFR* a_targetRef, TESObjectREFR* a_activatorRef, std::uint8_t a_arg3, TESBoundObject* a_object, std::int32_t a_targetCount) ;  // 37
    virtual NiAVObject* Clone3D(TESObjectREFR* a_ref, bool a_arg3) ;  // 40
    virtual bool ReplaceModel() ;  // 44
    virtual void SetObjectVoiceType(BGSVoiceType* a_voiceType);  // 48
    virtual BGSVoiceType* GetObjectVoiceType() const;  // 49
    virtual NiAVObject* Clone3D(TESObjectREFR* a_ref);  // 4A
    virtual bool ReplaceModel(const char* a_str);  // 4B
    virtual bool GetActivateText(TESObjectREFR* a_activator, BSString& a_dst);  // 4C
    virtual bool CalculateDoFavor(Actor* a_activator, bool a_arg2, TESObjectREFR* a_toActivate, float a_arg3);  // 4D
    virtual void HandleRemoveItemFromContainer(TESObjectREFR* a_container);  // 4E
    virtual void OnRemove3D(NiAVObject* a_obj3D);  // 4F
    virtual void OnCheckModels();  // 50
    virtual void OnCopyReference();  // 51
    virtual void OnFinishScale();  // 52
    std::uint8_t unknown20[0x10];  // 20
};
static_assert(sizeof(TESBoundObject) == 0x30, "TESBoundObject size");

class TESRace;
class TESObjectARMO;

class TESObjectARMA
{
public:
    bool HasRace(const TESRace* a_race) const;
    void Function27cd90(TESObjectARMO* a_armor, void* a_arg3, std::uint32_t a_arg4);
};

struct ArmorAddonArray27eae0
{
    TESObjectARMA** data;
    std::uint32_t capacity;
    std::uint32_t unknown0C;
    std::uint32_t size;
};

class TESObjectARMO : public TESBoundObject
{
public:
    virtual void InitializeData() ;  // 04
    virtual BGSKeyword* GetDefaultKeyword() const ;  // 05
    virtual bool Load(TESFile* a_mod) ;  // 06
    virtual void SaveGame(BGSSaveFormBuffer* a_buf) ;  // 0E
    virtual void LoadGame(BGSLoadFormBuffer* a_buf) ;  // 0F
    virtual void InitItemImpl() ;  // 13
    virtual TESFile* GetDescriptionOwnerFile() const ;  // 14
    virtual void Copy(TESForm* a_srcForm) ;  // 2F
    void Function27eae0(const TESRace* a_race, void* a_arg3, std::uint32_t a_arg4);  // compared: 0x27eae0

    std::uint8_t unknown30[0x1D8];  // 30
    ArmorAddonArray27eae0 armorAddons;  // 208
    std::uint8_t unknown220[0x8];  // 220
};
static_assert(sizeof(TESObjectARMO) == 0x228, "TESObjectARMO size");
static_assert(offsetof(TESObjectARMO, armorAddons) == 0x208, "armorAddons offset");
static_assert(offsetof(ArmorAddonArray27eae0, size) == 0x10, "armorAddons size offset");
