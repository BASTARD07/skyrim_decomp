// Source exposure: mixed (community declarations and the contributor-owned pack).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Base form: shared header declarations/TESForm.h for TESForm.
// TESObjectCELL, TESObjectCELL::~TESObjectCELL, TESObjectCELL::ClearData, TESObjectCELL::Load, TESObjectCELL::CreateDuplicateForm, TESObjectCELL::FindInFileFast, TESObjectCELL::SaveGame, TESObjectCELL::LoadGame, TESObjectCELL::Revert, TESObjectCELL::InitItemImpl, TESObjectCELL::GetFormDetailedString, TESObjectCELL::SetAltered, TESObjectCELL::BelongsInGroup, TESObjectCELL::CreateGroupData, TESObjectCELL::GetFormEditorID, TESObjectCELL::SetFormEditorID, TESObjectCELL::IsParentForm, TESObjectCELL::IsFormTypeChild: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// unknown20: GUESS(low)
#pragma once

#include <cstdint>
#include <cstddef>
#include "declarations/TESForm.h"

class TESFile;
class BGSSaveFormBuffer;
class BGSLoadFormBuffer;
class FORM;
class FORM_GROUP;

// FormType: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); only the underlying
// integer is used here, so the enumerators the bodies read are not claimed; the shared TESForm.h
// declaration fixes the underlying type as int.
enum class FormType : int;

// ConvertFormType: GUESS(low); the callee at RVA 0x1e5c10 maps a form record type to a FormType.
FormType ConvertFormType(std::uint32_t a_recordType);

// g_tes4RecordType: GUESS(low); global at RVA 0x2078250 holding the form record type of the file
// header record.
extern std::uint32_t g_tes4RecordType;

// RecordHeader2c4c60: GUESS(low); the form record header the bodies read, laid out as FORM
// (form 0x00, length 0x04, flags 0x08, formID 0x0C). type is the record type, id the record's id.
struct RecordHeader2c4c60
{
    std::uint32_t type;   // 00
    std::uint32_t size;   // 04
    std::uint32_t flags;  // 08
    std::uint32_t id;     // 0C
};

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
    // Reports whether a record belongs to the cell's child records; static in the image.
    static bool Function2c4c60(const RecordHeader2c4c60* a_header);  // compared: 0x2c4c60

    // TODO members: replace part of the padding with the members the bodies read,
    // keeping every offset and the size check true.
    std::uint8_t unknown20[0x120];  // 20
};
static_assert(sizeof(TESObjectCELL) == 0x140, "TESObjectCELL size");
static_assert(sizeof(RecordHeader2c4c60) == 0x10, "RecordHeader2c4c60 size");
