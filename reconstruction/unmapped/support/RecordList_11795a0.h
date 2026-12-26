// Source exposure: mixed (this project's unit for 0x9a1c0; the pinned image listing).
// Code origin: original, from the pinned image listing; the form follows that unit.
// SPDX-License-Identifier: CC0-1.0
// LibraryObject_11795a0, Text_11795a0, Resource_11795a0, Record_11795a0, RecordList_11795a0: GUESS(low) STANDIN
// Release, Set, a_text, a_maxLength, capacity, name, unk00, texture, unk28, object, static_assert, resource, unk08, Clear, records, i, items: GUESS(low)
// NiPointer, NiRefObject, BSTArray, size, data: from the included headers, labelled there
#pragma once

#include "bscore/BSTArray.h"
#include "gamebryo/nimain/NiPointer.h"

#include <cstdint>

// An object of the user interface library that counts its users.
class LibraryObject_11795a0
{
public:
    void Release();  // callee at 0xcf3270
};

// A text that is emptied with a call of its own.
class Text_11795a0
{
public:
    ~Text_11795a0();                                              // callee at 0x10d6a0
    void Set(const char* a_text, std::uint32_t a_maxLength);  // callee at 0x10d710

    char*         data;      // 00
    std::uint16_t size;      // 08
    std::uint16_t capacity;  // 0A
};

// guess: a font or a texture that the library shows under a name.
struct Resource_11795a0
{
    ~Resource_11795a0() { name.Set(nullptr, 0); }

    std::uint64_t          unk00[2];  // 00
    NiPointer<NiRefObject> texture;   // 10
    Text_11795a0           name;      // 18
    std::uint64_t          unk28[3];  // 28
    LibraryObject_11795a0* object;    // 40
};
static_assert(sizeof(Resource_11795a0) == 0x48, "the size that is given back");

struct Record_11795a0
{
    Resource_11795a0* resource;  // 00
    std::uint64_t     unk08[3];  // 08
};
static_assert(sizeof(Record_11795a0) == 0x20, "the size that is given back");

// An object with a list of such records. A partial view.
class RecordList_11795a0
{
public:
    void Clear();  // compared: 0x11795a0

    std::uint64_t             unk00[4];  // 00
    BSTArray<Record_11795a0*> records;   // 20
};
