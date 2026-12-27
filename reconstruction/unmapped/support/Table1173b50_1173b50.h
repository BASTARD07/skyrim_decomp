// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original, from the pinned image listing; the form follows the unit named under Adapted bodies in the source file.
// SPDX-License-Identifier: CC0-1.0
// Resource1173b50, ResourcePtr1173b50, Value1173b50, Entry1173b50, Table1173b50: GUESS(low) STANDIN
// AddRef, refCount, Release, a_other, object, resource, unk08, unk10, key, value, next, Hash1173b50, a_hash, a_key, Find, a_value, unk00, capacity, last, unk20, entries, hash, found, entry: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>
#include <intrin.h>

// An object that counts its owners and has a virtual destructor.
class Resource1173b50
{
public:
    virtual ~Resource1173b50();  // 00

    // the count is shared between threads
    void AddRef() { _InterlockedExchangeAdd(&refCount, 1); }

    // The last owner deletes the object.
    void Release()
    {
        // the count is shared between threads
        if (_InterlockedExchangeAdd(&refCount, -1) == 1) {
            delete this;
        }
    }

    volatile long refCount;  // 08  // volatile: changed only through the interlocked intrinsics
};

// Holds one reference to such an object.
class ResourcePtr1173b50
{
public:
    // Takes the new object before it drops the old one.
    ResourcePtr1173b50& operator=(const ResourcePtr1173b50& a_other)
    {
        if (a_other.object) {
            a_other.object->AddRef();
        }
        if (object) {
            object->Release();
        }
        object = a_other.object;
        return *this;
    }

    Resource1173b50* object;  // 00
};

// What the table keeps under a number.
struct Value1173b50
{
    ResourcePtr1173b50 resource;  // 00
    std::uint64_t      unk08;     // 08
    std::uint32_t      unk10;     // 10
};

// One place of the table.
struct Entry1173b50
{
    std::uint32_t key;    // 00
    Value1173b50  value;  // 08
    Entry1173b50* next;   // 20
};
static_assert(sizeof(Entry1173b50) == 0x28, "Entry1173b50 size");

void Hash1173b50(std::uint32_t* a_hash, std::uint32_t a_key);  // callee at 0xce2570

// A table of those values. Partial view.
class Table1173b50
{
public:
    bool Find(const std::uint32_t& a_key, Value1173b50& a_value) const;  // compared: 0x1173b50

    std::uint8_t  unk00[0xC];  // 00
    std::uint32_t capacity;    // 0C, a power of two
    std::uint64_t unk10;  // 10
    Entry1173b50* last;        // 18, ends every chain
    std::uint64_t unk20;    // 20
    Entry1173b50* entries;  // 28
};
static_assert(offsetof(Table1173b50, entries) == 0x28, "Table1173b50::entries offset");
