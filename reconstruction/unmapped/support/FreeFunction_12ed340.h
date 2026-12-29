// Source exposure: binary-analysis (the pinned image listing and its run-time type information).
// Code origin: original reconstruction from the pinned image listing.
// FindEntry_12ed340, Entry_12ed340, a_key: GUESS(low); names of the merged FreeFunction_12ec9a0.h, which calls the function
// String_12ed340, EntryArray_12ed340, g_entries_12ed340: STANDIN GUESS(low); a string and an array as other merged units have them
// Set, data, length, capacity, size, key, value, a_text, a_length, a_string, FreeText, TextOrEmpty, kNoText, entry, copy, wanted, buffer, difference: GUESS(low)
// MemoryManager: declared and labelled in the included bscore/MemoryManager.h
// SPDX-License-Identifier: CC0-1.0
#pragma once

#include <cstdint>

#include "bscore/MemoryManager.h"

// A text with its length and the size of its buffer.
struct String_12ed340
{
    explicit String_12ed340(const char* a_text) : data(nullptr), length(0), capacity(0) { Set(a_text, 0); }

    bool Set(const char* a_text, std::uint32_t a_length);  // callee at 0x10d710

    char*         data;      // 00
    std::uint16_t length;    // 08
    std::uint16_t capacity;  // 0A
};
static_assert(sizeof(String_12ed340) == 0x10, "String_12ed340 size");

struct Entry_12ed340
{
    String_12ed340 key;    // 00
    String_12ed340 value;  // 10
};

struct EntryArray_12ed340
{
    Entry_12ed340** data;      // 00
    std::uint32_t   capacity;  // 08
    std::uint32_t   unk0C;     // 0C
    std::uint32_t   size;      // 10
};

extern EntryArray_12ed340 g_entries_12ed340;  // data at 0x3356568

Entry_12ed340* FindEntry_12ed340(const char* a_key);  // compared: 0x12ed340
