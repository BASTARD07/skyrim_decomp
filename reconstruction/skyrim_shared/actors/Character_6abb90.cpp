// Source exposure: mixed (community headers; the pinned image listing).
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Code origin: original reconstruction from the pinned image listing; names as labelled
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x6abb90 Character::Function6abb90
// Adapted bodies: none
#include "Character_6abb90.h"

bool Character::Function6abb90(TESObjectREFR* a_ref)
{
    NiPointer<TESObjectREFR> found;
    bool result = Function6d33d0(found) && found.pointee == a_ref;
    return result;
}
