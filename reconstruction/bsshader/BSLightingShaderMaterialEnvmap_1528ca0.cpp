// Source exposure: mixed (community declarations and the contributor-owned pack).
// Code origin: original; the listing and community declarations only
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x1528ca0 BSLightingShaderMaterialEnvmap::~BSLightingShaderMaterialEnvmap
// CI hash: 0x1528ca0 ??_GBSLightingShaderMaterialEnvmap@@UEAAPEAXI@Z
// Adapted bodies: none in this file. The reference counting and smart pointer are in bsshader/BSLightingShaderMaterialBase.h, credited there.
#include "BSLightingShaderMaterialEnvmap_1528ca0.h"

// The textures are let go before the members and the base are destroyed.
BSLightingShaderMaterialEnvmap::~BSLightingShaderMaterialEnvmap()
{
    envTexture = nullptr;
    envMaskTexture = nullptr;
}
