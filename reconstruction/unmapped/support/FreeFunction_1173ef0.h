// Source exposure: mixed (the pinned image listing; this project's BSTScatterTable header; the sources of bscore/BSTSmartPointer.h, labelled there).
// Code origin: adapted from this project's reconstructions of 0x9b2150 (unmapped/support/FreeFunction_9b2150) and 0x9f6180 and written from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Function1173ef0, SharedObject_1173ef0, Release, RefValue_1173ef0, RefValueEntry_1173ef0, RefValueTable_1173ef0: GUESS(low)
// unk08, unk10, unk18, unk00, capacity, freeCount, sentinel, entries, key, value, next, object: GUESS(low)
// a_key, a_table, entry, found, hash, link, previous, removed: GUESS(low) STANDIN; placeholder names
// CountedObject, DecRef: from bscore/BSTSmartPointer.h, labelled there
// HashKey: from bscore/BSTScatterTable.h, labelled there
#pragma once

#include <cstddef>
#include <cstdint>
#include <cstring>

#include "../../bscore/BSTScatterTable.h"
#include "../../bscore/BSTSmartPointer.h"

// The counted object the table holds; the last owner deletes it.
class SharedObject_1173ef0 : public CountedObject
{
public:
    // Gives up one reference.
    void Release()
    {
        if (DecRef() == 0) {
            delete this;
        }
    }
};

// What is stored under a key: a reference and two numbers.
struct RefValue_1173ef0
{
    // Gives the reference up.
    ~RefValue_1173ef0()
    {
        if (object != nullptr) {
            object->Release();
        }
    }

    SharedObject_1173ef0* object;  // 00
    std::uint64_t         unk08;   // 08
    std::uint64_t         unk10;   // 10
};

// One place of the table. It is free while next is null.
struct RefValueEntry_1173ef0
{
    std::uint32_t        key;    // 00
    RefValue_1173ef0  value;  // 08
    RefValueEntry_1173ef0* next;   // 20
};
static_assert(sizeof(RefValueEntry_1173ef0) == 0x28, "RefValueEntry_1173ef0 size");

// A chained hash table of those values.
struct RefValueTable_1173ef0
{
    std::uint8_t         unk00[0x04];  // 00
    std::uint32_t        capacity;     // 04
    std::uint32_t        freeCount;    // 08
    RefValueEntry_1173ef0* sentinel;     // 10
    std::uint64_t        unk18;        // 18
    RefValueEntry_1173ef0* entries;      // 20
};
static_assert(offsetof(RefValueTable_1173ef0, sentinel) == 0x10, "RefValueTable_1173ef0::sentinel offset");
static_assert(offsetof(RefValueTable_1173ef0, entries) == 0x20, "RefValueTable_1173ef0::entries offset");

bool Function1173ef0(RefValueTable_1173ef0* a_table, const std::uint32_t& a_key);  // compared: 0x1173ef0
