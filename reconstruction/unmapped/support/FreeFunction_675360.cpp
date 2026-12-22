// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0x675360 Function675360
// Adapted bodies: none.
#include "FreeFunction_675360.h"

// Check the distance to the anchor using the radius for the current mode.
int Function675360(Subject_675360* subject)
{
    const float distance = DistanceSquared_675360(subject, g_anchor_675360->point);
    const float radius = subject->mode->kind == 3 ? g_specialRadius_675360 : g_radius_675360;
    return distance <= radius * radius;
}
