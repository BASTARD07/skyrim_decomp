// Source exposure: mixed (pinned image and cited public declarations).
// Code origin: original reconstruction from the pinned transform spline code.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/o2-fpfast-root-includes.json
// 0xf7b550 NiBSplineTransformInterpolator::IsEqual
// Adapted bodies: none
#include "NiBSplineTransformInterpolator_f7b550.h"

bool NiBSplineTransformInterpolator::IsEqual(NiObject* object)
{
    if (!NiBSplineInterpolator::IsEqual(object)) {
        return false;
    }
    const auto* other = static_cast<const NiBSplineTransformInterpolator*>(object);
    if (value.translation.x != other->value.translation.x) {
        return false;
    }
    if (value.translation.y != other->value.translation.y) {
        return false;
    }
    if (value.translation.z != other->value.translation.z) {
        return false;
    }
    if (value.rotation.w != other->value.rotation.w) {
        return false;
    }
    if (value.rotation.x != other->value.rotation.x) {
        return false;
    }
    if (value.rotation.y != other->value.rotation.y) {
        return false;
    }
    if (value.rotation.z != other->value.rotation.z) {
        return false;
    }
    if (value.scale != other->value.scale) {
        return false;
    }
    if (other->translationHandle != translationHandle) {
        return false;
    }
    if (other->rotationHandle != rotationHandle) {
        return false;
    }
    if (other->scaleHandle != scaleHandle) {
        return false;
    }
    return true;
}