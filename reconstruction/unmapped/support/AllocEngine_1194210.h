// Source exposure: binary-analysis (the pinned image listing).
// Code origin: adapted from the merged units unmapped/support/FreeFunction_11940b0 (the reallocation within a segment) and unmapped/support/FreeFunction_1193d90 (the way from an address to its segment), checked against the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Adapted bodies: Allocator11940b0::Function11940b0, from unmapped/support/FreeFunction_11940b0.cpp; Function1193d90, from unmapped/support/FreeFunction_1193d90.cpp.
// AllocEngine_1194210: STANDIN GUESS(low); the class of the merged Allocator11940b0, which declares neither this function nor an inline body
// Realloc, ReallocInSegment, MoveBlock, FindSegment, a_segment, a_ptr, a_newSize, a_oldSize, a_size, a_alignShift, a_address, lvl1, lvl2, lvl3, lvl4, oldSize, alignedSize, kind, newPtr, resized: GUESS(low)
// Allocator11940b0, Segment11940b0: from FreeFunction_11940b0.h; Root1193d90, g_root33408b0: from FreeFunction_1193d90.h; labelled there
#pragma once

#include <algorithm>
#include <cstddef>
#include <cstdint>
#include <cstring>

#include "FreeFunction_1193d90.h"
#include "FreeFunction_11940b0.h"

// Finds the segment that an address lies in; each level of the table takes the next bits of the address.
inline Segment11940b0* FindSegment(std::uint64_t a_address)
{
    const Lvl1Node1193d90* const lvl1 = g_root33408b0[a_address >> 52].child08;
    const Lvl2Node1193d90* const lvl2 = lvl1[(a_address >> 40) & 0xFFF].child00;
    const Lvl3Node1193d90* const lvl3 = lvl2[(a_address >> 28) & 0xFFF].child00;
    void* const* const           lvl4 = lvl3[(a_address >> 20) & 0xFF].child00;
    return static_cast<Segment11940b0*>(lvl4[(a_address >> 12) & 0xFF]);
}

class AllocEngine_1194210 : public Allocator11940b0
{
public:
    // Reallocates a block to at least a_newSize bytes.
    void* Realloc(void* a_ptr, std::size_t a_newSize);  // compared: 0x1194210

private:
    // Moves a block to a new one with the given alignment, copies as much as both have room for, and frees the old one.
    // hot path: every reallocation that has to move a block comes through here; the image has the step in place for both kinds of segment
    __forceinline void* MoveBlock(Segment11940b0* a_segment, void* a_ptr, std::size_t a_oldSize, std::size_t a_size, std::size_t a_alignShift)
    {
        void* const newPtr = Alloc1193770(a_size, static_cast<std::size_t>(1) << a_alignShift);
        if (newPtr) {
            std::memcpy(newPtr, a_ptr, std::min(a_size, a_oldSize));
            Free1193bd0(a_segment, a_ptr);
        }
        return newPtr;
    }

    // Reallocates a block of a known segment; the merged Function11940b0 is the same step out of line.
    void* ReallocInSegment(Segment11940b0* a_segment, void* a_ptr, std::size_t a_newSize)
    {
        std::size_t oldSize = 0;
        if (a_newSize < kMinAllocSize_11940b0) {
            a_newSize = kMinAllocSize_11940b0;
        }
        const std::size_t alignedSize = (a_newSize + alignMask) & ~alignMask;

        const std::uint32_t kind = a_segment->kind;
        if (kind <= kMaxTinyKind_11940b0) {
            oldSize = static_cast<std::uint32_t>((kind + 1) << shift);
            if (alignedSize <= oldSize) {
                return a_ptr;
            }
            return MoveBlock(a_segment, a_ptr, oldSize, alignedSize, static_cast<std::size_t>(g_alignShiftTable_1ab79e0_11940b0[kind]) + shift);
        }

        if (kind == kLargeKind_11940b0) {
            void* const resized = TryResize11a6a60(&largeAlloc, a_segment, a_ptr, alignedSize, &oldSize);
            if (resized) {
                return resized;
            }
            return MoveBlock(a_segment, a_ptr, oldSize, alignedSize, GetAlignShift11a63d0(&largeAlloc, a_segment, a_ptr, oldSize));
        }

        return FallbackRealloc11955e0(a_segment, a_ptr, alignedSize);
    }
};
