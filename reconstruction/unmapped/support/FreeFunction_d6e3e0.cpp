// Source exposure: binary-analysis (pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0xd6e3e0 Functiond6e3e0
// Adapted bodies: none
#include "FreeFunction_d6e3e0.h"

// Prepends the source color transform onto the destination color transform.
void Functiond6e3e0(ColorTransform_d6e3e0* a_dst, const ColorTransform_d6e3e0* a_src)
{
    a_dst->m[0][1] += a_dst->m[0][0] * a_src->m[0][1];
    a_dst->m[1][1] += a_dst->m[1][0] * a_src->m[1][1];
    a_dst->m[2][1] += a_dst->m[2][0] * a_src->m[2][1];
    a_dst->m[3][1] += a_dst->m[3][0] * a_src->m[3][1];

    a_dst->m[0][0] *= a_src->m[0][0];
    a_dst->m[1][0] *= a_src->m[1][0];
    a_dst->m[2][0] *= a_src->m[2][0];
    a_dst->m[3][0] *= a_src->m[3][0];
}
