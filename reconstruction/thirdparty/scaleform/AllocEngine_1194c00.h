// Source exposure: mixed (names and declarations from the sibling decompilation; the pinned image listing).
// Code origin: adapted from the sibling decompilation; adapted bodies are named in the .cpp.
// SPDX-License-Identifier: CC0-1.0
// AllocEngine_1194c00::allocSegmentLocked, AllocEngine, allocSegmentLocked, allocSegment, HeapSegment, RootLock, segType, dataSize, alignSize, bookkeepingSize, limHandlerOK: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0); body and declarations adapted from the file named in the .cpp; where the sibling only has an address, the name is chosen here
// AllocEngine_1194c00, Root_1194c00, HeapSegment_1194c00, unk00, g_root_1194c00: GUESS(low); a locked segment allocation
#pragma once

#include <cstddef>
#include <cstdint>
#include <Windows.h>

struct HeapSegment_1194c00;

// Partial view of the heap root: only its lock is known.
struct Root_1194c00
{
    std::uint8_t     unk00[0x888];  // 000
    CRITICAL_SECTION RootLock;      // 888
};

// g_root_1194c00: GUESS(low) STANDIN; the address of the root object is not recovered here
extern Root_1194c00* g_root_1194c00;

// Partial view of the allocation engine.
class AllocEngine_1194c00
{
public:
    HeapSegment_1194c00* allocSegmentLocked(unsigned a_segType, std::size_t a_dataSize, std::size_t a_alignSize,
                                            std::size_t a_bookkeepingSize, bool* a_limHandlerOK);
    HeapSegment_1194c00* allocSegment(unsigned a_segType, std::size_t a_dataSize, std::size_t a_alignSize,
                                      std::size_t a_bookkeepingSize, bool* a_limHandlerOK) noexcept;  // callee at 0x1194860
};
