// Source exposure: mixed (community declarations; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x329eb0 BGSSoundDescriptor::Function329eb0
// CI hash: 0x329eb0 ?Function329eb0@BGSSoundDescriptor@@QEAAXPEAVTESForm@@@Z
// Adapted bodies: none
#include "BGSSoundDescriptor_329eb0.h"

// Callees of the compared member below: declared without bodies; the compare binds each call by position.
TESFile* GetFileForForm(const TESForm* a_form, std::int32_t a_index);     // RVA 0x1e5ae0
void     AddCompileIndexTo(std::uint32_t& a_formID, TESFile* a_file);      // RVA 0x1e6d00
TESForm* LookupFormByID(std::uint32_t a_formID);                           // RVA 0x1e5860

// Resolves the stored category form ID against the source form's file, then initialises the category form if one is set.
void BGSSoundDescriptor::Function329eb0(TESForm* a_source)
{
    std::uint32_t id = static_cast<std::uint32_t>(reinterpret_cast<std::uintptr_t>(category));
    if (id != 0 && a_source) {
        AddCompileIndexTo(id, GetFileForForm(a_source, -1));
        category = dynamic_cast<BGSSoundCategory*>(LookupFormByID(id));
        if (!category) {
            return;
        }
    }
    if (category) {
        category->InitItemImpl();
    }
}
