// Source exposure: mixed (pinned image listing).
// Code origin: original, from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0xef7470 Planeef7470::Planeef7470
// Adapted bodies: none
#include "FreeFunction_ef7470.h"

// Zero-initializes the normal vector, copies the given normal components, and stores the distance.
Planeef7470::Planeef7470(const Vec3ef7470& a_normal, float a_distance)
    : normal()
{
    normal.x = a_normal.x;
    normal.y = a_normal.y;
    normal.z = a_normal.z;
    distance = a_distance;
}
