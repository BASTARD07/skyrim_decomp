// Source exposure: mixed (community headers; the pinned image listing).
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Code origin: original; the listing and community declarations only
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x868fc0 Function868fc0
// Adapted bodies: none
#include "Character_868fc0.h"

bool Function868fc0(Object868fc0* a_object)
{
    if (a_object) {
        const float value = a_object->unkCC;
        if (value >= g_minimum868fc0) {
            if (Function4201d0(Function261290(a_object), value, g_minimum868fc0) >= g_threshold868fc0) {
                return true;
            }
        }
    }
    return false;
}
