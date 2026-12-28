// Source exposure: mixed (the pinned image listing; function boundaries from CrashLogger's PDB through the included headers; names from unmapped/support/ServiceRequest.h, FreeFunction_142dbd0.h, Element1404af0.h, Element1404af0_1430750.h and unmapped/wrappers/JsonFieldExtractors1.h, labelled there).
// Code origin: adapted from this project's reconstruction of 0x13e8b80 (unmapped/support/FreeFunction_13e8b80.cpp).
// Adapted bodies: the function body, from unmapped/support/FreeFunction_13e8b80.cpp (this project, CC0-1.0)
// SPDX-License-Identifier: CC0-1.0
// Function142c380, Records142c380, AssignText142c380, a_reader, a_key, a_out, a_quietMissing, a_quietType, a_text, a_characters, a_length: GUESS(low)
// Items142c380: GUESS(low) STANDIN; why is said at the class
// heap, size, storage, local, begin, end, items, item, result: GUESS(low)
// Clear, HeapBlock, length, text: from unmapped/support/ServiceRequest.h, labelled there
// Function142dbd0, TextList142dbd0: from unmapped/support/FreeFunction_142dbd0.h, labelled there
// ConfigNode, ConfigText, FixedVector, clear, reserve: from unmapped/support/FreeFunction_13f2020.h, labelled there
// Element1404af0, text00: from unmapped/support/Element1404af0.h, labelled there
// JsonFieldExtractors1JsonReader, JsonFormatErr_13a06d0, LogConsoleEn_128c380, LogConsole_12d7c70, LogFilter_128c360, LogSinkEn_128c1a0, LogSink_12d7cb0, LogVerbosity_128c340, Text_1b01720, Text_1b01740, Text_1b01760, Text_1b01780, code, doc, errBuf, errState, gLogChannel_20d5040, name: from unmapped/wrappers/JsonFieldExtractors1.h, labelled there
#pragma once

#include <cstddef>
#include <cstdint>
#include <type_traits>
#include <vector>

#include "ServiceRequest.h"
#include "FreeFunction_142dbd0.h"
#include "Element1404af0.h"
#include "Element1404af0_1430750.h"
#include "../wrappers/JsonFieldExtractors1.h"

// The strings of a JSON array: up to four in place, more in the heap block.
// The object is the one that Function142dbd0 fills and declares as TextList142dbd0. That type releases its block through the
// standard allocator, while this function releases it through the two global hooks, as HeapBlock does.
struct Items142c380
{
    // Forgets the items; the heap block gives its memory back afterwards.
    inline ~Items142c380()
    {
        if (heap.begin != heap.end) {
            heap.Clear();
        }
        size = 0;
    }

    // Gives the items held in place.
    inline ConfigText* local() { return reinterpret_cast<ConfigText*>(storage); }

    // Gives the first item.
    inline ConfigText* begin() { return heap.begin != heap.end ? heap.begin : local(); }

    // Gives the place behind the last item.
    inline ConfigText* end() { return heap.begin != heap.end ? heap.begin + size : local() + size; }

    HeapBlock<ConfigText> heap;      // 00
    std::size_t           size = 0;  // 18
    std::aligned_storage_t<sizeof(ConfigText), alignof(ConfigText)> storage[4];  // 20
};
static_assert(offsetof(Items142c380, size) == 0x18, "Items142c380 size");
static_assert(offsetof(Items142c380, storage) == 0x20, "Items142c380 storage");

// The converted records: up to four in place, more in the vector.
using Records142c380 = bnet::impl::FixedVector<Element1404af0, 4, 1, 1, GrowthAllocator<Element1404af0>>;

template <>
void std::vector<Element1404af0, GrowthAllocator<Element1404af0>>::reserve(const std::size_t);  // callee at 0x1405e20

// Replaces the text of a record.
inline void AssignText142c380(GrowingText<64, 2>& a_text, const char* a_characters, std::size_t a_length)
{
    a_text.clear();
    a_text.append(a_characters, a_length);
}

// Reads a named array of strings into new text records.
bool Function142c380(JsonFieldExtractors1JsonReader* a_reader, const char* a_key, Records142c380* a_out, bool a_quietMissing, bool a_quietType);  // compared: 0x142c380
