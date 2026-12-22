// Source exposure: mixed (community headers; the pinned image listing).
// Code origin: original, from the pinned image listing; declarations as labelled in the header
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x2e50d0 TESObjectREFR::Function2e50d0
// CI hash: 0x2e50d0 ?Function2e50d0@TESObjectREFR@@SA_NPEAV1@0@Z
// Adapted bodies: none
#include "TESObjectREFR_2e50d0.h"

// Guess: whether the reference, live and of a usable kind, is or becomes listed in the other reference's
// extra data; it is added for the test and taken out again.
bool TESObjectREFR::Function2e50d0(TESObjectREFR* a_ref, TESObjectREFR* a_other)
{
    if (!a_ref || (a_ref->formFlags & (kDeleted | kTemporary))) {
        return false;
    }
    switch (a_ref->objectReference->formType) {
    case kFormType22: {
        TESBoundObject* object22 = a_ref->objectReference;
        if (!(object22 && object22->Unk_42()) && !a_ref->Function2f9fe0()) {
            return false;
        }
        break;
    }
    case kFormType26:
    case kFormType27:
        return false;
    default:
        break;
    }
    bool result = false;
    if (a_other && a_ref->formID != a_other->formID) {
        if (!a_other->extraList.Function1680a0(a_ref)) {
            a_other->extraList.Function1682c0(a_ref);
            if (a_other->Function3023a0()) {
                result = true;
            }
            a_other->extraList.Function168590(a_ref);
        } else {
            result = true;
        }
    }
    return result;
}
