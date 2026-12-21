// Source exposure: mixed (community headers; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x1058cd0 bhkRigidBody::setActivated
// Adapted bodies: none
#include "bhkRigidBody_1058cd0.h"

void bhkRigidBody::setActivated(bool a_activate)
{
    hkpRigidBody* const body = referencedObject;
    if (body == nullptr) {
        return;
    }

    bhkWorldWriteLockGuard lock(GetWorld());
    if (a_activate) {
        body->Activate();
    } else {
        body->Deactivate();
    }
}
