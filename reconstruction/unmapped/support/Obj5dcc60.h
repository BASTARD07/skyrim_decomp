// Source exposure: mixed (the pinned image listing; community declarations).
// Code origin: original reconstruction from the pinned image listing; the same code shape as the matched 0x1d1a10, with placeholder names.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Obj5dcc60, Base5dcc60, pointer, Target5dcc60, Pointer5dcc60, DeleteThis, refCount, target: GUESS(low) STANDIN; the original owner is not identified
#pragma once

#include <cstddef>
#include <cstdint>
#include <intrin.h>

class Target5dcc60
{
public:
    virtual ~Target5dcc60();
    virtual void DeleteThis();

    // volatile: the count changes only through interlocked intrinsics.
    volatile long refCount;  // 08
};

// An owning reference; release deletes the target with the last one.
class Pointer5dcc60
{
public:
    // Releases the reference.
    ~Pointer5dcc60()
    {
        Target5dcc60* object = target;
        // Atomic: the target may be shared between threads.
        if (object && _InterlockedDecrement(&object->refCount) == 0) {
            object->DeleteThis();
        }
    }

    Target5dcc60* target;  // 00
};

class Base5dcc60
{
public:
    // Leaves only the vftable store of the base.
    virtual ~Base5dcc60() {}
};

class Obj5dcc60 : public Base5dcc60
{
public:
    ~Obj5dcc60() override;

    std::uint8_t unk08[0x20];  // 08
    Pointer5dcc60 pointer;  // 28
};
static_assert(offsetof(Obj5dcc60, pointer) == 0x28, "pointer offset");
