// Source exposure: mixed (community declarations and the contributor-owned pack).
// Code origin: original reconstruction from the pinned image listing. Adapted bodies: none.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x1575830 BSShaderMaterial::Function1575830
#include "BSShaderMaterial_1575830.h"

void BSShaderMaterial::Function1575830()
{
    if (!gDefaultShaderMaterial) {
        BSShaderMaterial material;
        gDefaultShaderMaterial = gShaderManager->Function1563d10(&material, nullptr, nullptr);
    }
}
