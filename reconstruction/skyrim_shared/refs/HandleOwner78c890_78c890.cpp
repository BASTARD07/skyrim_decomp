// Source exposure: mixed (community declarations; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x78c890 HandleOwner78c890::Function78c890
// Adapted bodies: none known. The origin check reports NiPointer::NiPointer as similar to momusdigital/f3_decomp@f5bac1b src/bsshader/imagespaceshadermenuunpack.cpp:31 (CC0-1.0); NiPointer::~NiPointer as similar to momusdigital/fnv_decomp@2b07cb3 src/bsmenu/debugtext_ob1_variant.cpp:1535 (CC0-1.0); NiPointer::~NiPointer as similar to momusdigital/f3_decomp@f5bac1b src/bsshader/imagespaceshadermenuunpack.cpp:36 (CC0-1.0); those files were not opened while drafting and nothing was adapted from them.
#include "HandleOwner78c890_78c890.h"

// Points the output at the actor the stored handle names, or at nothing when it names no actor; true when it names one.
bool HandleOwner78c890::Function78c890(NiPointer<Actor>& a_actor) const
{
    ObjectRefHandlePtr refr(handle);
    Actor* actor = nullptr;
    if (refr && refr->formType == FormType::ActorCharacter) {
        actor = static_cast<Actor*>(refr.get());
    }
    a_actor = NiPointer<Actor>(actor);
    return a_actor.get() != nullptr;
}
