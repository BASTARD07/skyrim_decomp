// Source exposure: mixed (the pinned image listing; community declarations).
// Code origin: original reconstruction from the pinned image listing; the same code shape as the matched 0x202440, with placeholder names.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Obj8c1910, pointer, Target8c1910, Pointer8c1910, DeleteThis, refCount, target: GUESS(low) STANDIN; the original owner is not identified
#pragma once

#include <cstddef>
#include <cstdint>
#include <intrin.h>

class Target8c1910
{
public:
    virtual ~Target8c1910();
    virtual void DeleteThis();

    // volatile: the count changes only through interlocked intrinsics.
    volatile long refCount;  // 08
};

// An owning reference; release deletes the target with the last one.
class Pointer8c1910
{
public:
    // Releases the reference.
    ~Pointer8c1910()
    {
        Target8c1910* object = target;
        // Atomic: the target may be shared between threads.
        if (object && _InterlockedDecrement(&object->refCount) == 0) {
            object->DeleteThis();
        }
    }

    Target8c1910* target;  // 00
};

class Obj8c1910
{
public:
    ~Obj8c1910();

    std::uint8_t unk00[0x20];  // 00
    Pointer8c1910 pointer;  // 20
};
static_assert(offsetof(Obj8c1910, pointer) == 0x20, "pointer offset");
