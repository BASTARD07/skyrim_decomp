// Source exposure: mixed (the pinned image listing; the declarations of the included unmapped/support/Element14511d0.h, unmapped/support/Element1451890.h, unmapped/support/GrowingText.h, unmapped/support/GrowthAllocator.h, unmapped/support/TextRecord13fb1e0.h and unmapped/support/TextRecord1452890.h, which carry their own credits; the merged units named under Adapted bodies).
// Code origin: the bodies named under Adapted bodies are adapted from merged units; the rest is read from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// TextRecord1452cc0, MovableList1452cc0, Item1452cc0, OptionalNumber1452cc0, hasValue, value: GUESS(low) STANDIN; the original names are unknown
// clear, destroyLocal, moveLocal, local, heap, count, storage: GUESS(low); as the members of these names in the two merged lists below
// entries000, unk720, unk728, text730, text7A0, text800, text860, unk8C0, text8C8, text930, textAE0, itemsB28, textBA8, itemsC90, listF48, itemsF60, unk1568, unk1570, unk1578, unk1588, unk1590, unk1591, text000, text048, a_other: GUESS(low)
// Entry1452890: from unmapped/support/TextRecord1452890.h, labelled there
// MovableVector1390360, RecordText1364860: from unmapped/support/TextRecord13fb1e0.h, labelled there
// Element1451890, Element14511d0, GrowingText, GrowthAllocator: from the headers of these names in unmapped/support, labelled there
// Adapted bodies: the move of MovableList1452cc0, from MovableVector1390360 (reconstruction/unmapped/support/TextRecord13fb1e0.h); its clear and destroyLocal, from bnet::impl::FixedVector (reconstruction/unmapped/support/FixedVector_1404890.h); the move of OptionalNumber1452cc0, from OptionalValue143d140 (reconstruction/unmapped/support/TextRecord143d140.h); the defaulted move of TextRecord1452cc0, from TextRecord1452890 (reconstruction/unmapped/support/TextRecord1452890.cpp).
#pragma once

#include <cstddef>
#include <cstdint>
#include <type_traits>
#include <utility>
#include <vector>

#include "Element14511d0.h"
#include "Element1451890.h"
#include "GrowingText.h"
#include "GrowthAllocator.h"
#include "TextRecord13fb1e0.h"
#include "TextRecord1452890.h"

// Keeps up to N items in place, and more than that in a heap block. The merged FixedVector has no move, and the merged
// MovableVector1390360 forgets the items it keeps in place without destroying them; the items here have texts and lists.
template <class T, std::size_t N>
class MovableList1452cc0
{
public:
    // Takes the items of a_other and leaves it empty.
    // noexcept: the terminate state in the exception data of 0x1452cc0; that move is defaulted, so the moves of its members cannot throw either.
    MovableList1452cc0(MovableList1452cc0&& a_other) noexcept :
        count(0)
    {
        *this = std::move(a_other);
    }

    // Destroys the items, wherever they are.
    ~MovableList1452cc0() { clear(); }

    // Drops the items held so far, then moves the ones a_other keeps in place, or takes over its heap block.
    MovableList1452cc0& operator=(MovableList1452cc0&& a_other)
    {
        clear();
        if (a_other.heap.empty())
        {
            moveLocal(a_other);
            count = a_other.count;
            a_other.clear();
        }
        else
        {
            heap = std::move(a_other.heap);
            count = a_other.count;
            a_other.count = 0;
        }
        return *this;
    }

    // Destroys all items, wherever they are.
    void clear()  // callee at 0x14566a0 (itemsF60)
    {
        if (heap.empty())
        {
            destroyLocal();
        }
        else
        {
            heap.clear();
        }
        count = 0;
    }

    // Destroys the items held in place.
    void destroyLocal()  // callees at 0x1453de0 (itemsB28) and 0x1453e60 (itemsC90)
    {
        for (std::size_t i = 0; i < count; ++i)
        {
            local()[i].~T();
        }
    }

    // Moves the items a_other keeps in place to the places here, with the allocator's own step for making an item.
    void moveLocal(MovableList1452cc0& a_other)
    {
        for (std::size_t i = 0; i < a_other.count; ++i)
        {
            heap.get_allocator().construct(&local()[i], std::move(a_other.local()[i]));
        }
    }

    // Returns the items held in place.
    T* local() { return reinterpret_cast<T*>(storage); }

    std::vector<T, GrowthAllocator<T>>            heap;        // 00
    std::size_t                                   count;       // 18
    std::aligned_storage_t<sizeof(T), alignof(T)> storage[N];  // 20
};

// An item with a short and a long text.
struct Item1452cc0
{
    Item1452cc0(Item1452cc0&& a_other) = default;
    ~Item1452cc0();  // callee at 0x1453380, declared only

    GrowingText<40>  text000;  // 000
    GrowingText<400> text048;  // 048
};
static_assert(sizeof(Item1452cc0) == 0x1F8, "Item1452cc0 size");

static_assert(sizeof(MovableList1452cc0<Element1451890, 1>) == 0x80, "MovableList1452cc0<Element1451890, 1> size");
static_assert(sizeof(MovableList1452cc0<Element14511d0, 1>) == 0x2B8, "MovableList1452cc0<Element14511d0, 1> size");
static_assert(sizeof(MovableList1452cc0<Item1452cc0, 3>) == 0x608, "MovableList1452cc0<Item1452cc0, 3> size");

// A number that may be missing. The merged OptionalValue143d140 is the same class, but its header cannot stand beside
// TextRecord13fb1e0.h: both declare RecordText1364860 and MovableVector1390360.
template <class T>
class OptionalNumber1452cc0
{
public:
    // Takes the number of a_other, if there is one, and leaves it without.
    // noexcept: the terminate state in the exception data of 0x1452cc0; that move is defaulted, so the moves of its members cannot throw either.
    OptionalNumber1452cc0(OptionalNumber1452cc0&& a_other) noexcept :
        hasValue(a_other.hasValue)
    {
        if (a_other.hasValue) {
            value = a_other.value;
            a_other.hasValue = false;
        }
    }

    T    value;     // 00
    bool hasValue;  // the byte after the number
};

// Texts, numbers and lists.
class TextRecord1452cc0
{
public:
    // noexcept: the terminate state in the exception data of 0x1452cc0 marks it as a function that cannot throw.
    TextRecord1452cc0(TextRecord1452cc0&& a_other) noexcept;  // compared: 0x1452cc0

    MovableVector1390360<Entry1452890, 2> entries000;  // 0000
    std::uint64_t                         unk720;      // 0720
    std::uint64_t                         unk728;      // 0728
    GrowingText<80>                       text730;     // 0730
    GrowingText<64>                       text7A0;     // 07A0
    GrowingText<64>                       text800;     // 0800
    GrowingText<64>                       text860;     // 0860
    std::uint32_t                         unk8C0;      // 08C0
    RecordText1364860<0x48>               text8C8;     // 08C8
    GrowingText<400>                      text930;     // 0930
    GrowingText<40>                       textAE0;     // 0AE0
    MovableList1452cc0<Element1451890, 1> itemsB28;    // 0B28
    GrowingText<200>                      textBA8;     // 0BA8
    MovableList1452cc0<Element14511d0, 1> itemsC90;    // 0C90
    // The type of the elements is not established.
    std::vector<std::uint8_t, GrowthAllocator<std::uint8_t>> listF48;  // 0F48
    MovableList1452cc0<Item1452cc0, 3>    itemsF60;    // 0F60
    std::uint64_t                        unk1568;                      // 1568
    std::uint32_t                        unk1570;                      // 1570
    OptionalNumber1452cc0<std::uint64_t> unk1578;                      // 1578
    OptionalNumber1452cc0<std::uint32_t> unk1588;                      // 1588
    bool                                 unk1590;                      // 1590
    bool                                 unk1591;                      // 1591
};
static_assert(offsetof(TextRecord1452cc0, unk720) == 0x720, "TextRecord1452cc0::unk720 offset");
static_assert(offsetof(TextRecord1452cc0, text8C8) == 0x8C8, "TextRecord1452cc0::text8C8 offset");
static_assert(offsetof(TextRecord1452cc0, itemsB28) == 0xB28, "TextRecord1452cc0::itemsB28 offset");
static_assert(offsetof(TextRecord1452cc0, itemsC90) == 0xC90, "TextRecord1452cc0::itemsC90 offset");
static_assert(offsetof(TextRecord1452cc0, listF48) == 0xF48, "TextRecord1452cc0::listF48 offset");
static_assert(offsetof(TextRecord1452cc0, itemsF60) == 0xF60, "TextRecord1452cc0::itemsF60 offset");
static_assert(offsetof(TextRecord1452cc0, unk1568) == 0x1568, "TextRecord1452cc0::unk1568 offset");
static_assert(offsetof(TextRecord1452cc0, unk1591) == 0x1591, "TextRecord1452cc0::unk1591 offset");
