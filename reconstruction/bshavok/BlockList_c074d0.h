// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Adapted bodies: none.
// BlockList_c074d0, RemoveAll, Remove, kElementSize, used, freeElements, blocks, unk03, BlockArray_c074d0, IsEmpty, GetLast, data, size, a_element, a_first, a_second, lastBlock, usedByElements: GUESS(low)
#pragma once

#include <cstdint>

// The blocks of a list.
struct BlockArray_c074d0
{
    bool  IsEmpty() const { return size == 0; }
    char* GetLast() const { return data[size - 1]; }

    char**       data;  // 00
    std::int32_t size;  // 08
};

// Elements of the same size in blocks of memory. Partial view.
class BlockList_c074d0
{
public:
    // Takes one element away; the two others are handed through.
    void Remove(char* a_element, void* a_first, void* a_second);  // callee at 0xc058e0

    // Takes elements away until no block is left.
    void RemoveAll(void* a_first, void* a_second);  // compared: 0xc074d0

    std::uint16_t     used;          // 00
    std::uint8_t      freeElements;  // 02
    std::uint8_t      unk03[0x5];    // 03
    BlockArray_c074d0 blocks;        // 08
};
