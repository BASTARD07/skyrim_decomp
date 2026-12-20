// Source exposure: mixed (community declarations and the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/o2-fpfast.json
// 0xfb8a70 NiPSysRotationModifier::IsEqual
// Adapted bodies: none
#include "NiPSysRotationModifier_fb8a70.h"

bool NiPSysRotationModifier::IsEqual(NiObject* a_object)
{
    auto* other = reinterpret_cast<NiPSysRotationModifier*>(a_object);
    if (!NiPSysModifier::IsEqual(a_object))
        return false;
    if (other->initialRotationSpeed != initialRotationSpeed ||
        other->initialRotationSpeedVariance != initialRotationSpeedVariance ||
        other->randomRotationSpeedSign != randomRotationSpeedSign ||
        other->initialRotationAngle != initialRotationAngle ||
        other->initialRotationAngleVariance != initialRotationAngleVariance ||
        other->randomInitialAxis != randomInitialAxis ||
        other->initialAxis[0] != initialAxis[0] ||
        other->initialAxis[1] != initialAxis[1] ||
        other->initialAxis[2] != initialAxis[2]) {
        return false;
    }
    return true;
}
