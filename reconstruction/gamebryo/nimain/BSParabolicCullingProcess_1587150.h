// Source exposure: mixed (community declarations and the contributor-owned pack).
// Code origin: original reconstruction from the pinned image listing
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// BSParabolicCullingProcess, backHemisphereAccumulator, equatorialPlane, lightPosition, lightRadius, normal, constant: CRASHLOGGER_PDB(59818@2026.10.24)
// BSParabolicCullingProcess::GetHemisphereMask: CRASHLOGGER_PDB(59818@2026.10.24)
// NiPoint3, NiBound, center, radius, NiPlane: GUESS(low); the offsets are read from the pinned listing
#pragma once

#include <cstdint>
#include <cstddef>

struct NiPoint3
{
    float x;  // 00
    float y;  // 04
    float z;  // 08
};

struct NiBound
{
    NiPoint3 center;  // 00
    float radius;     // 0C
};

struct NiPlane
{
    NiPoint3 normal;  // 00
    float constant;   // 0C
};

struct BSShaderAccumulator;

class BSParabolicCullingProcess
{
public:
    std::uint8_t unk00[0x301F8];                     // 00; BSCullingProcess base
    float unk301F8;                                  // 301F8
    std::uint8_t unk301FC[4];                         // 301FC
    BSShaderAccumulator* backHemisphereAccumulator;  // 30200
    NiPlane equatorialPlane;                         // 30208
    NiPoint3 lightPosition;                          // 30218
    float lightRadius;                               // 30224
    std::uint8_t unk30228[8];                         // 30228

    std::int32_t GetHemisphereMask(NiBound* a_bound);
};
static_assert(offsetof(BSParabolicCullingProcess, backHemisphereAccumulator) == 0x30200, "accumulator offset");
static_assert(offsetof(BSParabolicCullingProcess, equatorialPlane) == 0x30208, "equatorial plane offset");
static_assert(offsetof(BSParabolicCullingProcess, lightPosition) == 0x30218, "light position offset");
static_assert(offsetof(BSParabolicCullingProcess, lightRadius) == 0x30224, "light radius offset");
static_assert(sizeof(BSParabolicCullingProcess) == 0x30230, "BSParabolicCullingProcess size");
