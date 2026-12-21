// Source exposure: mixed (community headers; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x104c2c0 bhkWorld::Func52_140DA79C0
// Adapted bodies: none
#include "bhkWorld.h"

// Returns true when GetWorld1() is non-null and its field at offset 0x48 is non-zero.
bool bhkWorld::Func52_140DA79C0()
{
    hkpWorld* world = GetWorld1();
    if (world != nullptr) {
        return world->state48 != 0;
    }
    return false;
}
