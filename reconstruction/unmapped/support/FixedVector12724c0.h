// Source exposure: mixed (CrashLogger PDB name; the pinned image listing).
// Code origin: reconstruction written from the pinned image listing; a twin of 0x1347620 (unmapped/support/FixedVector1347620.cpp, pull request 3682)
// SPDX-License-Identifier: CC0-1.0
// FixedVector12724c0: CRASHLOGGER_PDB(59818@2026.10.24); an instance of bnet::_impl::FixedVector there
// moveToHeap, local, heap, count, Item12724c0, a_capacity: GUESS(low); the item type is unknown
#pragma once

#include <cstddef>
#include <vector>

struct Item12724c0;

// Keeps a few elements in place and moves them to the heap when more are added.
class FixedVector12724c0
{
public:
    void moveToHeap(std::size_t a_capacity);  // compared: 0x12724c0

    // The places for the elements follow the object; how many there are is not known here.
    Item12724c0** local()
    {
        return reinterpret_cast<Item12724c0**>(this + 1);
    }

    // guess: the default allocator stands in for the original one, which uses the shared allocation functions.
    std::vector<Item12724c0*> heap;  // 00
    std::size_t count;            // 18
};
static_assert(offsetof(FixedVector12724c0, count) == 0x18, "FixedVector12724c0::count offset");
static_assert(sizeof(FixedVector12724c0) == 0x20, "the elements start at 0x20");
