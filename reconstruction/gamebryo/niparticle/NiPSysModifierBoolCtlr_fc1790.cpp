// SPDX-License-Identifier: CC0-1.0
// Source exposure: mixed
// Code origin: original reconstruction from the pinned image listing.
// 0xfc1790 NiPSysModifierBoolCtlr::Update
// Adapted bodies: none
// Recipe: reconstruction/recipes/o2-fpfast.json
#include "NiPSysModifierBoolCtlr_fc1790.h"

// Evaluates the boolean interpolator and applies the resulting value to the controlled modifier.
void NiPSysModifierBoolCtlr::Update(const UpdateContext& a_context)
{
    if (ShouldSkipUpdate(a_context)) {
        if (!interpolator || !interpolator->AlwaysUpdate()) {
            return;
        }
    }

    if (interpolator) {
        bool value;
        if (interpolator->EvaluateBool(scaledTime, target, value)) {
            ApplyBoolValue(value);
        }
    }
}
