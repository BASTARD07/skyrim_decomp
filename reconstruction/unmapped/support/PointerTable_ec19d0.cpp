// Source exposure: mixed (the pinned image listing; through the included headers, community headers and sibling symbol-file names).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0xec19d0 PointerTable::PointerTable
// CI hash: 0xec19d0 ??0PointerTable@@QEAA@I@Z
// Adapted bodies: none
#include "PointerTable_ec19d0.h"

// All pointers start null.
PointerTable::PointerTable(std::uint32_t a_count) :
    items(nullptr),
    count(a_count)
{
    if (a_count) {
        const std::size_t size = sizeof(void*) * a_count;
        items = static_cast<void**>(MemoryManager::Instance().Allocate(size, 0, false));
    } else {
        items = nullptr;
    }
    for (std::uint32_t i = 0; i < count; ++i) {
        void*& item = items[i];
        item = nullptr;
    }
}
