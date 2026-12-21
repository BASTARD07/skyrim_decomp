// Source exposure: mixed (CrashLogger PDB names; the pinned image listing).
// Code origin: original, from the pinned image listing; class and method names from the CrashLogger PDB.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/o2-fpfast.json
// 0x157bed0 BSEffectShaderPropertyFloatController::Update
// Adapted bodies: none
#include "BSEffectShaderPropertyFloatController_157bed0.h"

// Evaluates the float interpolator and updates the controlled effect-shader float parameter on the target.
void BSEffectShaderPropertyFloatController::Update(const EffectUpdateData& a_updateData)
{
    if (DontDoUpdate(a_updateData) && (!interpolator || !interpolator->AlwaysUpdate())) {
        return;
    }

    if (interpolator) {
        float value;
        if (interpolator->UpdateFloat(scaledTime, target, value)) {
            const std::uint32_t var = controlledVariable;
            if (var == 5u) {
                target->SetFalloffValue(value);
                return;
            }

            float outVal = value;
            std::size_t index;
            if (var >= 6u) {
                const std::uint32_t parity = (g_frameSeedA ^ g_frameSeedB) * 2u;
                index = static_cast<std::size_t>(g_effectFloatOffsets[var]) + parity;
            } else {
                if (var == 1u || var == 2u) {
                    outVal = TransformFloat(outVal * g_angleScale);
                }
                index = g_effectFloatOffsets[var];
            }
            target->material->floats[index] = outVal;
        }
    }
}
