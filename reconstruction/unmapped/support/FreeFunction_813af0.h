// Source exposure: mixed (pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Function813af0, Ctrl813af0, ArrayBase813af0, ArrayTail813af0, Obj813af0: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>
#include <intrin.h>

class Ctrl813af0
{
public:
    virtual void Slot00();
    virtual void Destroy();  // 08

    long refCount;  // 08

    // noexcept: target unwind state terminates on release failure
    void ReleaseSafe() noexcept
    {
        // intrinsic: atomic decrement of intrusive reference count
        const std::uint32_t count = _InterlockedDecrement(&refCount);
        if (count == 0) {
            Destroy();
        }
    }
};
static_assert(offsetof(Ctrl813af0, refCount) == 0x08, "Ctrl813af0::refCount offset");

struct ArrayBase813af0
{
    ~ArrayBase813af0();  // external: 0xce0f30
    void Release();      // external: 0xce0ed0

    void* data;              // 00
    std::uint64_t capacity;  // 08
};
static_assert(sizeof(ArrayBase813af0) == 0x10, "ArrayBase813af0 size");

struct ArrayTail813af0
{
    ~ArrayTail813af0();  // external: 0xce0ca0

    std::uint32_t size;  // 00
};

struct Array813af0
{
    ArrayBase813af0 base;  // 00
    ArrayTail813af0 tail;  // 10

    ~Array813af0()
    {
        if (base.data) {
            base.Release();
            tail.size = 0;
        }
    }
};

class Obj813af0
{
public:
    ~Obj813af0();  // compared: 0x813af0

    std::uint8_t unk00[0x38];  // 00
    Array813af0 array;         // 38
    Ctrl813af0* ctrl;          // 50
};
static_assert(offsetof(Obj813af0, array) == 0x38, "Obj813af0::array offset");
static_assert(offsetof(Obj813af0, ctrl) == 0x50, "Obj813af0::ctrl offset");

void Function813af0(Obj813af0* a_self);
