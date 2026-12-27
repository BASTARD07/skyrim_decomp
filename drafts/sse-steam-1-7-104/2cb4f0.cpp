// Near miss: 95.85% | control-flow
// Source exposure: mixed (pinned image listing; CommonLibSSE-NG declarations; CrashLogger PDB names; project units named in the header).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the header.
// Adapted bodies: none known.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x2cb4f0 TESObjectCELL::ClearGrassFade
#include "include/2cb4f0/TESObjectCELL_2cb4f0.h"

// When grass fading is on, resets the fade of every placed grass instance of the cell and the
// matching scale of its shape.
void TESObjectCELL::ClearGrassFade()
{
    if (!g_grassFadeSetting20794e8.GetBool()) {
        return;
    }
    BSTArray<CellGrassData*>* handles = extraList.GetGrassHandles(false);
    if (!handles) {
        return;
    }
    GrassLock();
    for (std::uint32_t i = 0; i < handles->size; ++i) {
        CellGrassData* grass = handles->data[i];
        if (!grass) {
            continue;
        }
        BSInstanceTriShape* shape = grass->triShape.get();
        if (!shape) {
            continue;
        }
        BSGrassShaderProperty* property = shape->shaderProperty;
        if (!property) {
            continue;
        }
        for (std::uint32_t slot = 0; slot < grass->instanceIndices.size; ++slot) {
            const std::uint32_t index = grass->instanceIndices.data[slot];
            if (shape->instances.size > index && shape->instances.data[index]) {
                grass->fades.SetAt(slot, 0.0f);
                property->EnsureScaleCount(index + 1);
                property->scales.data[index] = 0.0f;
            }
        }
    }
    GrassUnlock();
}
