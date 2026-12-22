// Source exposure: mixed (community headers; the pinned image listing; Fallout 3 (F3) resemblance checked; Fallout New Vegas (FNV) resemblance checked).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the header
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x301e10 TESObjectREFR::Function301e10
// CI hash: 0x301e10 ?Function301e10@TESObjectREFR@@QEAAXAEBVObjectRefHandle@@@Z
// Adapted bodies: none known; the sibling resemblances the origin check reports are listed below.
// Sibling source: momusdigital/fnv_decomp@2b07cb3e src/bsmenu/debugtext_ob1_variant.cpp:1535 resembles NiPointer::~NiPointer (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f3_decomp@f5bac1b5 src/bsshader/imagespaceshadermenuunpack.cpp:36 resembles NiPointer::~NiPointer (not opened while drafting; nothing was adapted from it; CC0-1.0)
#include "TESObjectREFR_301e10.h"

void TESObjectREFR::Function301e10(const ObjectRefHandle& a_handle)
{
    if (!FormTypeCheck1e0bf0(objectReference->formType)) {
        return;
    }
    RefrPointer17ebe0 ref(a_handle);
    if (ref.ptr && ref.ptr->Function2e8660()) {
        extraList.SetRefHandle169f70(a_handle);
    } else {
        extraList.SetRefHandle169f70(g_invalidRefHandle219e55c);
    }
}
