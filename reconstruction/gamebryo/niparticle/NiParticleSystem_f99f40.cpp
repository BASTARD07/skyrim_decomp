// Source exposure: mixed (community headers; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0xf99f40 NiParticleSystem::UpdateWorldData
// Adapted bodies: none
#include "NiParticleSystem_f99f40.h"

// A worldspace system drives its own transform: the identity rotation and a zero translation replace
// the parent-composed world transform, and the scale still follows the parent (or the local scale alone
// when there is no parent). Every other system defers to the base update, which the listing reaches by
// a tail jump, so that branch is this body's return value rather than a call followed by a return.
void NiParticleSystem::UpdateWorldData(NiUpdateData* a_data)
{
    if (isWorldspace) {
        world.translate.x = kZeroPoint.x;
        world.translate.y = kZeroPoint.y;
        world.translate.z = kZeroPoint.z;
        world.rotate = kIdentityMatrix;

        if (parent) {
            world.scale = parent->world.scale * local.scale;
        } else {
            world.scale = kUnitScale * local.scale;
        }
    } else {
        return NiAVObject::UpdateWorldData(a_data);
    }
}
