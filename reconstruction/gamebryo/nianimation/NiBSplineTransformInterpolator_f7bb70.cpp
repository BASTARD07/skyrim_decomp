// Source exposure: mixed (community declarations through the included header; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0xf7bb70 NiBSplineTransformInterpolator_f7bb70::SetScale
// Adapted bodies: none
#include "NiBSplineTransformInterpolator_f7bb70.h"

// Sets a fixed scale, which replaces the channel of the spline.
void NiBSplineTransformInterpolator_f7bb70::SetScale(float a_value)
{
    value.scale = a_value;
    if (splineData) {
        scaleHandle = kInvalidHandle;
    }
}
