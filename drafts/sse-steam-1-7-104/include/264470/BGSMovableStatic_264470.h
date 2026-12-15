// Source exposure: mixed (community declarations and the contributor-owned pack).
// Code origin: original; the listing and community declarations only
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// BGSMovableStatic, BGSMovableStatic::~BGSMovableStatic, ::soundLoop, ::data, ::padA9, ::padAA, ::padAC, BGSSoundDescriptorForm, TESFullName, TESFullName::fullName, BGSDestructibleObjectForm, BGSDestructibleObjectForm::~BGSDestructibleObjectForm, ::data: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// TESObjectSTAT, TESObjectSTAT::~TESObjectSTAT, TESBoundObject, BGSModelMaterialSwap, BaseFormComponent, BaseFormComponent::~BaseFormComponent, BSFixedString, BSFixedString::data, DestructibleObjectData: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// TESBoundObject::unk08, BGSModelMaterialSwap::unk08: GUESS(low); sizes only, from the vftable offsets the listing stores
#pragma once

#include <cstdint>
#include <cstddef>

class BSFixedString
{
public:
    ~BSFixedString();  // out of line

    const char* data;  // 00
};

class BaseFormComponent
{
public:
    virtual ~BaseFormComponent() {}
};

class TESFullName : public BaseFormComponent
{
public:
    ~TESFullName() override {}

    BSFixedString fullName;  // 08
};

struct DestructibleObjectData;

class BGSDestructibleObjectForm : public BaseFormComponent
{
public:
    ~BGSDestructibleObjectForm() override;  // out of line

    DestructibleObjectData* data;  // 08
};

class TESBoundObject : public BaseFormComponent
{
public:
    std::uint8_t unk08[0x28];  // 08
};

class BGSModelMaterialSwap : public BaseFormComponent
{
public:
    std::uint8_t unk08[0x48];  // 08
};

class TESObjectSTAT : public TESBoundObject, public BGSModelMaterialSwap
{
public:
    ~TESObjectSTAT() override;  // out of line
};
static_assert(sizeof(TESObjectSTAT) == 0x80, "TESObjectSTAT size");

class BGSSoundDescriptorForm;

class BGSMovableStatic : public TESFullName, public BGSDestructibleObjectForm, public TESObjectSTAT
{
public:
    BGSMovableStatic();
    ~BGSMovableStatic() override {}

    BGSSoundDescriptorForm* soundLoop;  // A0
    std::uint8_t data;                  // A8
    std::uint8_t padA9;                 // A9
    std::uint16_t padAA;                // AA
    std::uint32_t padAC;                // AC
};
static_assert(sizeof(BGSMovableStatic) == 0xB0, "BGSMovableStatic size");
