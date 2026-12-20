// Source exposure: mixed (community headers; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names and prototypes as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x75ea10 PlayerCharacter::Func162_1406B6BA0
// Adapted bodies: none
#include "PlayerCharacter_75ea10.h"

// Visits each of the 42 entries against the stored value until one comparison fails.
void PlayerCharacter::Func162_1406B6BA0()
{
    if (currentProcess != nullptr) {
        Function6709C0(this);
        std::uint64_t* value;
        Function671c70(reinterpret_cast<void**>(&value), currentProcess->Function6eb550());
        ArrayOwner75ea10* entries = array;
        bool result = true;
        std::uint32_t index = 0;
        do {
            if (!result) {
                break;
            }
            result = Function671c80(&value, &entries->entries[index]);
        } while (++index < 0x2A);
    }
}
