// Source exposure: mixed (community headers; compared functions from the pinned image).
// Code origin: original reconstruction from the pinned image listing; names and prototypes as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// NiPSysEmitterCtlr::CreatePoseInterpolator: CRASHLOGGER_PDB(59818@2026.10.24)
// NiFloatInterpolatorView, NiFloatInterpolatorView::NiFloatInterpolatorView, NiBoolInterpolator, NiBoolInterpolator::NiBoolInterpolator: GUESS(low); callees identified by their constructor addresses
// NiObject, MemoryManager: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// Instance: SYMBOLS(fo4-pdb)
// MemoryManager::EnsureInit, MemoryManager::Allocate, g_memoryManager369a810, g_memoryManagerState369ac98: CRASHLOGGER_PDB(59818@2026.10.24)
// NiBoolData, a_type: GUESS(low)
// unk08: GUESS(low); padding stand-ins sized by the allocations in the listing
#pragma once

#include <cstdint>
#include <cstddef>

class MemoryManager
{
public:
    static MemoryManager& Instance();
    void EnsureInit(std::uint32_t* a_state);
    void* Allocate(std::size_t a_size, std::int32_t a_alignment, bool a_alignmentRequired);
};

extern MemoryManager g_memoryManager369a810;
extern std::uint32_t g_memoryManagerState369ac98;

// Hands out the process allocator and runs its setup first while the state word is not yet 2.
inline MemoryManager& MemoryManager::Instance()
{
    if (g_memoryManagerState369ac98 != 2) {
        g_memoryManager369a810.EnsureInit(&g_memoryManagerState369ac98);
    }
    return g_memoryManager369a810;
}

class NiObject
{
public:
    virtual ~NiObject();

    // Gamebryo objects come from the engine heap rather than the C runtime's.
    static void* operator new(std::size_t a_size)
    {
        return MemoryManager::Instance().Allocate(a_size, 0, false);
    }
};

class NiBoolData;

class NiFloatInterpolatorView : public NiObject
{
public:
    NiFloatInterpolatorView(float a_value);

    std::uint8_t unk08[0x28];  // 0x08
};
static_assert(sizeof(NiFloatInterpolatorView) == 0x30, "NiFloatInterpolatorView size");

class NiBoolInterpolator : public NiObject
{
public:
    NiBoolInterpolator(NiBoolData* a_keys);

    std::uint8_t unk08[0x28];  // 0x08
};
static_assert(sizeof(NiBoolInterpolator) == 0x30, "NiBoolInterpolator size");

class NiPSysEmitterCtlr
{
public:
    NiObject* CreatePoseInterpolator(std::uint16_t a_type);  // compared: 0xf9b880
};
