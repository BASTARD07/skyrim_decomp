// SPDX-License-Identifier: CC0-1.0
// Source exposure: mixed (CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// NiStandardAllocator, NiStandardAllocator::Reallocate: CRASHLOGGER_PDB(59818@2026.10.24)
// NiStandardAllocatorHeader, NiStandardAllocatorCopy, NiStandardAllocatorResize, size, NiStandardAllocator::~NiStandardAllocator, NiStandardAllocator::requestBlock, NiStandardAllocator::release: GUESS(low)
// accurate, alignment, block, bytes, event, file, function, header, line, memory, newSize, oldSize, prefixed, result, stored: GUESS(low) STANDIN; placeholder names
#pragma once

#include <cstddef>
#include <cstdint>

struct NiStandardAllocatorHeader
{
    std::uint32_t size;  // 00: the size of the whole block, header included
};

class NiStandardAllocator
{
public:
    virtual ~NiStandardAllocator();
    virtual void* requestBlock(std::size_t&, std::size_t&, unsigned, bool, const char*, int, const char*);
    virtual void release(void*, unsigned, std::size_t);
    virtual void* Reallocate(unsigned char* memory, std::size_t& size, std::size_t& alignment,
        unsigned int event, bool accurate, std::size_t oldSize, const char* file, int line, const char* function);
};

void NiStandardAllocatorCopy(void*, const void*, std::size_t);
void* NiStandardAllocatorResize(void*, std::size_t, std::size_t);
