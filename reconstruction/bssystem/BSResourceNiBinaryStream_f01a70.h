// Source exposure: mixed (community declarations; sibling symbol map; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing, except the copy, swap and write sequence, which follows reconstruction/bssystem/BSFile_eaf320.cpp, and MemoryManager::Instance, which follows reconstruction/bscore/MemoryManager.h
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// BSResourceNiBinaryStream, stream, buffer, streamPos, lastError, a_buffer, a_bytes, a_componentSizes, a_numComponents: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// BSResource, BSResource::Stream, BufferType, MemoryManager, MemoryManager::Allocate, GetThreadScrapHeap, a_size, a_alignment, a_alignmentRequired, ScrapHeap, ScrapHeap::Allocate, ScrapHeap::Deallocate, a_mem: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT) STANDIN; the image passes GetThreadScrapHeap a zero argument the community header does not have
// MemoryManager::Instance: SYMBOLS(fo4-pdb)
// BSResourceNiBinaryStream::Functionf01a70, Functionf018a0, Functioneae2e0, Function121210, Copy_10c240, SetUpOnce, a_state, a_reserved, a_dst, a_dstSize, a_src, a_count, a_data, a_block, g_memoryManager369a810, g_memoryManagerState369ac98, kScrapAlignment, unk00: GUESS(low)
// Adapted bodies: BSResourceNiBinaryStream::Functionf01a70 (its copy, swap and write sequence) and MemoryManager::Instance from the units named above
#pragma once

#include <cstddef>
#include <cstdint>

// A per-thread heap for short-lived blocks.
class ScrapHeap
{
public:
    void* Allocate(std::size_t a_size, std::size_t a_alignment);  // callee at 0xcdf660
    void  Deallocate(void* a_mem);                                // callee at 0xcdfc60
};

class MemoryManager
{
public:
    // Hands out the process allocator and sets it up at the first use.
    static MemoryManager& Instance();

    void       SetUpOnce(std::uint32_t* a_state);                                               // callee at 0xcde810
    ScrapHeap* GetThreadScrapHeap(std::uint32_t a_reserved);                                    // callee at 0xcdd7e0
    void*      Allocate(std::size_t a_size, std::int32_t a_alignment, bool a_alignmentRequired);  // callee at 0xcde250
};

extern MemoryManager g_memoryManager369a810;       // data at 0x369a810
extern std::uint32_t g_memoryManagerState369ac98;  // data at 0x369ac98

inline MemoryManager& MemoryManager::Instance()
{
    // The state word is 2 once the setup is complete.
    if (g_memoryManagerState369ac98 != 2) {
        g_memoryManager369a810.SetUpOnce(&g_memoryManagerState369ac98);
    }
    return g_memoryManager369a810;
}

void Function121210(void* a_block);                                                              // callee at 0x121210; gives a game heap block back
void Copy_10c240(void* a_dst, std::size_t a_dstSize, const void* a_src, std::size_t a_count);    // callee at 0x10c240
void Functioneae2e0(void* a_data, std::uint32_t a_bytes, const std::uint32_t* a_componentSizes, std::uint32_t a_numComponents);  // callee at 0xeae2e0; guess: swaps the byte order of the components

namespace BSResource
{
    class Stream;
}

class BSResourceNiBinaryStream
{
public:
    struct BufferType;

    // Writes bytes whose components are stored in the other byte order; without component sizes the bytes go out unchanged.
    std::uint32_t Functionf01a70(const void* a_buffer, std::uint32_t a_bytes, std::uint32_t* a_componentSizes, std::uint32_t a_numComponents);  // compared: 0xf01a70

    std::uint32_t Functionf018a0(const void* a_buffer, std::uint32_t a_bytes);  // callee at 0xf018a0; writes the bytes as they are. Its merged unit declares no result; this caller keeps one across a later call and returns it

    std::uint64_t       unk00[4];   // 00; the base class
    BSResource::Stream* stream;     // 20
    BufferType*         buffer;     // 28
    std::uint32_t       streamPos;  // 30
    std::uint32_t       lastError;  // 34
};
static_assert(sizeof(BSResourceNiBinaryStream) == 0x38, "a resource stream is 0x38 bytes");
