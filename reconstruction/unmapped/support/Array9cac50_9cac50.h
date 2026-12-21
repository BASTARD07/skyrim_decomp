// Source exposure: mixed (the pinned image listing).
// Code origin: original reconstruction written from the pinned image listing; all names are inferred guesses.
// SPDX-License-Identifier: CC0-1.0
// RefCounted9cac50, RefCounted9cac50::refCount, SmartPtr9cac50, SmartPtr9cac50::ptr, Entry9cac50, Entry9cac50::unk00, Entry9cac50::ref, HeapStorage9cac50, HeapStorage9cac50::ReleaseBuffer, HeapStorage9cac50::data, HeapStorage9cac50::capacity, ArrayBase9cac50, ArrayBase9cac50::size, Array9cac50: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>
#include <intrin.h>

class RefCounted9cac50
{
public:
    virtual ~RefCounted9cac50();  // 00

    long refCount;  // 08
};
static_assert(offsetof(RefCounted9cac50, refCount) == 0x08, "RefCounted9cac50::refCount offset");

struct SmartPtr9cac50
{
    ~SmartPtr9cac50()
    {
        RefCounted9cac50* obj = ptr;
        if (obj != nullptr)
        {
            // volatile: required by MSVC _InterlockedExchangeAdd on atomic refCount; delete on last release.
            if (_InterlockedExchangeAdd(reinterpret_cast<volatile long*>(&obj->refCount), -1) == 1)
            {
                delete obj;
            }
        }
    }

    RefCounted9cac50* ptr;  // 00
};
static_assert(sizeof(SmartPtr9cac50) == 0x08, "SmartPtr9cac50 size");

struct Entry9cac50
{
    std::uint8_t   unk00[0x10];  // 00
    SmartPtr9cac50 ref;          // 10
};
static_assert(sizeof(Entry9cac50) == 0x18, "Entry9cac50 size");
static_assert(offsetof(Entry9cac50, ref) == 0x10, "Entry9cac50::ref offset");

class HeapStorage9cac50
{
public:
    ~HeapStorage9cac50();
    void ReleaseBuffer();

    void*         data;      // 00
    std::uint32_t capacity;  // 08
};
static_assert(sizeof(HeapStorage9cac50) == 0x10, "HeapStorage9cac50 size");

class ArrayBase9cac50
{
public:
    ~ArrayBase9cac50();

    std::uint32_t size;  // 00
};
static_assert(sizeof(ArrayBase9cac50) == 0x04, "ArrayBase9cac50 size");

class Array9cac50
    : public HeapStorage9cac50
    , public ArrayBase9cac50
{
public:
    // Destroys every element in the heap buffer, frees the buffer, and tears down both array bases.
    ~Array9cac50();  // compared: 0x9cac50
};
static_assert(offsetof(Array9cac50, size) == 0x10, "Array9cac50::size offset");
