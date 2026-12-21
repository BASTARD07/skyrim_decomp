// Source exposure: mixed (community headers; the pinned image listing).
// Code origin: original, from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x68c5e0 Character::Function68c5e0
// CI hash: 0x68c5e0 ?Function68c5e0@Character@@QEAA_NPEAVActor@@@Z
// Adapted bodies: none
#include "Character_68c5e0.h"

// guess: decides from the actor value at index 0 and the other actor's relation whether the condition holds.
// The arguments and return type follow the observed callers and uses; the community prototype records none.
bool Character::Function68c5e0(Actor* a_other)
{
    const std::int32_t mode = static_cast<std::int32_t>(avOwner.GetActorValue(0));
    if (mode == -1) {
        return false;
    }
    if (mode == 3) {
        return true;
    }
    bool result = false;
    const std::int32_t relation = Function69cad0(this, a_other, true);
    switch (mode) {
    case 0:
        if (relation == 1 && a_other->GetBit15()) {
            result = true;
        }
        break;
    case 1:
        if (relation == 1) {
            result = true;
        }
        break;
    case 2:
        if (relation <= 1) {
            result = true;
        }
        break;
    // NOTE: original keeps this case although the mode was handled above
    case 3:
        result = true;
        break;
    }
    return result;
}
