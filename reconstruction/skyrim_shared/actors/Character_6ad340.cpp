// Source exposure: mixed (community headers; the pinned image listing).
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Code origin: original reconstruction from the pinned image listing; names as labelled
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x6ad340 Character::Function6ad340
// Adapted bodies: none
#include "Character_6ad340.h"

void Character::Function6ad340(void* a_arg)
{
    if (currentProcess && Get3D2() && !g_state3223e18->IsSet()) {
        currentProcess->Function6ffa90(this, a_arg);
    }
}
