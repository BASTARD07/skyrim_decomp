// Source exposure: mixed (community headers; the pinned image listing; CrashLogger PDB names).
// Code origin: original reconstruction from the pinned image listing; the control flow and the offsets are read from it
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x14e72d0 BSShaderProperty::sub_1412910F0
// Adapted bodies: none
#include "BSShaderProperty_14e72d0.h"

void BSShaderProperty::sub_1412910F0(BSShaderProperty* apObject)
{
    NiShadeProperty::CopyMembers(apObject);
    apObject->flags = flags;
    if (material) {
        // The material is interned by the manager: the copy may share an instance
        // (an animated material, or the glow-map flag, forces a private one), and
        // the material it replaces is released.
        const bool animated = controllers != nullptr || material->unk30 != 0;
        BSShaderMaterial* previous = apObject->material;
        // `> 0` rather than `!= 0`: the target encodes the mask test as
        // movabs + test + seta, which is what the unsigned comparison emits.
        apObject->material = g_shaderMaterialManager->Acquire(
            material, animated || apObject->controllers != nullptr, (apObject->flags & kGlowMap) > 0);
        if (previous) {
            g_shaderMaterialManager->Release(previous);
        }
    } else {
        apObject->material = nullptr;
    }
    apObject->unk30 = unk30;
    apObject->lastRenderPassState = 0x7FFFFFFF;
}
