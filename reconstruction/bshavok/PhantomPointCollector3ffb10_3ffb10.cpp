// Source exposure: mixed (the pinned image listing and its run-time type information; CrashLogger PDB names, community, sibling-build symbol and sibling-source declarations, through the included shared headers).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the header.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-reconstruction.json
// 0x3ffb10 PhantomPointCollector3ffb10::SetFilterGroup
// CI hash: 0x3ffb10 ?SetFilterGroup@PhantomPointCollector3ffb10@@QEAAXI@Z
// Adapted bodies: none
// object, body, current, previous, collidable: GUESS(low)
#include "PhantomPointCollector3ffb10_3ffb10.h"

// Stores the group and writes it into the high half of the phantom's collision filter, keeping the low half.
void PhantomPointCollector3ffb10::SetFilterGroup(std::uint32_t a_group)
{
    bhkWorldObject* const object = phantom.object;
    hkpRigidBody* const body = static_cast<hkpRigidBody*>(object->referencedObject);
    const hkpLinkedCollidable* const current = body ? &body->m_kCollidable : nullptr;
    std::uint32_t previous = 0;
    if (body && current) {
        previous = current->m_broadPhaseHandle.collisionFilterInfo;
    }
    filterGroup = a_group;
    hkpLinkedCollidable* const collidable = object->GetCollidableRW();
    if (collidable) {
        collidable->m_broadPhaseHandle.collisionFilterInfo = (a_group << 16) | static_cast<std::uint16_t>(previous);
    }
    object->UpdateCollisionFilter();
}
