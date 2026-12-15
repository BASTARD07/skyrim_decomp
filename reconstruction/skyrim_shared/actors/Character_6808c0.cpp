// Source exposure: mixed (community headers; the pinned image listing).
// Code origin: original, from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x6808c0 Character::Function6808c0
// Adapted bodies: none
#include "Character_6808c0.h"

// Builds a package of type 0x1D bound to this actor and hands it to virtual slot DF, under a switched allocation context.
// The arguments and return type follow the observed callers and uses; the community prototype records none.
void Character::Function6808c0()
{
    AutoMemContext context(0x70);
    TESPackage* package = Function496a80(0x1D);
    package->Function497810(0x1D);
    package->packData.packFlags |= 6;
    Package4a3370 local;
    local.Function4a36b0(this);
    package->Function497dd0(&local);
    package->Function49c530(0);
    Unk_DF(package, true, true);
}
