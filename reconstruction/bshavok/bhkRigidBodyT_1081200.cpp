// Source exposure: mixed (community headers; the pinned image listing).
// Code origin: original reconstruction from the local instruction listing.
// SPDX-License-Identifier: CC0-1.0
// 0x1081200 bhkRigidBodyT::LoadBinary
// Adapted bodies: none
#include "bhkRigidBodyT_1081200.h"

void bhkRigidBodyT::LoadBinary(NiStream& a_stream)
{
    bhkRigidBody::LoadBinary(a_stream);
    std::uint64_t token;
    HavokBodyData* body = GetHavokBodyData(&token);
    if (a_stream.fileVersion < 0x2F) {
        // Load aligned legacy rotation scale factor before multiplying.
        const __m128 scale = _mm_load_ps(reinterpret_cast<const float*>(&g_rotationScale));
        // Scale loaded rotation vector by legacy conversion factor.
        body->rotation = _mm_mul_ps(scale, body->rotation);
    }
}
