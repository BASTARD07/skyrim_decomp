// Source exposure: mixed (the pinned image listing; CrashLogger PDB names; CommonLibSSE-NG declarations; merged units of this project; through BSTScatterTable.h, sibling game-code names, sibling symbol data and 2013 map names).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the header.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x1066c60 bhkCharacterController::ProcessHurtfulBody
// CI hash: 0x1066c60 ?ProcessHurtfulBody@bhkCharacterController@@QEAAXPEBVhkpRigidBody@@PEBUhkContactPoint@@@Z
// Adapted bodies: none known in this file; the header names those of its helpers
// key, rigidBody, scaledVelocity, velocity, speedSquared, ownHavokVelocity, ownVelocity, ownPart, contact: GUESS(low)
#include "bhkCharacterController_1066c60.h"

// Remembers the contact with a moving body that can hurt the character. The speed of the hit is the body's velocity without
// the part of the character's own velocity that goes the same way: running along with the body softens the hit.
void bhkCharacterController::ProcessHurtfulBody(const hkpRigidBody* a_body, const hkContactPoint* a_contact)
{
    // The contact is filed under the engine's rigid body and also keeps that body alive.
    bhkRigidBody* const key = a_body ? static_cast<bhkRigidBody*>(a_body->userData) : nullptr;
    bhkRigidBody* const rigidBody = GetRigidBody(a_body);
    if (key) {
        NiPoint3 velocity;
        ToNiPoint3(key->GetHavokVelocity(), velocity);
        float speedSquared = velocity.SqrLength();
        if (speedSquared > 0.0f) {
            hkVector4 ownHavokVelocity;
            GetLinearVelocityImpl(ownHavokVelocity);
            NiPoint3 ownVelocity;
            ToNiPoint3(ownHavokVelocity, ownVelocity);
            // The part of the character's own velocity that lies along the body's velocity.
            NiPoint3 scaledVelocity;
            scaledVelocity = velocity * (ownVelocity * velocity);
            const NiPoint3 ownPart = scaledVelocity * (1.0f / speedSquared);
            if (ownPart * velocity > 0.0f) {
                velocity -= ownPart;
                speedSquared = velocity.SqrLength();
            }
            if (speedSquared > 0.0f) {
                HurtfulContact_1066c60 contact;
                contact.rigidBody = rigidBody;
                ToNiPoint3(a_contact->position, contact.position);
                ToNiPoint3(a_contact->separatingNormal, contact.normal);
                contact.velocity = velocity;
                hurtfulContacts.SetAt(key, contact);
            }
        }
    }
}
