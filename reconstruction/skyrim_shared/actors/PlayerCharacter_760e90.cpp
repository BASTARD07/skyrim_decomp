// Source exposure: mixed (community headers; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x760e90 PlayerCharacter::Function760e90
// Adapted bodies: none
#include "PlayerCharacter_760e90.h"

// Creates an animation graph manager for the owning object and stores it in the out pointer.
bool PlayerCharacter::Function760e90(BSTSmartPointer<BSAnimationGraphManager>& a_out)
{
    // RULE-EXCEPTION: R4, the manager constructor receives the owner pointer 0x38 bytes before this subobject.
    a_out = new BSAnimationGraphManager(reinterpret_cast<std::uint8_t*>(this) - 0x38, 0);
    return static_cast<bool>(a_out);
}
