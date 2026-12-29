// Source exposure: mixed (community declarations; the public Fallout 4 sibling; CrashLogger PDB names and layouts; the pinned image listing; the sources named in the included headers; names of the 2013 symbol map and run-time type information in included headers).
// Code origin: adapted from the cited sibling body to the calls and layouts of the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x168f60 ExtraDataList::RemoveActivateRefChild
// Adapted bodies: ExtraDataList::RemoveActivateRefChild and GetChildren follow the cited functions of the Fallout 4 sibling (CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140080000_f_f4.cpp:156
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140080000_f_o2.cpp:127 (the step that makes a missing record)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_1409d40d0.cpp:213 resembles BSExtraData::operator new (found by the origin check; nothing was adapted from it; CC0-1.0)
#include "ExtraDataList_168f60.h"

constexpr std::uint32_t kExtraDataContext = 0x61;

// Drops a reference from the ones that are activated together with the owner, and the record with it when it was the last.
void ExtraDataList::RemoveActivateRefChild(TESObjectREFR* apChild)
{
    AutoMemContext context(kExtraDataContext);
    BSWriteLockGuard guard(_lock);
    if (apChild) {
        ExtraActivateRefChildren* const extra = GetChildren(false);
        if (extra) {
            BSSimpleList<REF_ACTIVATE_DATA*>* const list = &extra->children;
            BSSimpleList<REF_ACTIVATE_DATA*>* node = list;
            const ObjectRefHandle handle = apChild->GetHandle();
            for (; node && !node->IsEmpty(); node = node->GetNext()) {
                REF_ACTIVATE_DATA* const data = node->item;
                if (data->handle == handle) {
                    node->RemoveHead(nullptr, nullptr);
                    delete data;
                    break;
                }
            }
            if (list->IsEmpty()) {
                RemoveExtra17fa30(extra, true);
            }
        }
    }
}
