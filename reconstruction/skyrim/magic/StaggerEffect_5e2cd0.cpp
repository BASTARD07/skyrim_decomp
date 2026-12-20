// Source exposure: mixed (CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x5e2cd0 StaggerEffect::CheckTarget
// Adapted bodies: none.
#include "StaggerEffect_5e2cd0.h"

bool StaggerEffect::CheckTarget(const StaggerTargetInfo* a_info)
{
    StaggerMagicTarget* target = a_info->target;
    if (!target)
    {
        return false;
    }
    StaggerTargetActor* actor = target->GetOwnerActor();
    if (!actor)
    {
        return false;
    }
    if (actor->Slot99(false))
    {
        return false;
    }
    if ((actor->stateFlags & 0x1E00000) == 0x200000)
    {
        return false;
    }
    return true;
}
