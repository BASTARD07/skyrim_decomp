// Source exposure: mixed (community headers; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the header
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x3037b0 TESObjectREFR::Function3037b0
// CI hash: 0x3037b0 ?Function3037b0@TESObjectREFR@@QEAAXXZ
// Adapted bodies: none
#include "TESObjectREFR_3037b0.h"

void TESObjectREFR::Function3037b0()
{
    BSSimpleList<ObjectRefHandle>* handles = extraList.Function165e20();
    if (!handles || handles->HasNoEntries()) {
        return;
    }
    NiAVObject* found = Get3D2()->GetObjectByName(BSFixedString(g_nodeName207bcf8));
    if (!found) {
        return;
    }
    NiNode* node = found->AsNode();
    if (!node) {
        return;
    }
    BSSimpleList<ObjectRefHandle>::Node* entry = &handles->first;
    do {
        BSPointerHandleSmartPointer<BSPointerHandleManagerInterface<TESObjectREFR>> child(entry->item);
        if (child) {
            Function3044d0(node, child.get(), child->Get3D2());
        }
        entry = entry->next;
    } while (entry);
}
