// Source exposure: mixed (CrashLogger PDB names; the pinned image listing).
// Code origin: original, from the pinned image listing; class and method names from the CrashLogger PDB.
// SPDX-License-Identifier: CC0-1.0
// 0x5570b0 CombatPathT_CombatPathRequestRotatePath_CombatPathDestinationLocation_::Func5
// Adapted bodies: none
#include "CombatPathT_CombatPathRequestRotatePath_CombatPathDestinationLocation__5570b0.h"

// Resolves both source and local path targets and attaches the destination when both exist.
void CombatPathT_CombatPathRequestRotatePath_CombatPathDestinationLocation_::Func5(PathSource* a_source)
{
    PathSmartPtr sourceObj;
    PathSmartPtr selfObj;
    if (a_source->GetTarget(sourceObj) && GetTarget(selfObj)) {
        sourceObj.ptr->AttachTarget(selfObj, &destination);
    }
}
