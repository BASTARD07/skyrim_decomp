// Source exposure: mixed (community declarations and the contributor-owned pack, with sibling resemblances recorded for the draft).
// Code origin: original declarations from the listing and community headers.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// BSLightingShaderMaterialEnvmap, BSLightingShaderMaterialEnvmap::~BSLightingShaderMaterialEnvmap, BSLightingShaderMaterialEnvmap::envTexture, BSLightingShaderMaterialEnvmap::envMaskTexture, BSLightingShaderMaterialEnvmap::envMapScale, BSLightingShaderMaterialEnvmap::padB4: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// NiRefObject, NiRefObject::~NiRefObject, NiRefObject::DeleteThis, NiRefObject::IncRefCount, NiRefObject::DecRefCount, NiPointer, NiPointer::_ptr, NiSourceTexture, BSLightingShaderMaterialBase, BSLightingShaderMaterialBase::~BSLightingShaderMaterialBase: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// Adapted bodies: none in this file. The reference counting and smart pointer are in bsshader/BSLightingShaderMaterialBase.h, credited there.
#pragma once

#include "BSLightingShaderMaterialBase.h"

class BSLightingShaderMaterialEnvmap : public BSLightingShaderMaterialBase
{
public:
    ~BSLightingShaderMaterialEnvmap() override;

    NiPointer<NiSourceTexture> envTexture;      // A0
    NiPointer<NiSourceTexture> envMaskTexture;  // A8
    float envMapScale;                          // B0
    std::uint32_t padB4;                        // B4
};
static_assert(sizeof(BSLightingShaderMaterialEnvmap) == 0xB8, "BSLightingShaderMaterialEnvmap size");
