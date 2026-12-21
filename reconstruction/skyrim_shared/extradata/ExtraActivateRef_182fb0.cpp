// Source exposure: mixed (community headers; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x182fb0 ExtraActivateRef::Function182fb0
// Adapted bodies: none
#include "ExtraActivateRef_182fb0.h"

REF_ACTIVATE_DATA* ExtraActivateRef::Function182fb0(TESObjectREFR* refr)
{
    if (refr) {
        RefHandle handle;
        refr->GetHandle2f60c0(handle.index);
        BSSimpleList<REF_ACTIVATE_DATA*>* link = &parents;
        while (link) {
            BSSimpleList<REF_ACTIVATE_DATA*>* next = link->next;
            if (!next && !link->item) {
                return nullptr;
            }
            if (link->item->handle == handle) {
                return link->item;
            }
            link = next;
        }
    }
    return nullptr;
}
