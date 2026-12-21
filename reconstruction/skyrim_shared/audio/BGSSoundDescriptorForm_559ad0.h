// Source exposure: mixed (community declarations and the contributor-owned pack).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Base form: shared header declarations/TESForm.h for TESForm.
// BGSSoundDescriptorForm, BGSSoundDescriptorForm::~BGSSoundDescriptorForm, BGSSoundDescriptorForm::ClearData, BGSSoundDescriptorForm::Load, BGSSoundDescriptorForm::InitItemImpl, BGSSoundDescriptorForm::SetFormEditorID, BGSSoundDescriptorForm::GetDescriptorType: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// BGSSoundDescriptorForm::Function559ad0: GUESS(low)
// unknown20, HashTable1e73b0: GUESS(low)
// Adapted bodies: none
#pragma once

#include <cstdint>
#include <cstddef>
#include "declarations/TESForm.h"

// HashTable1e73b0: GUESS(low); layout not identified, only the insert helper at 0x1e73b0 is called
struct HashTable1e73b0
{
    bool Function1e73b0(const std::uint32_t& a_key, const std::uint64_t& a_value, bool* a_replaced);
};

class BGSSoundDescriptorForm : public TESForm
{
public:
    virtual ~BGSSoundDescriptorForm() ;  // 00
    virtual void ClearData() ;  // 05
    virtual bool Load(TESFile* a_mod) ;  // 06
    virtual void InitItemImpl() ;  // 13
    virtual bool SetFormEditorID(const char* a_str) ;  // 33
    virtual std::uint32_t GetDescriptorType();  // 3B
    void Function559ad0(std::uint64_t a_value);  // compared: 0x559ad0

    std::uint8_t unknown20[0x10];  // 20
};
static_assert(sizeof(BGSSoundDescriptorForm) == 0x30, "BGSSoundDescriptorForm size");
