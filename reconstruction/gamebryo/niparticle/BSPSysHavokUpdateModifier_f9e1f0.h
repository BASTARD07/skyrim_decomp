// Source exposure: mixed (community headers; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: CC0-1.0
// BSPSysHavokUpdateModifier, NiPSysMeshUpdateModifier, NiObject, NiRefObject: EXE_RTTI
// MemoryManager, g_memoryManager, g_memoryManagerGuard, MemoryManager::EnsureInit, MemoryManager::Allocate: GUESS(low) STANDIN
// AutoMemContext, g_memoryContext_tls_0x768: GUESS(low); shared header bscore/AutoMemContext.h
// g_havokUpdateModifierGlobal, unk48, linkedObject50: GUESS(low); global and members read from the pinned image listing
#pragma once

#include <cstddef>
#include <cstdint>

#include "bscore/AutoMemContext.h"

class MemoryManager
{
public:
    void  EnsureInit(std::int32_t* a_guard);
    void* Allocate(std::size_t a_size, std::int32_t a_alignment, bool a_alignmentRequired);
};

extern MemoryManager g_memoryManager;
extern std::int32_t  g_memoryManagerGuard;
extern void*         g_havokUpdateModifierGlobal;

class NiRefObject
{
public:
    virtual ~NiRefObject();

    volatile std::uint32_t _refCount;  // 08
    std::uint32_t          unk0C;      // 0C
};
static_assert(sizeof(NiRefObject) == 0x10, "NiRefObject size");

class NiObject : public NiRefObject
{
};
static_assert(sizeof(NiObject) == 0x10, "NiObject size");

class NiPSysMeshUpdateModifier : public NiObject
{
public:
    NiPSysMeshUpdateModifier(void* a_global);
    ~NiPSysMeshUpdateModifier() override;

    std::uint8_t unk10[0x38];  // 10
    void*        unk48;        // 48
};
static_assert(sizeof(NiPSysMeshUpdateModifier) == 0x50, "NiPSysMeshUpdateModifier size");

class BSPSysHavokUpdateModifier : public NiPSysMeshUpdateModifier
{
public:
    static void* operator new(std::size_t a_size)
    {
        if (g_memoryManagerGuard != 2) {
            g_memoryManager.EnsureInit(&g_memoryManagerGuard);
        }
        return g_memoryManager.Allocate(a_size, 0, false);
    }

    BSPSysHavokUpdateModifier() : NiPSysMeshUpdateModifier(g_havokUpdateModifierGlobal)
    {
        unk48 = nullptr;
        linkedObject50 = nullptr;
    }
    ~BSPSysHavokUpdateModifier() override;

    static BSPSysHavokUpdateModifier* Functionf9e1f0();

    void* linkedObject50;  // 50
};
static_assert(sizeof(BSPSysHavokUpdateModifier) == 0x58, "BSPSysHavokUpdateModifier size");
