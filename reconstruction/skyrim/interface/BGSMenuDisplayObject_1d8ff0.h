// Source exposure: mixed (community declarations; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names and prototypes as labelled below.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// BGSMenuDisplayObject, BGSMenuDisplayObject::InitializeDataComponent, BGSMenuDisplayObject::ClearDataComponent, BGSMenuDisplayObject::CopyComponent, BGSMenuDisplayObject::~BGSMenuDisplayObject, TESBoundObject: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// BGSMenuDisplayObject::Function1d8ff0, BGSMenuDisplayObject::formID, BGSMenuDisplayObject::object, GetFormFile, LookupFormByID, AddFormCompileIndex: GUESS(low)
#pragma once

#include <cstdint>
#include <cstddef>

#include "skyrim_shared/forms/TESForm.h"

// guess: free-function spellings of TESForm::GetFile (0x1e5ae0), TESForm::AddCompileIndex (0x1e6d00) and TESForm::LookupByID (0x1e5860); TESForm.h declares none of them
TESFile* GetFormFile(TESForm* a_form, std::int32_t a_idx);
void AddFormCompileIndex(std::uint32_t& a_id, TESFile* a_file);
TESForm* LookupFormByID(std::uint32_t a_formID);

class BGSMenuDisplayObject : public BaseFormComponent
{
public:
    virtual ~BGSMenuDisplayObject();  // 00
    virtual void InitializeDataComponent() override;  // 01
    virtual void ClearDataComponent() override;  // 02

    void Function1d8ff0(TESForm* a_form);  // compared: 0x1d8ff0

    // Holds a form id until resolved, then the bound object pointer.
    union
    {
        std::uint32_t formID;  // 08
        TESBoundObject* object;  // 08
    };
};
static_assert(sizeof(BGSMenuDisplayObject) == 0x10, "BGSMenuDisplayObject size");
