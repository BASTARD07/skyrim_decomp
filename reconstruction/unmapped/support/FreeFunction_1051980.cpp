// Source exposure: binary-analysis (pinned image listing only).
// Code origin: original reconstruction from the pinned image listing; names as labelled below.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/o2-fpfast.json
// 0x1051980 Function1051980
// Adapted bodies: none
#include "FreeFunction_1051980.h"

// Checks whether the triangle (a_v0, a_v1, a_v2) is degenerate within a_epsSq or IsDegenerate_b3e920 tolerance.
bool Function1051980(
    const Vec3_1051980& a_v0,
    const Vec3_1051980& a_v1,
    const Vec3_1051980& a_v2,
    float               a_epsSq)
{
    const Vec3_1051980 d01 = a_v0 - a_v1;
    const Vec3_1051980 d10 = a_v1 - a_v0;
    if (d01.LengthSq() < a_epsSq || d10.LengthSq() < a_epsSq) {
        return true;
    }

    return IsDegenerate_b3e920(
               Vec4_1051980(a_v0.x, a_v0.y, a_v0.z, 0.0f),
               Vec4_1051980(a_v1.x, a_v1.y, a_v1.z, 0.0f),
               Vec4_1051980(a_v2.x, a_v2.y, a_v2.z, 0.0f),
               1.0e-7f)
               .value != 0;
}
