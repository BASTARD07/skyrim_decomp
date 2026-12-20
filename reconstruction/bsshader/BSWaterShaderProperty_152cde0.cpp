// Source exposure: mixed (community declarations and the contributor-owned pack; CrashLogger PDB names).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x152cde0 BSWaterShaderProperty::Function152cde0
// Adapted bodies: none
#include "BSWaterShaderProperty_152cde0.h"

// Returns the water render pass array, first filling it when the water flag is clear and the
// array holds no pass yet.
BSShaderProperty::RenderPassArray* BSWaterShaderProperty::Function152cde0()
{
    if ((unk88 & kFlagWater) <= 0 && !renderPasses.head) {
        renderPasses.AppendNew(nullptr, nullptr, nullptr, 0, 0, nullptr, nullptr, nullptr, nullptr);
    }
    return &renderPasses;
}
