// Source exposure: mixed (the pinned image listing; names as in merged headers; through hkReferencedObject_af3a50.h, CommonLibSSE-NG declarations and CrashLogger PDB names).
// Code origin: original reconstruction from the pinned image listing; the fields follow the merged header bshavok/hkpSimulationIsland_b7b970.h.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// hkStackAllocator_bf6460, Allocate, Free, AllocateFromNewSlab, BlockFreeSlow, slabSize, current, end, firstNonLifoEnd, Get: GUESS(low) STANDIN; the thread's allocator of temporary blocks that are given back in reverse order
// unk00, unk14, a_block, a_numBytes, block, next, taken: GUESS(low)
#pragma once

#include <cstdint>

#include "hkReferencedObject_af3a50.h"

// Partial view of the stack allocator of a thread. Its address is what the thread's router slot holds.
class hkStackAllocator_bf6460
{
public:
    // The allocator of the calling thread.
    static hkStackAllocator_bf6460& Get() { return *static_cast<hkStackAllocator_bf6460*>(TlsGetValue(g_hkMemoryRouterTlsSlot)); }

    // Takes a block from the current slab, or from a new one.
    void* Allocate(std::int32_t a_numBytes)
    {
        char* block = current;
        char* next = block + a_numBytes;
        if (a_numBytes <= slabSize && next <= end) {
            current = next;
            return block;
        }
        return AllocateFromNewSlab(a_numBytes);
    }

    // The most recent block goes back at once.
    void Free(void* a_block, std::int32_t a_numBytes)
    {
        const std::int32_t taken = (a_numBytes + 15) & ~15;
        if (a_numBytes <= slabSize && static_cast<char*>(a_block) + taken == current && firstNonLifoEnd != a_block) {
            current = static_cast<char*>(a_block);
        } else {
            BlockFreeSlow(a_block, taken);
        }
    }

    void* AllocateFromNewSlab(std::int32_t a_numBytes);             // callee at 0xaa31a0
    void  BlockFreeSlow(void* a_block, std::int32_t a_numBytes);    // callee at 0xaa3430

    std::uint8_t  unk00[0x10];      // 00
    std::int32_t  slabSize;         // 10
    std::uint32_t unk14;            // 14
    char*         current;          // 18
    char*         end;              // 20
    void*         firstNonLifoEnd;  // 28
};
