// Source exposure: binary-analysis (pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0xfc1f30 NiPSysCollider::Func38_140D287E0
// Adapted bodies: none
#include "NiPSysCollider_fc1f30.h"

// Applies collision velocity to a particle and triggers optional spawn-on-collide and kill-on-collide actions.
void NiPSysCollider::Func38_140D287E0(float a_time, ParticleData_fc1f30* a_data, std::uint16_t a_index, NiPoint3_fc1f30* a_velocities, void* a_unused, void* a_context)
{
    (void)a_time;
    (void)a_unused;

    a_velocities[a_index].x = collisionVel.x;
    a_velocities[a_index].y = collisionVel.y;
    a_velocities[a_index].z = collisionVel.z;

    if (spawnOnCollide && spawnModifier != nullptr) {
        spawnModifier->SpawnParticles(parent, collisionTime, a_index, parent->target, a_velocities, a_context);
    }

    if (dieOnCollide) {
        a_data->RemoveParticle(a_index);
    }
}
