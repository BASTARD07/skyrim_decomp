// Source exposure: mixed (community headers; the pinned image listing; CrashLogger PDB names).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x1526cd0 BSLightingShaderMaterialFacegen::ReceiveValuesFromRootMaterial
// Adapted bodies: none
#include "BSLightingShaderMaterialFacegen_1526cd0.h"

// Forwards root material parameters to the base implementation and fills missing facegen textures with defaults.
void BSLightingShaderMaterialFacegen::ReceiveValuesFromRootMaterial(bool a_skinned, bool a_rimLighting, bool a_softLighting, bool a_backLighting, bool a_MSN, std::uint64_t a_arg6, std::uint64_t a_arg7)
{
    reinterpret_cast<BaseReceiver1526cd0*>(this)->ReceiveValuesFromRootMaterial(a_skinned, a_rimLighting, a_softLighting, a_backLighting, a_MSN, a_arg6, a_arg7);
    if (!subsurfaceTexture) {
        subsurfaceTexture = g_defaultBackLightingTexture;
    }
    if (!tintTexture) {
        tintTexture = g_defaultFacegenTintTexture;
    }
    if (!detailTexture) {
        detailTexture = g_defaultFacegenDetailTexture;
    }
}
