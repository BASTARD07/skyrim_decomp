// Source exposure: mixed (the pinned image listing; CrashLogger PDB hints).
// SPDX-License-Identifier: CC0-1.0
// Code origin: original reconstruction from the pinned image listing.
// 0x7fe2f0 FlameProjectile::sub_14074FE30
// Adapted bodies: none
#include "FlameProjectile_7fe2f0.h"

// Moves the projectile's shape phantom to the given position, scaled by the engine-wide
// projectile position factor, with the Havok vector's fourth component zeroed.
void FlameProjectile::sub_14074FE30(const NiPoint3& a_pos)
{
    constexpr float kPositionScale = 0.0142875f;

    hkVector4 position;
    position.x = a_pos.x * kPositionScale;
    position.y = a_pos.y * kPositionScale;
    position.z = a_pos.z * kPositionScale;
    position.w = 0.0f;

    shapePhantom->SetPosition(position);
}
