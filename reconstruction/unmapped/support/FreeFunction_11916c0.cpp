// Source exposure: mixed (community headers; the pinned image listing).
// Code origin: original; the listing and community declarations only
// SPDX-License-Identifier: CC0-1.0
// 0x11916c0 MergeFreeBlock_11916c0
// Adapted bodies: AddBlock and AddToBucket, from Function11920a0 in FreeFunction_11920a0.cpp (this project)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-noeh.json
#include "FreeFunction_11916c0.h"

namespace {
// The header of the block that starts here.
inline FreeBlock11920a0* HeaderAt(std::uint8_t* a_node)
{
    return reinterpret_cast<FreeBlock11920a0*>(a_node);
}

// The footer of the block that ends at the given place.
inline BlockFooter_11916c0& FooterBefore(std::uint8_t* a_end)
{
    return reinterpret_cast<BlockFooter_11916c0*>(a_end)[-1];
}

// The size of the block that starts here; sizes above 0x40 are in the wide field.
inline std::uint64_t CountAt(std::uint8_t* a_node)
{
    std::uint64_t count = HeaderAt(a_node)->blockCount;
    if (count >= 0x41) {
        count = HeaderAt(a_node)->largeCount;
    }
    return count;
}

// The size of the block that ends here.
inline std::uint64_t CountBefore(std::uint8_t* a_node)
{
    std::uint64_t count = FooterBefore(a_node).blockCount;
    if (count >= 0x41) {
        count = FooterBefore(a_node).largeCount;
    }
    return count;
}

// The block in front of this one.
inline std::uint8_t* PreviousNode(std::uint8_t* a_node, std::uint64_t a_shift)
{
    return a_node - (CountBefore(a_node) << a_shift);
}

// The block behind this one.
inline std::uint8_t* NextNode(std::uint8_t* a_node, std::uint64_t a_shift)
{
    return a_node + (CountAt(a_node) << a_shift);
}

// Writes the size to the start and to the end of a block.
inline void StoreCount(std::uint8_t* a_node, std::uint64_t a_shift, std::uint64_t a_count)
{
    std::uint8_t* const end = a_node + (a_count << a_shift);
    if (a_count < 0x41) {
        FooterBefore(end).blockCount = static_cast<std::uint32_t>(a_count);
        HeaderAt(a_node)->blockCount = static_cast<std::uint32_t>(a_count);
    } else {
        FooterBefore(end).blockCount = 0x41;
        HeaderAt(a_node)->blockCount = 0x41;
        FooterBefore(end).largeCount = a_count;
        HeaderAt(a_node)->largeCount = a_count;
    }
}

// Links a block at the head of the ring for its size and marks that ring as used.
inline void AddToBucket(BucketList11920a0& a_list, std::uint64_t a_index, FreeBlock11920a0* a_block)
{
    FreeBlock11920a0* head = a_list.heads[a_index];
    if (head != nullptr) {
        a_block->next = head;
        a_block->prev = head->prev;
        head->prev->next = a_block;
        head->prev = a_block;
    } else {
        a_block->prev = a_block;
        a_block->next = a_block;
    }
    a_list.heads[a_index] = a_block;
    a_list.mask |= (static_cast<std::uint64_t>(1) << a_index);
}

// Counts a block and puts it into the small, medium or large bin.
inline void AddBlock(FreePool11920a0* a_pool, std::uint8_t* a_node)
{
    const std::uint64_t count = CountAt(a_node);
    a_pool->totalBlocks += count;
    if (count <= 0x40) {
        AddToBucket(a_pool->smallBuckets, count - 1, HeaderAt(a_node));
    } else if (count <= 0x80) {
        AddToBucket(a_pool->mediumBuckets, count - 0x41, HeaderAt(a_node));
    } else {
        InsertLarge1192170(&a_pool->largeHead, HeaderAt(a_node));
    }
}
}  // namespace

// Joins a freed block with the free blocks before and after it and puts the result into the pool.
void MergeFreeBlock_11916c0(FreePool11920a0* a_pool, std::uint8_t* a_node, std::uint64_t a_shift, bool a_mergePrevious, bool a_mergeNext)
{
    std::uint64_t count = CountAt(a_node);
    std::uint8_t* start = a_node;
    if (a_mergePrevious) {
        std::uint8_t* const previous = PreviousNode(a_node, a_shift);
        count += CountAt(previous);
        RemoveBlock_1191880(a_pool, previous);
        start = previous;
    }
    if (a_mergeNext) {
        std::uint8_t* const next = NextNode(a_node, a_shift);
        count += CountAt(next);
        RemoveBlock_1191880(a_pool, next);
    }
    StoreCount(start, a_shift, count);
    AddBlock(a_pool, start);
}
