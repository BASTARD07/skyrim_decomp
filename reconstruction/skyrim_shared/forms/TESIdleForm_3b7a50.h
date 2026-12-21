// Source exposure: mixed (community declarations and the contributor-owned pack).
// Code origin: original reconstruction from the pinned image listing; names and prototypes as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Base form: shared header declarations/TESForm.h for TESForm.
// TESIdleForm, TESIdleForm::Function3b7a50, TESIdleForm::~TESIdleForm, TESIdleForm::InitializeData, TESIdleForm::ClearData, TESIdleForm::Load, TESIdleForm::CreateDuplicateForm, TESIdleForm::InitItemImpl, TESIdleForm::GetFormEditorID, TESIdleForm::SetFormEditorID: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// unknown20, idleArray, NiFormArray, NiFormArray::count: GUESS(low); offsets read from the listing
#pragma once

#include <cstdint>
#include <cstddef>
#include "declarations/TESForm.h"

class NiFormArray
{
public:
    std::uint8_t unknown00[0x14];  // 00
    std::uint32_t count;           // 14
};

class TESIdleForm : public TESForm
{
public:
    virtual ~TESIdleForm() ;  // 00
    virtual void InitializeData() ;  // 04
    virtual void ClearData() ;  // 05
    virtual bool Load(TESFile* a_mod) ;  // 06
    virtual TESForm* CreateDuplicateForm(bool a_createEditorID, void* a_arg2) ;  // 09
    virtual void InitItemImpl() ;  // 13
    virtual const char* GetFormEditorID() const ;  // 32
    virtual bool SetFormEditorID(const char* a_str) ;  // 33
    void* Function3b7a50(void* a_arg2, void* a_arg3);  // compared: 0x3b7a50; signature read from the listing

    // TODO members: replace part of the padding with the members the bodies read,
    // keeping every offset and the size check true.
    std::uint8_t unknown20[0x10];  // 20
    NiFormArray* idleArray;        // 30
    std::uint8_t unknown38[0x30];  // 38
};
static_assert(sizeof(TESIdleForm) == 0x68, "TESIdleForm size");
static_assert(offsetof(TESIdleForm, idleArray) == 0x30, "idleArray offset");
