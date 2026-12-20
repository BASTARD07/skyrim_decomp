// Source exposure: mixed (community declarations and the contributor-owned pack).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Base form: shared header declarations/TESForm.h for TESForm.
// TESWorldSpace, TESWorldSpace::IsFormTypeChild, TESWorldSpace::~TESWorldSpace, TESWorldSpace::InitializeData, TESWorldSpace::ClearData, TESWorldSpace::Load, TESWorldSpace::LoadPartial, TESWorldSpace::CreateDuplicateForm, TESWorldSpace::FindInFileFast, TESWorldSpace::InitItemImpl, TESWorldSpace::GetFormEditorID, TESWorldSpace::SetFormEditorID, TESWorldSpace::IsParentForm, TESObjectCELL: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// TESObjectCELL::IsCellChildType: GUESS(low)
// unknown20: GUESS(low)
#pragma once

#include <cstdint>
#include <cstddef>
#include "declarations/TESForm.h"

// The compared body tail-jumps to this static helper; the project matched it at 0x2c4c40 in the
// TESObjectCELL_2b9710 unit. Declared here so this unit stays self-contained.
class TESObjectCELL
{
public:
    static bool IsCellChildType(std::uint8_t type);
};

class TESWorldSpace : public TESForm
{
public:
    virtual ~TESWorldSpace() ;  // 00
    virtual void InitializeData() ;  // 04
    virtual void ClearData() ;  // 05
    virtual bool Load(TESFile* a_mod) ;  // 06
    virtual bool LoadPartial(TESFile* a_mod) ;  // 07
    virtual TESForm* CreateDuplicateForm(bool a_createEditorID, void* a_arg2) ;  // 09
    virtual bool FindInFileFast(TESFile* a_mod) ;  // 0C
    virtual void InitItemImpl() ;  // 13
    virtual const char* GetFormEditorID() const ;  // 32
    virtual bool SetFormEditorID(const char* a_str) ;  // 33
    virtual bool IsParentForm() ;  // 34
    virtual bool IsFormTypeChild(std::uint8_t a_type);  // compared: 0x312ed0  // slot 36

    std::uint8_t unknown20[0x338];  // 20
};
static_assert(sizeof(TESWorldSpace) == 0x358, "TESWorldSpace size");