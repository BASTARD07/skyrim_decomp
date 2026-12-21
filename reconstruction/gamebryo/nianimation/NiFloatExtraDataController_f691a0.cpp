// Source exposure: mixed (CrashLogger PDB names; the pinned image listing; the executable's RTTI).
// Code origin: original, from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/o2-fpfast.json
// 0xf691a0 NiFloatExtraDataController::Update
// Adapted bodies: none
#include "NiFloatExtraDataController_f691a0.h"

// Evaluates the float interpolator and writes the sampled value into the target NiFloatExtraData.
void NiFloatExtraDataController::Update(const NiUpdateData& a_data)
{
    if (ShouldSkipUpdate(a_data))
    {
        if (!interpolator || !interpolator->AlwaysUpdate())
        {
            return;
        }
    }

    if (interpolator)
    {
        float value;
        if (interpolator->Update(scaledTime, target, value))
        {
            if (extraData)
            {
                extraData->value = value;
            }
        }
    }
}
