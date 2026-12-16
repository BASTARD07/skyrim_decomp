// Source exposure: mixed (the pinned image listing; community declarations).
// Code origin: original reconstruction from the pinned image listing; the same code shape as the matched 0x17bc30, with placeholder names.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Objeda870, Targeteda870, Functioneda870, target, refCount: GUESS(low) STANDIN; the original owner is not identified
#pragma once

#include <cstddef>
#include <cstdint>
#include <intrin.h>

class Targeteda870
{
public:
    virtual ~Targeteda870();

    std::uint8_t unk08[0x48];  // 08
    // volatile: the count changes only through interlocked intrinsics.
    volatile long refCount;  // 50
};
static_assert(offsetof(Targeteda870, refCount) == 0x50, "refCount offset");

class Objeda870
{
public:
    void Functioneda870();

    Targeteda870* target;  // 00
};
