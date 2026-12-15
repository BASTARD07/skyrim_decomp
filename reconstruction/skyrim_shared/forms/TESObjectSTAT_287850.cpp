// Source exposure: mixed (community declarations; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x287850 TESObjectSTAT::InitItemImpl
// CI hash: 0x287850 ?InitItemImpl@TESObjectSTAT@@UEAAXXZ
// Adapted bodies: none
#include "TESObjectSTAT_287850.h"

// TestBit: GUESS(low); a flag-word bit test by bit index, taking the word by value.
inline bool TestBit(std::uint32_t a_flags, std::uint32_t a_bit)
{
    return ((a_flags >> a_bit) & 1) != 0;
}

// Initializes the model swaps, then replaces the stored material object form ID with the form when it has the material object type, else with null.
void TESObjectSTAT::InitItemImpl()
{
    if (!TestBit(formFlags, 3)) {
        InitSwaps(this);
        if (data.materialObj) {
            std::uint32_t id = static_cast<std::uint32_t>(reinterpret_cast<std::uintptr_t>(data.materialObj));
            AddCompileIndex(id, GetFile(-1));
            TESForm* form = LookupByID(id);
            if (form && form->formType == kMaterialObject) {
                data.materialObj = static_cast<BGSMaterialObject*>(form);
            } else {
                data.materialObj = nullptr;
            }
        }
        SetFormFlag(true);
    }
}
