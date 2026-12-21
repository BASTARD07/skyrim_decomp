// Source exposure: mixed (community headers; compared functions from the pinned image).
// Code origin: original reconstruction from the local instruction listing.
// SPDX-License-Identifier: CC0-1.0
// hkPooledAllocator: CRASHLOGGER_PDB(59818@2026.10.24)
// hkPooledAllocator::blockFree_140B9ADE0: CRASHLOGGER_PDB(59818@2026.10.24)
// hkMemoryAllocator, FreeList, totalMemSize, currentMemSize, allocator, largeBlockThreshold, freeList: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

class hkMemoryAllocator
{
public:
    virtual ~hkMemoryAllocator();                            // 00
    virtual void* blockAlloc(std::int32_t a_numBytes);       // 01
    virtual void blockFree(void* a_p, std::int32_t a_bytes); // 02 (offset 0x10)
};

class hkFreeList
{
public:
    void free(void* a_p);  // external
};

class hkPooledAllocator
{
public:
    void blockFree(void* a_p, std::int32_t a_numBytes);  // compared: 0xc76e80

    std::uint8_t pad00[0x14];          // 00
    std::int32_t totalMemSize;         // 14
    std::int32_t currentMemSize;       // 18
    std::uint8_t pad1C[0x0C];          // 1C
    hkMemoryAllocator* allocator;      // 28
    std::uint8_t pad30[0x08];          // 30
    std::int32_t largeBlockThreshold;  // 38
    std::uint8_t pad3C[0x04];          // 3C
    hkFreeList freeList;               // 40
};
static_assert(offsetof(hkPooledAllocator, totalMemSize) == 0x14, "totalMemSize offset");
static_assert(offsetof(hkPooledAllocator, currentMemSize) == 0x18, "currentMemSize offset");
static_assert(offsetof(hkPooledAllocator, allocator) == 0x28, "allocator offset");
static_assert(offsetof(hkPooledAllocator, largeBlockThreshold) == 0x38, "largeBlockThreshold offset");
static_assert(offsetof(hkPooledAllocator, freeList) == 0x40, "freeList offset");
