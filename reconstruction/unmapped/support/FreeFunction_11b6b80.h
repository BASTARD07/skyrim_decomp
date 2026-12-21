// Source exposure: mixed (pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Function11b6b80, RefObj_11b6b80, Source_11b6b80, Target_11b6b80, refCount, target, field10, field18, index, flags: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

class RefObj_11b6b80
{
public:
    virtual ~RefObj_11b6b80();  // 00

    // volatile: intrusive reference count updated via interlocked intrinsics
    volatile long refCount;  // 08
};
static_assert(offsetof(RefObj_11b6b80, refCount) == 0x08, "RefObj_11b6b80::refCount offset");

struct Source_11b6b80
{
    std::uint8_t unk00[0x38];  // 00
    RefObj_11b6b80* target;    // 38
};
static_assert(offsetof(Source_11b6b80, target) == 0x38, "Source_11b6b80::target offset");

struct Target_11b6b80
{
    std::uint8_t unk00[0x10];  // 00
    Source_11b6b80* source;    // 10
    void* field18;             // 18
    RefObj_11b6b80* target;    // 20
    std::uint16_t index;       // 28
    std::uint8_t flags;        // 2A
};
static_assert(offsetof(Target_11b6b80, source) == 0x10, "Target_11b6b80::source offset");
static_assert(offsetof(Target_11b6b80, field18) == 0x18, "Target_11b6b80::field18 offset");
static_assert(offsetof(Target_11b6b80, target) == 0x20, "Target_11b6b80::target offset");
static_assert(offsetof(Target_11b6b80, index) == 0x28, "Target_11b6b80::index offset");
static_assert(offsetof(Target_11b6b80, flags) == 0x2A, "Target_11b6b80::flags offset");

void Function11b6b80(Target_11b6b80* a_self, Source_11b6b80* a_source);  // compared: 0x11b6b80
