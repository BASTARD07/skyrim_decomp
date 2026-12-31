// Source exposure: mixed (community headers, by way of GHashSetBase_d559e0.h; this project's unit for 0xd2fc20 and 0xe00b00; the pinned image listing).
// Code origin: the compared body is the adapted one of GHashSetBase_d559e0.h; the key, pointer and reference wrapper types are original, from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Functiondfcd30, Object_dfcd30, Ptr_dfcd30, Hash_dfcd30, Entry_dfcd30, Table_dfcd30, a_table, a_memAddr, a_key, a_hashValue, a_memory, a_other, a_object, Release, refCount, object: GUESS(low)
// GHashSetBase_d559e0, AutoHashAllocator_d559e0, GMemory, UPInt, SPInt, kUnusedEntry: from unmapped/support/GHashSetBase_d559e0.h, labelled there
#pragma once

#include <cstdint>

#include "unmapped/support/GHashSetBase_d559e0.h"

class Object_dfcd30
{
public:
    ~Object_dfcd30();  // callee at 0xd403b0, declared only

    static void operator delete(void* a_memory) { GMemory::pGlobalHeap->Free(a_memory); }

    void Release()
    {
        if (--refCount == 0) {
            delete this;
        }
    }

    std::uint32_t refCount;  // 00
};

class Ptr_dfcd30
{
public:
    Ptr_dfcd30(Object_dfcd30* a_object)
    {
        if (a_object) {
            ++a_object->refCount;
        }
        object = a_object;
    }

    Ptr_dfcd30(const Ptr_dfcd30& a_other)
    {
        if (a_other.object) {
            ++a_other.object->refCount;
        }
        object = a_other.object;
    }

    ~Ptr_dfcd30()
    {
        if (object) {
            object->Release();
        }
    }

    const Ptr_dfcd30& operator=(const Ptr_dfcd30& a_other)
    {
        if (a_other.object) {
            ++a_other.object->refCount;
        }
        if (object) {
            object->Release();
        }
        object = a_other.object;
        return *this;
    }

    Object_dfcd30* object;  // 00
};

struct Hash_dfcd30
{
    UPInt operator()(const Ptr_dfcd30& a_key) const;
};

struct Entry_dfcd30
{
    Entry_dfcd30(const Entry_dfcd30& a_entry) :
        nextInChain(a_entry.nextInChain),
        hashValue(a_entry.hashValue),
        value(a_entry.value)
    {}

    Entry_dfcd30(const Ptr_dfcd30& a_key, SPInt a_next) :
        nextInChain(a_next),
        value(a_key)
    {}

    bool  IsEmpty() const { return nextInChain == kUnusedEntry; }
    UPInt GetCachedHash(UPInt) const { return hashValue; }
    void  SetCachedHash(UPInt a_hashValue) { hashValue = a_hashValue; }

    void Clear()
    {
        value.~Ptr_dfcd30();
        nextInChain = kUnusedEntry;
    }

    SPInt      nextInChain;  // 00
    UPInt      hashValue;    // 08
    Ptr_dfcd30 value;        // 10
};

using Table_dfcd30 = GHashSetBase_d559e0<Ptr_dfcd30, Hash_dfcd30, AutoHashAllocator_d559e0<0x144>, Entry_dfcd30>;

template <>
void Table_dfcd30::SetRawCapacity(void* a_memAddr, UPInt a_newSize);  // callee at 0xe00b00, declared only

void Functiondfcd30(Table_dfcd30* a_table, void* a_memAddr, Object_dfcd30* const& a_key, UPInt a_hashValue);  // compared: 0xdfcd30
