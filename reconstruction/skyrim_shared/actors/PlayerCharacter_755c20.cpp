// Source exposure: mixed (community declarations and the pinned image listing).
// Code origin: original reconstruction from the pinned image listing
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x755c20 PlayerCharacter::Function755c20
// Adapted bodies: none. The origin check reports NiPointer helpers as similar to sibling bodies (CC0-1.0); those files were not opened while drafting; nothing was adapted from them.
// Sibling source: momusdigital/fnv_decomp@2b07cb3e src/bsmenu/debugtext_ob1_variant.cpp:1535 (NiPointer::~NiPointer resembles it; found by the author's similarity scan after drafting; the body was not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f3_decomp@f5bac1b5 src/bsshader/imagespaceshadermenuunpack.cpp:36 (NiPointer::~NiPointer and NiPointer::NiPointer resemble it; found by the author's similarity scan after drafting; the body was not opened while drafting; nothing was adapted from it; CC0-1.0)
#include "PlayerCharacter_755c20.h"

Actor* PlayerCharacter::Function755c20()
{
    Actor* result = nullptr;
    if (bhkCharacterController* controller = GetCharController()) {
        Handle1066240 body = Function1066240(controller);
        if (body) {
            auto& link = body->Slot10();
            NiAVObject* node = Function1048140(link, 0);
            NiPointer<TESObjectREFR> refr(TESObjectREFR::FindReferenceFor3D(node));
            if (refr && refr->formType == kActorFormType) {
                result = static_cast<Actor*>(refr.get());
            }
        }
    }
    return result;
}
