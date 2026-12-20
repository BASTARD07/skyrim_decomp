// Source exposure: mixed (community declarations and the pinned image listing; CrashLogger PDB names).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// BSLightingShaderMaterialFacegen, BSLightingShaderMaterialFacegen::ReceiveValuesFromRootMaterial: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// BSLightingShaderMaterialFacegen::ReceiveValuesFromRootMaterial: CRASHLOGGER_PDB(59818@2026.10.24)
// tintTexture, detailTexture, subsurfaceTexture: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// g_defaultFacegenTintTexture, g_defaultFacegenDetailTexture: GUESS(low); fixed .data addresses 0x3336420 and 0x3336438, bound by hint
#pragma once

#include <cstdint>
#include <cstddef>
#include "BSLightingShaderMaterialBase.h"

extern NiPointer<NiSourceTexture> g_defaultFacegenTintTexture;
extern NiPointer<NiSourceTexture> g_defaultFacegenDetailTexture;

// BaseReceiver: GUESS(low); stand-in view of the base subobject for the direct base call, whose
// stack arguments (two bool slots and two 8-byte slots) the caller forwards unchanged.
struct BaseReceiver1526cd0
{
    void ReceiveValuesFromRootMaterial(bool, bool, bool, bool, bool, std::uint64_t, std::uint64_t);
};

class BSLightingShaderMaterialFacegen : public BSLightingShaderMaterialBase
{
public:
    void ReceiveValuesFromRootMaterial(bool a_skinned, bool a_rimLighting, bool a_softLighting, bool a_backLighting, bool a_MSN, std::uint64_t a_arg6, std::uint64_t a_arg7);  // compared: 0x1526cd0

    NiPointer<NiSourceTexture> tintTexture;        // A0
    NiPointer<NiSourceTexture> detailTexture;      // A8
    NiPointer<NiSourceTexture> subsurfaceTexture;  // B0
};
static_assert(sizeof(BSLightingShaderMaterialFacegen) == 0xB8, "BSLightingShaderMaterialFacegen size");
static_assert(offsetof(BSLightingShaderMaterialFacegen, subsurfaceTexture) == 0xB0, "subsurfaceTexture offset");
