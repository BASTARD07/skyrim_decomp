// Source exposure: mixed (community headers; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x761690 PlayerCharacter::Function761690
// Adapted bodies: none
#include "PlayerCharacter_761690.h"

// Calls Callee991a30 when the spell reports IsPoison and unk34 changed, then calls the base handler.
void PlayerCharacter::Function761690(ActiveEffect* a_effect)
{
    if (a_effect && a_effect->spell && a_effect->spell->IsPoison()) {
        static std::uint32_t lastPoison = g_poisonInitial;
        if (lastPoison != a_effect->unk34) {
            Callee991a30(g_poisonedMessage, 0, 1);
            lastPoison = a_effect->unk34;
        }
    }
    Actor::Function6d50c0(a_effect);
}
