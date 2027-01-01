// Source exposure: mixed (community declarations and the contributor-owned pack).
// Code origin: original; the listing and community declarations only
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x1529160 BSLightingShaderMaterialParallaxOcc::~BSLightingShaderMaterialParallaxOcc
// CI hash: 0x1529160 ??_GBSLightingShaderMaterialParallaxOcc@@UEAAPEAXI@Z
// Adapted bodies: none in this file. The reference counting and smart pointer are in bsshader/BSLightingShaderMaterialBase.h, credited there.
#include "BSLightingShaderMaterialParallaxOcc_1529160.h"

// The texture is let go before the member and the base are destroyed.
BSLightingShaderMaterialParallaxOcc::~BSLightingShaderMaterialParallaxOcc()
{
    heightTexture = nullptr;
}
