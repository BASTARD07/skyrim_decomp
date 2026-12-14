// Source exposure: mixed (community headers; the pinned image listing).
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Code origin: original reconstruction from the pinned image listing; names as labelled
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x6a7f30 Character::Function6a7f30
// Adapted bodies: none
#include "Character_6a7f30.h"

void Character::Function6a7f30()
{
    MessageMap6a7f30* map = g_messageMap3243328;
    if (map) {
        g_messageMap3243328 = nullptr;
        map->~MessageMap6a7f30();
    }
}
