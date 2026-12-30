// Source exposure: mixed (the pinned image listing; community headers; sibling sources through the merged unit named below).
// Code origin: adapted
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Sibling source: momusdigital/fnv_decomp@2b07cb3e src/bscore/bssimplelist_h_unit.cpp:102 resembles FindByEditorID (through the merged unmapped/support/Obj255680.cpp; not opened; CC0-1.0)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2.json
// 0x2555e0 FindRegion
// CI hash: 0x2555e0 ?FindRegion@@YAPEAVTESRegion@@PEAVTESRegionList@@PEBVBSFixedString@@@Z
// Adapted bodies: FindByEditorID, after the merged unmapped/support/Obj255680.cpp
#include "FreeFunction_2555e0.h"

#include <cstring>

// The first region of the list whose editor ID is the name, without regard to case.
static inline TESRegion* FindByEditorID(BSSimpleList<TESRegion*>* a_list, const char* a_name)
{
    if (!a_name || !a_list) {
        return nullptr;
    }
    TESRegion* result = nullptr;
    for (BSSimpleList<TESRegion*>* node = a_list; node; node = node->next) {
        if (node->item && _stricmp(node->item->GetFormEditorID(), a_name) == 0) {
            result = node->item;
            break;
        }
    }
    return result;
}

// The region of the list with the editor ID that a pooled string holds.
TESRegion* FindRegion(TESRegionList* a_list, const BSFixedString* a_name)
{
    if (!a_name) {
        return nullptr;
    }
    return FindByEditorID(a_list, a_name->value ? a_name->value : g_emptyText1b58020);
}
