// Source exposure: mixed (community headers; the pinned image listing).
// Code origin: original, from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x67d930 Character::Function67d930
// Adapted bodies: none
#include "Character_67d930.h"

// guess: advances the two timed updates while the actor can act and the state of the process is within its limit, then runs the final update.
// The arguments and return type follow the observed uses; the community prototype records none.
void Character::Function67d930()
{
    const bool canAct = actorState1.lifeState != 3 && !IsDead(true) && actorState1.lifeState != 1 &&
                        actorState1.knockState == 0 && actorState1.sitSleepState != 7;
    float delta = g_3275608;
    if (g_31a5720->unk20 == 4 && this == g_31a5720->unk98) {
        delta *= g_31a5720->Function8083d0();
    }
    if (canAct && currentProcess && !currentProcess->unk137) {
        const State67d930* state = currentProcess->Function722110();
        if (state && state->unk29C >= 0.0f) {
            const float limit = unk1F8->unk128 == 3 ? g_209ff50 : g_209ff08;
            if (!(state->unk29C > limit)) {
                Unk_122(delta);
                Unk_123(delta);
            }
        }
    }
    Function6afef0();
}
