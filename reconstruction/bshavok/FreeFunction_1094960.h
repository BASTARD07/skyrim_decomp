// Source exposure: mixed (community headers; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// Draft: published near miss drafts/sse-steam-1-7-104/1094960.cpp of this project, finished here
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// hkVector4, hkVector4::quad: from bshavok/hkVector4_1081450.h, labelled there; hkArray, _data, _size: from bshavok/hkArray.h, labelled there
// g_absolute17f3db0: GUESS(low); the name in the merged bshavok/FreeFunction_3fa250.h
// VectorListsMatch, IsNear, SetSub, SetAbs, SetAll, LessEqual, AllAreSet, hkSimdReal, hkSimdReal::real, hkVector4Comparison, hkVector4Comparison::mask, first, second, a, b, a_out, a_first, a_second: GUESS(low); the owner of this routine is not known
#pragma once

#include <cstdint>
#include <intrin.h>

#include "bshavok/hkArray.h"
#include "bshavok/hkVector4_1081450.h"

extern const __m128 g_absolute17f3db0;  // data at 0x17f3db0, all bits but the sign

// A number of the vector unit, here kept in all four lanes.
struct hkSimdReal
{
    __m128 real;  // 00
};

// The outcome of a comparison, one mask for each lane.
struct hkVector4Comparison
{
    __m128 mask;  // 00
};

// Subtracts the four lanes at once.
inline void SetSub(hkVector4& a_out, const hkVector4& a, const hkVector4& b) { a_out.quad = _mm_sub_ps(a.quad, b.quad); }

// Takes the size of every lane.
inline void SetAbs(hkVector4& a_out, const hkVector4& a) { a_out.quad = _mm_and_ps(a.quad, g_absolute17f3db0); }  // clears the sign bits

// Puts one number into every lane.
inline void SetAll(hkSimdReal& a_out, float a) { a_out.real = _mm_set1_ps(a); }  // the same value four times

// Tells lane by lane whether the vector does not exceed the number.
inline hkVector4Comparison LessEqual(const hkVector4& a, const hkSimdReal& b)
{
    hkVector4Comparison result;
    result.mask = _mm_cmple_ps(a.quad, b.real);  // all bits set where it holds
    return result;
}

// Whether the comparison held in all four lanes.
inline bool AllAreSet(const hkVector4Comparison& a) { return (_mm_movemask_ps(a.mask) & 0xF) == 0xF; }  // one bit for each lane

// True when every component of the two vectors differs by no more than the tolerance.
inline bool IsNear(const hkVector4& a_first, const hkVector4& a_second)
{
    hkVector4 difference;
    SetSub(difference, a_first, a_second);
    SetAbs(difference, difference);
    hkSimdReal tolerance;
    SetAll(tolerance, 0.001f);
    return AllAreSet(LessEqual(difference, tolerance));
}

// Two lists match when they have the same length and every pair differs by at most the tolerance.
bool VectorListsMatch(const hkArray<hkVector4>& first, const hkArray<hkVector4>& second);  // compared: 0x1094960
