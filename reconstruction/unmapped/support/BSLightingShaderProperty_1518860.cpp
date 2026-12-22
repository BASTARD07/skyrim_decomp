// Source exposure: mixed (CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x1518860 BSLightingShaderProperty::LoadBinary
// Adapted bodies: none.
#include "BSLightingShaderProperty_1518860.h"

// Reads lighting material type, base shader data, emissive color and multiplier, and delegates material deserialization.
void BSLightingShaderProperty::LoadBinary(LightingNiStream* a_stream)
{
    std::uint32_t materialType;
    a_stream->ReadScalar(&materialType);
    LightingMaterial* const material = CreateLightingMaterial(materialType);
    LightingShaderBase::SetMaterial(nullptr, false);
    material78 = material;
    LightingShaderBase::LoadBinary(a_stream);
    a_stream->LoadLinkID();

    LightingColor color = { 0.0f, 0.0f, 0.0f };
    color.LoadBinary2(a_stream);
    if (emissiveColorF0 != nullptr && HasFlag(0x400000ULL)) {
        *emissiveColorF0 = color;
    }

    a_stream->ReadScalar(&emissiveMultF8);
    material->LoadBinary(a_stream);
}
