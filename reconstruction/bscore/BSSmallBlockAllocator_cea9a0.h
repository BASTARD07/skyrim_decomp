// Source exposure: mixed (community declarations and the contributor-owned pack; CrashLogger PDB names).
// Code origin: original reconstruction from the pinned image listing
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Base form: shared header generated/crashlogger_pdb/types/IMemoryStore.h for IMemoryStore.
// BSSmallBlockAllocator, BSSmallBlockAllocator::~BSSmallBlockAllocator, BSSmallBlockAllocator::Size, BSSmallBlockAllocator::GetMemoryStats, BSSmallBlockAllocator::ContainsBlockImpl, BSSmallBlockAllocator::AllocateAlignImpl, BSSmallBlockAllocator::DeallocateAlignImpl, BSSmallBlockAllocator::TryAllocateImpl: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// BSSmallBlockAllocator::sub_140C0CEE0: CRASHLOGGER_PDB(59818@2026.10.24)
// MemoryStats: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// CRITICAL_SECTION, EnterCriticalSection, LeaveCriticalSection: the Windows imports the listing calls
// FunctionCea9a0Arg, FunctionCea9a0Arg::unknown00, FunctionCea9a0Arg::field08, FunctionCea9a0Arg::count18, FunctionCeacc0, FunctionCe9610, CriticalSectionGuard, CriticalSectionGuard::section, BSSmallBlockAllocator::criticalSection1208, unknown08: GUESS(low); the guard, argument view and two callees the compared body uses
// Sibling source: momusdigital/fnv_decomp@2b07cb3 src/staging/blk_009e0000_o2.cpp:7610 resembles CriticalSectionGuard::CriticalSectionGuard (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f3_decomp@f5bac1b src/staging/blk_009e0000_o2.cpp:7527 resembles CriticalSectionGuard::CriticalSectionGuard (not opened while drafting; nothing was adapted from it; CC0-1.0)
#pragma once

#include <cstdint>
#include <cstddef>
#include "generated/crashlogger_pdb/types/IMemoryStore.h"

struct MemoryStats;
struct CRITICAL_SECTION;

extern "C" __declspec(dllimport) void __stdcall EnterCriticalSection(CRITICAL_SECTION* a_section);
extern "C" __declspec(dllimport) void __stdcall LeaveCriticalSection(CRITICAL_SECTION* a_section);

class CriticalSectionGuard
{
public:
    explicit CriticalSectionGuard(CRITICAL_SECTION* a_section) : section(a_section)
    {
        EnterCriticalSection(section);
    }

    ~CriticalSectionGuard()
    {
        if (section) {
            LeaveCriticalSection(section);
        }
    }

    CRITICAL_SECTION* section;
};

struct FunctionCea9a0Arg
{
    std::uint8_t unknown00[0x8];
    std::uint8_t field08[0x10];
    std::uint32_t count18;
};

class BSSmallBlockAllocator;
void* FunctionCeacc0(BSSmallBlockAllocator* a_allocator, std::uint64_t* a_index, bool a_flag);
void FunctionCe9610(void* a_table, void* a_block, std::uint64_t a_index);

class BSSmallBlockAllocator : public IMemoryStore
{
public:
    virtual ~BSSmallBlockAllocator();  // 00
    virtual std::size_t Size(const void* a_block) const;  // 01
    virtual void GetMemoryStats(MemoryStats* a_stats);  // 02
    virtual bool ContainsBlockImpl(const void* a_block) const;  // 03
    virtual void* AllocateAlignImpl(std::size_t a_size, std::uint32_t a_alignment);  // 04
    virtual void DeallocateAlignImpl(void*& a_freeBlock);  // 05
    virtual void* TryAllocateImpl(std::size_t a_size, std::uint32_t a_alignment);  // 06
    void sub_140C0CEE0(FunctionCea9a0Arg* a_arg, std::uint32_t a_count);  // compared: 0xcea9a0

    std::uint64_t unk08[0x23f];              // 10, after the vptr and the base subobject
    std::uint8_t criticalSection1208[0x60];  // 1208
};
static_assert(sizeof(BSSmallBlockAllocator) == 0x1268, "BSSmallBlockAllocator size");
