// Source exposure: mixed (pinned image listing).
// Code origin: original, from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/o2-fpfast.json
// 0x8ee680 Function8ee680
// Adapted bodies: none
#include "FreeFunction_8ee680.h"

#include <cmath>

// Returns penetration depth of a position inside a sphere, or 0 if outside or on the surface.
float Function8ee680(const Sphere8ee680* a_sphere, const Position8ee680* a_pos)
{
    const float dx = a_pos->x - a_sphere->x;
    const float dy = a_pos->y - a_sphere->y;
    const float dz = a_pos->z - a_sphere->z;
    const float distSq = dy * dy + dx * dx + dz * dz;
    float result = 0.0f;
    if (distSq < a_sphere->radius * a_sphere->radius) {
        result = a_sphere->radius - std::sqrt(distSq);
    }
    return result;
}
