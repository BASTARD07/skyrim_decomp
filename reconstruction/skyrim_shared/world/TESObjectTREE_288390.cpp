// Source exposure: mixed (community declarations; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x288390 TESObjectTREE::GetActivateText
// CI hash: 0x288390 ?GetActivateText@TESObjectTREE@@QEAA_NPEAVTESObjectREFR@@AEAVBSString@@@Z
// Adapted bodies: none
#include "TESObjectTREE_288390.h"

// Formats a verb and the activator's name into the destination unless the tree has no produce item or the activator has form flag bit 13 set.
bool TESObjectTREE::GetActivateText(TESObjectREFR* a_activator, BSString& a_dst)
{
    if (!produceItem || a_activator->GetFlagBit13()) {
        return false;
    }

    const char* verb = a_activator->IsCrimeToActivate() ? g_activateVerbSteal : g_activateVerbHarvest;
    const char* displayName = a_activator->GetDisplayFullName();
    FormatString(a_dst, "%s\n%s", verb, displayName);
    return true;
}
