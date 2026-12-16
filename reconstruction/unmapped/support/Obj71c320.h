// Source exposure: mixed (the pinned image listing; community declarations).
// Code origin: original reconstruction from the pinned image listing; the same code shape as the matched 0x202440, with placeholder names.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Obj71c320, pointer, Target71c320, Pointer71c320, DeleteThis, refCount, target: GUESS(low) STANDIN; the original owner is not identified
#pragma once

#include <cstddef>
#include <cstdint>
#include <intrin.h>

class Target71c320
{
public:
    virtual ~Target71c320();
    virtual void DeleteThis();

    // volatile: the count changes only through interlocked intrinsics.
    volatile long refCount;  // 08
};

// An owning reference; release deletes the target with the last one.
class Pointer71c320
{
public:
    // Releases the reference.
    ~Pointer71c320()
    {
        Target71c320* object = target;
        // Atomic: the target may be shared between threads.
        if (object && _InterlockedDecrement(&object->refCount) == 0) {
            object->DeleteThis();
        }
    }

    Target71c320* target;  // 00
};

class Obj71c320
{
public:
    ~Obj71c320();

    std::uint8_t unk00[0x8];  // 00
    Pointer71c320 pointer;  // 08
};
static_assert(offsetof(Obj71c320, pointer) == 0x8, "pointer offset");
