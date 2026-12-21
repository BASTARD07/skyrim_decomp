// Source exposure: mixed (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/o2-fpfast.json
// 0xce39d0 Functionce39d0
// Adapted bodies: none
#include "FreeFunction_ce39d0.h"

// Steps the global time multiplier exponentially toward its target and clamps on overshoot.
void Functionce39d0()
{
    if (gGlobalTimeMultiplier < gGlobalTimeMultiplierTarget)
    {
        gGlobalTimeMultiplier *= (gGlobalTimeMultiplierRate + 1.0f);
        if (gGlobalTimeMultiplier > gGlobalTimeMultiplierTarget)
        {
            gGlobalTimeMultiplier = gGlobalTimeMultiplierTarget;
        }
    }
    else if (gGlobalTimeMultiplier > gGlobalTimeMultiplierTarget)
    {
        gGlobalTimeMultiplier *= (1.0f - gGlobalTimeMultiplierRate);
        if (gGlobalTimeMultiplier < gGlobalTimeMultiplierTarget)
        {
            gGlobalTimeMultiplier = gGlobalTimeMultiplierTarget;
        }
    }
}
