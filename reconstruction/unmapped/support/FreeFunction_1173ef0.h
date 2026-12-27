// Source exposure: binary-analysis (the pinned image listing; this project's BSTScatterTable header).
// Code origin: adapted from this project's reconstructions of 0x9b2150 (unmapped/support/FreeFunction_9b2150) and 0x9f6180 and written from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Function1173ef0, SharedObject_1173ef0, SharedValue_1173ef0, SharedEntry_1173ef0, SharedTable_1173ef0: GUESS(low)
// Release, unk08, refCount, unk10, unk18, unk00, capacity, freeCount, sentinel, entries, key, value, next, object: GUESS(low)
// a_key, a_table, entry, found, hash, link, previous, removed: GUESS(low) STANDIN; placeholder names
// HashKey: from bscore/BSTScatterTable.h, labelled there
#pragma once

#include <cstddef>
#include <cstdint>
#include <cstring>
#include <intrin.h>

#include "../../bscore/BSTScatterTable.h"

// An object that counts its owners and is deleted by the last of them.
class SharedObject_1173ef0
{
public:
    virtual ~SharedObject_1173ef0();  // 00

    // Gives up one reference; the last owner deletes the object.
    void Release()
    {
        // Atomically drops one reference and tests for the last owner.
        if (_InterlockedDecrement(&refCount) == 0) {
            delete this;
        }
    }

    // volatile: updated atomically across threads
    volatile long refCount;  // 08
};
static_assert(offsetof(SharedObject_1173ef0, refCount) == 0x08, "SharedObject_1173ef0::refCount offset");

// What is stored under a key: a reference and two numbers.
struct SharedValue_1173ef0
{
    // Gives the reference up.
    ~SharedValue_1173ef0()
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
struct SharedEntry_1173ef0
{
    std::uint32_t        key;    // 00
    SharedValue_1173ef0  value;  // 08
    SharedEntry_1173ef0* next;   // 20
};
static_assert(sizeof(SharedEntry_1173ef0) == 0x28, "SharedEntry_1173ef0 size");

// A chained hash table of those values.
struct SharedTable_1173ef0
{
    std::uint8_t         unk00[0x04];  // 00
    std::uint32_t        capacity;     // 04
    std::uint32_t        freeCount;    // 08
    SharedEntry_1173ef0* sentinel;     // 10
    std::uint64_t        unk18;        // 18
    SharedEntry_1173ef0* entries;      // 20
};
static_assert(offsetof(SharedTable_1173ef0, sentinel) == 0x10, "SharedTable_1173ef0::sentinel offset");
static_assert(offsetof(SharedTable_1173ef0, entries) == 0x20, "SharedTable_1173ef0::entries offset");

bool Function1173ef0(SharedTable_1173ef0* a_table, const std::uint32_t& a_key);  // compared: 0x1173ef0
