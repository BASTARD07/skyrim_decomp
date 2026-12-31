// Source exposure: mixed (community declarations and the contributor-owned pack, with sibling resemblances recorded for the draft).
// Code origin: original declarations from the listing and community headers.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// BSLightingShaderMaterialEye, BSLightingShaderMaterialEye::~BSLightingShaderMaterialEye, BSLightingShaderMaterialEye::envTexture, BSLightingShaderMaterialEye::envMaskTexture, BSLightingShaderMaterialEye::envMapScale, BSLightingShaderMaterialEye::eyeCenter, BSLightingShaderMaterialEye::padCC: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// NiPoint3: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); through gamebryo/nimain/NiPoint3_2dfa60.h
// NiRefObject, NiRefObject::~NiRefObject, NiRefObject::DeleteThis, NiRefObject::IncRefCount, NiRefObject::DecRefCount, NiPointer, NiPointer::_ptr, NiSourceTexture, BSLightingShaderMaterialBase, BSLightingShaderMaterialBase::~BSLightingShaderMaterialBase: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// Adapted bodies: none in this file. The reference counting and smart pointer are in bsshader/BSLightingShaderMaterialBase.h, credited there.
#pragma once

#include "BSLightingShaderMaterialBase.h"
#include "../gamebryo/nimain/NiPoint3_2dfa60.h"

class BSLightingShaderMaterialEye : public BSLightingShaderMaterialBase
{
public:
    ~BSLightingShaderMaterialEye() override;

    NiPointer<NiSourceTexture> envTexture;      // A0
    NiPointer<NiSourceTexture> envMaskTexture;  // A8
    float envMapScale;                          // B0
    NiPoint3 eyeCenter[2];                      // B4
    std::uint32_t padCC;                        // CC
};
static_assert(sizeof(BSLightingShaderMaterialEye) == 0xD0, "BSLightingShaderMaterialEye size");
