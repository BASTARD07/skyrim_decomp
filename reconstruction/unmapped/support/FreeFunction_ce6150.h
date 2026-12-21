// Source exposure: mixed (community headers; the pinned image listing).
// Code origin: original; the pinned image listing only
// SPDX-License-Identifier: CC0-1.0
// Functionce6150, BucketNodeCe6150, BucketPoolCe6150: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

struct BucketNodeCe6150
{
    std::uint64_t unk00;     // 00
    BucketNodeCe6150* prev;  // 08
    BucketNodeCe6150* next;  // 10
};
static_assert(offsetof(BucketNodeCe6150, prev) == 0x08, "BucketNodeCe6150::prev offset");
static_assert(offsetof(BucketNodeCe6150, next) == 0x10, "BucketNodeCe6150::next offset");

struct BucketPoolCe6150
{
    std::uint8_t unk00[0x38];          // 000
    BucketNodeCe6150* buckets[0x42];   // 038 (0x210 bytes)
    BucketNodeCe6150* overflowBucket;  // 248
    std::uint8_t unk250[0x40];         // 250
    std::uint32_t nodeCount;           // 290
};
static_assert(offsetof(BucketPoolCe6150, buckets) == 0x38, "BucketPoolCe6150::buckets offset");
static_assert(offsetof(BucketPoolCe6150, overflowBucket) == 0x248, "BucketPoolCe6150::overflowBucket offset");
static_assert(offsetof(BucketPoolCe6150, nodeCount) == 0x290, "BucketPoolCe6150::nodeCount offset");

void Functionce6150(BucketPoolCe6150* pool, BucketNodeCe6150* node, std::size_t size);  // compared: 0xce6150
