// Source exposure: mixed (community headers; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x7598e0 PlayerCharacter::Function7598e0
// Adapted bodies: none
#include "PlayerCharacter_7598e0.h"

// Stores the witnessed stolen value for a faction while keeping its unwitnessed value.
void PlayerCharacter::Function7598e0(const TESFaction* a_owner, std::uint32_t a_value)
{
    if (a_owner) {
        StolenItemValueStruct value;
        value.unwitnessed = 0;
        stolenItemValueMap.Lookup(a_owner, value);
        value.witnessed = a_value;
        stolenItemValueMap.SetAt(a_owner, value);
    }
}
