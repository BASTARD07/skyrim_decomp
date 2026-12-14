// Source exposure: mixed (the pinned image listing; sibling study reference).
// Code origin: original reconstruction from the pinned image listing
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/o2-fpfast.json
// 0xfb0b70 NiPSysGravityFieldModifier::NiPSysGravityFieldModifier
// Adapted bodies: none
#include "NiPSysGravityFieldModifier_fb0b70.h"

// Point down the Y axis and keep the normalised copy in step with it.
NiPSysGravityFieldModifier::NiPSysGravityFieldModifier()
{
    const NiPoint3 dir = NiPoint3(-kUnitY.x, -kUnitY.y, -kUnitY.z);
    direction = dir;
    unitDirection = dir;
    unitDirection.Unitize();
    if (unitDirection.x == kZero.x && unitDirection.y == kZero.y && unitDirection.z == kZero.z) {
        unitDirection = -kUnitY;
    }
}
