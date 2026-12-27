// Source exposure: mixed (community declarations and the pinned image listing; one Fallout 4 sibling file named by the origin check only).
// Code origin: original reconstruction from the pinned image listing.
// Adapted bodies: none.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x1556510 BSEffectShaderMaterial::Function1556510
// CI hash: 0x1556510 ?Function1556510@BSEffectShaderMaterial@@SAXXZ
#include "BSEffectShaderMaterial_1556510.h"

// Lazily initialize the default BSEffectShaderMaterial singleton through the shader material manager.
void BSEffectShaderMaterial::Function1556510()
{
    if (g_defaultEffectShaderMaterial == nullptr) {
        BSEffectShaderMaterial material;
        g_defaultEffectShaderMaterial = g_shaderMaterialManager->AcquireMaterial(&material, false, false);
    }
}
