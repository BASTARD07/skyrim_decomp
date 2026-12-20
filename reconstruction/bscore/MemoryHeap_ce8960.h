// Source exposure: mixed (community declarations and the contributor-owned pack; CrashLogger PDB names).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// MemoryHeap, MemoryHeap::sub_140C0B880: CRASHLOGGER_PDB(59818@2026.10.24)
// criticalSection, blockMemAllocated, MemoryHeap::sub_140C0F4F0: CRASHLOGGER_PDB(59818@2026.10.24)
// CriticalSection, BSCriticalSection, CriticalSectionLocker, a_block, lock: GUESS(low) STANDIN; local views for the lock the body takes
// EnterCriticalSection, LeaveCriticalSection: Windows API names
#pragma once

#include <cstdint>
#include <cstddef>

struct CriticalSection
{
    void* debugInfo;
    std::int32_t lockCount;
    std::int32_t recursionCount;
    void* owningThread;
    void* lockSemaphore;
    std::uint64_t spinCount;
};
static_assert(sizeof(CriticalSection) == 0x28, "CriticalSection size");

extern "C" __declspec(dllimport) void __stdcall EnterCriticalSection(CriticalSection* a_section);
extern "C" __declspec(dllimport) void __stdcall LeaveCriticalSection(CriticalSection* a_section);

struct BSCriticalSection
{
    CriticalSection criticalSection;
};
static_assert(sizeof(BSCriticalSection) == 0x28, "BSCriticalSection size");

class CriticalSectionLocker
{
public:
    explicit CriticalSectionLocker(BSCriticalSection* a_target) :
        lock(a_target)
    {
        EnterCriticalSection(reinterpret_cast<CriticalSection*>(lock));
    }
    ~CriticalSectionLocker()
    {
        if (lock) {
            LeaveCriticalSection(reinterpret_cast<CriticalSection*>(lock));
        }
    }

    BSCriticalSection* lock;
};

class MemoryHeap
{
public:
    void sub_140C0B880(void* a_block);  // compared: 0xce8960
    void sub_140C0F4F0(const std::uint64_t* a_header);

    std::uint8_t unk00[8];
    // 08
    BSCriticalSection criticalSection;
    std::uint8_t unk30[0x48];
    // 78
    std::uint64_t blockMemAllocated;
    std::uint8_t unk80[0x230];
};
static_assert(sizeof(MemoryHeap) == 0x2B0, "MemoryHeap size");
static_assert(offsetof(MemoryHeap, criticalSection) == 0x08, "critical section offset");
static_assert(offsetof(MemoryHeap, blockMemAllocated) == 0x78, "block memory offset");
