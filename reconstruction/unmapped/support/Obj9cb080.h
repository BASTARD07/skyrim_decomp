// Source exposure: mixed (the pinned image listing; community declarations).
// Code origin: original reconstruction from the pinned image listing; the same code shape as the matched 0x11b6ab0, with placeholder names.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Obj9cb080, Target9cb080, Function9cb080, refCount, target: GUESS(low) STANDIN; the original owner is not identified
#pragma once

#include <cstddef>
#include <cstdint>
#include <intrin.h>

class Target9cb080
{
public:
    virtual ~Target9cb080();

    // volatile: the count changes only through interlocked intrinsics.
    volatile long refCount;  // 08
};

class Obj9cb080
{
public:
    void Function9cb080();

    std::uint8_t unk00[0x10];  // 00
    Target9cb080* target;  // 10
};
