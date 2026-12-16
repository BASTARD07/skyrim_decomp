// Source exposure: mixed (the pinned image listing; community declarations).
// Code origin: original reconstruction from the pinned image listing; the same code shape as the matched 0x202440, with placeholder names.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Obj50d900, pointer, Target50d900, Pointer50d900, DeleteThis, refCount, target: GUESS(low) STANDIN; the original owner is not identified
#pragma once

#include <cstddef>
#include <cstdint>
#include <intrin.h>

class Target50d900
{
public:
    virtual ~Target50d900();
    virtual void DeleteThis();

    // volatile: the count changes only through interlocked intrinsics.
    volatile long refCount;  // 08
};

// An owning reference; release deletes the target with the last one.
class Pointer50d900
{
public:
    // Releases the reference.
    ~Pointer50d900()
    {
        Target50d900* object = target;
        // Atomic: the target may be shared between threads.
        if (object && _InterlockedDecrement(&object->refCount) == 0) {
            object->DeleteThis();
        }
    }

    Target50d900* target;  // 00
};

class Obj50d900
{
public:
    ~Obj50d900();

    std::uint8_t unk00[0x20];  // 00
    Pointer50d900 pointer;  // 20
};
static_assert(offsetof(Obj50d900, pointer) == 0x20, "pointer offset");
