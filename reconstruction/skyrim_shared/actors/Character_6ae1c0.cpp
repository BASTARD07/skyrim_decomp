// Source exposure: mixed (community headers; the pinned image listing).
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Code origin: original reconstruction from the pinned image listing; names as labelled
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x6ae1c0 Character::Function6ae1c0
// Adapted bodies: none
#include "Character_6ae1c0.h"

void Character::Function6ae1c0()
{
    AIProcess* process = currentProcess;
    if (process) {
        if (process->processLevel <= 1) {
            process->Function724600(0x41);
        } else {
            TESNPC* base = unk40;
            base->Function3c2ae0(this, GetBiped2(), true);
        }
    }
}
