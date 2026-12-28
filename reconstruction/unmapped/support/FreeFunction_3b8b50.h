// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Function3b8b50, Item_3b8b50, FormArray_3b8b50, Pair_3b8b50, Entry_3b8b50, Table_3b8b50, Owner_3b8b50: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

struct Item_3b8b50
{
    virtual ~Item_3b8b50();
};

struct FormArray_3b8b50
{
    Item_3b8b50* GetAt_24aee0(std::uint32_t a_index) const;  // callee at 0x24aee0

    void RemoveAll()
    {
        for (std::uint32_t i = 0u; i < size14; ++i) {
            items08[i] = nullptr;
        }
        size14 = 0u;
        usedSize18 = 0u;
    }

    void*         vtable00;    // 00
    Item_3b8b50** items08;     // 08
    std::uint32_t capacity10;  // 10
    std::uint32_t size14;      // 14
    std::uint32_t usedSize18;  // 18
    std::uint32_t growBy1C;    // 1C
};
static_assert(sizeof(FormArray_3b8b50) == 0x20, "FormArray_3b8b50 size");
static_assert(offsetof(FormArray_3b8b50, items08) == 0x08, "items08 offset");
static_assert(offsetof(FormArray_3b8b50, size14) == 0x14, "size14 offset");

struct Pair_3b8b50
{
    FormArray_3b8b50 first00;   // 00
    FormArray_3b8b50 second20;  // 20
};
static_assert(offsetof(Pair_3b8b50, second20) == 0x20, "second20 offset");

struct Entry_3b8b50
{
    std::uint64_t key00;    // 00
    Pair_3b8b50*  value08;  // 08
    Entry_3b8b50* next10;   // 10
};
static_assert(sizeof(Entry_3b8b50) == 0x18, "Entry_3b8b50 size");
static_assert(offsetof(Entry_3b8b50, value08) == 0x08, "value08 offset");
static_assert(offsetof(Entry_3b8b50, next10) == 0x10, "next10 offset");

struct Table_3b8b50
{
    struct Iterator
    {
        Iterator()
            : cur(nullptr)
            , end(nullptr)
        {
        }

        Iterator(Entry_3b8b50* a_cur, Entry_3b8b50* a_end)
            : cur(a_cur)
            , end(a_end)
        {
        }

        Iterator& operator++()
        {
            do {
                ++cur;
            } while (cur < end && cur->next10 == nullptr);
            return *this;
        }

        Entry_3b8b50* cur;
        Entry_3b8b50* end;
    };

    static Entry_3b8b50* FindUsed(Entry_3b8b50* a_first, Entry_3b8b50* a_last)
    {
        bool          found = false;
        Entry_3b8b50* entry = a_first;
        while (!found && entry < a_last) {
            if (entry->next10 != nullptr) {
                found = true;
            } else {
                ++entry;
            }
        }
        return entry;
    }

    Iterator Begin() const
    {
        Iterator      first;
        Entry_3b8b50* start = entries20;
        if (start != nullptr) {
            Entry_3b8b50* const last = start + capacity04;
            first = Iterator(FindUsed(start, last), last);
        }
        return first;
    }

    Entry_3b8b50* End() const
    {
        return entries20 != nullptr ? entries20 + capacity04 : nullptr;
    }

    std::uint32_t unk00;       // 00
    std::uint32_t capacity04;  // 04
    std::uint8_t  unk08[0x18]; // 08
    Entry_3b8b50* entries20;   // 20
};
static_assert(offsetof(Table_3b8b50, capacity04) == 0x04, "capacity04 offset");
static_assert(offsetof(Table_3b8b50, entries20) == 0x20, "entries20 offset");

struct Owner_3b8b50
{
    std::uint8_t unk00[0x10];  // 00
    Table_3b8b50 table10;      // 10
};
static_assert(offsetof(Owner_3b8b50, table10) == 0x10, "table10 offset");

void Function3b8b50(Owner_3b8b50* a_owner);  // compared: 0x3b8b50
