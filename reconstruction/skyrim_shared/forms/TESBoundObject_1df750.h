// Source exposure: mixed (community declarations; CrashLogger PDB names; the contributor-owned pack with the pinned image listing; skyrim_shared/forms/TESForm.h, labelled there).
// Code origin: original reconstruction from the pinned image listing
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Base form: shared header skyrim_shared/forms/TESForm.h for TESForm and BaseFormComponent.
// TESBoundObject, TESBoundObject::~TESBoundObject, TESBoundObject::LoadObjectBound, TESBoundObject::IsBoundObject, TESBoundObject::Activate, TESBoundObject::Clone3D, TESBoundObject::ReplaceModel, TESBoundObject::SetObjectVoiceType, TESBoundObject::GetObjectVoiceType, TESBoundObject::GetActivateText, TESBoundObject::CalculateDoFavor, TESBoundObject::HandleRemoveItemFromContainer, TESBoundObject::OnRemove3D, TESBoundObject::OnCheckModels, TESBoundObject::OnCopyReference, TESBoundObject::OnFinishScale, TESObject::~TESObject, TESObject::IsObject, TESObject::GetRefCount, TESObject::Unk_3B, TESObject::IsBoundAnimObject, TESObject::GetWaterType, TESObject::IsAutoCalc, TESObject::SetAutoCalc, TESObject::Clone3D, TESObject::UnClone3D, TESObject::IsMarker, TESObject::IsOcclusionMarker, TESObject::ReplaceModel, TESObject::IncRef, TESObject::DecRef, TESObject::LoadGraphics: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// TESObject, NiAVObject, BGSVoiceType, BSString, Actor, TESWaterForm: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// TESBoundObject::sub_14018EB20: CRASHLOGGER_PDB(59818@2026.10.24)
// TESModel, TESModelTextureSwap, TESBipedModelForm, TESNPC, TESObjectREFR, BSFixedString: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// TESModel::GetModel, TESModel::SetModel, TESModel::GetAsModelTextureSwap, TESModel::model, TESModel::textures, TESModel::addons, TESModel::numTextures, TESModel::numAddons, TESModelTextureSwap::alternateTextures, TESModelTextureSwap::numAlternateTextures, TESBipedModelForm::worldModels, BSFixedString::data: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// BSFixedString::HasValue_140C28FE0, TESNPC::IsFemale, TESObjectREFR::GetOwner: CRASHLOGGER_PDB(59818@2026.10.24)
// unknown20: GUESS(low)
// a_activator, a_activatorRef, a_autoCalc, a_container, a_dst, a_mod, a_model, a_obj3D, a_object, a_ref, a_str, a_targetCount, a_targetRef, a_toActivate, a_voiceType, ClearDataComponent, InitializeDataComponent: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// a_arg2, a_arg3: GUESS(low); placeholder parameter names, written as the community header writes them
// a_other, biped, owner, sex: GUESS(low)
// BaseFormComponent, FormType, TESFile, TESForm, formType: from skyrim_shared/forms/TESForm.h, labelled there
// unk24, unk34: GUESS(low); storage that the code here does not read
#pragma once

#include <cstdint>
#include <cstddef>
#include "skyrim_shared/forms/TESForm.h"

class NiAVObject;
class BGSVoiceType;
class BSString;
class Actor;
class TESWaterForm;

class BSFixedString
{
public:
    std::int32_t HasValue_140C28FE0() const;

    const char* data;  // 00
};

class TESModel : public BaseFormComponent
{
public:
    void InitializeDataComponent() override;
    void ClearDataComponent() override;

    virtual const char* GetModel() const;              // 04
    virtual void        SetModel(const char* a_model);  // 05
    virtual void*       GetAsModelTextureSwap();       // 06

    BSFixedString model;        // 08
    void*         textures;     // 10
    std::uint32_t* addons;      // 18
    std::uint16_t numTextures;  // 20
    std::uint16_t numAddons;    // 22
    std::uint32_t unk24;        // 24
};
static_assert(sizeof(TESModel) == 0x28, "TESModel size");

class TESModelTextureSwap : public TESModel
{
public:
    void*         alternateTextures;     // 28
    std::uint32_t numAlternateTextures;  // 30
    std::uint32_t unk34;                 // 34
};
static_assert(sizeof(TESModelTextureSwap) == 0x38, "TESModelTextureSwap size");

// Only the world models, one per sex, are declared; the rest of the form component is not touched.
class TESBipedModelForm : public BaseFormComponent
{
public:
    void InitializeDataComponent() override;
    void ClearDataComponent() override;

    TESModelTextureSwap worldModels[2];  // 08
};

class TESNPC : public TESForm
{
public:
    std::int32_t IsFemale() const;
};

class TESObjectREFR : public TESForm
{
public:
    TESForm* GetOwner() const;
};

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
    void* sub_14018EB20(void* a_other);

    std::uint8_t unknown20[0x10];  // 20
};
static_assert(sizeof(TESBoundObject) == 0x30, "TESBoundObject size");
