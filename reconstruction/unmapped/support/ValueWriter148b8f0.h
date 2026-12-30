// Source exposure: mixed (the pinned image listing; CommonLibSSE-NG declarations; through the included headers, the sources named there).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// ValueWriter148b8f0, WriteNamed, WriteValue, storage, a_name, a_value, a_storage, a_text: GUESS(low); the class that writes what the merged ValueReader148b450 reads
// WriteText: GUESS(low); the function that the merged FreeFunction_148ad20.h declares with a stream type of its own
// ArrayType, kObjectArray, kStringArray, kIntArray, kFloatArray, kBoolArray: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); there they belong to TypeInfo::RawType
// ValueArray148b8f0, DestroyRange, FreeStorage, ExtractArray, heap, data, capacity, unk14, count, a_array, a_first, a_count, a_out, i: GUESS(low) STANDIN; the array of the merged FreeFunction_148b670.h, declared again because the loop in its destructor is compiled to count down there and to count up here
// Value_148b670, FixedString_148b670, Count_148b670: from FreeFunction_148b670.h; BSStorage: from bscore/BSStorage.h; labelled there
#pragma once

#include <cstddef>
#include <cstdint>

#include "../../bscore/BSStorage.h"
#include "FreeFunction_148b670.h"

// Writes the length of a text and then the text.
bool WriteText(BSStorage* a_storage, const FixedString_148b670& a_text);  // callee at 0x148ad20

struct ValueArray148b8f0;
void FreeStorage(ValueArray148b8f0* a_array);  // callee at 0xce11f0

// Script values in the block of a scrap heap.
struct ValueArray148b8f0
{
    ValueArray148b8f0() :
        heap(nullptr),
        data(nullptr),
        capacity(0),
        count()
    {
    }
    ValueArray148b8f0(const ValueArray148b8f0&) = delete;

    ~ValueArray148b8f0()
    {
        const std::uint32_t size = count.size;
        Value_148b670*      first = data;
        if (first) {
            DestroyRange(first, size);
            FreeStorage(this);
            count.size = 0;
        }
    }

    // Ends the life of a run of values.
    static void DestroyRange(Value_148b670* a_first, std::uint32_t a_count)
    {
        std::uint32_t i = 0;
        if (a_count != 0) {
            do {
                a_first->~Value_148b670();
                ++a_first;
                ++i;
            } while (i < a_count);
        }
    }

    void*          heap;      // 00
    Value_148b670* data;      // 08
    std::uint32_t  capacity;  // 10
    std::uint32_t  unk14;     // 14
    Count_148b670  count;     // 18
};
static_assert(offsetof(ValueArray148b8f0, count) == 0x18, "ValueArray148b8f0::count offset");

void ExtractArray(const Value_148b670* a_value, ValueArray148b8f0& a_out);  // callee at 0x1497700; a member of Value_148b670 in the merged header

// The types of script values that are arrays.
enum ArrayType : std::int32_t
{
    kObjectArray = 11,
    kStringArray = 12,
    kIntArray = 13,
    kFloatArray = 14,
    kBoolArray = 15
};

// Writes script values into a storage.
struct ValueWriter148b8f0
{
    // Writes a value with its name and its type; an array gets its size and then all its elements.
    std::uint32_t WriteNamed(const char* a_name, const Value_148b670* a_value);  // compared: 0x148b8f0

    bool WriteValue(const Value_148b670* a_value);  // callee at 0x148bb00

    BSStorage* storage;  // 00
};
