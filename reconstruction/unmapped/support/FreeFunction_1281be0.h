// Source exposure: mixed (community headers; the pinned image listing).
// Code origin: original; the pinned image listing only
// SPDX-License-Identifier: CC0-1.0
// Function1281be0, ControlBlock1281be0, SmartPtr1281be0: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

class ControlBlock1281be0
{
public:
    virtual void Destroy();     // 00
    virtual void DeleteThis();  // 08

    long uses;   // 08
    long weaks;  // 0C
};
static_assert(offsetof(ControlBlock1281be0, uses) == 0x08, "ControlBlock1281be0::uses offset");
static_assert(offsetof(ControlBlock1281be0, weaks) == 0x0C, "ControlBlock1281be0::weaks offset");

struct SmartPtr1281be0
{
    std::uint8_t unk00[0x10];    // 00
    ControlBlock1281be0* rep;    // 10
};
static_assert(offsetof(SmartPtr1281be0, rep) == 0x10, "SmartPtr1281be0::rep offset");

void Function1281be0(SmartPtr1281be0* ptr);  // compared: 0x1281be0
