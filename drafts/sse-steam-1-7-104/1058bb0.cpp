// Near miss: 75.43% | control-flow
// Source exposure: mixed (community headers; CrashLogger PDB names and layout; sibling-build symbol names; the pinned image listing and its RTTI; sibling sources through the included shared headers).
// Code origin: original, from the pinned image listing and its virtual tables; declarations cut down from the community headers.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x1058bb0 bhkRigidBody::GetAabbWorldspace
// Adapted bodies: none
#include "../../reconstruction/bshavok/bhkRigidBody.h"

// GetShape: GUESS(low)

// The body's Havok shape, or null without a body.
inline const hkpShape* GetShape(const bhkRigidBody& a_body)
{
    const hkpLinkedCollidable* collidable = a_body.GetCollidable();
    return collidable ? static_cast<const hkpShape*>(collidable->m_shape) : nullptr;
}

// Computes the world-space bounds of the body's shape; without a shape, a tiny box around the body's origin.
// Not yet byte-identical: control flow differs; the original joins the missing-body path before one shape test.
void bhkRigidBody::GetAabbWorldspace(hkAabb& a_outAabb)
{
    const float kTolerance = 0.001f;

    hkTransform transform;
    GetTransform(transform);

    if (const hkpShape* shape = GetShape(*this)) {
        shape->GetAabbImpl(transform, kTolerance, a_outAabb);
    } else {
        const __m128 localMin = _mm_setr_ps(-kTolerance, -kTolerance, -kTolerance, 0.0f);  // Havok vectors are four-float SSE values
        const __m128 localMax = _mm_setr_ps(kTolerance, kTolerance, kTolerance, 0.0f);  // Havok vectors are four-float SSE values
        VectorTransforms::TransformPoint_aa71c0(&a_outAabb.min, &transform, &localMin);
        VectorTransforms::TransformPoint_aa71c0(&a_outAabb.max, &transform, &localMax);
    }
}
