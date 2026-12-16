// Source exposure: mixed (the pinned image listing; community declarations).
// Code origin: original reconstruction from the pinned image listing; the same code shape as the matched 0x17bc30, with placeholder names.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Obj11f7830, Target11f7830, Function11f7830, target, refCount: GUESS(low) STANDIN; the original owner is not identified
#pragma once

#include <cstddef>
#include <cstdint>
#include <intrin.h>

class Target11f7830
{
public:
    virtual ~Target11f7830();

    std::uint8_t unk08[0x20];  // 08
    // volatile: the count changes only through interlocked intrinsics.
    volatile long refCount;  // 28
};
static_assert(offsetof(Target11f7830, refCount) == 0x28, "refCount offset");

class Obj11f7830
{
public:
    void Function11f7830();

    Target11f7830* target;  // 00
};
