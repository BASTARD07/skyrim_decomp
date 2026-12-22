// Source exposure: mixed (community headers; the pinned image listing; Fallout 3 (F3) resemblance checked; Fallout New Vegas (FNV) resemblance checked).
// Code origin: original; handwritten from target observations with labelled declarations
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x302a40 TESObjectREFR::Function302a40
// CI hash: 0x302a40 ?Function302a40@TESObjectREFR@@QEAAX_N@Z
// Adapted bodies: none known; the sibling resemblances the origin check reports are listed below.
// Sibling source: momusdigital/fnv_decomp@2b07cb3e src/bsmenu/debugtext_ob1_variant.cpp:1535 resembles NiPointer::~NiPointer (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f3_decomp@f5bac1b5 src/bssystem/archive.cpp:2513 resembles NiPointer::~NiPointer (not opened while drafting; nothing was adapted from it; CC0-1.0)
#include "TESObjectREFR_302a40.h"

// Applies the step to this reference and then to every reference in its linked-handle list.
void TESObjectREFR::Function302a40(bool a_flag)
{
    Function302980(a_flag);
    BSSimpleList<ObjectRefHandle*>* node = extraList.GetLinkedHandles();
    while (node && !node->empty()) {
        ReferenceHold hold(*node->item);
        if (hold) {
            hold->Function302980(a_flag);
        }
        node = node->next;
    }
}
