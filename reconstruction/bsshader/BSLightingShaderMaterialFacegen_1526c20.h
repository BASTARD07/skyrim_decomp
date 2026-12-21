// Source exposure: mixed (community headers; the pinned image listing).
// Code origin: body written from the local listing of the pinned image; declarations follow CommonLibSSE-NG.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// BSLightingShaderMaterialFacegen: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT) EXE_RTTI
// BSLightingShaderMaterialFacegen::ClearTextures, tintTexture, detailTexture, subsurfaceTexture: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); the CrashLogger map leaves 0x1526c20 unnamed, so the member name follows the vtable slot between OnLoadTextureSet and ReceiveValuesFromRootMaterial
#pragma once

#include <cstdint>
#include "BSLightingShaderMaterialBase.h"

class BSLightingShaderMaterialFacegen : public BSLightingShaderMaterialBase
{
public:
    void ClearTextures() override;  // 09, compared: 0x1526c20

    NiPointer<NiSourceTexture> tintTexture;        // A0
    NiPointer<NiSourceTexture> detailTexture;      // A8
    NiPointer<NiSourceTexture> subsurfaceTexture;  // B0
};
static_assert(sizeof(BSLightingShaderMaterialFacegen) == 0xB8, "BSLightingShaderMaterialFacegen size");
