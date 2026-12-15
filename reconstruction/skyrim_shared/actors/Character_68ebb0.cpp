// Source exposure: mixed (community headers; the pinned image listing).
// Code origin: original, from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x68ebb0 Character::Function68ebb0
// Adapted bodies: none
#include "Character_68ebb0.h"

// Fetches an object for a_object (the variant chosen by a_flag) and hands it to the current process, under a switched allocation context.
// The arguments and return type follow the observed callers and uses; the community prototype records none.
void Character::Function68ebb0(void* a_object, bool a_flag)
{
    if (!a_object) {
        return;
    }
    AutoMemContext context(0x75);
    Handle246fe0 handle;
    if (a_flag) {
        Function242a60(a_object, &handle.object);
    } else {
        Function242bf0(a_object, &handle.object);
    }
    currentProcess->Function6f60e0(&handle.object);
}
