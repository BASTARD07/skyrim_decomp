// Source exposure: mixed (community headers; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing
// SPDX-License-Identifier: CC0-1.0
// Adapted bodies: none
// Recipe: reconstruction/recipes/o2-fpfast.json
// 0xfc0050 BSPSysInheritVelocityModifier::Functionfc0050
#include "BSPSysInheritVelocityModifier_fc0050.h"

#include <cfloat>

void BSPSysInheritVelocityModifier::Functionfc0050(ParticleDataStandin* a_data, std::uint16_t a_index)
{
    auto& particle = a_data->particles[a_index];
    if (Function1d6e40(0.0f, 100.0f) >= unk54) {
        return;
    }
    float variance = unk58 * unk5C;
    float low = unk58 - variance;
    float high = unk58 + variance;
    low = low < 0.0f ? 0.0f : low;
    if (low > FLT_MAX) {
        low = FLT_MAX;
    }
    float scale = Function1d6e40(low, high);
    Vec3Standin delta{ dir.x * scale, dir.y * scale, dir.z * scale };
    particle.velocity.x += delta.x;
    particle.velocity.y += delta.y;
    particle.velocity.z += delta.z;
}
