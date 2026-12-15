// Source exposure: mixed (community declarations and the contributor-owned pack).
// Code origin: original; the listing and community declarations only; the pool release follows NiPSysData_f14ca0.h in this repository
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// BSParticleShaderEmitter, BSParticleShaderEmitter::~BSParticleShaderEmitter, ::property, ::emitterType, ::particleCount, ::alpha, ::generateReminder, ::maxParticleRatio, ::textureAnims, ::instanceData, TextureAnimInfo, ParticleData: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// NiRefObject, NiRefObject::~NiRefObject, NiRefObject::DeleteThis, NiRefObject::_refCount, BSParticleShaderProperty: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// ms_uiObjects: GUESS(low); the count of live reference-counted objects, as in BSFaceGenMorphDataHair_4387f0.h
// NiRefObject::pad0C, ParticleData::raw, g_memoryManagerState369ac98, g_memoryManager369a810, EnsurePoolReadycde810, FreeToPoolcde6a0, ReleaseBlockToPool: GUESS(low)
#pragma once

#include <cstdint>
#include <cstddef>
#include <intrin.h>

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

class NiRefObject
{
public:
    virtual ~NiRefObject()
    {
        // every reference-counted object leaves the live count when destroyed
        _InterlockedDecrement(&ms_uiObjects);
    }
    virtual void DeleteThis();  // 01

    // volatile: the live-object count is changed by interlocked operations from several threads
    static volatile long ms_uiObjects;

    // volatile: the reference count is changed by interlocked operations from several threads
    volatile long _refCount;  // 08
    std::uint32_t pad0C;      // 0C
};

class BSParticleShaderProperty;

class BSParticleShaderEmitter : public NiRefObject
{
public:
    class TextureAnimInfo;

    struct ParticleData
    {
        std::uint8_t raw[0x30];  // 00
    };

    ~BSParticleShaderEmitter() override;

    BSParticleShaderProperty* property;  // 10
    std::uint16_t emitterType;           // 18
    std::uint16_t particleCount;         // 1A
    float alpha;                         // 1C
    float generateReminder;              // 20
    float maxParticleRatio;              // 24
    TextureAnimInfo* textureAnims;       // 28
    ParticleData instanceData[78];       // 30
};
static_assert(offsetof(BSParticleShaderEmitter, textureAnims) == 0x28, "textureAnims offset");
static_assert(sizeof(BSParticleShaderEmitter) == 0xED0, "BSParticleShaderEmitter size");
