// Source exposure: mixed (community headers; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: CC0-1.0
// 0xf7bc70 NiBSplineTransformInterpolator::Functionf7bc70
// Adapted bodies: none
// Recipe: reconstruction/recipes/o2-fpfast.json
#include "NiBSplineTransformInterpolator_f7bc70.h"

// A channel counts as supported when it has no control points and its stored component is
// not the "never" sentinel (-FLT_MAX, the smallest float).
bool NiBSplineTransformInterpolator::Functionf7bc70(std::uint16_t channel) const
{
    switch (channel) {
    case 0:
        if (GetControlPointCount() > 0) return false;
        return -3.4028234663852886e+38f != value.translation.x;
    case 1:
        if (GetControlPointCount() > 0) return false;
        return -3.4028234663852886e+38f != value.rotation.x;
    case 2:
        if (GetControlPointCount() > 0) return false;
        return -3.4028234663852886e+38f != value.scale;
    }
    return false;
}
