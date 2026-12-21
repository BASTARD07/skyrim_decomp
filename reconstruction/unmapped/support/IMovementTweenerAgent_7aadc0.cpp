// Source exposure: mixed (CrashLogger PDB names; the pinned executable listing).
// Code origin: original reconstruction from the pinned executable listing.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x7aadc0 IMovementTweenerAgent::Func1_140702050
// Adapted bodies: none
#include "IMovementTweenerAgent_7aadc0.h"

// Extracts the yaw angle from a_src and writes a yaw-only, unit-scale copy to a_dst.
void IMovementTweenerAgent::Func1_140702050(const Transform7aadc0* a_src, Transform7aadc0* a_dst)
{
    Vec3_7aadc0 angles;
    angles.x = g_defaultAngles7aadc0.x;
    angles.y = g_defaultAngles7aadc0.y;
    angles.z = g_defaultAngles7aadc0.z;
    a_src->Functionedf800(&angles.z, &angles.x, &angles.y);
    a_dst->scale30 = 1.0f;
    a_dst->pos24.x = a_src->pos24.x;
    a_dst->pos24.y = a_src->pos24.y;
    a_dst->pos24.z = a_src->pos24.z;
    a_dst->Functionedf900(angles.z, 0.0f, 0.0f);
}
