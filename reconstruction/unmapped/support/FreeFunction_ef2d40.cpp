// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original implementation based on the pinned game build.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/o2-fpfast.json
// Adapted bodies: none
// 0xef2d40 Functionef2d40
#include "FreeFunction_ef2d40.h"

#include <cmath>

// Approximates atan2(a_y, a_x) using a degree-9 odd minimax polynomial over [-1, 1].
float Functionef2d40(float a_y, float a_x)
{
    if (a_x == 0.0f && a_y == 0.0f) {
        return 0.0f;
    }

    constexpr float kPi = 3.14159274f;
    constexpr float kHalfPi = 1.57079637f;

    float offset = 0.0f;
    float z;
    if (std::fabs(a_y) > std::fabs(a_x)) {
        z = a_x / a_y;
        if (z > 0.0f) {
            offset = kHalfPi;
        } else if (z < 0.0f) {
            offset = -kHalfPi;
        } else {
            return (a_y > 0.0f) ? kHalfPi : -kHalfPi;
        }
    } else {
        z = a_y / a_x;
        if (z == 0.0f) {
            return (a_x > 0.0f) ? 0.0f : kPi;
        }
    }

    float z2 = z * z;
    float result = ((((0.0208351f * z2 - 0.0851330f) * z2 + 0.1801410f) * z2 - 0.3302995f) * z2 +
                    0.9998660f) *
                   z;

    if (offset != 0.0f) {
        result = offset - result;
    }

    if (a_y < 0.0f && a_x < 0.0f) {
        result -= kPi;
    }
    if (a_y > 0.0f && a_x < 0.0f) {
        result += kPi;
    }

    return result;
}
