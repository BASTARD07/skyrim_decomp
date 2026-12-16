// Source exposure: mixed (the pinned image listing; community declarations).
// Code origin: original reconstruction from the pinned image listing; the same code shape as the matched 0x17bc30, with placeholder names.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Obj981ce0, Target981ce0, Function981ce0, target, refCount: GUESS(low) STANDIN; the original owner is not identified
#pragma once

#include <cstddef>
#include <cstdint>
#include <intrin.h>

class Target981ce0
{
public:
    virtual ~Target981ce0();

    std::uint8_t unk08[0x10];  // 08
    // volatile: the count changes only through interlocked intrinsics.
    volatile long refCount;  // 18
};
static_assert(offsetof(Target981ce0, refCount) == 0x18, "refCount offset");

class Obj981ce0
{
public:
    void Function981ce0();

    Target981ce0* target;  // 00
};
