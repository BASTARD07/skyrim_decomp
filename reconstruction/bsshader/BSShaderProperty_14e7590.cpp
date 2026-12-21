// Source exposure: mixed (community headers; the pinned image listing; CrashLogger PDB names).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the header
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x14e7590 BSShaderProperty::ctor
// Adapted bodies: none
#include "BSShaderProperty_14e7590.h"

BSShaderProperty::BSShaderProperty()
    : flags{}
    , renderPassList()
    , debugRenderPassList()
    , effectData(nullptr)
    , lightData(nullptr)
    , material(nullptr)
    , lastAccumulatedFrameCount(0)
{
    BSShaderMaterial* created = nullptr;
    if (g_materialSource) {
        // 0x4000000000: bit 38 of the flag word, read as one 64-bit value by the image
        created = CreateMaterial(g_shaderMaterialManager, g_materialSource, controllers != nullptr, (flags.raw & 0x4000000000ull) > 0);
    }
    material = created;
    alpha = 1.0f;
    lastRenderPassState = 0x7FFFFFFF;
    fadeNode = g_defaultFadeNode;
}
