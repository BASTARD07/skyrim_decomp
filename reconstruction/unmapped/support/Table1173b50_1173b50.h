// Source exposure: mixed (the pinned image listing; engine names through the included headers).
// Code origin: original, from the pinned image listing; the form follows the unit named under Adapted bodies in the source file.
// SPDX-License-Identifier: CC0-1.0
// Resource1173b50, ResourcePtr1173b50, Value1173b50, Table1173b50: GUESS(low) STANDIN
// AddRef, refCount, Release, a_other, object, resource, unk08, unk10, Find, a_key, a_value, hash, found, entry, key: GUESS(low)
// BSTHashMap, BSTScatterTableKernel, Entry, value, next, table, entries, capacity, sentinel, HashKey: from the included header, labelled there
#pragma once

#include "../../bscore/BSTScatterTableKernel_640b30.h"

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

// What the table keeps under a number. The merged Value_11736b0 (unmapped/support/ScatterTableTraits_11736b0.h) has the same layout; its
// assignment is a function that is only declared, and here the assignment is part of the compared code.
struct Value1173b50
{
    ResourcePtr1173b50 resource;  // 00
    std::uint64_t      unk08;     // 08
    std::uint32_t      unk10;     // 10
};

// A table of those values. It adds only this lookup: the merged GetAt finds the entry first and copies its value afterwards, this
// function copies while it walks the chain.
class Table1173b50 : public BSTHashMap<std::uint32_t, Value1173b50>
{
public:
    bool Find(const std::uint32_t& a_key, Value1173b50& a_value) const;  // compared: 0x1173b50
};
static_assert(sizeof(BSTScatterTableKernel<std::uint32_t, Value1173b50>::Entry) == 0x28, "table entry size");
