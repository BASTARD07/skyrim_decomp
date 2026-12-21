// Source exposure: mixed (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing
// SPDX-License-Identifier: CC0-1.0
// Function1302db0, RefCountBase1302db0, SharedEntry1302db0: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

struct RefCountBase1302db0
{
    virtual void Destroy();     // 00
    virtual void DeleteThis();  // 01

    long uses;   // 08
    long weaks;  // 0C
};
static_assert(offsetof(RefCountBase1302db0, uses) == 0x08, "RefCountBase1302db0::uses offset");
static_assert(offsetof(RefCountBase1302db0, weaks) == 0x0C, "RefCountBase1302db0::weaks offset");

struct SharedEntry1302db0
{
    void* ptr;                  // 00
    RefCountBase1302db0* ctrl;  // 08
};
static_assert(sizeof(SharedEntry1302db0) == 0x10, "SharedEntry1302db0 size");

void Function1302db0(SharedEntry1302db0* a_begin, SharedEntry1302db0* a_end);  // compared: 0x1302db0
