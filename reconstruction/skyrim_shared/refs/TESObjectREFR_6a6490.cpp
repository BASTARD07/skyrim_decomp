// Source exposure: mixed (community headers; the pinned image listing; Fallout 3 (F3) resemblance checked; Fallout New Vegas (FNV) resemblance checked).
// Code origin: original, from the pinned image listing; declarations as labelled in the header
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x6a6490 TESObjectREFR::Function6a6490
// CI hash: 0x6a6490 ?Function6a6490@TESObjectREFR@@QEAAXPEAX0PEAVTESForm@@M0@Z
// Adapted bodies: none known; the sibling resemblances the origin check reports are listed below.
// Sibling source: momusdigital/fnv_decomp@2b07cb3e src/bsmenu/debugtext_ob1_variant.cpp:1535 resembles NiPointer::~NiPointer (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f3_decomp@f5bac1b5 src/bsshader/imagespaceshadermenuunpack.cpp:36 resembles NiPointer::~NiPointer (not opened while drafting; nothing was adapted from it; CC0-1.0)
#include "TESObjectREFR_6a6490.h"

void TESObjectREFR::Function6a6490(void* a_arg1, void* a_arg2, TESForm* a_destination, float a_value, void* a_arg3)
{
    AutoMemContext6a6490 context(0x4E);

    // the destination names a cell or a worldspace; without one the reference's own place is used
    TESObjectCELL* cell = nullptr;
    TESWorldSpace* world = nullptr;
    if (!a_destination) {
        cell = parentCell;
        world = GetWorldSpace();
    } else if (a_destination->formType == kCellType) {
        cell = reinterpret_cast<TESObjectCELL*>(a_destination);
    } else if (a_destination->formType == kWorldSpaceType) {
        world = reinterpret_cast<TESWorldSpace*>(a_destination);
    }

    NiPointer<TESObjectREFR> target;
    GetTargetRef6d3890(target);
    target.get()->Place6a6330(a_arg1, a_arg2, cell, world, a_value, a_arg3);
}
