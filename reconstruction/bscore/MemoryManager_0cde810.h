// Source exposure: mixed (community declarations, pinned image listing, CrashLogger PDB names, and sibling allocation-context guard).
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Code origin: original reconstruction from the pinned image listing; the allocation-context guard is adapted from the sibling keyed below.
// Adapted bodies: AutoMemContext::AutoMemContext and AutoMemContext::~AutoMemContext (momusdigital/f3_decomp@f5bac1b5, CC0-1.0).
// Sibling source: momusdigital/f3_decomp@f5bac1b5 src/f3staging/f3blk_005e0000_o2.cpp:27019
// MemoryManager, EnsureInit: CRASHLOGGER_PDB(59818@2026.10.24)
// AutoMemContext, AutoMemContext::AutoMemContext, AutoMemContext::~AutoMemContext: SIBLING(momusdigital/f3_decomp@f5bac1b5, CC0-1.0)
// initialized, numHeaps, numPhysicalHeaps, heaps, allowOtherContextAllocs, heapsByContext, threadScrapHeap, physicalHeaps, bigAllocHeap, emergencyHeap, smallBlockAllocator, compactingStore, externalHavokAllocator, specialHeaps, allowPoolUse, sysAllocBytes, mallocBytes, mainThreadMemoryProblemPassSignal, alignmentForPools, failedAllocationSize, numMemoryProblemPassesRun, defaultHeap: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// g_memoryContext_tls_0x768, a_context, _saved, g_memoryManagerInitTls, reserved454, reserved45C, reserved464, reserved474, g_memoryManagerRegistry, g_memoryManagerRegistryPtr, g_memoryErrorText, g_memoryErrorTitle, BSThreadEvent_Initialize, InitializeHeaps, InitializePool, InitializeSubsystems: GUESS(low)
// MEMORYSTATUSEX, GlobalMemoryStatusEx, Sleep, MessageBoxA, exit: OBSERVED
#pragma once

#include <cstddef>
#include <cstdint>

class IMemoryHeap;
class BSSmallBlockAllocator;

namespace CompactingStore
{
    class Store;
}

// Per-thread flag set once this thread has claimed memory-manager initialization.
extern __declspec(thread) std::uint32_t g_memoryManagerInitTls;

// The current allocation context of the running thread.
extern __declspec(thread) std::uint32_t g_memoryContext_tls_0x768;

struct MEMORYSTATUSEX
{
    std::uint32_t dwLength;
    std::uint32_t dwMemoryLoad;
    std::uint64_t ullTotalPhys;
    std::uint64_t ullAvailPhys;
    std::uint64_t ullTotalPageFile;
    std::uint64_t ullAvailPageFile;
    std::uint64_t ullTotalVirtual;
    std::uint64_t ullAvailVirtual;
    std::uint64_t ullAvailExtendedVirtual;
};

extern "C"
{
    __declspec(dllimport) int __stdcall GlobalMemoryStatusEx(MEMORYSTATUSEX* a_status);
    __declspec(dllimport) void __stdcall Sleep(std::uint32_t a_milliseconds);
    __declspec(dllimport) __declspec(noreturn) void __cdecl exit(int a_code);
    int __stdcall MessageBoxA(void* a_hwnd, const char* a_text, const char* a_caption, std::uint32_t a_type);
}

// Switches the thread's allocation context for the length of a scope.
class AutoMemContext
{
public:
    explicit AutoMemContext(std::uint32_t a_context) : _saved(g_memoryContext_tls_0x768)
    {
        g_memoryContext_tls_0x768 = a_context;
    }

    ~AutoMemContext()
    {
        g_memoryContext_tls_0x768 = _saved;
    }

private:
    std::uint32_t _saved;
};

extern void* g_memoryManagerRegistry;
extern void* g_memoryManagerRegistryPtr;
extern const char g_memoryErrorText[];
extern const char g_memoryErrorTitle[];
extern void BSThreadEvent_Initialize();

class MemoryManager
{
public:
    struct ThreadScrapHeap;

    static void EnsureInit(MemoryManager* a_self, std::uint32_t* a_state);

    void InitializeHeaps();
    void InitializePool();
    void InitializeSubsystems();

    bool initialized;                                // 000
    std::uint16_t numHeaps;                          // 002
    std::uint16_t numPhysicalHeaps;                  // 004
    IMemoryHeap** heaps;                             // 008
    bool* allowOtherContextAllocs;                   // 010
    IMemoryHeap* heapsByContext[127];                // 018
    ThreadScrapHeap* threadScrapHeap;                // 410
    IMemoryHeap** physicalHeaps;                     // 418
    IMemoryHeap* bigAllocHeap;                       // 420
    IMemoryHeap* emergencyHeap;                      // 428
    BSSmallBlockAllocator* smallBlockAllocator;      // 430
    CompactingStore::Store* compactingStore;         // 438
    IMemoryHeap* externalHavokAllocator;             // 440
    bool specialHeaps;                               // 448
    bool allowPoolUse;                               // 449
    std::uint32_t sysAllocBytes;                     // 44c
    std::uint32_t mallocBytes;                       // 450
    std::uint32_t reserved454;                       // 454
    std::uint32_t mainThreadMemoryProblemPassSignal; // 458
    std::uint32_t reserved45C;                       // 45c
    std::uint32_t alignmentForPools;                 // 460
    std::uint32_t reserved464;                       // 464
    std::uint64_t failedAllocationSize;              // 468
    std::uint32_t numMemoryProblemPassesRun;         // 470
    std::uint32_t reserved474;                       // 474
    IMemoryHeap* defaultHeap;                        // 478
};

static_assert(offsetof(MemoryManager, heapsByContext) == 0x018, "layout");
static_assert(offsetof(MemoryManager, threadScrapHeap) == 0x410, "layout");
static_assert(offsetof(MemoryManager, specialHeaps) == 0x448, "layout");
static_assert(offsetof(MemoryManager, sysAllocBytes) == 0x44c, "layout");
static_assert(offsetof(MemoryManager, mallocBytes) == 0x450, "layout");
static_assert(offsetof(MemoryManager, mainThreadMemoryProblemPassSignal) == 0x458, "layout");
static_assert(offsetof(MemoryManager, alignmentForPools) == 0x460, "layout");
static_assert(offsetof(MemoryManager, failedAllocationSize) == 0x468, "layout");
static_assert(offsetof(MemoryManager, numMemoryProblemPassesRun) == 0x470, "layout");
static_assert(offsetof(MemoryManager, defaultHeap) == 0x478, "layout");
static_assert(sizeof(MemoryManager) == 0x480, "layout");
