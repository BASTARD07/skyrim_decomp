// Source exposure: mixed (community declarations through included headers; sibling decompilation through merged ClearEach; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; ClearEach adapted from bscore/BSTScatterTableBase_1f9120.h.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x9c3260 Function9c3260
// Function9c3260: GUESS(low)

#include "FreeFunction_9c3260.h"

// Locks the owner, deletes every occupied entry's owned object across all three scatter tables, and resets each table.
void Function9c3260(Owner_9c3260* a_self)
{
    BSSpinLockGuard    guard(a_self->lock08);
    DeleteOwned_9c3260   deleter;
    a_self->table10.ClearEach(deleter, false);
    a_self->table40.ClearEach(deleter, false);
    a_self->table70.ClearEach(deleter, false);
}
