// Source exposure: mixed (pinned image listing).
// Code origin: original, from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/o2-fpfast.json
// 0x14eed40 Function14eed40
// Adapted bodies: none
#include "FreeFunction_14eed40.h"

#include <cmath>

// Computes Euclidean distance from a point to the global origin and writes it to both output components.
void Function14eed40(const Vec314eed40* a_point, Vec214eed40* a_out)
{
    const OriginHolder14eed40* origin = g_origin14eed40;
    const float dx = a_point->x - origin->pos.x;
    const float dy = a_point->y - origin->pos.y;
    const float dz = a_point->z - origin->pos.z;
    const float dist = std::sqrt(dy * dy + dx * dx + dz * dz);
    a_out->x = dist;
    a_out->y = dist;
}
