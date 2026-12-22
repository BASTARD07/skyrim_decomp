// Source exposure: mixed (community headers; the pinned image listing; Fallout 3 (F3) resemblance checked; Fallout New Vegas (FNV) resemblance checked).
// Code origin: original, from the pinned image listing; declarations as labelled in the header
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x302bf0 TESObjectREFR::InitChildActivates
// CI hash: 0x302bf0 ?InitChildActivates@TESObjectREFR@@QEAAXPEAV1@@Z
// Adapted bodies: none known; the sibling resemblances the origin check reports are listed below.
// Sibling source: momusdigital/fnv_decomp@2b07cb3e src/bsmenu/debugtext_ob1_variant.cpp:1535 resembles NiPointer::~NiPointer (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f3_decomp@f5bac1b5 src/bsshader/imagespaceshadermenuunpack.cpp:36 resembles NiPointer::~NiPointer (not opened while drafting; nothing was adapted from it; CC0-1.0)
#include "TESObjectREFR_302bf0.h"

// Activates the linked children now, or leaves the delayed ones for the cell to run later.
void TESObjectREFR::InitChildActivates(TESObjectREFR* a_activator)
{
    bool delayed = false;
    auto node = extraList.GetActivateChildren302bf0();
    while (node && (node->next || node->item)) {
        ActivateChild302bf0* child = node->item;
        RefPointer302bf0     ref(child->handle);
        if (ref) {
            child->delay = ref->extraList.GetActivateDelay302bf0(this);
            if (!(child->delay > 0.0f)) {
                TESObjectREFR* activator = extraList.HasType(ExtraDataList::kActivateParentType302bf0) ? a_activator : this;
                ref->ActivateRef(activator, 0, nullptr, 1, false);
            } else {
                delayed = true;
            }
        }
        node = node->next;
    }

    if (delayed) {
        TESObjectCELL* cell = parentCell;
        if (cell) {
            cell->AddActivating302bf0(GetHandle());
        }
    }
}
