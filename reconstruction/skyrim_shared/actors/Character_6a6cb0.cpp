// Source exposure: mixed (community headers; the pinned image listing).
// Code origin: original, from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x6a6cb0 Character::Function6a6cb0
// Adapted bodies: none
#include "Character_6a6cb0.h"

// Asks the held object for its target, then runs Function548320 on the entry at the target's current index under the target's lock; returns the flag that call leaves set.
// The arguments and return type follow the observed callers and uses; the community prototype records none.
bool Character::Function6a6cb0(void* a_arg)
{
    bool result = false;
    NiPointer<Object6a6cb0> object;
    if (holder38.Unk_02(object)) {
        Query6a6cb0 query;
        query.arg = a_arg;
        query.flag = false;
        Object6a6cb0* target = object._ptr;
        {
            AutoMemContext context(0x3A);
            event_source_send::BSAutoLock<BSSpinLock> lock(target->lock);
            if (target->index < target->count) {
                Function548320(&query, &target->GetEntries()[target->index]);
            }
        }
        result = query.flag;
    }
    return result;
}
