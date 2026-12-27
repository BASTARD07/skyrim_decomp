// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0x1556510 BSEffectShaderMaterial::Function1556510
// Adapted bodies: none
#include "BSEffectShaderMaterial_1556510.h"

// Implements BSEffectShaderMaterial::Function1556510 matching the pinned binary behavior.
void BSEffectShaderMaterial::Function1556510()
{
    if (g_defaultEffectShaderMaterial == nullptr) {
        BSEffectShaderMaterial material;
        g_defaultEffectShaderMaterial = g_shaderMaterialManager->AcquireMaterial(&material, false, false);
    }
}
