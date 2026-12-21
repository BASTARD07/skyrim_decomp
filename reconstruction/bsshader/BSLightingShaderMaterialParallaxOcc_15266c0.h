// Source exposure: mixed (community declarations and the contributor-owned pack; CrashLogger PDB names).
// Code origin: original reconstruction from the pinned image listing
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// BSLightingShaderMaterialParallaxOcc: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// BSLightingShaderMaterialParallaxOcc::LoadBinary: CRASHLOGGER_PDB(59818@2026.10.24)
// unkA0, unkA8, unkAC: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

#include "BSLightingShaderMaterialBase.h"

class BSLightingShaderMaterialParallaxOcc : public BSLightingShaderMaterialBase
{
public:
    void LoadBinary(NiStream& a_stream) override;  // compared: 0x15266c0

    std::uint64_t unkA0;  // A0
    std::uint32_t unkA8;  // A8
    std::uint32_t unkAC;  // AC
};
static_assert(sizeof(BSLightingShaderMaterialParallaxOcc) == 0xB0, "BSLightingShaderMaterialParallaxOcc size");
static_assert(offsetof(BSLightingShaderMaterialParallaxOcc, unkA8) == 0xA8, "unkA8 offset");
static_assert(offsetof(BSLightingShaderMaterialParallaxOcc, unkAC) == 0xAC, "unkAC offset");
