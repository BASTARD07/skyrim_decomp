// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original implementation based on the pinned game build.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/o2-fpfast.json
// 0xf78fa0 NiBSplineCompFloatInterpolator::Update5_140CE6100
// CI hash: 0xf78fa0 ?Update5_140CE6100@NiBSplineCompFloatInterpolator@@QEAA_NMPEAVNiObjectNET@@PEAM@Z
// Adapted bodies: none
#include "NiBSplineCompFloatInterpolator_f78fa0.h"

// Writes the value at a_time to a_result, sampling the spline when the time changed.
bool NiBSplineCompFloatInterpolator::Update5_140CE6100(float a_time, NiObjectNET*, float* a_result)
{
    if (a_time == lastTime) {
        *a_result = value;
        return true;
    }
    if (handle != kInvalidHandle) {
        float normalised = (a_time - startTime) / (endTime - startTime);
        SampleCompSpline(splineData, normalised, &value, 1, splineBasis, handle, offset, range);
    }
    *a_result = value;
    lastTime = a_time;
    return true;
}
