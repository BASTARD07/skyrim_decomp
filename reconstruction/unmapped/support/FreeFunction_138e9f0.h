// Source exposure: mixed (type names in the pinned image through Element139c330.h; the pinned image listing).
// Code origin: standard library heap builder template; element type and comparator written from the pinned image listing, following FreeFunction_138f9e0.h (this project, CC0-1.0).
// SPDX-License-Identifier: CC0-1.0
// Payload_138e9f0, Entry_138e9f0, Compare_138e9f0, CompareEntries_138e9f0, heap, count, storage, key0, unk02, key4, unk08, payload10: GUESS(low) STANDIN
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

struct Payload_138e9f0
{
    Payload_138e9f0(Payload_138e9f0&& a_other) :
        heap(),
        count(0)
    {
        *this = std::move(a_other);
    }

    ~Payload_138e9f0();  // callee at 0x1390c40, declared only

    Payload_138e9f0& operator=(Payload_138e9f0&& a_other);  // callee at 0x13916e0, declared only

    std::vector<Element139c330, GrowthAllocator<Element139c330>>             heap;        // 00
    std::size_t                                                              count;       // 18
    std::aligned_storage_t<sizeof(Element139c330), alignof(Element139c330)>  storage[8];  // 20
};
static_assert(offsetof(Payload_138e9f0, count) == 0x18, "Payload_138e9f0::count offset");
static_assert(sizeof(Payload_138e9f0) == 0x120, "Payload_138e9f0 size");

struct Entry_138e9f0
{
    std::uint16_t   key0;       // 00
    std::uint16_t   unk02;      // 02
    std::uint16_t   key4;       // 04
    std::uint64_t   unk08;      // 08
    Payload_138e9f0 payload10;  // 10
};
static_assert(offsetof(Entry_138e9f0, unk08) == 0x08, "Entry_138e9f0::unk08 offset");
static_assert(offsetof(Entry_138e9f0, payload10) == 0x10, "Entry_138e9f0::payload10 offset");
static_assert(sizeof(Entry_138e9f0) == 0x130, "Entry_138e9f0 size");

inline bool CompareEntries_138e9f0(const Entry_138e9f0& a_lhs, const Entry_138e9f0& a_rhs);

inline bool CompareEntries_138e9f0(const Entry_138e9f0& a_lhs, const Entry_138e9f0& a_rhs)
{
    return std::tie(a_lhs.key0, a_lhs.key4) < std::tie(a_rhs.key0, a_rhs.key4);
}

struct Compare_138e9f0
{
    bool operator()(const Entry_138e9f0& a_lhs, const Entry_138e9f0& a_rhs) const
    {
        return CompareEntries_138e9f0(a_lhs, a_rhs);
    }
};

extern template void std::_Make_heap_unchecked<Entry_138e9f0*, Compare_138e9f0>(
    Entry_138e9f0*, Entry_138e9f0*, Compare_138e9f0);  // compared: 0x138e9f0
