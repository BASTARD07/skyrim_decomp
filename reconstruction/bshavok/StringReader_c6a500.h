// Source exposure: mixed (the pinned image listing; through hkArray_ab2a50.h, the sources named there; FNV and FO3 sources that the origin check names, not opened while drafting).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// hkMemoryRouter, unk00, heap, g_memoryRouterTlsSlot, GetMemoryRouter, AllocateBlock, ReaderStream, Read, StringReader, ReadString, ReadLength, stream, unk09, strings: GUESS(low); offsets and sizes are from the listing
// Sibling source: momusdigital/fnv_decomp@2b07cb3e src/staging/blk_00cc0000_o2.cpp:14123 resembles GetMemoryRouter (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f3_decomp@f5bac1b5 src/f3staging/f3blk_00a60000_o2_2.cpp:2115 resembles GetMemoryRouter (not opened while drafting; nothing was adapted from it; CC0-1.0)
// ReadInt, ReadClass, world, unk30, classes: GUESS(low); offsets are from the listing of 0xc69a30
#pragma once

#include <cstddef>
#include <cstdint>

#include "hkArray_ab2a50.h"

struct hkMemoryRouter
{
    std::uint8_t       unk00[0x58];  // 00
    hkMemoryAllocator* heap;         // 58
};
extern "C" __declspec(dllimport) void* __stdcall TlsGetValue(unsigned long a_index);
extern std::uint32_t g_memoryRouterTlsSlot;

// The allocators of the running thread.
inline hkMemoryRouter& GetMemoryRouter()
{
    return *static_cast<hkMemoryRouter*>(TlsGetValue(g_memoryRouterTlsSlot));
}
void* AllocateBlock(hkMemoryAllocator* a_allocator, std::int32_t a_numBytes);  // callee at 0xaa3a10
struct ReaderStream
{
    std::int32_t Read(void* a_buffer, std::int32_t a_numBytes);  // callee at 0xcc06e0
};

enum class hkResult : std::int32_t;

class StringReader
{
public:
    char* ReadString();
    std::int32_t ReadInt();     // callee at 0xc685d0
    hkResult ReadClass();  // compared: 0xc69a30
    std::int32_t ReadLength();  // callee at 0xc68470

    std::uint64_t  unk00;        // 00
    ReaderStream   stream;       // 08
    std::uint8_t   unk09[0x1F];  // 09
    class hkDataWorld* world;  // 28
    std::uint64_t  unk30;        // 30
    hkArray<class hkDataClassImpl*> classes;  // 38
    hkArray<char*> strings;      // 48
};
