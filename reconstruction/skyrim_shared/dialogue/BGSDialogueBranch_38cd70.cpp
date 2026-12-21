// Source exposure: mixed (community headers; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x38cd70 BGSDialogueBranch::InitItemImpl
// CI hash: 0x38cd70 ?InitItemImpl@BGSDialogueBranch@@UEAAXXZ
// Adapted bodies: none
#include "BGSDialogueBranch_38cd70.h"

// Callees of the compared member below: GUESS(low); declared without bodies; the compare binds each call by position.
void*           GetCompileIndexForOwner38cd70(BGSDialogueBranch* a_form, std::int32_t a_index);  // RVA 0x1e5ae0
void            AddCompileIndex38cd70(std::uint32_t& a_formID, void* a_compileIndex);             // RVA 0x1e6d00
ResolvedForm38* LookupFormByID38cd70(std::uint32_t a_formID);                                     // RVA 0x1e5860
void            FinishInitItem38cd70(BGSDialogueBranch* a_owner, bool a_flag);                    // RVA 0x1e60b0
void            ResolveFirst38cd70(ResolvedForm38* a_form, std::uint32_t a_field, BGSDialogueBranch* a_owner);  // RVA 0x3dacb0

// TestBit: GUESS(low); tests one bit of a word by value
static bool TestBit(std::uint32_t a_word, std::uint32_t a_bit)
{
    return ((a_word >> a_bit) & 1) != 0;
}

namespace
{
struct BGSDialogueBranchBaseView
{
    std::uint8_t unk00[0x10];
    std::uint32_t formFlags;  // 10
};
}

void BGSDialogueBranch::InitItemImpl()
{
    const std::uint32_t formFlags =
        reinterpret_cast<BGSDialogueBranchBaseView*>(this)->formFlags;
    if (!TestBit(formFlags, 3)) {
        std::uint32_t formID = static_cast<std::uint32_t>(field28);
        AddCompileIndex38cd70(formID, GetCompileIndexForOwner38cd70(this, -1));
        ResolvedForm38* form = LookupFormByID38cd70(formID);
        if (form && form->formType == 0x4D) {
            field28 = reinterpret_cast<std::uint64_t>(form);
            ResolveFirst38cd70(form, field38, this);
        } else {
            field28 = 0;
        }

        formID = static_cast<std::uint32_t>(field30);
        AddCompileIndex38cd70(formID, GetCompileIndexForOwner38cd70(this, -1));
        field30 = 0;
        form = LookupFormByID38cd70(formID);
        field30 = (form && form->formType == 0x4B) ? reinterpret_cast<std::uint64_t>(form) : 0;

        FinishInitItem38cd70(this, true);
    }
}
