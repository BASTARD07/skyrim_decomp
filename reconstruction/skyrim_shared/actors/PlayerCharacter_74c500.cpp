// Source exposure: mixed (community headers; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x74c500 PlayerCharacter::SetIsAMurderer
// Adapted bodies: none
#include "PlayerCharacter_74c500.h"

// Marks the player as a murderer and counts it. The counter is held by
// reference: with a plain member access MSVC hoists the counter increment
// above the flag store, while the listing keeps the flag store first.
void PlayerCharacter::SetIsAMurderer()
{
    std::uint32_t& counter = unk968;
    unkB10 = 1;
    ++counter;
}
