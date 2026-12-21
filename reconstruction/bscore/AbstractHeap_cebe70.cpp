// Source exposure: mixed (community declarations, CrashLogger PDB declarations, and the pinned image listing).
// Code origin: original reconstruction written from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0xcebe70 AbstractHeap::ctor
// Adapted bodies: none
#include "AbstractHeap_cebe70.h"

// Initializes the abstract heap descriptor, critical section, sizing limits, and empty block bookkeeping.
AbstractHeap::AbstractHeap(
    std::size_t a_memHeapSize,
    std::size_t a_initialSize,
    const char* a_name,
    std::uint32_t a_pageSize,
    bool a_supportsSwapping,
    bool a_allowDecommits)
    : name(a_name)
    , pageSize(a_pageSize)
    , memHeapSize(a_memHeapSize)
    , initialSize(a_initialSize)
    , currentSize(a_initialSize)
    , wastedMemory(0)
    , memAllocated(0)
    , memAllocatedHigh(0)
    , blockMemAllocated(0)
    , memHeap(nullptr)
    , numBlocks(0)
    , blockHead(nullptr)
    , blockTail(nullptr)
    , numFreeBlocks(0)
    , allowDecommits(a_allowDecommits)
    , supportsSwapping(a_supportsSwapping)
{
    pageSizeFlag = 0;
    minFreeBlockSize = 0x30;
}
