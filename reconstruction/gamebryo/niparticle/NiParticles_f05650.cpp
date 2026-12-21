// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis
// Code origin: original reconstruction from the pinned image listing.
// 0xf05650 NiParticles::Functionf05650
// Adapted bodies: none
// Recipe: reconstruction/recipes/o2-fpfast.json
#include "NiParticles_f05650.h"

#include <cmath>

// Computes a distance-based fade factor between two 3D positions using near and far fade bounds.
float NiParticles::Functionf05650(const Position3& a_posA, const Position3& a_posB) const
{
    float dx = a_posA.x - a_posB.x;
    float dy = a_posA.y - a_posB.y;
    float dz = a_posA.z - a_posB.z;
    float dist = std::sqrt(dx * dx + dy * dy + dz * dz);

    float farEnd = static_cast<float>(fadeFarEnd);
    float farStart = static_cast<float>(fadeFarStart);
    float fade = 1.0f;
    if (dist >= farEnd && farStart > 0.0f) {
        return 0.0f;
    }

    float nearStart = static_cast<float>(fadeNearStart);
    if (dist <= nearStart) {
        return 0.0f;
    }

    if (dist >= farStart && farStart > 0.0f) {
        fade = 1.0f - (dist - farStart) / (farEnd - farStart);
    } else {
        float nearEnd = static_cast<float>(fadeNearEnd);
        if (dist <= nearEnd) {
            return (dist - nearStart) / (nearEnd - nearStart);
        }
    }

    return fade;
}
