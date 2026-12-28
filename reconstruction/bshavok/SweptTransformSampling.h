// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Source exposure: mixed (the pinned image listing; CrashLogger PDB names through hkMotionState_b4f6a0.h; through hkpCdBody_b3fce0.h, the sources named there).
// Code origin: original reconstruction from the pinned image listing.
// hkSweptTransform, hkTransform, hkVector4: declared and labelled in bshavok/hkMotionState_b4f6a0.h and bshavok/hkpCdBody_b3fce0.h
// SimdReal, VectorLength: declared and labelled in bshavok/VectorLength.h
// SampleTransformRough_c02200, SetRotation, Interpolate, Subtract, SetTranslation, g_vectorOne, a_out, a_from, a_to, a_fraction, fraction, a_vector, a_other, a_transform, a_rotation, a_center, a_localCenter, offset, a_swept, a_time: GUESS(low)
#pragma once

#include "bshavok/VectorLength.h"
#include "bshavok/hkMotionState_b4f6a0.h"

extern const __m128 g_vectorOne;  // external: 0x183dd50; four times 1.0

void SetRotation(hkTransform& a_transform, const hkVector4& a_rotation);  // callee at 0xaa3f40

// The vector between two others, at a fraction of the way.
inline void Interpolate(hkVector4& a_out, const hkVector4& a_from, const hkVector4& a_to, const SimdReal& a_fraction)
{
    const __m128 fraction = a_fraction.Broadcast();
    a_out.quad = _mm_add_ps(_mm_mul_ps(_mm_sub_ps(g_vectorOne, fraction), a_from.quad), _mm_mul_ps(a_to.quad, fraction));  // all four lanes at once
}

inline void Subtract(hkVector4& a_vector, const hkVector4& a_other)
{
    a_vector.quad = _mm_sub_ps(a_vector.quad, a_other.quad);  // all four lanes at once
}

// Moves a transform, whose rotation is set, to where its own center of mass meets the given one.
inline void SetTranslation(hkTransform& a_transform, const hkVector4& a_center, const hkVector4& a_localCenter)
{
    a_transform.translation = a_center;
    hkVector4 offset;
    offset.quad = a_transform.RotateDirection(a_localCenter.quad);
    Subtract(a_transform.translation, offset);
}

// Where a body is at a time within its step. The rotation is interpolated on a straight line.
void SampleTransformRough_c02200(const hkSweptTransform& a_swept, float a_time, hkTransform& a_out);  // compared: 0xc02200
