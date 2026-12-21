// Source exposure: mixed (CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction for this project.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2.json
// 0x1529390 BSEffectShaderProperty::CopyMembers
// Adapted bodies: none
#include "BSEffectShaderProperty_1529390.h"

// Copies base shader property members and constructs default effect shader data on the destination if missing.
void BSEffectShaderProperty::CopyMembers(BSEffectShaderProperty* dest, void* cloningProcess)
{
    EffectAutoMemContext memContext(0x1Eu);
    CopyBaseMembers(dest, cloningProcess);
    if (materialData && !dest->materialData) {
        dest->materialData = new EffectShaderData();
    }
}
