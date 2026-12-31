// Source exposure: mixed (the pinned image listing; names and declarations from the sibling momusdigital/f4_decomp@ac7151ed through the included headers).
// Code origin: original reconstruction from the pinned image listing, except the two helpers named under Adapted bodies.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-noeh.json
// 0x11916c0 FreeBin_11a5ba0::Merge
// Adapted bodies: FreeBin_11a5ba0::Push and ListBin_1191880::Push, from the merged unmapped/support/FreeFunction_11920a0.cpp (this project)
#include "FreeBin_11a5ba0_11916c0.h"

namespace
{
    // The size of the free block that ends here, from where AllocBitSet1_11a5ba0::SetSize writes it.
    inline std::size_t GetSizeBefore(const void* end)
    {
        std::size_t size = static_cast<const std::uint32_t*>(end)[-1];
        if (size >= FreeBin_1192510::BinSize + 1) {
            size = static_cast<const std::size_t*>(end)[-2];
        }
        return size;
    }
}

// Counts a free block and files it in the list, or the tree, for its size.
inline void FreeBin_11a5ba0::Push(FreeNode_11a5ba0* node)
{
    const std::size_t size = FreeBin_1192510::GetSize(node);
    FreeBlocks += size;
    if (size <= FreeBin_1192510::BinSize) {
        ListBin1.Push(size - 1, reinterpret_cast<BinLNode_1192510*>(node));
    } else if (size <= 2 * FreeBin_1192510::BinSize) {
        ListBin2.Push(size - FreeBin_1192510::BinSize - 1, reinterpret_cast<BinLNode_1192510*>(node));
    } else {
        TreeBin1.Insert(reinterpret_cast<BinTNode*>(node));
    }
}

// Joins a freed block with the free blocks before and behind it, then files the result under its size.
void FreeBin_11a5ba0::Merge(FreeNode_11a5ba0* node, std::size_t shift, bool left, bool right)
{
    std::uint8_t* const block = reinterpret_cast<std::uint8_t*>(node);
    std::size_t         blocks = FreeBin_1192510::GetSize(block);
    std::uint8_t*       start = block;
    if (left) {
        std::uint8_t* const previous = start - (GetSizeBefore(start) << shift);
        blocks += FreeBin_1192510::GetSize(previous);
        Pull(previous);
        start = previous;
    }
    if (right) {
        std::uint8_t* const next = block + (FreeBin_1192510::GetSize(block) << shift);
        blocks += FreeBin_1192510::GetSize(next);
        Pull(next);
    }
    AllocBitSet1_11a5ba0::SetSize(start, blocks, shift);
    Push(reinterpret_cast<FreeNode_11a5ba0*>(start));
}
