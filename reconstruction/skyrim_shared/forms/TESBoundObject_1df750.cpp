// Source exposure: mixed (community declarations; CrashLogger PDB names; the contributor-owned pack with the pinned image listing; skyrim_shared/forms/TESForm.h, labelled there).
// Code origin: original reconstruction from the pinned image listing
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x1df750 TESBoundObject::sub_14018EB20
// CI hash: 0x1df750 ?sub_14018EB20@TESBoundObject@@QEAAPEAXPEAX@Z
// Adapted bodies: none
#include "TESBoundObject_1df750.h"

// Returns the world model path of this form's biped model: the female one when the reference's owner is
// a female NPC and that model is set, otherwise the male one.
void* TESBoundObject::sub_14018EB20(void* a_other)
{
    TESBipedModelForm* biped = dynamic_cast<TESBipedModelForm*>(static_cast<TESForm*>(this));
    if (biped == nullptr) {
        return nullptr;
    }
    if (a_other == nullptr) {
        return const_cast<char*>(biped->worldModels[0].GetModel());
    }
    TESForm* owner = static_cast<TESObjectREFR*>(a_other)->GetOwner();
    std::int32_t sex = 0;
    if (owner != nullptr && owner->formType == static_cast<FormType>(0x2B)) {
        sex = static_cast<TESNPC*>(owner)->IsFemale();
    }
    if (biped->worldModels[sex].model.HasValue_140C28FE0() == 0 && sex == 1) {
        sex = 0;
    }
    return const_cast<char*>(biped->worldModels[sex].GetModel());
}
