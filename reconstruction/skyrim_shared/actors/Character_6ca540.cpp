// Source exposure: mixed (community headers; the pinned image listing).
// Code origin: original, from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x6ca540 Character::Function6ca540
// Adapted bodies: none
#include "Character_6ca540.h"

// Starts an action of kind 2 from this character toward the other one when the pair passes the checks.
void Character::Function6ca540(Character* other)
{
    if (other) {
        if (Function6aef60()) {
            if (Function867ca0(other, &unk54, &other->unk54, nullptr, 1.0f, nullptr, false)) {
                TESForm* object = BGSDefaultObjectManager::GetDefaultObject(0x4A);
                TESActionData data(2, this, static_cast<BGSAction*>(object), nullptr);
                data.Process();
            }
        }
    }
}
