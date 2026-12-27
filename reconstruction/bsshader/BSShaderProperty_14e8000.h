// Source exposure: mixed (community declarations and the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// BSShaderProperty::SetMaterial: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
#pragma once

#include <cstddef>
#include <cstdint>
#include <cstring>
#include <cmath>

struct BSShaderMaterial;

class NiTimeController;

class ShaderMaterialManager {
public:
    BSShaderMaterial* AcquireMaterial(BSShaderMaterial* a_material, bool a_animated, bool a_glowMap);
    void ReleaseMaterial(BSShaderMaterial* a_material);
};

extern ShaderMaterialManager* g_shaderMaterialManager;

class BSShaderProperty {
public:
    void SetMaterial(BSShaderMaterial* a_material, bool a_unk1);
    std::uint8_t unk00[0x18];
    NiTimeController* controllers;
    std::uint8_t unk20[0x18];
    std::uint64_t flags;
    std::uint8_t unk40[0x38];
    BSShaderMaterial* material;
};
