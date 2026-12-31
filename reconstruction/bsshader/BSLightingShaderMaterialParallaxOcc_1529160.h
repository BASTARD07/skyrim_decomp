// Source exposure: mixed (community declarations and the contributor-owned pack, with sibling resemblances recorded for the draft).
// Code origin: original declarations from the listing and community headers.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// BSLightingShaderMaterialParallaxOcc, BSLightingShaderMaterialParallaxOcc::~BSLightingShaderMaterialParallaxOcc, ::heightTexture, ::parallaxOccMaxPasses, ::parallaxOccScale: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// NiRefObject, NiRefObject::~NiRefObject, NiRefObject::DeleteThis, NiRefObject::IncRefCount, NiRefObject::DecRefCount, NiPointer, NiPointer::_ptr, NiSourceTexture, BSLightingShaderMaterialBase, BSLightingShaderMaterialBase::~BSLightingShaderMaterialBase: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// Adapted bodies: none in this file. The reference counting and smart pointer are in bsshader/BSLightingShaderMaterialBase.h, credited there.
#pragma once

#include "BSLightingShaderMaterialBase.h"

class BSLightingShaderMaterialParallaxOcc : public BSLightingShaderMaterialBase
{
public:
    ~BSLightingShaderMaterialParallaxOcc() override;

    NiPointer<NiSourceTexture> heightTexture;  // A0
    float parallaxOccMaxPasses;            // A8
    float parallaxOccScale;                // AC
};
static_assert(sizeof(BSLightingShaderMaterialParallaxOcc) == 0xB0, "BSLightingShaderMaterialParallaxOcc size");
