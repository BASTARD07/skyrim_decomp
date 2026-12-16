// Source exposure: mixed (the pinned image listing; community declarations).
// Code origin: original reconstruction from the pinned image listing; the same code shape as the matched 0x17bc30, with placeholder names.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Obj981d10, Target981d10, Function981d10, target, refCount: GUESS(low) STANDIN; the original owner is not identified
#pragma once

#include <cstddef>
#include <cstdint>
#include <intrin.h>

class Target981d10
{
public:
    virtual ~Target981d10();

    std::uint8_t unk08[0x18];  // 08
    // volatile: the count changes only through interlocked intrinsics.
    volatile long refCount;  // 20
};
static_assert(offsetof(Target981d10, refCount) == 0x20, "refCount offset");

class Obj981d10
{
public:
    void Function981d10();

    Target981d10* target;  // 00
};
