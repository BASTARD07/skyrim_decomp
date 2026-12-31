// Source exposure: mixed (type names in the pinned image through Element139c330.h; the pinned image listing).
// Code origin: the sort is the compiler's standard template; element type and order written from the pinned image listing, following FreeFunction_138f780.h and FixedVector_13916e0.h (this project, CC0-1.0).
// SPDX-License-Identifier: CC0-1.0
// Block_138f9e0, Entry_138f9e0, Order_138f9e0, CompareEntries_138f9e0, unk00, unk02, unk04, unk08, heap, count, storage, block, a_other, a_left, a_right: GUESS(low) STANDIN
// Element139c330, GrowthAllocator: declared and labelled in Element139c330.h and GrowthAllocator.h
#pragma once

#include <algorithm>
#include <cstddef>
#include <cstdint>
#include <tuple>
#include <type_traits>
#include <utility>
#include <vector>

#include "Element139c330.h"
#include "GrowthAllocator.h"

// Payload sub-object whose move-assignment and destruction are called out of line during heap pops.
struct Block_138f9e0
{
    Block_138f9e0(Block_138f9e0&& a_other)
        : heap(), count(0)
    {
        *this = std::move(a_other);
    }

    ~Block_138f9e0();                                         // callee at 0x1390c40, declared only
    Block_138f9e0& operator=(Block_138f9e0&& a_other);        // callee at 0x13916e0, declared only

    std::vector<Element139c330, GrowthAllocator<Element139c330>> heap;                 // 00
    std::size_t                                                 count;                // 18
    std::aligned_storage_t<sizeof(Element139c330), alignof(Element139c330)> storage[8];  // 20
};
static_assert(offsetof(Block_138f9e0, count) == 0x18, "Block_138f9e0::count offset");
static_assert(sizeof(Block_138f9e0) == 0x120, "Block_138f9e0 size");

// Sortable record matching the 0x130-byte element stride of 0x138f9e0.
struct Entry_138f9e0
{
    std::uint16_t unk00;  // 00
    std::uint16_t unk02;  // 02
    std::uint16_t unk04;  // 04
    std::uint64_t unk08;  // 08
    Block_138f9e0 block;  // 10
};
static_assert(offsetof(Entry_138f9e0, unk08) == 0x08, "Entry_138f9e0::unk08 offset");
static_assert(offsetof(Entry_138f9e0, block) == 0x10, "Entry_138f9e0::block offset");
static_assert(sizeof(Entry_138f9e0) == 0x130, "Entry_138f9e0 size");

// Orders two entries lexicographically by unk00 then unk04.
inline bool CompareEntries_138f9e0(const Entry_138f9e0& a_left, const Entry_138f9e0& a_right);

inline bool CompareEntries_138f9e0(const Entry_138f9e0& a_left, const Entry_138f9e0& a_right)
{
    return std::tie(a_left.unk00, a_left.unk04) < std::tie(a_right.unk00, a_right.unk04);
}

// Lexicographical comparator on Entry_138f9e0::unk00 and Entry_138f9e0::unk04.
struct Order_138f9e0
{
    bool operator()(const Entry_138f9e0& a_left, const Entry_138f9e0& a_right) const
    {
        return CompareEntries_138f9e0(a_left, a_right);
    }
};

template <>
Entry_138f9e0* std::_Insertion_sort_unchecked<Entry_138f9e0*, Order_138f9e0>(
    Entry_138f9e0*, Entry_138f9e0* const, Order_138f9e0);  // callee at 0x138e790, declared only

template <>
void std::_Make_heap_unchecked<Entry_138f9e0*, Order_138f9e0>(
    Entry_138f9e0*, Entry_138f9e0*, Order_138f9e0);  // callee at 0x138e9f0, declared only

template <>
void std::_Pop_heap_hole_by_index<Entry_138f9e0*, Entry_138f9e0, Order_138f9e0>(
    Entry_138f9e0*, std::ptrdiff_t, std::ptrdiff_t, Entry_138f9e0&&, Order_138f9e0);  // callee at 0x138f780, declared only

extern template void std::_Sort_unchecked<Entry_138f9e0*, Order_138f9e0>(
    Entry_138f9e0*, Entry_138f9e0*, std::ptrdiff_t, Order_138f9e0);  // compared: 0x138f9e0
