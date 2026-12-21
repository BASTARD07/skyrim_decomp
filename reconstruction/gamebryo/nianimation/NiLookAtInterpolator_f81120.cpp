// Source exposure: mixed (CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction for this project.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2.json
// 0xf81120 NiLookAtInterpolator::~NiLookAtInterpolator
// CI hash: 0xf81120 ??_GNiLookAtInterpolator@@UEAAPEAXI@Z
// Adapted bodies: none
#include "NiLookAtInterpolator_f81120.h"

// Resets the look-at target name before tearing down the child interpolator slots and base class.
NiLookAtInterpolator::~NiLookAtInterpolator()
{
    targetName.Assign(gEmptyTargetName);
}
