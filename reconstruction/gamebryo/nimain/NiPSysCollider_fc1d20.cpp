// Source exposure: binary-analysis (pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0xfc1d20 NiPSysCollider::SaveBinary_140D285A0
// Adapted bodies: none
#include "NiPSysCollider_fc1d20.h"

// Serializes collider parameters and linked particle-system objects to the binary stream.
void NiPSysCollider::SaveBinary_140D285A0(NiStream& a_stream)
{
    NiObject::SaveBinary(a_stream);
    SerializeValue(a_stream.oStr, bounce);
    SerializeBool(a_stream.oStr, spawnOnCollide);
    SerializeBool(a_stream.oStr, dieOnCollide);
    a_stream.SaveLinkID(spawnModifier);
    a_stream.SaveLinkID(parent);
    a_stream.SaveLinkID(next);
}
