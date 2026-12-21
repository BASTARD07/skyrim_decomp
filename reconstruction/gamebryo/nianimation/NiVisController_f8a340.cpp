// Source exposure: mixed (CrashLogger PDB names and the pinned image listing).
// Code origin: original reconstruction written from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/o2-fpfast.json
// 0xf8a340 NiVisController::Update
// Adapted bodies: none
#include "NiVisController_f8a340.h"

// Evaluates the visibility interpolator and updates the target node's culled flag and update-data dirty flag.
void NiVisController::Update(NiUpdateData* a_data)
{
    if (DontDoUpdate(a_data))
    {
        if (!interpolator || !interpolator->AlwaysUpdate())
        {
            return;
        }
    }

    if (!interpolator)
    {
        return;
    }

    bool visible;
    if (interpolator->UpdateBool(scaledTime, target, visible))
    {
        const bool wasCulled = (target->flags & 1u) != 0;
        if (!visible)
        {
            target->flags |= 1u;
        }
        else
        {
            target->flags &= ~1u;
        }
        if (wasCulled && visible)
        {
            a_data->flags |= 0x1000u;
        }
    }
}
