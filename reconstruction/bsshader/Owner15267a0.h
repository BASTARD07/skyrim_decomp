// Source exposure: mixed (community declarations; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; declarations from CommonLibSSE-NG. Stamped as a twin of matched 0x1527ae0 (bsshader/BSLightingShaderMaterialLODLandscape_1527ae0): source copied, names replaced by placeholders.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Adapted bodies: none known. The origin check reports NiPointer::~NiPointer as similar to momusdigital/fnv_decomp@2b07cb3e src/fallout/ai/movement/actormover.cpp:794 (CC0-1.0); that upstream file was not opened while drafting and nothing was adapted from it.
// Sibling source: momusdigital/fnv_decomp@2b07cb3e src/fallout/ai/movement/actormover.cpp:794 resembles NiPointer::~NiPointer (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Base form: stand-ins included from the exemplar header.
// BSShaderMaterial, BSShaderMaterial::Feature, BSShaderMaterial::Create, BSShaderMaterial::CopyMembers, BSShaderMaterial::GetFeature, BSLightingShaderMaterialBase::ClearTextures, BSLightingShaderMaterialBase::ReceiveValuesFromRootMaterial, BSLightingShaderMaterialBase::GetTextures, NiSourceTexture, NiPointer, MemoryManager::Allocate: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// g_memoryManager, g_memoryManagerGuard, InitMemoryManager: GUESS(low) STANDIN
// Owner15267a0: GUESS(low) STANDIN
// BSLightingShaderMaterialBase: GUESS(low) STANDIN
#pragma once
#include "BSLightingShaderMaterialLODLandscape_1527ae0.h"

class Owner15267a0 : public BSLightingShaderMaterialBase
{
public:
    ~Owner15267a0() override;
    BSShaderMaterial* Create() override;
    void CopyMembers(BSShaderMaterial* a_src) override;             // 02
    Feature GetFeature() const override;                            // 06
    void ClearTextures() override;                                  // 09
    void ReceiveValuesFromRootMaterial(
        bool a_skinned,
        bool a_rimLighting,
        bool a_softLighting,
        bool a_backLighting,
        bool a_MSN) override;                                       // 0A
    std::uint32_t GetTextures(NiSourceTexture** a_textures) override;  // 0B

    NiPointer<NiSourceTexture> parentDiffuseTexture;   // A0
    NiPointer<NiSourceTexture> parentNormalTexture;    // A8
    NiPointer<NiSourceTexture> landscapeNoiseTexture;  // B0
    float terrainTexOffsetX;                           // B8
    float terrainTexOffsetY;                           // BC
    float terrainTexFade;                              // C0
};
static_assert(offsetof(Owner15267a0, parentDiffuseTexture) == 0xA0, "parentDiffuseTexture offset");
static_assert(offsetof(Owner15267a0, terrainTexOffsetX) == 0xB8, "terrainTexOffsetX offset");
static_assert(offsetof(Owner15267a0, terrainTexFade) == 0xC0, "terrainTexFade offset");
static_assert(sizeof(Owner15267a0) == 0xC8, "Owner15267a0 size");
