// Source exposure: mixed (community headers; the pinned image listing).
// Code origin: original, from the pinned image listing; declarations as labelled in the header
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x7debd0 BarrierProjectile::~BarrierProjectile
// CI hash: 0x7debd0 ??1BarrierProjectile@@UEAA@XZ
// Adapted bodies: none
#include "TESObjectREFR_7debd0.h"

BarrierProjectile::~BarrierProjectile()
{
    while (!collisionData.empty()) {
        RemoveCollision(0);
    }
    TESObjectREFR::Predestroy();
}
