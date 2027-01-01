// Source exposure: mixed (community declarations; an FNV sibling body, fnv_decomp, named by the origin check only and not opened; the pinned image listing).
// Code origin: original; the listing and community declarations only
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// BaseFormComponent, BaseFormComponent::~BaseFormComponent, ::InitializeDataComponent, ::ClearDataComponent, ::CopyComponent: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// TESForm, TESForm::~TESForm, TESForm::InitializeData, TESForm::ClearData, BSString: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// BGSVoiceType, BGSVoiceType::~BGSVoiceType, ::data, ::formEditorID: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// BSString::data, ::size, ::capacity: GUESS(low)
// Sibling source: momusdigital/fnv_decomp@2b07cb3e src/fallout_shared/bgsvoicetype.cpp:61 resembles BGSVoiceType::~BGSVoiceType (not opened while drafting; nothing was adapted from it; CC0-1.0)
// TESForm::sourceFiles, TESForm::formFlags, TESForm::formID, TESForm::inGameFormFlags, TESForm::formType: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// TESForm::~TESForm, TESForm::ClearData: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); slots 00 and 05, callees at 0x1e3350 and 0x1e36b0
#pragma once
#include "../forms/TESForm_333dd0.h"

#include <cstdint>
#include <cstddef>

static_assert(sizeof(TESForm) == 0x20, "TESForm size");

class BSString
{
public:
    ~BSString();  // callee at 0x10d6a0

    char* data;              // 00
    std::uint16_t size;      // 08
    std::uint16_t capacity;  // 0A
};
static_assert(sizeof(BSString) == 0x10, "BSString size");

class BGSVoiceType : public TESForm
{
public:
    ~BGSVoiceType() override;

    std::uint8_t data;       // 20
    BSString formEditorID;   // 28
};
static_assert(offsetof(BGSVoiceType, data) == 0x20, "data offset");
static_assert(offsetof(BGSVoiceType, formEditorID) == 0x28, "formEditorID offset");
static_assert(sizeof(BGSVoiceType) == 0x38, "BGSVoiceType size");
