// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original implementation based on the pinned game build.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/o2-fpfast.json
// 0xf7a750 NiBSplineFloatInterpolator::Update5_140CE7630
// CI hash: 0xf7a750 ?Update5_140CE7630@NiBSplineFloatInterpolator@@QEAA_NMPEAVNiObjectNET@@PEAM@Z
// Adapted bodies: none
#include "NiBSplineFloatInterpolator_f7a750.h"

// Writes the value at a_time to a_result, sampling the spline when the time changed.
bool NiBSplineFloatInterpolator::Update5_140CE7630(float a_time, NiObjectNET*, float* a_result)
{
    if (a_time == lastTime) {
        *a_result = value;
        return true;
    }
    if (handle != kInvalidHandle) {
        float normalised = (a_time - startTime) / (endTime - startTime);
        SampleSpline(splineData, normalised, &value, 1, splineBasis, handle);
    }
    *a_result = value;
    lastTime = a_time;
    return true;
}
