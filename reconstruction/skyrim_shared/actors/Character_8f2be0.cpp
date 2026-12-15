// Source exposure: mixed (community headers; the pinned image listing).
// Code origin: original, from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x8f2be0 Function8f2be0
// Adapted bodies: none
#include "Character_8f2be0.h"

// guess: scales a base value from the first actor's settings by the other actor's state.
// The arguments and return type follow the observed callers and uses; the community prototype records none.
float Function8f2be0(Character* a_actor, Actor* a_other)
{
    Settings8f2be0* settings = a_actor->Function6c8000();
    float value = settings->base;
    if ((a_other->flags & 0xC00) != 0) {
        value *= settings->first;
    } else if (a_other->Function6cb980()) {
        value *= settings->third;
    } else if (a_other->IsAttacking()) {
        value *= settings->second;
    } else if (a_other->Function6aef60()) {
        if (Function867ca0(a_other, a_actor, &a_other->location, &a_actor->location, nullptr, 1.0f, nullptr, false)) {
            value *= g_20a1798;
        }
    }
    return value;
}
