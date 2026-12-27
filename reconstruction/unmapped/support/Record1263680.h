// Source exposure: mixed (CrashLogger PDB names in the included headers; unmapped/support/Element144a1d0_126c1e0.h, TextRecord1263460.h, FixedVector_1404890.h and FreeFunction_126f3f0.h, labelled there; the pinned image listing).
// Code origin: written from the pinned image listing; the texts are from RecordText1263460.h, which follows the merged unmapped/support/FreeFunction_13ecab0.h
// SPDX-License-Identifier: CC0-1.0
// Record1263680, RecordList1263680: GUESS(low) STANDIN; what the record describes is unknown
// Function1263680, a_memory, a_source, a_other: GUESS(low)
// count, storage, list000, unk720, unk724, unk728, unk730, text738, unk798, text7A0: GUESS(low); a list, texts and values of unknown meaning
// Element1477010, GrowthAllocator: from Element144a1d0_126c1e0.h; RecordText1263460: from TextRecord1263460.h; InlineText1270a00: from InlineText1270a00.h; labelled there
// bnet::impl::FixedVectorHeap: from unmapped/support/FixedVector_1404890.h, labelled there
// Function126f3f0, Buffer126f3f0: from unmapped/support/FreeFunction_126f3f0.h, labelled there
// Adapted bodies: the members of RecordList1263680 follow bnet::impl::FixedVector of the merged FixedVector_1404890.h; Function1263680 follows Function1263540 of the merged TextRecord1263460.cpp.
#pragma once

#include <cstddef>
#include <cstdint>
#include <type_traits>
#include <vector>

#include "Element144a1d0_126c1e0.h"
#include "FixedVector_1404890.h"
#include "FreeFunction_126f3f0.h"
#include "TextRecord1263460.h"

// noinline: the game has this member of the standard library out of line at 0x126c850, and RecordList1263680 calls it there.
template <>
std::vector<Element1477010, GrowthAllocator<Element1477010>>::vector(const std::vector<Element1477010, GrowthAllocator<Element1477010>>& a_other);

// A list that keeps its first two items in the object, with the members and the storage of bnet::impl::FixedVector.
class RecordList1263680 : public bnet::impl::FixedVectorHeap<Element1477010, 1, GrowthAllocator<Element1477010>>
{
public:
    // Copies the vector and then assigns the whole list.
    // NOTE: original copies the vector twice: the assignment at 0x126f3f0 assigns it again.
    RecordList1263680(const RecordList1263680& a_other) :
        bnet::impl::FixedVectorHeap<Element1477010, 1, GrowthAllocator<Element1477010>>(a_other), count(0)
    {
        *this = a_other;
    }
    ~RecordList1263680();  // callee at 0x126f090; main compares it under another class, which sees the list as raw storage

    // main compares 0x126f3f0 as Function126f3f0, which views the list as a Buffer126f3f0; this passes on to it.
    RecordList1263680& operator=(const RecordList1263680& a_other)
    {
        Function126f3f0(reinterpret_cast<Buffer126f3f0*>(this), reinterpret_cast<const Buffer126f3f0*>(&a_other));
        return *this;
    }

    std::size_t                                                                      count;       // 018
    std::aligned_storage_t<sizeof(Element1477010), alignof(Element1477010)>          storage[2];  // 020
};
static_assert(sizeof(RecordList1263680) == 0x720, "RecordList1263680 size");

struct Record1263680
{
    RecordList1263680                    list000;  // 000
    std::uint8_t                         unk720;   // 720
    std::uint32_t                        unk724;   // 724
    std::uint32_t                        unk728;   // 728
    std::uint64_t                        unk730;   // 730
    RecordText1263460<InlineText1270a00> text738;  // 738 (size 0x60)
    std::uint64_t                        unk798;   // 798
    RecordText1263460<InlineText1270a00> text7A0;  // 7A0 (size 0x60)
};
static_assert(offsetof(Record1263680, text738) == 0x738, "Record1263680::text738 offset");
static_assert(offsetof(Record1263680, text7A0) == 0x7A0, "Record1263680::text7A0 offset");
static_assert(sizeof(Record1263680) == 0x800, "Record1263680 size");

// Makes a copy of a record in the memory it is given.
Record1263680* Function1263680(void* a_memory, const Record1263680& a_source);
