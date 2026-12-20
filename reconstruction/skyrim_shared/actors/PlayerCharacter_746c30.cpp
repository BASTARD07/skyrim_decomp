// Source exposure: mixed (community headers; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names and prototypes as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x746c30 PlayerCharacter::Func282_14069F730
// Adapted bodies: none
#include "PlayerCharacter_746c30.h"

// Clears the result flag on the early path, then tail-calls the actor helper.
void PlayerCharacter::Func282_14069F730(float a_arg, void* a_arg3, std::uint32_t* a_arg4)
{
    if ((flagsByte & 0x0E) != 0) {
        *a_arg4 = 0;
    } else if ((flags & 0x3C000) == 0) {
        Function776290(this, a_arg, a_arg3, a_arg4 + 2);
    }
    Tail6b1580(this, a_arg, a_arg3, a_arg4);
}
