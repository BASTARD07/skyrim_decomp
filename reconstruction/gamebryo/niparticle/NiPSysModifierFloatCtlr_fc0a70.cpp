// SPDX-License-Identifier: CC0-1.0
// Source exposure: mixed
// Code origin: original reconstruction from the pinned image listing.
// 0xfc0a70 NiPSysModifierFloatCtlr::Update
// Adapted bodies: none
// Recipe: reconstruction/recipes/o2-fpfast.json
#include "NiPSysModifierFloatCtlr_fc0a70.h"

// Evaluates the float interpolator and applies the resulting value to the controlled modifier.
void NiPSysModifierFloatCtlr::Update(const UpdateContext& a_context)
{
    if (ShouldSkipUpdate(a_context)) {
        if (!interpolator || !interpolator->AlwaysUpdate()) {
            return;
        }
    }

    if (interpolator) {
        float value;
        if (interpolator->EvaluateFloat(scaledTime, target, value)) {
            ApplyFloatValue(value);
        }
    }
}
