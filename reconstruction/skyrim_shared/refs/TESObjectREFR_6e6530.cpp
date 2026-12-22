// Source exposure: mixed (community headers; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the header
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x6e6530 TESObjectREFR::Function6e6530
// CI hash: 0x6e6530 ?Function6e6530@TESObjectREFR@@SA_NPEAV1@0@Z
// Adapted bodies: none
#include "TESObjectREFR_6e6530.h"

bool TESObjectREFR::Function6e6530(TESObjectREFR* a_door, TESObjectREFR* a_actor)
{
    if (a_actor && !a_actor->IsDead(false) && a_door && a_door->objectReference->formType == kDoor) {
        void* lock = a_door->Function301090();
        if (a_door->Function300cf0(a_actor, lock != nullptr, true) && a_door->Function301360()) {
            a_door->Function301500();
            if (lock) {
                Function191c00(lock, a_door, true);
            }
        }
    }
    return false;
}
