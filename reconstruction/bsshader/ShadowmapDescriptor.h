// Source exposure: mixed (pinned image listing, community and sibling declarations, CrashLogger PDB names).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// ShadowmapDescriptor: CRASHLOGGER_PDB(59818@2026.10.24)
// BSShadowLight::Data: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// camera, shaderAccumulator, cullingMode, renderTarget, shadowmapIndex, clipPlanes: CRASHLOGGER_PDB(59818@2026.10.24)
// unkBC, unkC0, unkC4, unkC8, unkCC, unkD0, unkD4, unkD8, unkDC, unkE8, unkE9: GUESS(low)
// NiPlane: SIBLING(momusdigital/f3_decomp@f5bac1b5, CC0-1.0) STANDIN
#pragma once

#include <cstdint>
#include "CullBound_10dfb0.h"

class BSCullingProcess;
class BSShaderAccumulator;
class NiCamera;

struct ShadowmapDescriptor
{
    ShadowmapDescriptor();
    ~ShadowmapDescriptor();

    float lightTransform[16];  // 00
    NiPointer<NiCamera> camera;  // 40
    NiPointer<BSShaderAccumulator> shaderAccumulator;  // 48
    std::uint32_t cullingMode;  // 50
    std::int32_t renderTarget;  // 54
    std::uint32_t shadowmapIndex;  // 58
    NiPlane clipPlanes[6];  // 5C
    std::uint32_t unkBC;  // BC
    std::uint32_t unkC0;  // C0
    std::uint32_t unkC4;  // C4
    std::uint32_t unkC8;  // C8
    float unkCC;  // CC
    std::uint32_t unkD0;  // D0
    std::uint32_t unkD4;  // D4
    std::uint32_t unkD8;  // D8
    std::uint32_t unkDC;  // DC
    BSCullingProcess* cullingProcess;  // E0
    std::uint8_t unkE8;  // E8
    std::uint8_t unkE9;  // E9
    std::uint8_t unknownEA[6];  // EA
};
static_assert(sizeof(ShadowmapDescriptor) == 0xF0, "ShadowmapDescriptor size");
