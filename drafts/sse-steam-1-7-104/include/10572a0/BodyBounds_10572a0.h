// Source exposure: mixed (community headers; the pinned image listing).
// Code origin: original, from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// GetShape, GetLocalAabb, GetSpeedLimit, g_hkUFloat8Values, g_identityTransform, g_minBodyExtent, g_highSpeedThreshold: GUESS(low)
#pragma once

#include "../../../../reconstruction/bshavok/bhkRigidBody_10572a0.h"

extern const hkTransform g_identityTransform;     // rva: 0x325a850
extern const float       g_hkUFloat8Values[256];  // rva: 0x19ba8c0, the values an 8-bit float stands for
extern float             g_minBodyExtent;         // rva: 0x20d1754
extern float             g_highSpeedThreshold;    // rva: 0x333651c

// The body's Havok shape, or null without a body.
inline const hkpShape* GetShape(const bhkRigidBody& a_body)
{
    const hkpLinkedCollidable* collidable = a_body.GetCollidable();
    return collidable ? static_cast<const hkpShape*>(collidable->m_shape) : nullptr;
}

// The bounds of the shape in its own space, or a tiny box without a shape.
inline void GetLocalAabb(const bhkRigidBody& a_body, hkAabb& a_outAabb)
{
    if (const hkpShape* shape = GetShape(a_body)) {
        shape->GetAabbImpl(g_identityTransform, 0.001f, a_outAabb);
    } else {
        a_outAabb.min = _mm_setr_ps(-0.001f, -0.001f, -0.001f, 0.0f);  // Havok vectors are four-float SSE values
        a_outAabb.max = _mm_setr_ps(0.001f, 0.001f, 0.001f, 0.0f);     // Havok vectors are four-float SSE values
    }
}

// The speed limit in game units, or zero without a body.
inline float GetSpeedLimit(const bhkRigidBody& a_body)
{
    const float kHavokToGame = 69.99125f;
    float       velocity = 0.0f;
    if (hkpRigidBody* body = a_body.GetHavokBody()) {
        const hkpMotion* stored = static_cast<const hkpMotion*>(body->sub_140A6EBA0());
        velocity = (stored ? g_hkUFloat8Values[stored->motionState.maxLinearVelocity] : g_hkUFloat8Values[body->motion.motionState.maxLinearVelocity]) * kHavokToGame;
    }
    return velocity;
}
