// Source exposure: mixed (community headers; the pinned image listing; Fallout 3 (F3) resemblance checked; Fallout New Vegas (FNV) resemblance checked).
// Code origin: original, from the pinned image listing; declarations as labelled in the header
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x2e51c0 TESObjectREFR::Function2e51c0
// CI hash: 0x2e51c0 ?Function2e51c0@TESObjectREFR@@SA_NPEAV1@0@Z
// Adapted bodies: none known; the sibling resemblances the origin check reports are listed below.
// Sibling source: momusdigital/fnv_decomp@2b07cb3e src/bsmenu/debugtext_ob1_variant.cpp:1535 resembles NiPointer::~NiPointer (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f3_decomp@f5bac1b5 src/bsshader/imagespaceshadermenuunpack.cpp:36 resembles NiPointer::~NiPointer (not opened while drafting; nothing was adapted from it; CC0-1.0)
#include "TESObjectREFR_2e51c0.h"

// Tests the other reference with its target pointed at this one for the duration of the test.
bool TESObjectREFR::Function2e51c0(TESObjectREFR* a_ref, TESObjectREFR* a_other)
{
    const std::uint32_t handle = ObjectRefHandle2e51c0(a_ref).native;
    if (!a_ref || (a_ref->formFlags & kFlagsBlocked2e51c0)) {
        return false;
    }

    switch (a_ref->baseObject->formType) {
    case kFormTypeA2e51c0: {
        TESForm* base = a_ref->baseObject;
        if (!(base && base->Slot42Test2e51c0()) && !a_ref->Count2e51c0()) {
            return false;
        }
        break;
    }
    case kFormTypeB2e51c0:
    case kFormTypeC2e51c0:
        return false;
    }

    bool result = false;
    if (a_other) {
        // point the other reference at this one for the test, then put its old target back
        RefPointer2e51c0 previous(a_other->GetTarget2e51c0());
        a_other->SetTarget2e51c0(ObjectRefHandle2e51c0(handle), false);
        if (a_other->TargetTest2e51c0()) {
            result = true;
        }
        a_other->SetTarget2e51c0(ObjectRefHandle2e51c0(previous.get()), false);
    }
    return result;
}
