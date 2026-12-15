// Source exposure: mixed (community declarations and the contributor-owned pack).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Base form: shared header declarations/TESForm.h for TESForm.
// TESObjectCELL, TESObjectCELL::InitializeAfterAllFormsAreReadFromFile_1402601A0, TESObjectCELL::~TESObjectCELL, TESObjectCELL::ClearData, TESObjectCELL::Load, TESObjectCELL::CreateDuplicateForm, TESObjectCELL::FindInFileFast, TESObjectCELL::SaveGame, TESObjectCELL::LoadGame, TESObjectCELL::Revert, TESObjectCELL::InitItemImpl, TESObjectCELL::GetFormDetailedString, TESObjectCELL::SetAltered, TESObjectCELL::BelongsInGroup, TESObjectCELL::CreateGroupData, TESObjectCELL::GetFormEditorID, TESObjectCELL::SetFormEditorID, TESObjectCELL::IsParentForm, TESObjectCELL::IsFormTypeChild: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// TESObjectCELL::InitializeAfterAllFormsAreReadFromFile_1402601A0: CRASHLOGGER_PDB(59818@2026.10.24)
// unknown20: GUESS(low)
// Function2b8ed0: GUESS(low)
#pragma once

#include <cstdint>
#include <cstddef>
#include "declarations/TESForm.h"

class BGSLoadGameBuffer;

class TESObjectCELL : public TESForm
{
public:
    virtual ~TESObjectCELL() ;  // 00
    virtual void ClearData() ;  // 05
    virtual bool Load(TESFile* a_mod) ;  // 06
    virtual TESForm* CreateDuplicateForm(bool a_createEditorID, void* a_arg2) ;  // 09
    virtual bool FindInFileFast(TESFile* a_mod) ;  // 0C
    virtual void SaveGame(BGSSaveFormBuffer* a_buf) ;  // 0E
    virtual void LoadGame(BGSLoadFormBuffer* a_buf) ;  // 0F
    virtual void Revert(BGSLoadFormBuffer* a_buf) ;  // 12
    virtual void InitItemImpl() ;  // 13
    virtual void GetFormDetailedString(char* a_buf, std::uint32_t a_bufLen) ;  // 16
    virtual void SetAltered(bool a_set) ;  // 24
    virtual bool BelongsInGroup(FORM* a_form, bool a_allowParentGroups, bool a_currentOnly) ;  // 30
    virtual void CreateGroupData(FORM* a_form, FORM_GROUP* a_group) ;  // 31
    virtual const char* GetFormEditorID() const ;  // 32
    virtual bool SetFormEditorID(const char* a_str) ;  // 33
    virtual bool IsParentForm() ;  // 34
    virtual bool IsFormTypeChild(FormType a_type) ;  // 36
    void InitializeAfterAllFormsAreReadFromFile_1402601A0();  // compared: 0x2b8e70
    void Function2b8ed0(BGSLoadGameBuffer* buffer);

    std::uint8_t unknown20[0x120];  // 20
};
static_assert(sizeof(TESObjectCELL) == 0x140, "TESObjectCELL size");
