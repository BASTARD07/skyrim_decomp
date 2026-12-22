// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing. Stamped as a twin of matched 0x120e4f0 (unmapped/support/FreeFunction_120e4f0): source copied, names replaced by placeholders.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/o2-fpfast.json
// Recipe reason: the angle range tests match only under the fast floating-point recipe.
// Adapted bodies: none
// 0xbbe920 Functionbbe920
// CI hash: 0xbbe920 ?Functionbbe920@@YAMAEBUVector2@@0@Z
#include "FreeFunction_bbe920.h"

namespace
{
    constexpr float kPi = 3.1415927f;
    constexpr float kTwoPi = 6.2831855f;
}

// The signed horizontal angle between two directions, measured from the y axis, from -pi to pi.
float Functionbbe920(const Vector2& a_from, const Vector2& a_to)
{
    float difference = atan2f(a_to.x, a_to.y) - atan2f(a_from.x, a_from.y);
    if (difference < -kPi) {
        difference += kTwoPi;
    }
    if (difference > kPi) {
        difference += -kTwoPi;
    }
    return difference;
}
