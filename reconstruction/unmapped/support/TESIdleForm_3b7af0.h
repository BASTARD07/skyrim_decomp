// Source exposure: mixed (community declarations; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; declarations as labelled below.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Base form: shared header declarations/TESForm.h for TESForm.
// TESIdleForm, TESIdleForm::CheckConditions_140358300, TESIdleForm::~TESIdleForm, TESIdleForm::InitializeData, TESIdleForm::ClearData, TESIdleForm::Load, TESIdleForm::CreateDuplicateForm, TESIdleForm::InitItemImpl, TESIdleForm::GetFormEditorID, TESIdleForm::SetFormEditorID: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// TESIdleForm::CheckConditions_140358300: CRASHLOGGER_PDB(59818@2026.10.24)
// TESCondition, TESCondition::IsTrue, TESCondition::head, TESIdleForm::conditions, TESIdleForm::unknown28, TESIdleForm::parentIdle, TESIdleForm::unknown40, a_actionRef, a_targetRef, a_checkParent: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>
#include "declarations/TESForm.h"

class TESObjectREFR;

class TESCondition
{
public:
    bool IsTrue(TESObjectREFR* a_actionRef, TESObjectREFR* a_targetRef) const;

    void* head;  // 00
};
static_assert(sizeof(TESCondition) == 0x08, "TESCondition size");

class TESIdleForm : public TESForm
{
public:
    virtual ~TESIdleForm();  // 00
    virtual void InitializeData();  // 04
    virtual void ClearData();  // 05
    virtual bool Load(TESFile* a_mod);  // 06
    virtual TESForm* CreateDuplicateForm(bool a_createEditorID, void* a_arg2);  // 09
    virtual void InitItemImpl();  // 13
    virtual const char* GetFormEditorID() const;  // 32
    virtual bool SetFormEditorID(const char* a_str);  // 33
    bool CheckConditions_140358300(TESObjectREFR* a_actionRef, TESObjectREFR* a_targetRef, bool a_checkParent);  // compared: 0x3b7af0

    TESCondition conditions;       // 20
    std::uint8_t unknown28[0x10];  // 28
    TESIdleForm* parentIdle;       // 38
    std::uint8_t unknown40[0x28];  // 40
};
static_assert(offsetof(TESIdleForm, conditions) == 0x20, "conditions offset");
static_assert(offsetof(TESIdleForm, parentIdle) == 0x38, "parentIdle offset");
static_assert(sizeof(TESIdleForm) == 0x68, "TESIdleForm size");
