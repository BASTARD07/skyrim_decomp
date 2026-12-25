// Source exposure: mixed (names and declarations from the sibling decompilation; the pinned image listing).
// Code origin: adapted from the sibling decompilation; adapted bodies: IsNearlyEqual_2592a0.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2.json
// 0x2592a0 IsNearlyEqual_2592a0
// CI hash: 0x2592a0 ?IsNearlyEqual_2592a0@@YA_NAEBUPoint2_2592a0@@0@Z
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140290000_6_o2.cpp:584
// Adapted bodies: IsNearlyEqual_2592a0.
#include "FreeFunction_2592a0.h"

// How far apart two coordinates may be and still count as equal.
constexpr float kTolerance_2592a0 = 0.001f;

// Returns whether two coordinates are less than the tolerance apart.
inline bool IsClose_2592a0(float a_left, float a_right)
{
    if (a_left > a_right) {
        return !(a_left - a_right >= kTolerance_2592a0);
    }
    return !(a_right - a_left >= kTolerance_2592a0);
}

// Returns whether both coordinates of two points are nearly equal.
bool IsNearlyEqual_2592a0(const Point2_2592a0& a_left, const Point2_2592a0& a_right)
{
    if (IsClose_2592a0(a_left.x, a_right.x)) {
        if (IsClose_2592a0(a_left.y, a_right.y)) {
            return true;
        }
    }
    return false;
}
