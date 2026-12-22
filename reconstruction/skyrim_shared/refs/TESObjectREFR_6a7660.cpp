// Source exposure: mixed (community headers; the pinned image listing).
// Code origin: original, from the pinned image listing; declarations as labelled in the header
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x6a7660 TESObjectREFR::Function6a7660
// CI hash: 0x6a7660 ?Function6a7660@TESObjectREFR@@QEAA_NPEAVNiAVObject@@@Z
// Adapted bodies: none
#include "TESObjectREFR_6a7660.h"

bool TESObjectREFR::Function6a7660(NiAVObject* a_root)
{
    NiAVObject*     own3D = Get3D2();
    NodeList6a7660* list = a_root->FindNodeList(BSFixedString(kNodeListName));
    float           scale = GetScale2e6f30();
    if (!own3D || !list) {
        return false;
    }
    for (std::uint32_t i = 0; i < list->nodes._size; ++i) {
        NiAVObject* node = list->nodes._data[i];
        NiAVObject* match = own3D->GetObjectByName(node->name);
        if (match) {
            node->CopyFrom109cec0(match, scale);
        }
    }
    return true;
}
