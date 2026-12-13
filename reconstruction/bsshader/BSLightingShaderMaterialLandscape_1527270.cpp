// Source exposure: mixed (community declarations; CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; declarations from CommonLibSSE-NG, additional names from CrashLogger PDB.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Adapted bodies: none known (short header helper resemblance declared in BSLightingShaderMaterialLandscape_1527270.h; that upstream file was not opened while drafting).
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2.json
// 0x1527270 BSLightingShaderMaterialLandscape::BSLightingShaderMaterialLandscape
// 0x15273e0 BSLightingShaderMaterialLandscape::~BSLightingShaderMaterialLandscape
// 0x15275d0 BSLightingShaderMaterialLandscape::CopyMembers
// 0x15278c0 BSLightingShaderMaterialLandscape::ReceiveValuesFromRootMaterial
// Cookbook: 0x1527270 30, 31; 0x15273e0 29, 30; 0x15275d0 29; 0x15278c0 71
#include "BSLightingShaderMaterialLandscape_1527270.h"

// Initializes base lighting material, landscape texture slots, default blend parameters, and per-layer arrays.
BSLightingShaderMaterialLandscape::BSLightingShaderMaterialLandscape()
    : numLandscapeTextures(0)
    , landBlendParams(g_defaultLandBlendParams)
    , terrainTexOffsetX(0.0f)
    , terrainTexOffsetY(0.0f)
    , terrainTexFade(0.0f)
{
    for (std::uint32_t i = 0; i < 5; ++i) {
        landscapeDiffuseTexture[i] = nullptr;
        landscapeNormalTexture[i] = nullptr;
    }
    for (std::uint32_t i = 0; i < 6; ++i) {
        textureIsSnow[i] = 0.0f;
        textureIsSpecPower[i] = 30.0f;
    }
}

// Clears all landscape texture references before member and base destructors run.
BSLightingShaderMaterialLandscape::~BSLightingShaderMaterialLandscape()
{
    for (std::uint32_t i = 0; i < 5; ++i) {
        landscapeDiffuseTexture[i] = nullptr;
        landscapeNormalTexture[i] = nullptr;
    }
    terrainOverlayTexture = nullptr;
    terrainNoiseTexture = nullptr;
}

// Copies base material fields, landscape layer textures, snow and specular arrays, terrain parameters, and layer count.
void BSLightingShaderMaterialLandscape::CopyMembers(BSShaderMaterial* a_src)
{
    BSLightingShaderMaterialBase::CopyMembers(a_src);
    const auto* src = static_cast<const BSLightingShaderMaterialLandscape*>(a_src);

    for (std::uint32_t i = 0; i < 5; ++i) {
        landscapeDiffuseTexture[i] = src->landscapeDiffuseTexture[i];
        landscapeNormalTexture[i] = src->landscapeNormalTexture[i];
    }
    for (std::uint32_t i = 0; i < 6; ++i) {
        textureIsSnow[i] = src->textureIsSnow[i];
        textureIsSpecPower[i] = src->textureIsSpecPower[i];
    }

    terrainOverlayTexture = src->terrainOverlayTexture;
    terrainNoiseTexture = src->terrainNoiseTexture;
    landBlendParams = src->landBlendParams;
    terrainTexOffsetX = src->terrainTexOffsetX;
    terrainTexOffsetY = src->terrainTexOffsetY;
    terrainTexFade = src->terrainTexFade;
    numLandscapeTextures = src->numLandscapeTextures;
}

// Forwards root material settings to the base class and fills missing landscape textures with the default texture.
void BSLightingShaderMaterialLandscape::ReceiveValuesFromRootMaterial(
    bool a_skinned,
    bool a_rimLighting,
    bool a_softLighting,
    bool a_backLighting,
    bool a_MSN,
    void* a_unknown6,
    void* a_unknown7)
{
    BSLightingShaderMaterialBase::ReceiveValuesFromRootMaterial(
        a_skinned, a_rimLighting, a_softLighting, a_backLighting, a_MSN, a_unknown6, a_unknown7);

    if (!terrainNoiseTexture) {
        terrainNoiseTexture = g_defaultTexture;
    }
    if (!terrainOverlayTexture) {
        terrainOverlayTexture = g_defaultTexture;
    }
    LayerSlot slot;
    for (slot.index = 0; slot.index < numLandscapeTextures; ++slot.index) {
        if (!landscapeDiffuseTexture[slot.index]) {
            landscapeDiffuseTexture[slot.index] = g_defaultTexture;
        }
        if (!landscapeNormalTexture[slot.index]) {
            landscapeNormalTexture[slot.index] = g_defaultTexture;
        }
    }
}
