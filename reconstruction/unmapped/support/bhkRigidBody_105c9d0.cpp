// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original; written from the pinned image listing
// SPDX-License-Identifier: CC0-1.0
// 0x105c9d0 bhkRigidBody::sub_140DB76C0
// Adapted bodies: none
#include "bhkRigidBody_105c9d0.h"

// Returns the rigid body's mass from its active motion, falling back to its embedded motion.
float bhkRigidBody::sub_140DB76C0() const
{
    if (body != nullptr) {
        const hkpMotion105c9d0* activeMotion = body->GetMotion();
        if (activeMotion != nullptr) {
            return activeMotion->GetMass();
        }
    }
    if (body != nullptr) {
        return body->motion.GetMass();
    }
    return 0.0f;
}
