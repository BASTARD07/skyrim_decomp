// Source exposure: mixed (community headers; the pinned image listing; Fallout 3 (F3) resemblance checked; Fallout New Vegas (FNV) resemblance checked).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the header
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x303590 TESObjectREFR::Function303590
// CI hash: 0x303590 ?Function303590@TESObjectREFR@@QEAAXXZ
// Adapted bodies: none known; the sibling resemblances the origin check reports are listed below.
// Sibling source: momusdigital/fnv_decomp@2b07cb3e src/bsmenu/debugtext_ob1_variant.cpp:1535 resembles NiPointer::~NiPointer (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f3_decomp@f5bac1b5 src/bssystem/archive.cpp:2513 resembles NiPointer::~NiPointer (not opened while drafting; nothing was adapted from it; CC0-1.0)
#include "TESObjectREFR_303590.h"

void TESObjectREFR::Function303590()
{
    NiPointer<TESObjectREFR> linked;
    extraList.GetLinkedRef165bb0(linked);
    if (linked && linked->Get3D2() && Get3D2()) {
        NiAVObject* found = linked->Get3D2()->GetObjectByName(BSFixedString(g_nodeName207bcf8));
        NiNode* node = found ? found->AsNode() : nullptr;
        node->AttachToNode3044d0(this, Get3D2());
    }
}
