// Source exposure: mixed (community headers; the pinned image listing).
// Code origin: original; the listing and community declarations only
// SPDX-License-Identifier: CC0-1.0
// MergeFreeBlock_11916c0, a_pool, a_node, a_shift, a_mergePrevious, a_mergeNext: GUESS(low)
// BlockFooter_11916c0, unk08: GUESS(low) STANDIN
// RemoveBlock_1191880: GUESS(low) STANDIN; the function that thirdparty/scaleform/FreeBin_1191880.h has as Pull, declared here for this pool type
// HeaderAt, FooterBefore, CountAt, CountBefore, PreviousNode, NextNode, StoreCount, AddToBucket, AddBlock: GUESS(low)
// FreeBlock11920a0, BucketList11920a0, FreePool11920a0, InsertLarge1192170, blockCount, largeCount: from FreeFunction_11920a0.h, labelled there
#pragma once

#include <cstddef>
#include <cstdint>

#include "FreeFunction_11920a0.h"

// The end of a free block repeats its size, so that the block behind it can find its start.
struct BlockFooter_11916c0
{
    std::uint64_t largeCount;  // 00
    std::uint32_t unk08;       // 08
    std::uint32_t blockCount;  // 0C
};
static_assert(offsetof(BlockFooter_11916c0, blockCount) == 0x0C, "BlockFooter_11916c0::blockCount offset");
static_assert(sizeof(BlockFooter_11916c0) == 0x10, "BlockFooter_11916c0 size");

void RemoveBlock_1191880(FreePool11920a0* a_pool, std::uint8_t* a_node);  // external: 0x1191880

void MergeFreeBlock_11916c0(FreePool11920a0* a_pool, std::uint8_t* a_node, std::uint64_t a_shift, bool a_mergePrevious, bool a_mergeNext);  // compared: 0x11916c0
