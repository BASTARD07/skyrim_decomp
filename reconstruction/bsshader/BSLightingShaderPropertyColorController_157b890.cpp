// Source exposure: mixed (CrashLogger PDB names; the pinned image listing; the executable's RTTI).
// Code origin: original, from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/o2-fpfast.json
// 0x157b890 BSLightingShaderPropertyColorController::Update
// Adapted bodies: none
#include "BSLightingShaderPropertyColorController_157b890.h"

// Evaluates the color interpolator and writes the updated color to the target shader property or material.
void BSLightingShaderPropertyColorController::Update(const NiUpdateData& a_data)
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
        NiColor value;
        if (interpolator->UpdateColor(scaledTime, target, value))
        {
            if (controlledVariable == 1)
            {
                *target->emissiveColor = value;
            }
            else
            {
                std::uint32_t byteOffset = g_colorOffsets[controlledVariable];
                std::uint8_t* materialBytes = static_cast<std::uint8_t*>(target->material);
                *reinterpret_cast<NiColor*>(materialBytes + byteOffset) = value;
            }
        }
    }
}
