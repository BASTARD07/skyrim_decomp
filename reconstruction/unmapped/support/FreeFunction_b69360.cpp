// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image.
// SPDX-License-Identifier: CC0-1.0
// 0xb69360 ComputeInverseDiagonal
// Adapted bodies: none
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2-fpfast.json
#include "FreeFunction_b69360.h"

// Clamp the three diagonal terms before taking their reciprocals.
void ComputeInverseDiagonal(const MassProperties& properties, InverseMatrix& inverse)
{
    // Clamp the packed components independently.
    const __m128 diagonal = _mm_max_ps(g_minimum, properties.diagonal);
    const float unit = g_unit;
    // Clear the first row including its unused lane.
    inverse.rowX = _mm_setzero_ps();
    // Keep all off-diagonal entries in the second row zero.
    inverse.rowY = _mm_setzero_ps();
    // Initialize the last row before setting its diagonal.
    inverse.rowZ = _mm_setzero_ps();
    inverse.rowX.m128_f32[0] = unit / diagonal.m128_f32[0];
    inverse.rowY.m128_f32[1] = unit / diagonal.m128_f32[1];
    inverse.rowZ.m128_f32[2] = unit / diagonal.m128_f32[2];
}
