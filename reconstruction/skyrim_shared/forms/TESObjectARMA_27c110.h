// Source exposure: mixed (community declarations and the contributor-owned pack; CrashLogger PDB names).
// Code origin: original reconstruction from the pinned image listing
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Base form: shared header declarations/TESForm.h for TESForm.
// TESObjectARMA, TESObjectARMA::InitializeData, TESObjectARMA::~TESObjectARMA, TESObjectARMA::ClearData, TESObjectARMA::Load, TESObjectARMA::InitItemImpl, TESObject::~TESObject, TESObject::IsObject, TESObject::GetRefCount, TESObject::Unk_3B, TESObject::IsBoundAnimObject, TESObject::GetWaterType, TESObject::IsAutoCalc, TESObject::SetAutoCalc, TESObject::Clone3D, TESObject::UnClone3D, TESObject::IsMarker, TESObject::IsOcclusionMarker, TESObject::ReplaceModel, TESObject::IncRef, TESObject::DecRef, TESObject::LoadGraphics: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// TESObject, TESWaterForm, NiAVObject: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// : CRASHLOGGER_PDB(59818@2026.10.24)
// armorAddonData, bipedModels, bipedModel1stPersons, skinTextures, skinTextureSwapLists, additionalRaces, footstepSet, artObject: CRASHLOGGER_PDB(59818@2026.10.24)
// TESModelTextureSwap, TESModelTextureSwap::InitializeData, ArmorData, field00, field08, pad0C, BSTArray, BSTArrayAllocator, BSTArraySize, data, capacity, size, unk04, Deallocate, Clear: GUESS(low)
// unknown20: GUESS(low)
// TESObjectARMA::InitializeData: GUESS(low)
#pragma once

#include <cstdint>
#include <cstddef>
#include "declarations/TESForm.h"

class TESWaterForm;
class NiAVObject;

// TESModelTextureSwap: GUESS(low); one model/swap subobject (0x38 bytes) whose
// second virtual the compared body calls on each of the four instances.
class TESModelTextureSwap
{
public:
    virtual ~TESModelTextureSwap();  // 00
    virtual void InitializeData();  // 01

    std::uint64_t unk08;  // 08
    std::uint64_t unk10;  // 10
    std::uint64_t unk18;  // 18
    std::uint64_t unk20;  // 20
    std::uint64_t unk28;  // 28
    std::uint64_t unk30;  // 30
};
static_assert(sizeof(TESModelTextureSwap) == 0x38, "TESModelTextureSwap size");

// ArmorData: GUESS(low); the 0x40 block whose first word and first dword the
// compared body clears.
struct ArmorData
{
    void* field00;  // 00
    std::uint32_t field08;  // 08
    std::uint32_t pad0C;  // 0C
};
static_assert(sizeof(ArmorData) == 0x10, "ArmorData size");

// BSTArray: GUESS(low) STANDIN; data/capacity/size split following the in-tree
// precedent. Deallocate is the callee at 0xce0ed0; Clear mirrors the in-tree
// inline destructor pattern (free when data is present, then zero size).
class BSTArrayAllocator
{
public:
    void Deallocate();  // callee at 0xce0ed0

    void* data;  // 00
    std::uint64_t capacity;  // 08
};

class BSTArraySize
{
public:
    std::uint32_t size;  // 00
    std::uint32_t unk04;  // 04
};

class BSTArray : public BSTArrayAllocator, public BSTArraySize
{
public:
    void Clear()
    {
        if (data != nullptr) {
            Deallocate();
            size = 0;
        }
    }
};
static_assert(sizeof(BSTArray) == 0x18, "BSTArray size");

class TESObject : public TESForm
{
public:
    virtual ~TESObject();  // 00
    virtual bool IsObject() const;  // 28
    virtual std::uint32_t GetRefCount() const;  // 2D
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

class TESObjectARMA : public TESObject
{
public:
    virtual ~TESObjectARMA();  // 00
    virtual void InitializeData();  // compared: 0x27c110  // slot 04
    virtual void ClearData();  // 05
    virtual bool Load(TESFile* a_mod);  // 06
    virtual void InitItemImpl();  // 13

    std::uint8_t unknown20[0x20];  // 20
    ArmorData armorAddonData;  // 40
    TESModelTextureSwap bipedModels[2];  // 50
    TESModelTextureSwap bipedModel1stPersons[2];  // C0
    void* skinTextures[2];  // 130
    void* skinTextureSwapLists[2];  // 140
    BSTArray additionalRaces;  // 150
    void* footstepSet;  // 168
    void* artObject;  // 170
};
static_assert(sizeof(TESObjectARMA) == 0x178, "TESObjectARMA size");
