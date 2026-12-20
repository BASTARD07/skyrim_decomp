// Source exposure: mixed (community headers; the pinned image listing; CrashLogger PDB names).
// Code origin: original reconstruction from the pinned image listing
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x1df5b0 TESForm::Function1df5b0
// Adapted bodies: none
#include "TESBoundObject_1df5b0.h"

// Returns the inventory icon of this form's biped model component matching the
// sex of a_owner's owner; the first (male) icon is the fallback when the female
// one is empty.
const char* TESForm::Function1df5b0(TESObjectREFR* a_owner)
{
    TESBipedModelForm* biped = dynamic_cast<TESBipedModelForm*>(this);
    if (biped)
    {
        if (!a_owner)
            return biped->inventoryIcons[0].textureName.value;
        TESForm* owner = a_owner->GetOwner();
        int female = 0;
        if (owner && owner->formType == 0x2B)  // 0x2B: FormType::NPC
            female = static_cast<TESNPC*>(owner)->IsFemale();
        if (!biped->inventoryIcons[female].textureName.HasValue() && female == 1)
            female = 0;
        return biped->inventoryIcons[female].textureName.value;
    }
    return nullptr;
}
