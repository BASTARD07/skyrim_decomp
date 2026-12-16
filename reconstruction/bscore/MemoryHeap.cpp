// Source exposure: mixed (pinned image listing and fo4-private@1b765c70 sibling source under author permission).
// Code origin: original reconstruction from the target listing; Allocate, Deallocate, Size and TotalSize carry the pre-existing fo4-private@1b765c70 sibling attribution below.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Adapted bodies: Allocate, Deallocate, Size and TotalSize retain their pre-existing fo4-private@1b765c70 sibling attribution under author permission; the origin check reports similar FNV short helpers as declared in MemoryHeap.h and nothing was adapted from FNV.
// Allocate, Deallocate, Size, TotalSize: SIBLING(fo4-private@1b765c70, author-permission)
// Sibling source: fo4-private@1b765c70 src/BSCore/MemoryHeap.cpp:30
// Sibling source: fo4-private@1b765c70 src/BSCore/MemoryHeap.cpp:36
// Sibling source: fo4-private@1b765c70 src/BSCore/MemoryHeap.cpp:43
// Sibling source: fo4-private@1b765c70 src/BSCore/MemoryHeap.cpp:51
// UnitTestMemoryHeap::UnitTestMemoryHeap: GUESS(low); original reconstruction from the pinned image listing
// 0xce8530 MemoryHeap::Deallocate
// 0xce8510 MemoryHeap::Allocate
// 0xce8540 MemoryHeap::Size
// 0xce8560 MemoryHeap::TotalSize
// 0xce87c0 UnitTestMemoryHeap::UnitTestMemoryHeap
#include "MemoryHeap.h"
void* MemoryHeap::Allocate(std::uint64_t size, unsigned int alignment) { return BaseAllocate(size, alignment, true); }
void MemoryHeap::Deallocate(void* pointer, unsigned int) { if (pointer) BaseFree(pointer); }
std::uint64_t MemoryHeap::Size(const void* pointer) const {
    const auto* header = reinterpret_cast<const std::uint64_t*>(static_cast<const char*>(pointer) - 32);
    return *header & 0x1fffffffffffffffULL;
}
std::uint64_t MemoryHeap::TotalSize(const void* pointer) const {
    const auto* header = reinterpret_cast<const std::uint64_t*>(static_cast<const char*>(pointer) - 32);
    return ((*header & 0x1fffffffffffffffULL) + 15 & ~std::uint64_t(15)) + 32;
}

UnitTestMemoryHeap::UnitTestMemoryHeap(const char* a_name, std::size_t a_initialSize, std::uint32_t a_flags, bool a_allowDecommits, bool a_supportsSwapping)
    : MemoryHeap(a_name, a_initialSize, a_flags, a_allowDecommits, a_supportsSwapping)
{
}
