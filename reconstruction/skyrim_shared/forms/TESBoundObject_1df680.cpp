// Source exposure: mixed (community headers; the pinned image listing; CrashLogger PDB names).
// Code origin: original reconstruction from the pinned image listing
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x1df680 TESBoundObject::Function1df680
// Adapted bodies: none
// TESBoundObject: GUESS(low)
#include "TESBoundObject_1df680.h"

// Returns the message icon of this form's biped model component matching the
// sex of a_owner's owner; the first (male) icon is the fallback when the female
// one is empty.
const char* TESBoundObject::Function1df680(TESObjectREFR* a_owner)
{
    TESBipedModelForm* biped = dynamic_cast<TESBipedModelForm*>(static_cast<TESForm*>(this));
    if (biped)
    {
        if (!a_owner)
            return biped->messageIcons[0].textureName.value;
        TESForm* owner = a_owner->GetOwner();
        int female = 0;
        if (owner && owner->formType == 0x2B)  // 0x2B: FormType::NPC
            female = static_cast<TESNPC*>(owner)->IsFemale();
        if (!biped->messageIcons[female].textureName.HasValue() && female == 1)
            female = 0;
        return biped->messageIcons[female].textureName.value;
    }
    return nullptr;
}
