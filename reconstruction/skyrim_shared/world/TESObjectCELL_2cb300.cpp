// Source exposure: mixed (community declarations; symbol names of sibling builds; a sibling source; merged units named in the header; the pinned image listing; the sources of the included headers).
// Code origin: original reconstruction from the pinned image listing
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x2cb300 TESObjectCELL::UpdateGrassFade
// Adapted bodies: none of its own; BSTArray::AddN in the header
#include "TESObjectCELL_2cb300.h"

// Brings every instance of the cell's grass one frame closer to its full size. An instance that has no fade yet starts at nothing.
void TESObjectCELL::UpdateGrassFade()
{
    if (!g_grassFadeSetting20794e8.data.b) {
        return;
    }
    BSTArray<CellGrassData*>* handles = extraList.GetGrassHandles(false);
    if (!handles) {
        return;
    }

    const float fadeSeconds = g_grassFadeSecondsSetting20794d0.data.f;
    LockInstanceGroups();
    for (std::uint32_t i = 0; i < handles->size; ++i) {
        CellGrassData* grass = handles->data[i];
        if (!grass || !grass->triShape) {
            continue;
        }
        BSInstanceTriShape*    shape = grass->triShape.get();
        BSGrassShaderProperty* property = shape->shaderProperty;
        if (!property) {
            continue;
        }
        for (std::uint32_t slot = 0; slot < grass->instanceIndices.size; ++slot) {
            const std::uint32_t index = grass->instanceIndices.data[slot];
            if (shape->instances.size > index && shape->instances.data[index]) {
                float fade = 0.0f;
                if (grass->fades.size <= slot) {
                    grass->fades.AddN(fade, slot - grass->fades.size + 1);
                } else {
                    const float rate = g_frameSeconds20d68d4 / fadeSeconds;
                    const float raised = (rate < g_maxFadeStep20d668c ? rate : g_maxFadeStep20d668c) + grass->fades.data[slot];
                    fade = raised < 1.0f ? raised : 1.0f;
                    grass->fades.data[slot] = fade;
                }
                property->EnsureScaleCount(index + 1);
                property->scales.data[index] = fade;
            }
        }
    }
    UnlockInstanceGroups();
}
