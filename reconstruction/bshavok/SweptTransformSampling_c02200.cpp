// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Source exposure: mixed (the pinned image listing; CrashLogger PDB names through hkMotionState_b4f6a0.h; through hkpCdBody_b3fce0.h, the sources named there).
// Code origin: original reconstruction from the pinned image listing.
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2-noeh-root-includes.json
// 0xc02200 SampleTransformRough_c02200
// Adapted bodies: none
#include "bshavok/SweptTransformSampling.h"

// Mixes both rotations lane by lane and scales the result, which is quick but turns faster in the middle of the step.
void SampleTransformRough_c02200(const hkSweptTransform& a_swept, float a_time, hkTransform& a_out)
{
    // The first center of mass holds the start of the step, the second one the inverse of its duration.
    const SimdReal fraction((a_time - a_swept.centerOfMass0(3)) * a_swept.centerOfMass1(3));

    hkVector4 rotation;
    Interpolate(rotation, a_swept.rotation0, a_swept.rotation1, fraction);
    VectorLength::Normalize4(rotation);
    SetRotation(a_out, rotation);

    hkVector4 center;
    Interpolate(center, a_swept.centerOfMass0, a_swept.centerOfMass1, fraction);
    SetTranslation(a_out, center, a_swept.centerOfMassLocal);
}
