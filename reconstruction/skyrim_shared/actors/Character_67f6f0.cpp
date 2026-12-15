// Source exposure: mixed (community headers; the pinned image listing).
// Code origin: original, from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x67f6f0 Character::Function67f6f0
// Adapted bodies: none
#include "Character_67f6f0.h"

// Asks the data handler to process the actor's cell around its position when the actor's current package qualifies.
// The arguments and return type follow the observed callers and uses; the community prototype records none.
void Character::Function67f6f0()
{
    if (currentProcess && !IsDead(false) && !gBGSSaveLoadGame->IsSet()) {
        TESPackage* package = currentProcess->package;
        if (package && parentCell && !package->Function49c4d0() && package->Function4972b0()) {
            TESDataHandler::singleton->Function1ba6c0(parentCell, &location, 5000.0f, &location, 5000.0f, Function6e6530, this);
        }
    }
}
