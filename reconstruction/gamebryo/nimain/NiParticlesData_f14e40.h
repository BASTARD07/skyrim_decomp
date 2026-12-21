// Source exposure: mixed (the pinned image listing; CrashLogger PDB names).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: CC0-1.0
// NiParticlesData, NiParticlesData::Func39_140C88710: CRASHLOGGER_PDB(59818@2026.10.24)
// ParticlePoint3_f14e40, ParticleVec4_f14e40, g_invalidParticlePoint_f14e40, x, y, z, w, colors, vertices, rotations, radii, sizes, rotationAngles, rotationAxes, activeCount, subtexOffsets, unk00, unk60, unk7E: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

struct ParticlePoint3_f14e40
{
    ParticlePoint3_f14e40& operator=(const ParticlePoint3_f14e40& a_rhs)
    {
        x = a_rhs.x;
        y = a_rhs.y;
        z = a_rhs.z;
        return *this;
    }

    float x;  // 00
    float y;  // 04
    float z;  // 08
};
static_assert(sizeof(ParticlePoint3_f14e40) == 0x0C, "ParticlePoint3_f14e40 size");

struct ParticleVec4_f14e40
{
    float x;  // 00
    float y;  // 04
    float z;  // 08
    float w;  // 0C
};
static_assert(sizeof(ParticleVec4_f14e40) == 0x10, "ParticleVec4_f14e40 size");

extern const ParticlePoint3_f14e40 g_invalidParticlePoint_f14e40;

class NiParticlesData
{
public:
    void Func39_140C88710(std::uint16_t a_index);  // compared: 0xf14e40

    std::uint8_t unk00[0x28];           // 00
    ParticleVec4_f14e40* colors;        // 28
    ParticlePoint3_f14e40* vertices;    // 30
    ParticleVec4_f14e40* rotations;     // 38
    float* radii;                       // 40
    float* sizes;                       // 48
    float* rotationAngles;              // 50
    ParticlePoint3_f14e40* rotationAxes;// 58
    std::uint8_t unk60[0x1C];           // 60
    std::uint16_t activeCount;          // 7C
    std::uint8_t unk7E[0x02];           // 7E
    std::uint8_t* subtexOffsets;        // 80
};
static_assert(offsetof(NiParticlesData, colors) == 0x28, "NiParticlesData::colors offset");
static_assert(offsetof(NiParticlesData, vertices) == 0x30, "NiParticlesData::vertices offset");
static_assert(offsetof(NiParticlesData, rotations) == 0x38, "NiParticlesData::rotations offset");
static_assert(offsetof(NiParticlesData, radii) == 0x40, "NiParticlesData::radii offset");
static_assert(offsetof(NiParticlesData, sizes) == 0x48, "NiParticlesData::sizes offset");
static_assert(offsetof(NiParticlesData, rotationAngles) == 0x50, "NiParticlesData::rotationAngles offset");
static_assert(offsetof(NiParticlesData, rotationAxes) == 0x58, "NiParticlesData::rotationAxes offset");
static_assert(offsetof(NiParticlesData, activeCount) == 0x7C, "NiParticlesData::activeCount offset");
static_assert(offsetof(NiParticlesData, subtexOffsets) == 0x80, "NiParticlesData::subtexOffsets offset");
