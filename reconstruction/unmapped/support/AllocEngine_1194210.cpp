// Source exposure: binary-analysis (the pinned image listing).
// Code origin: adapted from the merged units unmapped/support/FreeFunction_11940b0 (the reallocation within a segment) and unmapped/support/FreeFunction_1193d90 (the way from an address to its segment), checked against the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x1194210 AllocEngine_1194210::Realloc
// CI hash: 0x1194210 ?Realloc@AllocEngine_1194210@@QEAAPEAXPEAX_K@Z
// Adapted bodies: Allocator11940b0::Function11940b0, from unmapped/support/FreeFunction_11940b0.cpp; Function1193d90, from unmapped/support/FreeFunction_1193d90.cpp.
#include "AllocEngine_1194210.h"

// Reallocates a block in the segment it lies in and returns the new address, or nullptr when there is no room.
void* AllocEngine_1194210::Realloc(void* a_ptr, std::size_t a_newSize)
{
    return ReallocInSegment(FindSegment(reinterpret_cast<std::uint64_t>(a_ptr)), a_ptr, a_newSize);
}
