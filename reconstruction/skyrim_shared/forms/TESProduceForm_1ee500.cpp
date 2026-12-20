// Source exposure: mixed (community headers; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x1ee500 TESProduceForm::Function1ee500
// Adapted bodies: none
#include "TESProduceForm_1ee500.h"

// TESProduceForm: GUESS(low); declared without bodies; the compare binds each call by position.; Callees of the compared member below
TESFile* TESProduceFormGetFile(BaseFormComponent* a_form, int a_idx);             // RVA 0x1e5ae0
void     TESProduceFormAddCompileIndex(std::uint32_t& a_id, TESFile* a_file);     // RVA 0x1e6d00
TESForm* TESProduceFormLookupFormByID(std::uint32_t a_formID);                    // RVA 0x559a10
TESForm* TESProduceFormGetFormForID(std::uint32_t a_formID);                      // RVA 0x1e5860

void TESProduceForm::Function1ee500(BaseFormComponent* a_rhs)
{
    std::uint32_t id = static_cast<std::uint32_t>(reinterpret_cast<std::uintptr_t>(harvestSound));
    if (id != 0) {
        std::uint32_t localId = id;
        if (a_rhs != nullptr) {
            TESProduceFormAddCompileIndex(localId, TESProduceFormGetFile(a_rhs, -1));
            harvestSound = reinterpret_cast<BGSSoundDescriptorForm*>(TESProduceFormLookupFormByID(localId));  // holds a form id until this step, then the form pointer
        }
    }

    id = static_cast<std::uint32_t>(reinterpret_cast<std::uintptr_t>(produceItem));
    if (id != 0) {
        std::uint32_t localId = id;
        if (a_rhs != nullptr) {
            TESProduceFormAddCompileIndex(localId, TESProduceFormGetFile(a_rhs, -1));
            produceItem = dynamic_cast<TESBoundObject*>(TESProduceFormGetFormForID(localId));  // holds a form id until this step, then the form pointer
        }
    }
}
