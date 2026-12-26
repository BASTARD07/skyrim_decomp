// Source exposure: mixed (this project's unit for 0x1272850; the pinned image listing).
// Code origin: original, from the pinned image listing; the form follows that unit.
// SPDX-License-Identifier: CC0-1.0
// SharedItem_125e360, ItemPlace_125e360, ItemArray_125e360, ItemList_125e360: GUESS(low) STANDIN
// unk00, order, shared_ptr, a_at, at, a_other, begin, count, items, end, capacity, unk0C, FindLast, unk000, last, place: GUESS(low)
#pragma once

#include <cstdint>
#include <memory>

// An item that several owners share. A partial view.
struct SharedItem_125e360
{
    std::uint64_t unk00[15];  // 00
    std::int64_t  order;      // 78; guess: a time or a version
};

// The place of an item in the list.
class ItemPlace_125e360
{
public:
    explicit ItemPlace_125e360(const std::shared_ptr<SharedItem_125e360>* a_at) : at(a_at) {}

    const std::shared_ptr<SharedItem_125e360>& operator*() const { return *at; }

    ItemPlace_125e360& operator++()
    {
        ++at;
        return *this;
    }

    bool operator!=(const ItemPlace_125e360& a_other) const { return at != a_other.at; }

    const std::shared_ptr<SharedItem_125e360>* at;  // 00
};

// An array of such items.
struct ItemArray_125e360
{
    // The places of the first item and behind the last one; both empty without items.
    ItemPlace_125e360 begin() const
    {
        if (count == 0) {
            return ItemPlace_125e360(nullptr);
        }
        return ItemPlace_125e360(items);
    }

    ItemPlace_125e360 end() const
    {
        if (count == 0) {
            return ItemPlace_125e360(nullptr);
        }
        return ItemPlace_125e360(items + count);
    }

    std::shared_ptr<SharedItem_125e360>* items;     // 00
    std::uint32_t                        capacity;  // 08
    std::uint32_t                        unk0C;     // 0C
    std::uint32_t                        count;     // 10
};

// An object with such a list. A partial view.
class ItemList_125e360
{
public:
    std::shared_ptr<SharedItem_125e360> FindLast() const;  // compared: 0x125e360

    std::uint64_t     unk000[69];  // 000
    ItemArray_125e360 items;       // 228
};
