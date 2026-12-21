// Source exposure: mixed (community headers; CrashLogger PDB names; executable RTTI; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// BSProceduralLightningController::CreateBlendInterpolator, MemoryManager, MemoryManager::EnsureInit, MemoryManager::Allocate: CRASHLOGGER_PDB(59818@2026.10.24)
// BSProceduralLightningController, NiBlendBoolInterpolator, NiBlendFloatInterpolator, NiBlendInterpolator, NiInterpolator, NiObject, NiRefObject: EXE_RTTI
// CreateBlendInterpolator parameter names and order: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// g_memoryManager369a810, g_memoryManagerState369ac98, unk08: GUESS(low)
// NiBlendBoolInterpolator, NiBlendFloatInterpolator: STANDIN EXE_RTTI; constructors declared (bool, float, byte), the argument order this call site passes
#pragma once

#include <cstddef>
#include <cstdint>

class MemoryManager
{
public:
    void  EnsureInit(std::uint32_t* state);
    void* Allocate(std::uint32_t size, std::uint32_t alignment, bool alignedBlock);
};

extern MemoryManager g_memoryManager369a810;
extern std::uint32_t g_memoryManagerState369ac98;

class NiRefObject
{
public:
    // Engine objects come from the shared memory manager, which is set up on first use.
    static void* operator new(std::size_t size)
    {
        if (g_memoryManagerState369ac98 != 2) {
            g_memoryManager369a810.EnsureInit(&g_memoryManagerState369ac98);
        }
        return g_memoryManager369a810.Allocate(static_cast<std::uint32_t>(size), 0, false);
    }

    virtual ~NiRefObject();
};

class NiObject : public NiRefObject
{
};

class NiInterpolator : public NiObject
{
};

class NiBlendInterpolator : public NiInterpolator
{
};

class NiBlendBoolInterpolator : public NiBlendInterpolator
{
public:
    NiBlendBoolInterpolator(bool managerControlled, float weightThreshold, std::uint8_t arraySize);

    // 08
    std::uint8_t unk08[0x48];
};
static_assert(0x50 == sizeof(NiBlendBoolInterpolator), "the bool blend interpolator takes 0x50 bytes");

class NiBlendFloatInterpolator : public NiBlendInterpolator
{
public:
    NiBlendFloatInterpolator(bool managerControlled, float weightThreshold, std::uint8_t arraySize);

    // 08
    std::uint8_t unk08[0x48];
};
static_assert(0x50 == sizeof(NiBlendFloatInterpolator), "the float blend interpolator takes 0x50 bytes");

class BSProceduralLightningController
{
public:
    NiBlendInterpolator* CreateBlendInterpolator(std::uint16_t index, bool managerControlled, bool accumulateAnimations, float weightThreshold, std::uint8_t arraySize) const;
};
