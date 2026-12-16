// Source exposure: mixed (pinned image listing and fo4-private@1b765c70 sibling source under author permission).
// Code origin: original reconstruction from the target listing; Allocate, Deallocate, Size and TotalSize carry the pre-existing fo4-private@1b765c70 sibling attribution recorded in the .cpp.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// MemoryHeap, BaseAllocate, BaseFree: GUESS(low)
// Allocate, Deallocate, Size, TotalSize: SIBLING(fo4-private@1b765c70, author-permission)
// AbstractHeap, AbstractHeap::AbstractHeap, MemoryHeap::~MemoryHeap, UnitTestMemoryHeap, UnitTestMemoryHeap::~UnitTestMemoryHeap, deletingHeap: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// MemoryHeap::Functioncec170: GUESS(low)
// UnitTestMemoryHeap::UnitTestMemoryHeap: GUESS(low); signature inferred from the forwarded constructor arguments
// Sibling source: momusdigital/fnv_decomp@2b07cb3e src/bscore/memoryheap.cpp:18 resembles MemoryHeap::Allocate (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/fnv_decomp@2b07cb3e src/bscore/memoryheap.cpp:27 resembles MemoryHeap::Deallocate (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Adapted bodies: Allocate, Deallocate, Size and TotalSize carry the pre-existing sibling attribution for fo4-private revision 1b765c70 under author permission. The origin check reports MemoryHeap::Allocate and MemoryHeap::Deallocate as similar to momusdigital/fnv_decomp@2b07cb3e src/bscore/memoryheap.cpp (CC0-1.0); that file was not opened while drafting and nothing was adapted from it.
#pragma once
#include <cstddef>
#include <cstdint>
class AbstractHeap
{
public:
    AbstractHeap(const char* a_name, std::size_t a_initialSize, std::uint32_t a_flags, std::uint32_t a_pageSize, bool a_allowDecommits, bool a_supportsSwapping);
    virtual ~AbstractHeap();

    std::uint8_t unknown08[0x2A0];  // 08
};
static_assert(sizeof(AbstractHeap) == 0x2A8, "AbstractHeap size");

class MemoryHeap : public AbstractHeap
{
public:
    MemoryHeap(const char* a_name, std::size_t a_initialSize, std::uint32_t a_flags, bool a_allowDecommits, bool a_supportsSwapping)
        : AbstractHeap(a_name, a_initialSize, a_flags, 0x10000, a_allowDecommits, a_supportsSwapping), deletingHeap(false)
    {
        Functioncec170();
    }
    ~MemoryHeap() override;

    void* BaseAllocate(std::uint64_t, std::uint64_t, bool);
    void BaseFree(void*);
    void* Allocate(std::uint64_t, unsigned int);
    void Deallocate(void*, unsigned int);
    std::uint64_t Size(const void*) const;
    std::uint64_t TotalSize(const void*) const;
    void Functioncec170();

    bool deletingHeap;             // 2A8
    std::uint8_t unknown2A9[7];    // 2A9
};
static_assert(sizeof(MemoryHeap) == 0x2B0, "MemoryHeap size");

class UnitTestMemoryHeap : public MemoryHeap
{
public:
    UnitTestMemoryHeap(const char* a_name, std::size_t a_initialSize, std::uint32_t a_flags, bool a_allowDecommits, bool a_supportsSwapping);
    ~UnitTestMemoryHeap() override;
};
