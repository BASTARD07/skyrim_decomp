// Source exposure: mixed (the pinned image listing; community headers; sibling sources).
// Code origin: drafted from the pinned image listing and adapted from the cited sibling body.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Adapted bodies: TESObjectREFR::UpdateChildActivates from the cited sibling file (CC0-1.0).
// Sibling source: momusdigital/fnv_decomp@2b07cb3e src/fallout_shared/tesobjectrefr.cpp:28214
// ftime, plist, fcurrentActivateChildrenTimer, fnewActivateChildrenTimer, bactive, pdata: GUESS(low); the names the note above the cited sibling body gives
// kActivatingChildren: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// child: GUESS(low); other names are labelled in the header
// Recipe: reconstruction/recipes/o2-fpfast-root-includes.json
// 0x302d50 TESObjectREFR::UpdateChildActivates
#include "TESObjectREFR_302d50.h"

constexpr std::uint32_t kActivatingChildren = 1 << 26;

// Activates the linked references whose delay ran out during this frame; returns whether any are still waiting.
bool TESObjectREFR::UpdateChildActivates()
{
    bool bactive = false;
    const float ftime = g_secondsSinceLastFrame3275608;
    BSSimpleList<REF_ACTIVATE_DATA*>* plist = extraList.GetActivateRefChildren();
    const float fcurrentActivateChildrenTimer = extraList.GetActivateChildrenTimer();
    float fnewActivateChildrenTimer = fcurrentActivateChildrenTimer + ftime;

    while (plist && !plist->IsEmpty()) {
        REF_ACTIVATE_DATA* pdata = plist->m_item;
        if (pdata->fDelay > fcurrentActivateChildrenTimer) {
            if (pdata->fDelay <= fnewActivateChildrenTimer) {
                ObjectRefHandlePtr child(pdata->hRef);
                if (child) {
                    child->ActivateRef(this, 0, nullptr, 1, false);
                }
            } else {
                bactive = true;
            }
        }
        plist = plist->m_pkNext;
    }

    if (!bactive) {
        RemoveChange(kActivatingChildren);
        fnewActivateChildrenTimer = 0.0f;
    }
    extraList.SetActivateChildrenTimer(fnewActivateChildrenTimer);
    return bactive;
}
