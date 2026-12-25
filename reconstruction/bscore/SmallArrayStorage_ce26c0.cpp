// Source exposure: mixed (names and declarations from the sibling decompilation; the pinned image listing; community headers; through MemoryManager.h, sibling symbol-file names).
// Code origin: adapted from the sibling decompilation; adapted bodies: SmallArrayStorage_ce26c0::Reserve.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2.json
// 0xce26c0 SmallArrayStorage_ce26c0::Reserve
// CI hash: 0xce26c0 ?Reserve@SmallArrayStorage_ce26c0@@QEAA_NIII@Z
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_141b10000_1_o2.cpp:408
// Adapted bodies: SmallArrayStorage_ce26c0::Reserve.
#include "SmallArrayStorage_ce26c0.h"

#include "MemoryManager.h"

// Makes room for a number of elements. Memory from the heap is only taken when they do not fit in the array itself.
bool SmallArrayStorage_ce26c0::Reserve(std::uint32_t a_minimum, std::uint32_t a_elementSize, std::uint32_t a_internalSize)
{
    bool result = true;
    if (a_minimum * a_elementSize <= a_internalSize) {
        allocSize = a_internalSize / a_elementSize;
    } else {
        std::uint32_t newSize = (16 + a_elementSize - 1) / a_elementSize;
        if (a_minimum > newSize) {
            newSize = a_minimum;
        }
        const std::uint32_t bytes = newSize * a_elementSize;
        void* memory = MemoryManager::Instance().Allocate(bytes, 0, false);
        buffer.heapBuffer = memory;
        if (memory) {
            allocSize = newSize;
            usingInternalBuffer = 0;
        } else {
            result = false;
        }
    }
    return result;
}
