// Source exposure: mixed (community declarations; the executable's RTTI; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; the factory form follows the matched BSLightingShaderMaterialEnvmap::Create 0x1524b80 (reconstruction/bsshader/BSLightingShaderMaterialEnvmap_1524b80.cpp).
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x15248c0 BSLightingShaderMaterial::Create
// 0x1526240 BSLightingShaderMaterialParallaxOcc::Create
// 0x15268c0 BSLightingShaderMaterialFacegen::Create
// Adapted bodies: none
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-reconstruction.json
#include "BSLightingShaderMaterial_15248c0.h"

// A new, empty material of the same kind.
BSShaderMaterial* BSLightingShaderMaterial::Create()
{
    return new BSLightingShaderMaterial;
}

// A new, empty material of the same kind.
BSShaderMaterial* BSLightingShaderMaterialParallaxOcc::Create()
{
    return new BSLightingShaderMaterialParallaxOcc;
}

// A new, empty material of the same kind.
BSShaderMaterial* BSLightingShaderMaterialFacegen::Create()
{
    return new BSLightingShaderMaterialFacegen;
}
