// Source exposure: mixed (community declarations and the contributor-owned pack).
// Code origin: original; the listing and community declarations only
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x1528d90 BSLightingShaderMaterialEye::~BSLightingShaderMaterialEye
// CI hash: 0x1528d90 ??_GBSLightingShaderMaterialEye@@UEAAPEAXI@Z
// Adapted bodies: none in this file. The reference counting and smart pointer are in bsshader/BSLightingShaderMaterialBase.h, credited there.
#include "BSLightingShaderMaterialEye_1528d90.h"

// The textures are let go before the members and the base are destroyed.
BSLightingShaderMaterialEye::~BSLightingShaderMaterialEye()
{
    envTexture = nullptr;
    envMaskTexture = nullptr;
}
