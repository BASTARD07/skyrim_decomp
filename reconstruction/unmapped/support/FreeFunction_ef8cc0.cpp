// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0xef8cc0 Functionef8cc0
// Adapted bodies: none.
#include "FreeFunction_ef8cc0.h"

// Build a rotation from the scaled angle and the supplied axis.
void Functionef8cc0(Rotation_ef8cc0* result, float angle, const Vector_ef8cc0* axis)
{
// Supply only the scaled angle lane.
    const auto pair = SinCos_ef8cc0(_mm_set_ss(angle * 0.5f));
// Extract cosine from the second lane.
    result->w = _mm_shuffle_ps(pair, pair, 1).m128_f32[0];
    result->x = pair.m128_f32[0] * axis->x;
    result->y = pair.m128_f32[0] * axis->y;
    result->z = pair.m128_f32[0] * axis->z;
}
