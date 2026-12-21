// Source exposure: mixed (community headers; the pinned image listing).
// Code origin: original; the pinned image listing only
// SPDX-License-Identifier: CC0-1.0
// 0xce6150 Functionce6150
// Adapted bodies: none
#include "FreeFunction_ce6150.h"

// guess: Insert node at the front of the circular doubly-linked bucket selected by 8-byte-rounded size.
void Functionce6150(BucketPoolCe6150* pool, BucketNodeCe6150* node, std::size_t size)
{
    const std::uint32_t index = static_cast<std::uint32_t>((size + 7) >> 3) - 1;
    BucketNodeCe6150*& slot = index < 0x42 ? pool->buckets[index] : pool->overflowBucket;
    if (slot != nullptr)
    {
        node->next = slot;
        node->prev = slot->prev;
        slot->prev->next = node;
        slot->prev = node;
        slot = node;
    }
    else
    {
        node->prev = node;
        node->next = node;
        slot = node;
    }
    ++pool->nodeCount;
}
