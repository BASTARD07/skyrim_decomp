// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0x14e8000 BSShaderProperty::SetMaterial
// Adapted bodies: none
#include "BSShaderProperty_14e8000.h"

// Implements BSShaderProperty::SetMaterial matching the pinned binary behavior.
void BSShaderProperty::SetMaterial(BSShaderMaterial* a_material, bool a_unk1)
{
    BSShaderMaterial* oldMaterial = material;
    BSShaderMaterial* created;
    if (a_material) {
        created = g_shaderMaterialManager->AcquireMaterial(a_material, a_unk1 || controllers != nullptr, (flags & 0x4000000000ull) > 0);
    } else {
        created = nullptr;
    }
    material = created;
    if (oldMaterial) {
        g_shaderMaterialManager->ReleaseMaterial(oldMaterial);
    }
}
