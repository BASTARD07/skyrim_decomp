// Source exposure: mixed (the pinned image listing; community declarations through the included header).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Adapted bodies: none.
// Owner1212860, Function1212860, Item1212860, ItemPointer1212860, ItemArray1212860, ItemList1212860, ItemPart1212860, refCount, list, isStopped, part, item, held, unk00, unk0C, unk08, lock, items, data, size, GetData, Clear, DestroyItems, a_items, a_count, a_release, guard: GUESS(low) STANDIN; the object of the merged Owner1212790_1212790.h, whose items have no destructor
// BSSpinLock, BSSpinLockGuard: from the included headers, labelled there
#pragma once

#include <cstddef>
#include <cstdint>
#include <intrin.h>

#include "bscore/BSSpinLockGuard_199fa0.h"

// The small array at the start of an item; the merged bscore/BSTSmallArray_19aa30.h has the destructor.
struct ItemList1212860
{
    ~ItemList1212860();  // callee at 0x1212bf0

    std::uint64_t unk00[0x56];  // 00
};

// The last part of an item.
struct ItemPart1212860
{
    ~ItemPart1212860();  // callee at 0x11b6ab0

    std::uint64_t unk00[7];  // 00
};

// An item that several owners share.
struct Item1212860
{
    // volatile: changed by several threads through the interlocked intrinsics
    volatile long   refCount;   // 000
    ItemList1212860 list;       // 008
    std::uint32_t   isStopped;  // 2B8, guess: set on every item before the owner lets go of it
    ItemPart1212860 part;       // 2C0
};
static_assert(sizeof(Item1212860) == 0x2F8, "Item1212860 size");

// Holds one reference to an item.
struct ItemPointer1212860
{
    // The last holder deletes the item.
    ~ItemPointer1212860()
    {
        Item1212860* held = item;
        // atomic: the count is shared between threads
        if (held && _InterlockedDecrement(&held->refCount) == 0) {
            delete held;
        }
    }

    Item1212860* item;  // 00
};

// The engine's array of such pointers.
class ItemArray1212860
{
public:
    ItemPointer1212860* GetData() const { return data; }

    // Releases all items and keeps the block. The callback, when given, stands in for the release.
    void Clear(void (*a_release)(ItemPointer1212860*, std::uint32_t) = nullptr)
    {
        if (data) {
            if (a_release) {
                a_release(data, size);
            } else {
                DestroyItems(data, size);
            }
            size = 0;
        }
    }

    // Ends all items, the first one first.
    static void DestroyItems(ItemPointer1212860* a_items, std::uint32_t a_count)
    {
        for (std::uint32_t i = 0; i < a_count; ++i) {
            a_items[i].~ItemPointer1212860();
        }
    }

    ItemPointer1212860* data;   // 00
    std::uint64_t       unk08;  // 08
    std::uint32_t       size;   // 10
};
static_assert(sizeof(ItemArray1212860) == 0x18, "ItemArray1212860 size");

// The class is not known.
class Owner1212860
{
public:
    // Marks all items and lets go of them.
    void Function1212860();  // compared: 0x1212860

    std::uint32_t    unk00;  // 00
    BSSpinLock       lock;   // 04
    std::uint32_t    unk0C;  // 0C
    ItemArray1212860 items;  // 10
};
static_assert(offsetof(Owner1212860, lock) == 0x4, "Owner1212860::lock offset");
static_assert(offsetof(Owner1212860, items) == 0x10, "Owner1212860::items offset");
