// Source exposure: mixed (the pinned image listing; community declarations).
// Code origin: original reconstruction from the pinned image listing; the same code shape as the matched 0x7e8670, with placeholder names.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Obj7fc230, Manager7fc230, g_manager7fc230, Function7fc230, Use, Target7fc230, refCount, DeleteThis, target, a_target: GUESS(low) STANDIN; the original owner is not identified
#pragma once

#include <cstddef>
#include <cstdint>
#include <intrin.h>

class Target7fc230
{
public:
    virtual ~Target7fc230();
    virtual void DeleteThis();

    // volatile: the count changes only through interlocked intrinsics.
    volatile long refCount;  // 08
};

class Manager7fc230
{
public:
    void Use(Target7fc230* a_target);
};
extern Manager7fc230* g_manager7fc230;

class Obj7fc230
{
public:
    void Function7fc230();

    std::uint8_t unk00[0x110];  // 00
    Target7fc230* target;  // 110
};
static_assert(offsetof(Obj7fc230, target) == 0x110, "target offset");
