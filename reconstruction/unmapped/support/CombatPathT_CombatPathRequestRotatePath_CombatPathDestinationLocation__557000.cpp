// Source exposure: mixed (CrashLogger PDB names and the pinned image listing).
// Code origin: original reconstruction written from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x557000 CombatPathT_CombatPathRequestRotatePath_CombatPathDestinationLocation_::Func4
// Adapted bodies: none
#include "CombatPathT_CombatPathRequestRotatePath_CombatPathDestinationLocation__557000.h"

// Fetches targets from the peer source and this object and applies the peer target when both succeed.
void CombatPathT_CombatPathRequestRotatePath_CombatPathDestinationLocation_::Func4(PathTargetSource* a_other)
{
    PathTargetPtr otherTarget;
    PathTargetPtr selfTarget;
    if (a_other->GetTarget(otherTarget) && GetTarget(selfTarget))
    {
        otherTarget.ptr->ApplyPathTarget(selfTarget, &field18);
    }
}
