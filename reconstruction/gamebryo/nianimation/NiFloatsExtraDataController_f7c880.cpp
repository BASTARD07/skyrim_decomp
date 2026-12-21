// Source exposure: mixed (CrashLogger PDB names; the pinned image listing; the executable's RTTI).
// Code origin: original, from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/o2-fpfast.json
// 0xf7c880 NiFloatsExtraDataController::Update
// Adapted bodies: none
#include "NiFloatsExtraDataController_f7c880.h"

// Evaluates the float interpolator and updates the indexed element of the target NiFloatsExtraData.
void NiFloatsExtraDataController::Update(const NiUpdateData& a_data)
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
                extraData->SetValue(floatsExtraDataIndex, value);
            }
        }
    }
}
