// Source exposure: mixed (community headers; the pinned image listing).
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Code origin: original reconstruction from the pinned image listing; names as labelled
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x6b5e60 Character::Function6b5e60
// Adapted bodies: none
#include "Character_6b5e60.h"

void Character::Function6b5e60(Visitor6b5e60* a_visitor)
{
    TESNPC* base = unk40;
    ExtraFactionChanges* changes = extraList.GetFactionChanges();
    if (changes) {
        a_visitor->Function1dc190(base->actorData.factions, changes->factions);
    } else {
        a_visitor->Function1dc3e0(base->actorData.factions);
    }
}
