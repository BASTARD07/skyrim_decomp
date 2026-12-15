// Source exposure: mixed (community declarations and the contributor-owned pack).
// Code origin: original; the listing and community declarations only; the memory-context scope is the shared bscore/AutoMemContext.h
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// BGSStaticCollection, BGSStaticCollection::~BGSStaticCollection, TESBoundObject, TESBoundObject::~TESBoundObject, TESModelTextureSwap, TESModelTextureSwap::~TESModelTextureSwap: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// BaseFormComponent, BaseFormComponent::~BaseFormComponent, ::InitializeDataComponent, ::ClearDataComponent, ::CopyComponent, TESForm, TESForm::InitializeData, TESForm::ClearData: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// TESForm::unk08, TESBoundObject::unk20, TESModelTextureSwap::unk08: GUESS(low); the memory context value 0x65 is the one the listing stores
#pragma once

#include <cstdint>
#include <cstddef>
#include "bscore/AutoMemContext.h"

class BaseFormComponent
{
public:
    virtual ~BaseFormComponent() {}                    // 00
    virtual void InitializeDataComponent() {}          // 01
    virtual void ClearDataComponent() {}               // 02
    virtual void CopyComponent(BaseFormComponent*) {}  // 03
};

class TESForm : public BaseFormComponent
{
public:
    virtual void InitializeData();  // 04
    virtual void ClearData();       // 05

    std::uint8_t unk08[0x18];  // 08
};

class TESBoundObject : public TESForm
{
public:
    ~TESBoundObject() override;  // out of line

    std::uint8_t unk20[0x10];  // 20
};

class TESModelTextureSwap : public BaseFormComponent
{
public:
    ~TESModelTextureSwap() override;  // out of line

    std::uint8_t unk08[0x30];  // 08
};

class BGSStaticCollection : public TESBoundObject, public TESModelTextureSwap
{
public:
    ~BGSStaticCollection() override;
};
static_assert(sizeof(BGSStaticCollection) == 0x68, "BGSStaticCollection size");
