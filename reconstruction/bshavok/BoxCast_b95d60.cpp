// Source exposure: mixed (the pinned image listing; through the included headers, community declarations and CrashLogger PDB names).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2-noeh-root-includes.json
// 0xb95d60 BoxCast_b95d60::Prepare
// GetNumber, SetNegated, a_out, GetLength3, GetCell, a_vector, a_value, a_offset, a_scale, t_index, squares, sum, length, x, y, z, radius, extent, low, high, root, info: GUESS(low)
// Adapted bodies: none.
#include "BoxCast_b95d60.h"

namespace
{
// One number of a vector.
template <int t_index>
inline float GetNumber(const hkVector4& a_vector)
{
    return _mm_cvtss_f32(AabbSteps::Broadcast<t_index>(a_vector));  // the first of four equal numbers
}

// The vector that points the other way.
inline void SetNegated(hkVector4& a_out, const hkVector4& a_vector)
{
    a_out.quad = _mm_xor_ps(a_vector.quad, g_signBits1864da0);  // turns all four signs over
}

// The length of the first three numbers of a vector.
inline float GetLength3(const hkVector4& a_vector)
{
    const __m128 squares = _mm_mul_ps(a_vector.quad, a_vector.quad);                 // squares all numbers at once
    __m128       sum = _mm_add_ss(_mm_shuffle_ps(squares, squares, 0x55), squares);  // the first two squares
    sum = _mm_add_ss(_mm_shuffle_ps(squares, squares, 0xAA), sum);                   // and the third one
    float length;
    const __m128 root = _mm_sqrt_ss(_mm_shuffle_ps(sum, sum, 0x00));  // the root of the sum
    _mm_store_ss(&length, _mm_shuffle_ps(root, root, 0x00));          // a number is kept in all four places
    return length;
}

// The place of a number on a grid that starts at a_offset and has a_scale units for each length of one.
inline std::int32_t GetCell(float a_value, float a_offset, float a_scale)
{
    return static_cast<std::int32_t>((a_value - a_offset) * a_scale);
}
}

// Every limit is one unit further out than it has to be, which makes up for the cut fractions.
void BoxCast_b95d60::Prepare(const hkVector4& a_halfExtents, const hkTransform& a_transform, const float& a_radius, BoxQuery_b95d60& a_queryOut)
{
    // How far the turned box reaches: the sum of what each of its axes adds, whichever way that axis points.
    hkVector4 x;
    hkVector4 y;
    hkVector4 z;
    AabbSteps::SetScaled(x, AabbSteps::Broadcast<0>(a_halfExtents), a_transform.rotation[0]);
    AabbSteps::SetScaled(y, AabbSteps::Broadcast<1>(a_halfExtents), a_transform.rotation[1]);
    AabbSteps::SetScaled(z, AabbSteps::Broadcast<2>(a_halfExtents), a_transform.rotation[2]);
    x.quad = _mm_and_ps(x.quad, g_absolute17f3db0);  // drops the sign bits
    y.quad = _mm_and_ps(y.quad, g_absolute17f3db0);  // drops the sign bits
    z.quad = _mm_and_ps(z.quad, g_absolute17f3db0);  // drops the sign bits
    hkVector4 radius;
    radius.quad = _mm_set1_ps(a_radius);  // the same on every side
    hkVector4 extent;
    AabbSteps::SetAdd(extent, x, y);
    AabbSteps::SetAdd(extent, extent, z);
    AabbSteps::SetAdd(extent, extent, radius);

    // The two corners of the box around the turned box.
    hkVector4 high = extent;
    hkVector4 low;
    SetNegated(low, high);
    AabbSteps::SetAdd(low, low, a_transform.translation);
    AabbSteps::SetAdd(high, high, a_transform.translation);

    const float* info = code->info.quad.m128_f32;  // the start of the grid, then its scale
    lowX = GetCell(GetNumber<0>(low), info[0], info[3]) - 1;
    highX = GetCell(GetNumber<0>(high), info[0], info[3]) + 1;
    lowY = GetCell(GetNumber<1>(low), info[1], info[3]) - 1;
    highY = GetCell(GetNumber<1>(high), info[1], info[3]) + 1;
    lowZ = GetCell(GetNumber<2>(low), info[2], info[3]) - 1;
    highZ = GetCell(GetNumber<2>(high), info[2], info[3]) + 1;
    middleX = (lowX + highX) >> 1;
    middleY = (lowY + highY) >> 1;
    middleZ = (lowZ + highZ) >> 1;
    reach = static_cast<std::int32_t>((GetLength3(a_halfExtents) + a_radius) * info[3]) + 1;

    a_queryOut.lowX = lowX >> 16;
    a_queryOut.highX = (highX >> 16) + 1;
    a_queryOut.lowY = lowY >> 16;
    a_queryOut.highY = (highY >> 16) + 1;
    a_queryOut.lowZ = lowZ >> 16;
    a_queryOut.highZ = (highZ >> 16) + 1;
    a_queryOut.middleX = middleX >> 16;
    a_queryOut.middleY = middleY >> 16;
    a_queryOut.middleZ = middleZ >> 16;
    a_queryOut.reach = (reach >> 16) + 1;
    a_queryOut.unk30 = 0;
    a_queryOut.unk34 = 0;
    a_queryOut.unk38 = 0;
    a_queryOut.unk3C = 0;
    a_queryOut.unk40 = 0;
    a_queryOut.unk44 = 0;
}
