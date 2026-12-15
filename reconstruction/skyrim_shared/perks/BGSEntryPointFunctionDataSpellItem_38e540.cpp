// Source exposure: mixed (community declarations; the pinned image listing).
// Code origin: original implementation based on the pinned game build.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// Adapted bodies: none
// 0x38e540 BGSEntryPointFunctionDataSpellItem::ResolveForms
// CI hash: 0x38e540 ?ResolveForms@BGSEntryPointFunctionDataSpellItem@@UEAAXPEAVTESFile@@@Z
#include "BGSEntryPointFunctionDataSpellItem_38e540.h"

// Callees of the compared member below: GUESS(low); declared without bodies; the compare binds each call by position.
void* GetCompileIndexForOwner38e540(TESFile* a_file, std::int32_t a_index);  // RVA 0x1e5ae0
void AddCompileIndex38e540(std::uint32_t& a_formID, void* a_compileIndex);  // RVA 0x1e6d00
TESForm* LookupFormByID38e540(std::uint32_t a_formID);  // RVA 0x1e5860

// Replace the stored form ID with the spell it refers to, when an ID and a file are present.
void BGSEntryPointFunctionDataSpellItem::ResolveForms(TESFile* a_file)
{
    std::uint32_t id = formID;
    if (id != 0 && a_file != nullptr) {
        AddCompileIndex38e540(id, GetCompileIndexForOwner38e540(a_file, -1));
        spell = dynamic_cast<SpellItem*>(LookupFormByID38e540(id));
    }
}
