// Source exposure: mixed (community declarations, pinned image listing, CrashLogger PDB names, and sibling allocation-context guard).
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Code origin: original reconstruction from the pinned image listing; the allocation-context guard is adapted from the sibling keyed in the header.
// 0xcde810 MemoryManager::EnsureInit
// CI hash: 0xcde810 ?EnsureInit@MemoryManager@@SAXPEAV1@PEAI@Z
// Adapted bodies: AutoMemContext::AutoMemContext and AutoMemContext::~AutoMemContext (momusdigital/f3_decomp@f5bac1b5, CC0-1.0).
#include "MemoryManager_0cde810.h"

#include <intrin.h>

// Initializes the process-wide memory manager once across threads.
void MemoryManager::EnsureInit(MemoryManager* a_self, std::uint32_t* a_state)
{
    if (g_memoryManagerInitTls != 0)
    {
        return;
    }

    // volatile: the compare-exchange claims the initialization state atomically.
    if (_InterlockedCompareExchange(reinterpret_cast<volatile long*>(a_state), 1, 0) == 0)
    {
        g_memoryManagerInitTls = 1;

        a_self->initialized = false;
        a_self->numHeaps = 0;
        a_self->numPhysicalHeaps = 0;
        a_self->heaps = nullptr;
        a_self->allowOtherContextAllocs = nullptr;
        a_self->threadScrapHeap = nullptr;
        a_self->physicalHeaps = nullptr;
        a_self->bigAllocHeap = nullptr;
        a_self->emergencyHeap = nullptr;
        a_self->smallBlockAllocator = nullptr;
        a_self->compactingStore = nullptr;
        a_self->externalHavokAllocator = nullptr;
        a_self->specialHeaps = true;
        a_self->allowPoolUse = true;
        a_self->mallocBytes = 0;
        a_self->reserved454 = 0;
        a_self->mainThreadMemoryProblemPassSignal = 0;
        a_self->reserved45C = 0;
        a_self->alignmentForPools = 4;
        a_self->reserved464 = 0;
        a_self->failedAllocationSize = 0;
        a_self->numMemoryProblemPassesRun = 0;
        a_self->defaultHeap = nullptr;

        {
            AutoMemContext context(0);

            MEMORYSTATUSEX status;
            status.dwLength = sizeof(status);
            if (GlobalMemoryStatusEx(&status) && status.ullAvailPageFile < 0x20000000)
            {
                MessageBoxA(nullptr, "Not enough memory to run application.", "Memory Error", 0x10);
                exit(0);
            }

            a_self->InitializeHeaps();
            a_self->initialized = true;
            a_self->InitializePool();
            g_memoryManagerRegistryPtr = &g_memoryManagerRegistry;
            a_self->InitializeSubsystems();
            BSThreadEvent_Initialize();
        }

        // The memory fence publishes the initialized manager to other threads.
        _mm_mfence();
        *a_state = 2;
    }
    else
    {
        std::uint32_t spin = 0;
        // volatile: the wait loop must re-read the shared initialization state each iteration.
        while (*reinterpret_cast<volatile std::uint32_t*>(a_state) == 1)
        {
            if (spin < 10000)
            {
                ++spin;
                Sleep(0);
            }
            else
            {
                Sleep(1);
            }
        }
    }
}
