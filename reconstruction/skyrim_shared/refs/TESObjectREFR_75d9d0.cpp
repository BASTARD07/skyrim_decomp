// Source exposure: mixed (community declarations and the contributor-owned pack).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x75d9d0 TESObjectREFR::Function75d9d0
// CI hash: 0x75d9d0 ?Function75d9d0@TESObjectREFR@@QEBA_NXZ
// Adapted bodies: none
#include "TESObjectREFR_75d9d0.h"

// Whether the reference's world space is in the form list kept as default object 0x15D.
bool TESObjectREFR::Function75d9d0() const
{
    bool inList = false;
    auto* list = static_cast<BGSListForm*>(BGSDefaultObjectManager::GetDefaultObject(kDefaultObject15d));
    TESWorldSpace* worldSpace = GetWorldSpace();
    if (list) {
        if (list->Function320140(worldSpace) >= 0) {
            inList = true;
        }
    }
    return inList;
}
