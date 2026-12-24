// Source exposure: mixed (the pinned image listing and its RTTI; community declarations; through the included headers, code and names from sibling sources and PDB facts).
// Code origin: original reconstruction from the pinned image listing; the handle members follow the merged NiBSplineTransformInterpolator_f7b320 unit.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-reconstruction.json
// 0xf7bb50 NiBSplineTransformInterpolator::Functionf7bb50
// 0xf7bb70 NiBSplineTransformInterpolator::Functionf7bb70
// Adapted bodies: none
#include "NiBSplineTransformInterpolator_f7bb50.h"

// Sets the fixed rotation; with spline data present, the rotation channel also gives up its handle.
void NiBSplineTransformInterpolator::Functionf7bb50(const NiQuaternion& a_rotation)
{
    // The reference has no known meaning of its own; writing value.rotate directly compiles to other code.
    NiQuatTransform& pose = value;
    pose.rotate = a_rotation;
    if (splineData) {
        rotationHandle = kInvalidHandle;
    }
}

// Sets the fixed scale; with spline data present, the scale channel also gives up its handle.
void NiBSplineTransformInterpolator::Functionf7bb70(float a_scale)
{
    // The reference has no known meaning of its own; writing value.scale directly compiles to other code.
    NiQuatTransform& pose = value;
    pose.scale = a_scale;
    if (splineData) {
        scaleHandle = kInvalidHandle;
    }
}
