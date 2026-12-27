// Source exposure: mixed (the pinned image listing; unmapped/support/Obj126f090.h and TextRecord1263460.h, which carry their own credits).
// Code origin: written from the pinned image listing; the texts are from RecordText1263460.h, which follows the merged unmapped/support/FreeFunction_13ecab0.h
// SPDX-License-Identifier: CC0-1.0
// Record1263680: GUESS(low) STANDIN; what the record describes is unknown
// Function1263680, a_memory, a_source: GUESS(low)
// list000, unk720, unk724, unk728, unk730, text738, unk798, text7A0: GUESS(low); a list, texts and values of unknown meaning
// Obj126f090: from unmapped/support/Obj126f090.h; RecordText1263460: from RecordText1263460.h; InlineText1270a00: from InlineText1270a00.h; labelled there
// Adapted bodies: Function1263680 follows Function1263540 of the merged TextRecord1263460.cpp.
#pragma once

#include <cstddef>
#include <cstdint>

#include "Obj126f090.h"
#include "TextRecord1263460.h"

// A list of up to two items in place or more in a vector, two texts and five values.
struct Record1263680
{
    Obj126f090                           list000;  // 000 (size 0x720)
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
