// Source exposure: mixed (CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/o2-fpfast.json
// 0xf7ae70 NiBSplinePoint3Interpolator::Update
// Adapted bodies: none
#include "NiBSplinePoint3Interpolator_f7ae70.h"

// Writes the point at a_time to a_value; the spline is sampled only when the time changed and control points exist.
bool NiBSplinePoint3Interpolator::Update(float a_time, NiObjectNET*, NiPoint3& a_value)
{
    if (a_time == lastTime) {
        a_value = value;
        return true;
    }

    if (handle != kInvalidHandle) {
        NiPoint3 sample;
        const float normalised = (a_time - startTime) / (endTime - startTime);
        splineData->Evaluate(normalised, &sample.x, 3, splineBasis, handle);
        value = sample;
    }

    a_value = value;
    lastTime = a_time;
    return true;
}
