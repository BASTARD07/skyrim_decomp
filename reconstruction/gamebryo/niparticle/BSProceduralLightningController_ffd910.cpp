// Source exposure: mixed (community headers; CrashLogger PDB names; executable RTTI; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the header
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0xffd910 BSProceduralLightningController::CreateBlendInterpolator
// Adapted bodies: none
#include "BSProceduralLightningController_ffd910.h"

// The first two channels blend on/off values, the next seven blend scalars; other indices have
// no channel. Accumulation does not apply to either kind.
NiBlendInterpolator* BSProceduralLightningController::CreateBlendInterpolator(std::uint16_t index, bool managerControlled, bool, float weightThreshold, std::uint8_t arraySize) const
{
    NiBlendInterpolator* interpolator = nullptr;
    switch (index) {
    case 0:
    case 1:
        interpolator = new NiBlendBoolInterpolator(managerControlled, weightThreshold, arraySize);
        break;
    case 2:
    case 3:
    case 4:
    case 5:
    case 6:
    case 7:
    case 8:
        interpolator = new NiBlendFloatInterpolator(managerControlled, weightThreshold, arraySize);
        break;
    }
    return interpolator;
}
