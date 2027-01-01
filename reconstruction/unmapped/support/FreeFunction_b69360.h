// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image.
// SPDX-License-Identifier: CC0-1.0
// ComputeInverseDiagonal, MassProperties, InverseMatrix, unk00, diagonal, rowX, rowY, rowZ, g_minimum, g_unit: GUESS(low)
#pragma once

#include <cstdint>
#include <cstddef>

#include <intrin.h>

struct MassProperties
{
    unsigned char unk00[0xd0];
    __m128 diagonal;
};

struct InverseMatrix
{
    __m128 rowX;
    __m128 rowY;
    __m128 rowZ;
};

extern const __m128 g_minimum;
extern const float g_unit;

void ComputeInverseDiagonal(const MassProperties& properties, InverseMatrix& inverse);  // compared: 0xb69360
