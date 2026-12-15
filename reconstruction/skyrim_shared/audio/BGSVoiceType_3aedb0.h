// Source exposure: mixed (community declarations and the contributor-owned pack).
// Code origin: original; the listing and community declarations only
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// BaseFormComponent, BaseFormComponent::~BaseFormComponent, ::InitializeDataComponent, ::ClearDataComponent, ::CopyComponent: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// TESForm, TESForm::~TESForm, TESForm::InitializeData, TESForm::ClearData, BSString: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// BGSVoiceType, BGSVoiceType::~BGSVoiceType, ::data, ::pad21, ::pad22, ::pad24, ::formEditorID: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// TESForm::unk08, BSString::data, ::size, ::capacity, ::pad0C: GUESS(low)
// Sibling source: momusdigital/fnv_decomp@2b07cb3e src/fallout_shared/bgsvoicetype.cpp:61 resembles BGSVoiceType::~BGSVoiceType (not opened while drafting; nothing was adapted from it; CC0-1.0)
#pragma once

#include <cstdint>
#include <cstddef>

class BaseFormComponent
{
public:
    virtual ~BaseFormComponent() {}                       // 00
    virtual void InitializeDataComponent() {}             // 01
    virtual void ClearDataComponent() {}                  // 02
    virtual void CopyComponent(BaseFormComponent*) {}     // 03
};

class TESForm : public BaseFormComponent
{
public:
    ~TESForm() override;            // 00, out of line
    virtual void InitializeData();  // 04
    virtual void ClearData();       // 05

    std::uint8_t unk08[0x18];  // 08
};
static_assert(sizeof(TESForm) == 0x20, "TESForm size");

class BSString
{
public:
    ~BSString();  // out of line

    char* data;              // 00
    std::uint16_t size;      // 08
    std::uint16_t capacity;  // 0A
    std::uint32_t pad0C;     // 0C
};
static_assert(sizeof(BSString) == 0x10, "BSString size");

class BGSVoiceType : public TESForm
{
public:
    BGSVoiceType();
    ~BGSVoiceType() override { ClearData(); }

    std::uint8_t data;       // 20
    std::uint8_t pad21;      // 21
    std::uint16_t pad22;     // 22
    std::uint16_t pad24;     // 24
    BSString formEditorID;   // 28
};
static_assert(offsetof(BGSVoiceType, formEditorID) == 0x28, "formEditorID offset");
static_assert(sizeof(BGSVoiceType) == 0x38, "BGSVoiceType size");
