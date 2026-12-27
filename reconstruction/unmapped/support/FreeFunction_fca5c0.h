// Source exposure: mixed (pinned image listing; the counted base through the included NiPointer.h).
// Code origin: adapted from the merged twin 0x42a910 (unmapped/support/FreeFunction_42a910) and written from the pinned image listing.
// Adapted bodies: the classes and Function42a910 of unmapped/support/FreeFunction_42a910; NiRefObject::DecRefCount through the included header.
// SPDX-License-Identifier: CC0-1.0
// Functionfca5c0, Functionfd7110, RefObj_fca5c0, Item_fca5c0, Item_fd7110, Entry_fca5c0, Entry_fd7110, BaseTable_fca5c0, BaseTable_fd7110, Table_fca5c0, Table_fd7110: GUESS(low)
// Call_fcb460, Call_fd8650, Free_fcae50, Free_fd7d40, unk00, unk08, unk18, bits10, ref20, held28, item, next, capacity, freeCount, freeIdx, entries: GUESS(low)
// a_item, a_itemPtr, a_ptr, Release, observed, expected, desired, ClearEach, a_functor, a_freeMemory, entry, count, ClearItems, ClearAndFree, key, a_self: GUESS(low)
// DecRefCount, NiRefObject: from gamebryo/nimain/NiPointer.h, labelled there
#pragma once

#include <cstddef>
#include <cstdint>
#include <intrin.h>

#include "gamebryo/nimain/NiPointer.h"

void Call_fcb460(void* a_item, void** a_itemPtr);      // callee at 0xfcb460
void Free_fcae50(void* a_ptr);                         // callee at 0xfcae50
void Call_fd8650(void* a_item, void** a_itemPtr);      // callee at 0xfd8650
void Free_fd7d40(void* a_ptr);                         // callee at 0xfd7d40

class RefObj_fca5c0
{
public:
    virtual ~RefObj_fca5c0();  // +0x00

    // Drops one reference and deletes the object when it was the last.
    void Release()
    {
        long observed = bits10;
        long expected;
        long desired;
        do {
            expected = observed;
            desired = expected - 0x1000;
            // Preserve low tag bits while atomically decrementing the shared reference count.
            observed = _InterlockedCompareExchange(&bits10, desired, expected);
        } while (observed != expected);
        if ((static_cast<std::uint32_t>(desired) & 0xFFFFF000u) == 0u) {
            delete this;
        }
    }

    std::uint64_t unk08;   // 08
    // volatile: updated atomically via compare-exchange
    volatile long bits10;  // 10
};
static_assert(offsetof(RefObj_fca5c0, bits10) == 0x10, "RefObj_fca5c0::bits10 offset");

struct Item_fca5c0
{
    // Releases what the item holds.
    ~Item_fca5c0()
    {
        if (held28) {
            held28->DecRefCount();
        }
        if (ref20) {
            ref20->Release();
        }
    }

    std::uint64_t  unk00[4];  // 00..1F
    RefObj_fca5c0* ref20;     // 20
    NiRefObject* held28;     // 28
};
static_assert(offsetof(Item_fca5c0, ref20) == 0x20, "Item_fca5c0::ref20 offset");
static_assert(offsetof(Item_fca5c0, held28) == 0x28, "Item_fca5c0::held28 offset");
static_assert(sizeof(Item_fca5c0) == 0x30, "Item_fca5c0 size");

struct Entry_fca5c0
{
    Item_fca5c0*  item;  // 00
    Entry_fca5c0* next;  // 08
};
static_assert(sizeof(Entry_fca5c0) == 0x10, "Entry_fca5c0 size");

struct BaseTable_fca5c0
{
    // Hands every item to the functor, then frees the entries if asked to.
    template <class F>
    void ClearEach(F a_functor, bool a_freeMemory)
    {
        Entry_fca5c0* entry = entries;
        if (entry) {
            std::uint32_t count = capacity;
            while (count != 0u) {
                --count;
                if (entry->next) {
                    a_functor(entry->item);
                    entry->next = nullptr;
                }
                ++entry;
            }
            if (a_freeMemory) {
                Free_fcae50(entries);
                entries = nullptr;
                capacity = 0u;
            }
        } else {
            capacity = 0u;
        }
        freeCount = capacity;
        freeIdx = capacity;
    }

    std::uint32_t unk00[3];   // 00..0B
    std::uint32_t capacity;   // 0C
    std::uint32_t freeCount;  // 10
    std::uint32_t freeIdx;    // 14
    std::uint64_t unk18[2];   // 18..27
    Entry_fca5c0* entries;    // 28
};
static_assert(offsetof(BaseTable_fca5c0, capacity) == 0x0C, "BaseTable_fca5c0::capacity offset");
static_assert(offsetof(BaseTable_fca5c0, freeCount) == 0x10, "BaseTable_fca5c0::freeCount offset");
static_assert(offsetof(BaseTable_fca5c0, freeIdx) == 0x14, "BaseTable_fca5c0::freeIdx offset");
static_assert(offsetof(BaseTable_fca5c0, entries) == 0x28, "BaseTable_fca5c0::entries offset");

struct Table_fca5c0 : BaseTable_fca5c0
{
    // Deletes every item the table owns.
    void ClearItems()
    {
        ClearEach([](Item_fca5c0* a_item) { delete a_item; }, false);
    }

    // noexcept: destructor unwind state terminates on throw
    void ClearAndFree() noexcept
    {
        ClearEach(
            [](Item_fca5c0* a_item) {
                void* key = a_item;
                Call_fcb460(key, &key);
            },
            true);
        capacity = 0u;
        freeCount = 0u;
        freeIdx = 0u;
    }
};

// noexcept: destructor unwind state terminates on throw
void Functionfca5c0(Table_fca5c0* a_self) noexcept;  // compared: 0xfca5c0

struct Item_fd7110
{
    // Releases what the item holds.
    ~Item_fd7110()
    {
        if (held28) {
            held28->DecRefCount();
        }
        if (ref20) {
            ref20->Release();
        }
    }

    std::uint64_t  unk00[4];  // 00..1F
    RefObj_fca5c0* ref20;     // 20
    NiRefObject* held28;     // 28
};
static_assert(offsetof(Item_fd7110, ref20) == 0x20, "Item_fd7110::ref20 offset");
static_assert(offsetof(Item_fd7110, held28) == 0x28, "Item_fd7110::held28 offset");
static_assert(sizeof(Item_fd7110) == 0x30, "Item_fd7110 size");

struct Entry_fd7110
{
    Item_fd7110*  item;  // 00
    Entry_fd7110* next;  // 08
};
static_assert(sizeof(Entry_fd7110) == 0x10, "Entry_fd7110 size");

struct BaseTable_fd7110
{
    // Hands every item to the functor, then frees the entries if asked to.
    template <class F>
    void ClearEach(F a_functor, bool a_freeMemory)
    {
        Entry_fd7110* entry = entries;
        if (entry) {
            std::uint32_t count = capacity;
            while (count != 0u) {
                --count;
                if (entry->next) {
                    a_functor(entry->item);
                    entry->next = nullptr;
                }
                ++entry;
            }
            if (a_freeMemory) {
                Free_fd7d40(entries);
                entries = nullptr;
                capacity = 0u;
            }
        } else {
            capacity = 0u;
        }
        freeCount = capacity;
        freeIdx = capacity;
    }

    std::uint32_t unk00[3];   // 00..0B
    std::uint32_t capacity;   // 0C
    std::uint32_t freeCount;  // 10
    std::uint32_t freeIdx;    // 14
    std::uint64_t unk18[2];   // 18..27
    Entry_fd7110* entries;    // 28
};
static_assert(offsetof(BaseTable_fd7110, capacity) == 0x0C, "BaseTable_fd7110::capacity offset");
static_assert(offsetof(BaseTable_fd7110, freeCount) == 0x10, "BaseTable_fd7110::freeCount offset");
static_assert(offsetof(BaseTable_fd7110, freeIdx) == 0x14, "BaseTable_fd7110::freeIdx offset");
static_assert(offsetof(BaseTable_fd7110, entries) == 0x28, "BaseTable_fd7110::entries offset");

struct Table_fd7110 : BaseTable_fd7110
{
    // Deletes every item the table owns.
    void ClearItems()
    {
        ClearEach([](Item_fd7110* a_item) { delete a_item; }, false);
    }

    // noexcept: destructor unwind state terminates on throw
    void ClearAndFree() noexcept
    {
        ClearEach(
            [](Item_fd7110* a_item) {
                void* key = a_item;
                Call_fd8650(key, &key);
            },
            true);
        capacity = 0u;
        freeCount = 0u;
        freeIdx = 0u;
    }
};

// noexcept: destructor unwind state terminates on throw
void Functionfd7110(Table_fd7110* a_self) noexcept;  // compared: 0xfd7110
