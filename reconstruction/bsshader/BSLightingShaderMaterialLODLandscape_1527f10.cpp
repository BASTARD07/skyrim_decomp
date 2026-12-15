// Source exposure: mixed (community declarations; pinned image listing).
// Code origin: original reconstruction from the pinned image listing
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// Adapted bodies: none
// 0x1527f10 BSLightingShaderMaterialLODLandscape::GetTextures
#include "BSLightingShaderMaterialLODLandscape_1527f10.h"

unsigned int BSLightingShaderMaterialLODLandscape::GetTextures(NiSourceTexture** a_textures)
{
    unsigned int count = 0;
    if (diffuseTexture) {
        a_textures[count++] = diffuseTexture;
    }
    if (normalTexture) {
        a_textures[count++] = normalTexture;
    }
    if (rimSoftLightingTexture) {
        a_textures[count++] = rimSoftLightingTexture;
    }
    if (specularBackLightingTexture) {
        a_textures[count++] = specularBackLightingTexture;
    }
    if (textureB0) {
        a_textures[count++] = textureB0;
    }
    if (textureA0) {
        a_textures[count++] = textureA0;
    }
    if (textureA8) {
        a_textures[count++] = textureA8;
    }
    return count;
}
