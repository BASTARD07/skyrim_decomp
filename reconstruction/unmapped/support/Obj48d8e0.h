// Source exposure: mixed (the pinned image listing; community declarations).
// Code origin: original reconstruction from the pinned image listing; the same code shape as the matched 0x46e260, with placeholder names.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Obj48d8e0, Base48d8e0, Target48d8e0, refCount, target: GUESS(low) STANDIN; the original owner is not identified
#pragma once

#include <cstddef>
#include <cstdint>
#include <intrin.h>

class Target48d8e0
{
public:
    virtual ~Target48d8e0();

    // volatile: the count changes only through interlocked intrinsics.
    volatile long refCount;  // 08
};

class Base48d8e0
{
public:
    // Leaves only the vftable store of the base.
    virtual ~Base48d8e0() {}
};

class Obj48d8e0 : public Base48d8e0
{
public:
    ~Obj48d8e0() override;

    std::uint8_t unk08[0x18];  // 08
    Target48d8e0* target;  // 20
};
static_assert(offsetof(Obj48d8e0, target) == 0x20, "target offset");
