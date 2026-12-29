// Source exposure: mixed (pinned image listing, CrashLogger PDB names, CommonLibSSE-NG declarations, merged project units, sibling names and symbol data via BSTScatterTable.h and data/symbol-names.json, FNV sibling bhkEntity::Getbhk signature, origin reports for powerof3/CommonLibSSE@654e55f, CommonLibSSE-NG and momusdigital/fnv_decomp@2b07cb3e, momusdigital/f3_decomp@f5bac1b5 and momusdigital/f4_decomp@ac7151ed without opening the reported sources).
// Code origin: original reconstruction from the pinned image listing using the shared bscore/BSTScatterTable.h template and names labelled in the header.
// Adapted bodies: GetReal and ToNiPoint3 in the header follow bshavok/bhkCharRigidBodyController_1099c20.h.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x1066c60 bhkCharacterController::ProcessHurtfulBody
// entity, rigidBody, scaledVelocity, velocity, speedSquared, ownHavokVelocity, ownVelocity, ownPart, contact: GUESS(low)
#include "bhkCharacterController_1066c60.h"

// Remembers the contact with a moving body that can hurt the character. The speed of the hit is the body's velocity without
// the part of the character's own velocity that goes the same way: running along with the body softens the hit.
void bhkCharacterController::ProcessHurtfulBody(const hkpRigidBody* a_physicsBody, const hkContactPoint* a_contact)
{
    // The contact table keys on the physics entity wrapper (bhkEntity::Getbhk, corroborated by the FNV sibling) and
    // stores a counted rigid body pointer (bhkRigidBody::Getbhk, corroborated by the 2013 map).
    bhkEntity* const entity = bhkEntity::Getbhk(a_physicsBody);
    bhkRigidBody* const rigidBody = bhkRigidBody::Getbhk(a_physicsBody);
    if (entity) {
        NiPoint3 velocity;
        ToNiPoint3(entity->GetHavokVelocity(), velocity);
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
                hurtfulContacts.SetAt(entity, contact);
            }
        }
    }
}
