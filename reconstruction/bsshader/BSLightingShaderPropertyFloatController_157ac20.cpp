// Source exposure: mixed (CrashLogger PDB names; the pinned image listing; the executable's RTTI).
// Code origin: original, from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/o2-fpfast.json
// 0x157ac20 BSLightingShaderPropertyFloatController::Update
// Adapted bodies: none
#include "BSLightingShaderPropertyFloatController_157ac20.h"

// Evaluates the float interpolator and writes the updated value to the target shader property or material.
void BSLightingShaderPropertyFloatController::Update(const NiUpdateData& a_data)
{
    if (DontDoUpdate(a_data))
    {
        if (!interpolator || !interpolator->AlwaysUpdate())
        {
            return;
        }
    }

    if (interpolator)
    {
        float value;
        if (interpolator->UpdateFloat(scaledTime, target, value))
        {
            if (controlledVariable == 11)
            {
                target->alpha = value;
            }
            else
            {
                std::uint32_t floatIndex = g_floatOffsets[controlledVariable];
                if (controlledVariable >= 20)
                {
                    std::uint32_t uvOffset = 2u * (g_uvOffsetFlagA ^ g_uvOffsetFlagB);
                    float* fields = reinterpret_cast<float*>(target->material);
                    fields[static_cast<std::size_t>(floatIndex) + static_cast<std::size_t>(uvOffset)] = value;
                }
                else
                {
                    float* fields = reinterpret_cast<float*>(target->material);
                    fields[floatIndex] = value;
                }
            }
        }
    }
}
