// Source exposure: mixed (CrashLogger PDB names; the pinned image listing; the executable's RTTI).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/o2-fpfast.json
// 0x157c540 BSEffectShaderPropertyColorController::Update
// Adapted bodies: none
#include "BSEffectShaderPropertyColorController_157c540.h"

// Evaluates the color interpolator and writes the updated color to the effect shader material or property.
void BSEffectShaderPropertyColorController::Update(const NiUpdateData& a_data)
{
    if (DontDoUpdate(a_data)) {
        if (!interpolator || !interpolator->AlwaysUpdate()) {
            return;
        }
    }

    if (interpolator) {
        NiColor value;
        if (interpolator->UpdateColor(scaledTime, target, value)) {
            if (controlledVariable == 0) {
                BSEffectShaderProperty* prop = target;
                prop->material->baseColor.red = value.red;
                prop->material->baseColor.green = value.green;
                prop->material->baseColor.blue = value.blue;
            } else {
                const std::uint32_t byteOffset = g_effectColorOffsets[controlledVariable];
                *reinterpret_cast<NiColor*>(
                    reinterpret_cast<std::uintptr_t>(target) + byteOffset) = value;
            }
        }
    }
}
