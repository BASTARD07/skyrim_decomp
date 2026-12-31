// Source exposure: mixed (community headers; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names and prototypes as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x6879a0 Actor::IsDead
// Cookbook: 0x6879a0 74
// Adapted bodies: none
#include "Actor_6879a0.h"

// True for a dead, dying or recycled actor. A downed essential actor also counts as dead unless
// the caller asks for non-essential deaths only. The essential test is a direct compare: as a state
// difference this compiler joins it with the recycle test, which the image keeps separate.
bool Actor::IsDead(bool a_notEssential) const
{
    if (a_notEssential) {
        if (CompareState(GetLifeState(), ACTOR_LIFE_STATE::kDead) == 0) {
            return true;
        }
        if (CompareState(GetLifeState(), ACTOR_LIFE_STATE::kDying) == 0) {
            return true;
        }
        if (CompareState(GetLifeState(), ACTOR_LIFE_STATE::kRecycle) == 0) {
            return true;
        }
    } else {
        if (CompareState(GetLifeState(), ACTOR_LIFE_STATE::kDead) == 0) {
            return true;
        }
        if (CompareState(GetLifeState(), ACTOR_LIFE_STATE::kDying) == 0) {
            return true;
        }
        if (GetLifeState() == ACTOR_LIFE_STATE::kEssentialDown) {
            return true;
        }
        if (CompareState(GetLifeState(), ACTOR_LIFE_STATE::kRecycle) == 0) {
            return true;
        }
    }
    return false;
}
