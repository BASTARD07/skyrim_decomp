// Source exposure: mixed (community declarations and the contributor-owned pack).
// Code origin: original reconstruction from the pinned image listing
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Base form: shared header declarations/TESForm.h for TESForm.
// TESTopic, TESTopic::Function3ee750, TESTopic::~TESTopic, TESTopic::GetFullNameLength, TESTopic::GetFullName, TESTopic::Load, TESTopic::InitItemImpl, TESTopic::GetFormEditorID, TESTopic::SetFormEditorID, TESTopic::IsParentForm, TESTopic::IsFormTypeChild: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// unknown20, array48, count50, unk54, DialogueEntry, Function3ee750, Function3f0100, Function3f2620: GUESS(low)
#pragma once

#include <cstdint>
#include <cstddef>
#include "declarations/TESForm.h"

class DialogueEntry
{
public:
    void* vtable00;
    void Function3f2620(std::uint16_t a_index);

    std::uint8_t unk08[0x18];
};

class TESTopic : public TESForm
{
public:
    virtual ~TESTopic() ;  // 00
    virtual std::uint32_t GetFullNameLength() const ;  // 04
    virtual const char* GetFullName() const ;  // 05
    virtual bool Load(TESFile* a_mod) ;  // 06
    virtual void InitItemImpl() ;  // 13
    virtual const char* GetFormEditorID() const ;  // 32
    virtual bool SetFormEditorID(const char* a_str) ;  // 33
    virtual bool IsParentForm() ;  // 34
    virtual bool IsFormTypeChild(FormType a_type) ;  // 36
    void Function3ee750(DialogueEntry* a_target);
    void Function3f0100();

    std::uint8_t  unk20[0x28];  // 20
    DialogueEntry** array48;   // 48
    std::uint32_t count50;      // 50
    std::uint8_t  unk54[0xC];   // 54
};
static_assert(sizeof(TESTopic) == 0x60, "TESTopic size");
