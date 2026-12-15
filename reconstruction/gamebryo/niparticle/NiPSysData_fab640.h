// Source exposure: mixed (community declarations and the contributor-owned pack).
// Code origin: original; the listing and community declarations only; the pool release follows NiPSysData_f14ca0.h in this repository
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// NiPSysData, NiPSysData::~NiPSysData, ::particleInfo, ::rotationSpeeds, ::addedParticleCount, ::addedParticlesBase, ::padA4, NiParticleInfo, NiParticlesData, NiParticlesData::~NiParticlesData: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// NiParticlesData::unk08, ReleaseMemoryeaca30, g_memoryManagerState369ac98, g_memoryManager369a810, EnsurePoolReadycde810, FreeToPoolcde6a0, ReleaseBlockToPool: GUESS(low); ReleaseMemoryeaca30 is the release helper matched at 0xeaca30 (bscore/Unlockeaca30.cpp)
#pragma once

#include <cstdint>
#include <cstddef>

extern std::uint32_t g_memoryManagerState369ac98;
// The engine memory manager and its once-init state; each unit declares only the members it uses.
class MemoryManager;
extern MemoryManager g_memoryManager369a810;

void EnsurePoolReadycde810(void* pool, std::uint32_t* state);
void FreeToPoolcde6a0(void* pool, void* block, bool aligned);

// Returns a block to the shared pool, setting the pool up on first use.
// noexcept: the target's exception data has a terminate state covering this call
inline void ReleaseBlockToPool(void* block) noexcept
{
    if (g_memoryManagerState369ac98 != 2) {
        EnsurePoolReadycde810(&g_memoryManager369a810, &g_memoryManagerState369ac98);
    }
    FreeToPoolcde6a0(&g_memoryManager369a810, block, false);
}

void ReleaseMemoryeaca30(void* a_memory);

class NiParticlesData
{
public:
    virtual ~NiParticlesData();  // out of line

    std::uint8_t unk08[0x88];  // 08
};
static_assert(sizeof(NiParticlesData) == 0x90, "NiParticlesData size");

struct NiParticleInfo;

class NiPSysData : public NiParticlesData
{
public:
    ~NiPSysData() override;

    NiParticleInfo* particleInfo;       // 90
    float* rotationSpeeds;              // 98
    std::uint16_t addedParticleCount;   // A0
    std::uint16_t addedParticlesBase;   // A2
    std::uint32_t padA4;                // A4
};
static_assert(sizeof(NiPSysData) == 0xA8, "NiPSysData size");
