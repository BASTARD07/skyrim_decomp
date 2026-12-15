// Source exposure: mixed (community declarations and the contributor-owned pack).
// Code origin: original reconstruction from the pinned image listing
// SPDX-License-Identifier: CC0-1.0
// BSPSysInheritVelocityModifier::Functionfc0050, Function1d6e40, Vec3Standin, ParticleStandin, ParticleDataStandin, ParticleStandin::velocity, ParticleDataStandin::particles, BSPSysInheritVelocityModifier::dir, unk00, unk40, unk50, unk54, unk58, unk5C: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

float Function1d6e40(float a_min, float a_max);

struct Vec3Standin
{
    float x;
    float y;
    float z;
};

struct ParticleStandin
{
    Vec3Standin  velocity;  // 00
    std::uint8_t unk0C[0x14];  // 0C
};
static_assert(sizeof(ParticleStandin) == 0x20, "ParticleStandin size");

struct ParticleDataStandin
{
    std::uint8_t    unk00[0x90];  // 00
    ParticleStandin* particles;   // 90
};
static_assert(offsetof(ParticleDataStandin, particles) == 0x90, "particles offset");

class BSPSysInheritVelocityModifier
{
public:
    void Functionfc0050(ParticleDataStandin* a_data, std::uint16_t a_index);  // compared: 0xfc0050

    std::uint64_t unk00[8];   // 00
    std::uint32_t unk40;      // 40
    Vec3Standin   dir;        // 44
    std::uint32_t unk50;      // 50
    float         unk54;      // 54
    float         unk58;      // 58
    float         unk5C;      // 5C
};
static_assert(offsetof(BSPSysInheritVelocityModifier, dir) == 0x44, "dir offset");
static_assert(offsetof(BSPSysInheritVelocityModifier, unk54) == 0x54, "unk54 offset");
static_assert(offsetof(BSPSysInheritVelocityModifier, unk58) == 0x58, "unk58 offset");
static_assert(offsetof(BSPSysInheritVelocityModifier, unk5C) == 0x5C, "unk5C offset");
