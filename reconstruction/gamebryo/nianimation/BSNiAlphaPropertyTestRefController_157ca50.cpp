// Source exposure: mixed (CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction for this project.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/o2-fpfast.json
// 0x157ca50 BSNiAlphaPropertyTestRefController::Update
// Adapted bodies: none
#include "BSNiAlphaPropertyTestRefController_157ca50.h"

// Evaluates the float interpolator and writes the clamped alpha test reference byte to the target property.
void BSNiAlphaPropertyTestRefController::Update(const AlphaUpdateData& updateData)
{
    if (DontDoUpdate(updateData) && (!interpolator || !interpolator->AlwaysUpdate())) {
        return;
    }

    if (interpolator) {
        float value;
        if (interpolator->UpdateFloat(scaledTime, target, value)) {
            if (target) {
                if (value > 255.0f) {
                    value = 255.0f;
                } else if (value < 0.0f) {
                    value = 0.0f;
                }
                target->alphaTestRef = static_cast<std::uint8_t>(static_cast<std::int32_t>(value));
            }
        }
    }
}
