// Source exposure: mixed (community declarations; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// TESForm, formType, TESBipedModelForm, TESModelTextureSwap, TESIcon, TESTexture, BSFixedString, worldModels, inventoryIcons, textureName: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// TESObjectREFR, GetOwner, TESNPC, IsFemale, HasValue: CRASHLOGGER_PDB(59818@2026.10.24)
#pragma once

#include <cstdint>
#include <cstddef>

class BSFixedString
{
public:
    int HasValue() const;
    const char* value;  // 00
};

class TESForm;

class TESObjectREFR
{
public:
    TESForm* GetOwner();
};

class TESForm
{
public:
    virtual ~TESForm();
    std::uint8_t unk008[0x12];  // 08
    std::uint8_t formType;     // 1A
    std::uint8_t unk01B[5];     // 1B

    const char* Function1df5b0(TESObjectREFR* a_owner);
};
static_assert(sizeof(TESForm) == 0x20, "form size");
static_assert(offsetof(TESForm, formType) == 0x1A, "form type offset");

class TESNPC : public TESForm
{
public:
    int IsFemale();
};

// The unit is named after the class the queue grouped it under; the compared
// function below is a TESForm member.
class TESBoundObject : public TESForm
{
};

class TESTexture
{
public:
    virtual ~TESTexture();
    BSFixedString textureName;  // 08
};
static_assert(sizeof(TESTexture) == 0x10, "texture size");

class TESIcon : public TESTexture
{
public:
    ~TESIcon() override;
};

class TESModelTextureSwap
{
public:
    virtual ~TESModelTextureSwap();
    std::uint8_t unk08[0x30];  // 08
};
static_assert(sizeof(TESModelTextureSwap) == 0x38, "model texture swap size");

class TESBipedModelForm
{
public:
    virtual ~TESBipedModelForm();
    TESModelTextureSwap worldModels[2];  // 08
    TESIcon inventoryIcons[2];           // 78
};
static_assert(offsetof(TESBipedModelForm, inventoryIcons) == 0x78, "inventory icon offset");
