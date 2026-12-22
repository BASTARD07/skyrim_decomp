// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Vector_ef8cc0, x, y, z, Rotation_ef8cc0, w, SinCos_ef8cc0, Functionef8cc0, result, angle, axis: GUESS(low)
#pragma once

#include <intrin.h>

struct Vector_ef8cc0 {
    float x, y, z;
};

struct Rotation_ef8cc0 {
    float w, x, y, z;
};

extern "C" __m128 __vectorcall SinCos_ef8cc0(__m128);

void Functionef8cc0(Rotation_ef8cc0* result, float angle, const Vector_ef8cc0* axis);
