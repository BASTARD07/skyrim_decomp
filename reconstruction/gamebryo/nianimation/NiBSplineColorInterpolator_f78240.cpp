// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original implementation based on the pinned game build.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/o2-fpfast.json
// 0xf78240 NiBSplineColorInterpolator::Update2_140CE54E0
// CI hash: 0xf78240 ?Update2_140CE54E0@NiBSplineColorInterpolator@@QEAA_NMPEAVNiObjectNET@@PEAUColorValue@@@Z
// Adapted bodies: none
#include "NiBSplineColorInterpolator_f78240.h"

// Writes the colour at a_time to a_result, sampling the spline when the time changed.
bool NiBSplineColorInterpolator::Update2_140CE54E0(float a_time, NiObjectNET*, ColorValue* a_result)
{
    if (a_time == lastTime) {
        *a_result = value;
        return true;
    }
    if (handle != kInvalidHandle) {
        float normalised = (a_time - startTime) / (endTime - startTime);
        ColorValue sampled;
        SampleSpline(splineData, normalised, &sampled, kColorChannels, splineBasis, handle);
        value = sampled;
    }
    *a_result = value;
    lastTime = a_time;
    return true;
}
