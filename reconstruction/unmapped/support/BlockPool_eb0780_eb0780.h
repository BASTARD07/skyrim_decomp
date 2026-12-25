// Source exposure: mixed (the pinned image listing; through the included headers, community headers and sibling symbol-file names).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// BlockPool_eb0780, Initialize, a_itemSize, count, itemSize, itemsPerBlock, kBlockBytes, kItemsOfLargeBlock, kMaximumItems, unk10, unk18, unk20, unk28: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

class BlockPool_eb0780
{
public:
    static constexpr std::size_t kBlockBytes = 0x6400;
    static constexpr std::size_t kMaximumItems = 0xFF;
    static constexpr std::size_t kItemsOfLargeBlock = 8;

    // Empties the pool and works out how many items of a size fit in a block.
    void Initialize(std::size_t a_itemSize);  // compared: 0xeb0780

    std::size_t   itemSize;       // 00
    std::uint8_t  itemsPerBlock;  // 08
    void*         unk10;          // 10
    void*         unk18;          // 18
    void*         unk20;          // 20
    void*         unk28;          // 28
};
