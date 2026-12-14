// Source exposure: mixed (community headers; the pinned image listing).
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Code origin: original; the listing and community declarations only
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x8338f0 Function8338f0
// Adapted bodies: none
#include "Character_8338f0.h"

bool Function8338f0(Target8338f0* a_target, MagicItem8338f0* a_spell)
{
    MagicCastOnTarget8338f0 visitor(a_spell);
    if (a_target) {
        if (a_spell->GetCastingType() != 2) {
            a_target->magicTarget.Function5d2ed0(visitor);
        }
        return visitor.result;
    }
    return false;
}
