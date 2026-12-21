// Source exposure: mixed (CrashLogger PDB names; compared function from the pinned image).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// BGSLOSData::ctor: CRASHLOGGER_PDB(59818@2026.10.24); PDB labels 0x53e250 as ctor, though the function is the non-deleting destructor ~BGSLOSData
// BGSLOSData, NiRefObject, ms_totalObjects, refCount, unk0C, LOSDataBuffer, buffer10, buffer18, MemoryManager, g_memoryManager, g_memoryManagerState, EnsureMemoryManagerReady, FreeMemoryBlock: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>
#include <intrin.h>

class MemoryManager;

extern std::uint32_t g_memoryManagerState;
extern MemoryManager g_memoryManager;

void EnsureMemoryManagerReady(MemoryManager* a_manager, std::uint32_t* a_state);
void FreeMemoryBlock(MemoryManager* a_manager, void* a_block, bool a_aligned);

struct LOSDataBuffer
{
    static void operator delete(void* a_block)
    {
        if (g_memoryManagerState != 2u) {
            EnsureMemoryManagerReady(&g_memoryManager, &g_memoryManagerState);
        }
        FreeMemoryBlock(&g_memoryManager, a_block, false);
    }
};

class NiRefObject
{
public:
    virtual ~NiRefObject()
    {
        // Atomically decrement the global reference-counted object total.
        _InterlockedDecrement(&ms_totalObjects);
    }

    static long ms_totalObjects;
    std::uint32_t refCount;  // 08
    std::uint32_t unk0C;     // 0C
};
static_assert(sizeof(NiRefObject) == 0x10, "NiRefObject size");

class BGSLOSData : public NiRefObject
{
public:
    ~BGSLOSData() override;  // compared: 0x53e250

    LOSDataBuffer* buffer10;  // 10
    LOSDataBuffer* buffer18;  // 18
};
static_assert(offsetof(BGSLOSData, buffer10) == 0x10, "BGSLOSData::buffer10 offset");
static_assert(offsetof(BGSLOSData, buffer18) == 0x18, "BGSLOSData::buffer18 offset");
