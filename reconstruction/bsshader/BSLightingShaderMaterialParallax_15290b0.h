// Source exposure: mixed (community declarations and the contributor-owned pack, with sibling resemblances recorded for the draft).
// Code origin: original declarations from the listing and community headers.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// BSLightingShaderMaterialParallax, BSLightingShaderMaterialParallax::~BSLightingShaderMaterialParallax, ::heightTexture: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// NiRefObject, NiRefObject::~NiRefObject, NiRefObject::DeleteThis, NiRefObject::IncRefCount, NiRefObject::DecRefCount, NiPointer, NiPointer::_ptr, NiSourceTexture, BSLightingShaderMaterialBase, BSLightingShaderMaterialBase::~BSLightingShaderMaterialBase: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// Adapted bodies: none in this file. The reference counting and smart pointer are in bsshader/BSLightingShaderMaterialBase.h, credited there.
#pragma once

#include "BSLightingShaderMaterialBase.h"

class BSLightingShaderMaterialParallax : public BSLightingShaderMaterialBase
{
public:
    ~BSLightingShaderMaterialParallax() override;

    NiPointer<NiSourceTexture> heightTexture;  // A0
};
static_assert(sizeof(BSLightingShaderMaterialParallax) == 0xA8, "BSLightingShaderMaterialParallax size");
