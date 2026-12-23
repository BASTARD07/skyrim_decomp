// Source exposure: mixed (pinned image listing; community declarations through TESObjectREFR.h; CrashLogger PDB names).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x2e7c40 TESObjectREFR::Function2e7c40
// CI hash: 0x2e7c40 ?Function2e7c40@TESObjectREFR@@QEAAXPEAX0H0@Z
// Adapted bodies: none
#include "TESObjectREFR_2e7c40.h"

// Passes the request on to the inventory changes when the base object carries a container.
void TESObjectREFR::Function2e7c40(void* a_item, void* a_extra, std::int32_t a_count, void* a_other)
{
    TESContainer* container = nullptr;
    if (TESBoundObject* base = data.objectReference) {
        switch (base->formType) {
        case FormType::Container:
            container = static_cast<TESObjectCONT*>(base);
            break;
        case FormType::NPC:
            container = static_cast<TESNPC*>(base);
            break;
        }
    }
    if (!container) {
        return;
    }
    InventoryChanges* changes = MakeInventoryChanges();
    changes->Function22c310(a_item, a_extra, a_count, a_other);
}
