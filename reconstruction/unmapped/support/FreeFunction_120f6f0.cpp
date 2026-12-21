// Source exposure: mixed (pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/o2-fpfast.json
// 0x120f6f0 Function120f6f0
// Adapted bodies: none
#include "FreeFunction_120f6f0.h"

#include <cmath>

// Evaluates a signed piecewise linear blend curve from the curve's two scale coefficients.
float Function120f6f0(float a_value, const Curve120f6f0* a_curve)
{
    const float sign = (a_value < 0.0f) ? -1.0f : 1.0f;
    const float mag = std::fabs(a_value);
    if (mag <= 1.0f) {
        return sign * a_curve->scale0 * mag;
    }
    if (mag <= 2.0f) {
        return ((mag - 1.0f) * a_curve->scale1 + (2.0f - mag) * a_curve->scale0) * sign;
    }
    return sign * a_curve->scale1 * (mag - 1.0f);
}
