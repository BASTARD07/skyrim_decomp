// Source exposure: mixed (the pinned image listing; community declarations; CrashLogger PDB names).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the header.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x1861f0 ExtraPatrolRefInUseData::Function1861f0
// Adapted bodies: none; the origin-check resemblance of NiPointer::~NiPointer is stated in the header.
#include "ExtraPatrolRefInUseData_1861f0.h"

#include "skyrim_shared/actors/Character_6af250.h"

// True when the argument is the form the entry keeps, or when the kept reference turned out to be
// unusable and was dropped. A dead, disabled or deleted reference is dropped, and so is one whose
// actor is unconscious or restrained, or whose process reports a level the callee rejects.
bool ExtraPatrolRefInUseData::Function1861f0(TESForm* a_form)
{
    bool cleared = false;
    if (a_form != nullptr && a_form->GetFormID() == user) {
        return true;
    }

    TESForm* const form = TESForm::LookupByID(user);
    NiPointer<TESObjectREFR> ref(form != nullptr ? form->GetObjectReference() : nullptr);

    TESObjectREFR* actor = nullptr;
    if (!ref
        || ref->IsDead(false)
        || (ref->formFlags & 0x820) != 0
        || (actor = ref->formType != FormType::ActorCharacter ? nullptr : ref.get()) == nullptr
        || (actor->actorState1 & 0x1E00000) == 0xC00000
        || (actor->actorState1 & 0x1E00000) == 0x600000
        || reinterpret_cast<Character*>(actor)->Function6af250() != 0) {
        user = 0;
        cleared = true;
    }
    return cleared;
}
