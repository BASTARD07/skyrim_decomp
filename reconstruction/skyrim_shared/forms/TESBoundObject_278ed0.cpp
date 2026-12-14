// Source exposure: mixed (community headers; CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x278ed0 TESBoundObject::GetActivateText
// Adapted bodies: none
#include "TESBoundObject_278ed0.h"

// RVA 0x278ed0, 171 bytes
bool TESBoundObject::GetActivateText(TESObjectREFR* a_activator, BSString& a_dst)
{
    const std::int32_t count = a_activator ? a_activator->extraList.GetCount() : 0;
    const bool crime = a_activator->IsCrimeToActivate();
    if (count > 1) {
        const char* verb = crime ? g_activateVerbSteal : g_activateVerbTake;
        FormatString(&a_dst, "%s\n%s (%i)", verb, a_activator->GetDisplayFullName(), count);
    } else {
        const char* verb = crime ? g_activateVerbSteal : g_activateVerbTake;
        FormatString(&a_dst, "%s\n%s", verb, a_activator->GetDisplayFullName());
    }
    return true;
}
