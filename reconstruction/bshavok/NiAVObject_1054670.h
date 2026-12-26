// Source exposure: mixed (the pinned image listing; community headers).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// ScaleMassVisitor, factor, GetBodyMass, SetBodyMass: GUESS(low)
// Adapted bodies: none
#pragma once

#include "NiAVObject_1054aa0.h"

// The mass of a body, from its stored motion when it has one; zero without a Havok body.
inline float GetBodyMass(const bhkRigidBody* a_body)
{
    if (hkpRigidBody* havokBody = a_body->GetHavokBody()) {
        if (hkpMotion* stored = havokBody->GetStoredMotion()) {
            return stored->GetMass();
        }
    }
    if (hkpRigidBody* havokBody = a_body->GetHavokBody()) {
        return havokBody->GetRigidMotion()->GetMass();
    }
    return 0.0f;
}

// Changes the mass of a body, in its stored motion when it has one.
inline void SetBodyMass(const bhkRigidBody* a_body, float a_mass)
{
    if (hkpRigidBody* havokBody = a_body->GetHavokBody()) {
        if (hkpMotion* stored = havokBody->GetStoredMotion()) {
            stored->SetMass(a_mass);
            return;
        }
    }
    if (hkpRigidBody* havokBody = a_body->GetHavokBody()) {
        havokBody->SetMass(a_mass);
    }
}

// Multiplies the mass of the rigid body of each scene object.
struct ScaleMassVisitor
{
    // Handles one object; the walk always goes on.
    BSVisitControl operator()(NiAVObject* a_object) const
    {
        if (bhkCollisionObject* collision = CastToCollisionObject(a_object->collisionObject)) {
            if (bhkRigidBody* body = collision->GetRigidBody()) {
                const float mass = GetBodyMass(body);
                if (mass > 0.0f) {
                    SetBodyMass(body, mass * factor);
                }
            }
        }
        return BSVisitControl::kContinue;
    }

    float factor;  // 00
};
