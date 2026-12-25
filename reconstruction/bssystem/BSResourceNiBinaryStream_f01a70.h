// Source exposure: mixed (community declarations; sibling symbol map; the pinned image listing; the executable's run-time type information).
// Code origin: original reconstruction from the pinned image listing, except the copy, swap and write sequence, which follows reconstruction/bssystem/BSFile_eaf320.cpp, and MemoryManager::Instance, which follows reconstruction/bscore/MemoryManager.h
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// BSResourceNiBinaryStream, stream, buffer, streamPos, a_buffer, a_bytes, a_componentSizes, a_numComponents: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// NiBinaryStream, BufferInfo, ReadFn, WriteFn, a_this, good, seek, tell, get_info, set_endian_swap, a_numBytes, a_buf, a_doSwap, _absoluteCurrentPos, _readFn, _writeFn: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); the base and the slots as in the run-time type information and class table of the image
// BSResource, BSResource::Stream, BufferType, MemoryManager, MemoryManager::Allocate, GetThreadScrapHeap, a_size, a_alignment, a_alignmentRequired, ScrapHeap, ScrapHeap::Allocate, ScrapHeap::Deallocate, a_mem: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT) STANDIN; the image passes GetThreadScrapHeap a zero argument the community header does not have
// MemoryManager::Instance: SYMBOLS(fo4-pdb)
// The merged bscore/MemoryManager.h has no access to the scrap heaps, so the class is declared here with it; the names of its two globals carry their address
// BSResourceNiBinaryStream::Functionf01a70, Functionf018a0, Functioneae2e0, Function121210, Copy_10c240, SetUpOnce, a_state, a_reserved, a_dst, a_dstSize, a_src, a_count, a_data, a_block, g_memoryManager369a810, g_memoryManagerState369ac98, unk0C: GUESS(low)
// Adapted bodies: BSResourceNiBinaryStream::Functionf01a70 (its copy, swap and write sequence) and MemoryManager::Instance from the units named above
#pragma once

#include <cstddef>
#include <cstdint>

// A per-thread heap for short-lived blocks. Partial view: its base and its members are left out.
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

// The base of the engine's binary streams.
class NiBinaryStream
{
public:
    struct BufferInfo;

    using ReadFn = std::uint32_t(NiBinaryStream* a_this, void* a_buffer, std::uint32_t a_bytes, std::uint32_t* a_componentSizes, std::uint32_t a_numComponents);
    using WriteFn = std::uint32_t(NiBinaryStream* a_this, const void* a_buffer, std::uint32_t a_bytes, std::uint32_t* a_componentSizes, std::uint32_t a_numComponents);

    virtual ~NiBinaryStream();                             // 00
    virtual bool          good() const = 0;                // 01
    virtual void          seek(std::int32_t a_numBytes) = 0;  // 02
    virtual std::uint32_t tell() const;                    // 03
    virtual void          get_info(BufferInfo& a_buf);     // 04
    virtual void          set_endian_swap(bool a_doSwap) = 0;  // 05

    std::uint32_t _absoluteCurrentPos;  // 08
    std::uint32_t unk0C;                // 0C
    ReadFn*       _readFn;              // 10
    WriteFn*      _writeFn;             // 18
};
static_assert(sizeof(NiBinaryStream) == 0x20, "NiBinaryStream size");

// Partial view: the member after the stream position is left out.
class BSResourceNiBinaryStream : public NiBinaryStream
{
public:
    ~BSResourceNiBinaryStream() override;            // 00
    bool          good() const override;                 // 01
    void          seek(std::int32_t a_numBytes) override;  // 02
    std::uint32_t tell() const override;                 // 03
    void          get_info(BufferInfo& a_buf) override;  // 04
    void          set_endian_swap(bool a_doSwap) override;  // 05

    struct BufferType;

    // Writes bytes whose components are stored in the other byte order; without component sizes the bytes go out unchanged.
    std::uint32_t Functionf01a70(const void* a_buffer, std::uint32_t a_bytes, std::uint32_t* a_componentSizes, std::uint32_t a_numComponents);  // compared: 0xf01a70

    std::uint32_t Functionf018a0(const void* a_buffer, std::uint32_t a_bytes);  // callee at 0xf018a0; writes the bytes as they are; guess: gives the number of bytes written, although its merged unit declares no result

    BSResource::Stream* stream;     // 20
    BufferType*         buffer;     // 28
    std::uint64_t       streamPos;  // 30; 64 bits wide in this build, as the merged units of the class have it
};
static_assert(offsetof(BSResourceNiBinaryStream, streamPos) == 0x30, "BSResourceNiBinaryStream::streamPos offset");
