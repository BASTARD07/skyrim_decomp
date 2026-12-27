// Source exposure: mixed (CrashLogger PDB names in the included headers; the pinned image listing).
// Code origin: written from the pinned image listing; the texts are from RecordText1263460.h, which follows the merged unmapped/support/FreeFunction_13ecab0.h
// SPDX-License-Identifier: CC0-1.0
// SessionAuthResult_1263680, RecordList1263680: GUESS(low) STANDIN; what the record describes is unknown
// Function1263680, a_memory, a_source, a_other: GUESS(low)
// localCount, localItems, list000, unk720, unk724, unk728, unk730, text738, unk798, text7A0: GUESS(low); a list, texts and values of unknown meaning
// Element1477010, GrowthAllocator: from Element144a1d0_126c1e0.h; RecordText1263460: from TextRecord1263460.h; InlineText1270a00: from InlineText1270a00.h; labelled there
// Adapted bodies: Function1263680 follows Function1263540 of the merged TextRecord1263460.cpp.
#pragma once

#include <cstddef>
#include <cstdint>
#include <vector>

#include "Element144a1d0_126c1e0.h"
#include "TextRecord1263460.h"

// noinline: the game has this member of the standard library out of line at 0x126c850, and RecordList1263680 calls it there.
template <>
std::vector<Element1477010, GrowthAllocator<Element1477010>>::vector(const std::vector<Element1477010, GrowthAllocator<Element1477010>>& a_other);

// A vector that keeps its first items in the object itself.
class RecordList1263680 : public std::vector<Element1477010, GrowthAllocator<Element1477010>>
{
public:
    // Copies the items in the vector, then those in the object.
    RecordList1263680(const RecordList1263680& a_other) :
        std::vector<Element1477010, GrowthAllocator<Element1477010>>(a_other), localCount(0)
    {
        *this = a_other;
    }
    ~RecordList1263680();  // callee at 0x126f090

    RecordList1263680& operator=(const RecordList1263680& a_other);  // callee at 0x126f3f0

    std::uint64_t localCount;  // 018
    alignas(Element1477010) unsigned char localItems[2 * sizeof(Element1477010)];  // 020
};
static_assert(sizeof(RecordList1263680) == 0x720, "RecordList1263680 size");

struct SessionAuthResult_1263680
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
static_assert(offsetof(SessionAuthResult_1263680, text738) == 0x738, "SessionAuthResult_1263680::text738 offset");
static_assert(offsetof(SessionAuthResult_1263680, text7A0) == 0x7A0, "SessionAuthResult_1263680::text7A0 offset");
static_assert(sizeof(SessionAuthResult_1263680) == 0x800, "SessionAuthResult_1263680 size");

// Makes a copy of a record in the memory it is given.
SessionAuthResult_1263680* Function1263680(void* a_memory, const SessionAuthResult_1263680& a_source);
