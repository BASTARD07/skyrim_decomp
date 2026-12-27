// Source exposure: mixed (community headers; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the header
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x93ec80 Inventory3DManager::Function93ec80
// Adapted bodies: none
#include "Inventory3DManager_93ec80.h"

// Refreshes the item 3D for the given form: only when a model is loaded, the form is not a
// magic item and a temporary reference exists.
void Inventory3DManager::Function93ec80(TESForm* a_form, ExtraDataList* a_extra)
{
    if (loadedModels.size > 0) {
        ModelNode* model = loadedModels.Back().spModel;
        if (!model) {
            return;
        }
        if (!a_form) {
            return;
        }
        if (!tempRef) {
            return;
        }
        const FormType type = a_form->formType;
        if (type == FormType::Spell || type == FormType::Shout || type == FormType::MagicEffect) {
            return;
        }
        tempRef->UpdateItem3D(model, a_form, a_extra ? a_extra : &originalExtra);
        originalExtra.SetOriginal(true);
        ExtraDataList* extraList = &tempRef->extraList;
        if (extraList) {
            extraList->SetCount(100);
        }
    }
}
