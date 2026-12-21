// Source exposure: mixed (pinned image listing and community declarations; CrashLogger PDB names).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the header
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0xfe2750 BSMultiStreamInstanceTriShape::BeginAddingInstances
// Adapted bodies: none
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
#include "BSMultiStreamInstanceTriShape_fe2750.h"

#include <cstddef>
#include <cstdint>

class ScrapHeap
{
public:
    void* Allocate(std::size_t a_size, std::size_t a_alignment);
};

class MemoryManager
{
public:
    void EnsureInit(std::uint32_t& a_state);
};

extern MemoryManager g_memoryManager;
extern std::uint32_t g_memoryManagerState;
constexpr std::uint32_t MemoryManagerReady = 2;

// GetThreadScrapHeap: CRASHLOGGER_PDB(59818@2026.10.24) GUESS(low); free-function stand-in
ScrapHeap* GetThreadScrapHeap(MemoryManager* a_mgr, std::uint32_t a_unk = 0);

void BSMultiStreamInstanceTriShape::BeginAddingInstances(std::uint32_t a_numFloatsPerInstance)
{
    this->instanceSize = a_numFloatsPerInstance;
    this->instanceCount = 0;
    if (g_memoryManagerState != MemoryManagerReady) {
        g_memoryManager.EnsureInit(g_memoryManagerState);
    }
    this->groupAlloc = GetThreadScrapHeap(&g_memoryManager)->Allocate(0x40000, 8);
}
