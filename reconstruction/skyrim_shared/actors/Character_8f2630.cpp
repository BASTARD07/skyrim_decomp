// Source exposure: mixed (community headers; the pinned image listing).
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Code origin: original; the listing and community declarations only
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x8f2630 Function8f2630
// Adapted bodies: none
#include "Character_8f2630.h"

float Function8f2630(Character* a_actor, Other8f2630* a_other)
{
    const float result = Function1d6e40(g_first8f2630,
        Function8f1b70(Function8f1ad0(a_actor), g_second8f2630, g_first8f2630));
    const float difference = result - a_other->GetValue();
    return g_first8f2630 > difference ? g_first8f2630 : difference;
}
