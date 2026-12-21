// Source exposure: mixed (community declarations, CrashLogger PDB declarations, and the contributor-owned pack).
// Code origin: original reconstruction written from the pinned image listing; declarations from CommonLibSSE-NG and CrashLogger PDB as labelled.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// IMemoryHeap, AbstractHeap, AbstractHeap::ctor, AbstractHeap::~AbstractHeap, AbstractHeap::GetMemoryStats, AbstractHeap::AllocateAlignImpl, AbstractHeap::TryAllocateImpl, AbstractHeap::GetName, AbstractHeap::PointerInHeap, AbstractHeap::GetHeapStats, AbstractHeap::ShouldTrySmallBlockPools, AbstractHeap::GetPageSize, AbstractHeap::DoHeapAllocation, AbstractHeap::DoHeapFree, AbstractHeap::CreateMorePages, AbstractHeap::CleanExtraPages, AbstractHeap::DecommitPages, AbstractHeap::CommitPages, MEM_CONTEXT: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// AbstractHeap::ctor, BSCriticalSection, AbstractHeap::criticalSection, AbstractHeap::name, AbstractHeap::minFreeBlockSize, AbstractHeap::pageSize, AbstractHeap::pageSizeFlag, AbstractHeap::memHeapSize, AbstractHeap::initialSize, AbstractHeap::currentSize, AbstractHeap::wastedMemory, AbstractHeap::memAllocated, AbstractHeap::memAllocatedHigh, AbstractHeap::blockMemAllocated, AbstractHeap::memHeap, AbstractHeap::numBlocks, AbstractHeap::blockHead, AbstractHeap::blockTail, AbstractHeap::numFreeBlocks, AbstractHeap::allowDecommits, AbstractHeap::supportsSwapping, AbstractHeap::smallFreeLists, AbstractHeap::largeFreeTrees, HeapBlockFreeHead: CRASHLOGGER_PDB(59818@2026.10.24)
// MemoryStats, HeapStats, HeapBlock: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// BSCriticalSection::debugInfo, BSCriticalSection::lockCount, BSCriticalSection::recursionCount, BSCriticalSection::owningThread, BSCriticalSection::lockSemaphore, BSCriticalSection::spinCount, InitializeCriticalSection, a_memHeapSize, a_initialSize, a_name, a_pageSize, a_supportsSwapping, a_allowDecommits: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

struct MemoryStats;
struct HeapStats;
class HeapBlock;
struct HeapBlockFreeHead;

enum class MEM_CONTEXT : std::int32_t;

struct BSCriticalSection;
extern "C" __declspec(dllimport) void __stdcall InitializeCriticalSection(BSCriticalSection* a_criticalSection);

struct BSCriticalSection
{
    BSCriticalSection()
    {
        InitializeCriticalSection(this);
    }

    void*          debugInfo;       // 00
    std::int32_t   lockCount;       // 08
    std::int32_t   recursionCount;  // 0C
    void*          owningThread;    // 10
    void*          lockSemaphore;   // 18
    std::uintptr_t spinCount;       // 20
};
static_assert(sizeof(BSCriticalSection) == 0x28, "BSCriticalSection size");

class IMemoryHeap
{
public:
    IMemoryHeap();
    virtual ~IMemoryHeap();  // 00
};
static_assert(sizeof(IMemoryHeap) == 0x8, "IMemoryHeap size");

class AbstractHeap : public IMemoryHeap
{
public:
    virtual ~AbstractHeap();  // 00
    virtual void GetMemoryStats(MemoryStats* a_stats);  // 02
    virtual void* AllocateAlignImpl(std::size_t a_size, std::uint32_t a_alignment);  // 04
    virtual void* TryAllocateImpl(std::size_t a_size, std::uint32_t a_alignment);  // 06
    virtual const char* GetName() const;  // 07
    virtual bool PointerInHeap(const void* a_pointer) const;  // 0A
    virtual void GetHeapStats(HeapStats* a_stats, bool a_fullBlockInfo);  // 0C
    virtual bool ShouldTrySmallBlockPools(std::size_t a_size, MEM_CONTEXT a_context);  // 0D
    virtual std::uint32_t GetPageSize() const;  // 0E
    virtual void* DoHeapAllocation(std::size_t a_size, std::size_t a_initialSize) = 0;  // 0F
    virtual void DoHeapFree(void* a_ptr) = 0;  // 10
    virtual std::size_t CreateMorePages(void* a_memory, std::size_t a_currentSize, std::size_t a_requestedBytes);  // 11
    virtual std::size_t CleanExtraPages(void* a_memory, std::size_t a_currentSize, std::size_t a_freeBytes);  // 12
    virtual void DecommitPages(HeapBlock* a_block);  // 13
    virtual void CommitPages(HeapBlock* a_block, std::size_t a_size);  // 14

    // Initializes the abstract heap descriptor and its critical section.
    AbstractHeap(
        std::size_t a_memHeapSize,
        std::size_t a_initialSize,
        const char* a_name,
        std::uint32_t a_pageSize,
        bool a_supportsSwapping,
        bool a_allowDecommits);  // compared: 0xcebe70

    BSCriticalSection  criticalSection;     // 08
    const char*        name;                // 30
    std::size_t        minFreeBlockSize;    // 38
    std::uint32_t      pageSize;            // 40
    std::uint32_t      pageSizeFlag;        // 44
    std::size_t        memHeapSize;         // 48
    std::size_t        initialSize;         // 50
    std::size_t        currentSize;         // 58
    std::size_t        wastedMemory;        // 60
    std::size_t        memAllocated;        // 68
    std::size_t        memAllocatedHigh;    // 70
    std::size_t        blockMemAllocated;   // 78
    char*              memHeap;             // 80
    std::int32_t       numBlocks;           // 88
    HeapBlock*         blockHead;           // 90
    HeapBlock*         blockTail;           // 98
    std::int32_t       numFreeBlocks;       // A0
    bool               allowDecommits;      // A4
    bool               supportsSwapping;    // A5
    HeapBlock*         smallFreeLists[32];  // A8
    HeapBlockFreeHead* largeFreeTrees[32];  // 1A8
};
static_assert(offsetof(AbstractHeap, criticalSection) == 0x08, "AbstractHeap::criticalSection offset");
static_assert(offsetof(AbstractHeap, name) == 0x30, "AbstractHeap::name offset");
static_assert(offsetof(AbstractHeap, minFreeBlockSize) == 0x38, "AbstractHeap::minFreeBlockSize offset");
static_assert(offsetof(AbstractHeap, pageSize) == 0x40, "AbstractHeap::pageSize offset");
static_assert(offsetof(AbstractHeap, pageSizeFlag) == 0x44, "AbstractHeap::pageSizeFlag offset");
static_assert(offsetof(AbstractHeap, memHeapSize) == 0x48, "AbstractHeap::memHeapSize offset");
static_assert(offsetof(AbstractHeap, initialSize) == 0x50, "AbstractHeap::initialSize offset");
static_assert(offsetof(AbstractHeap, currentSize) == 0x58, "AbstractHeap::currentSize offset");
static_assert(offsetof(AbstractHeap, wastedMemory) == 0x60, "AbstractHeap::wastedMemory offset");
static_assert(offsetof(AbstractHeap, memAllocated) == 0x68, "AbstractHeap::memAllocated offset");
static_assert(offsetof(AbstractHeap, memAllocatedHigh) == 0x70, "AbstractHeap::memAllocatedHigh offset");
static_assert(offsetof(AbstractHeap, blockMemAllocated) == 0x78, "AbstractHeap::blockMemAllocated offset");
static_assert(offsetof(AbstractHeap, memHeap) == 0x80, "AbstractHeap::memHeap offset");
static_assert(offsetof(AbstractHeap, numBlocks) == 0x88, "AbstractHeap::numBlocks offset");
static_assert(offsetof(AbstractHeap, blockHead) == 0x90, "AbstractHeap::blockHead offset");
static_assert(offsetof(AbstractHeap, blockTail) == 0x98, "AbstractHeap::blockTail offset");
static_assert(offsetof(AbstractHeap, numFreeBlocks) == 0xA0, "AbstractHeap::numFreeBlocks offset");
static_assert(offsetof(AbstractHeap, allowDecommits) == 0xA4, "AbstractHeap::allowDecommits offset");
static_assert(offsetof(AbstractHeap, supportsSwapping) == 0xA5, "AbstractHeap::supportsSwapping offset");
static_assert(sizeof(AbstractHeap) == 0x2A8, "AbstractHeap size");
