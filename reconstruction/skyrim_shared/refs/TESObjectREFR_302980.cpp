// Source exposure: mixed (the executable's run-time type information; the pinned image listing; community declarations through the included shared headers).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the header
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x302980 TESObjectREFR::Function302980
// Adapted bodies: none
#include "TESObjectREFR_302980.h"

// Finds a named child node of the loaded 3D root, detaches its children and, outside first person, the node itself.
void TESObjectREFR::Function302980(bool a_firstPerson)
{
    NiAVObject* root3D = Get3D2(a_firstPerson);
    if (!root3D) {
        return;
    }
    NiNode* root = root3D->AsNode();
    if (!root) {
        return;
    }
    NiAVObject* found = root->GetObjectByName(BSFixedString(kText182a4f0));
    if (!found) {
        return;
    }
    NiNode* child = found->AsNode();
    if (!child) {
        return;
    }
    Function24dce0(child);
    if (!a_firstPerson) {
        root->DetachChild2(child);
    }
}
