// Source exposure: mixed (community declarations; pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// BSLightingShaderMaterialLODLandscape, GetTextures, diffuseTexture, normalTexture, rimSoftLightingTexture, specularBackLightingTexture: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// NiSourceTexture: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// textureA0, textureA8, textureB0: GUESS(low); the in-tree material header names the same slots
// prefix, diffuseGap, unk70: GUESS(low); unrepresented members
#pragma once

#include <cstddef>
#include <cstdint>

class NiSourceTexture;

class BSLightingShaderMaterialLODLandscape
{
public:
    unsigned int GetTextures(NiSourceTexture** a_textures);

    std::uint8_t     prefix[0x48];
    NiSourceTexture* diffuseTexture;              // 48
    std::uint8_t     diffuseGap[8];
    NiSourceTexture* normalTexture;               // 58
    NiSourceTexture* rimSoftLightingTexture;      // 60
    NiSourceTexture* specularBackLightingTexture; // 68
    std::uint8_t     unk70[0x30];
    NiSourceTexture* textureA0;                   // A0
    NiSourceTexture* textureA8;                   // A8
    NiSourceTexture* textureB0;                   // B0
};
static_assert(offsetof(BSLightingShaderMaterialLODLandscape, diffuseTexture) == 0x48, "diffuse offset");
static_assert(offsetof(BSLightingShaderMaterialLODLandscape, normalTexture) == 0x58, "normal offset");
static_assert(offsetof(BSLightingShaderMaterialLODLandscape, rimSoftLightingTexture) == 0x60, "rim offset");
static_assert(offsetof(BSLightingShaderMaterialLODLandscape, specularBackLightingTexture) == 0x68, "specular offset");
static_assert(offsetof(BSLightingShaderMaterialLODLandscape, textureA0) == 0xA0, "textureA0 offset");
static_assert(offsetof(BSLightingShaderMaterialLODLandscape, textureA8) == 0xA8, "textureA8 offset");
static_assert(offsetof(BSLightingShaderMaterialLODLandscape, textureB0) == 0xB0, "textureB0 offset");
