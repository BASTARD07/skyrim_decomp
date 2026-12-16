// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; the same code shape as the matched 0x6e0620, with placeholder names.
// SPDX-License-Identifier: CC0-1.0
// Obj45ace0, Target45ace0, Function45ace0, Query, target, Slot00 to Slot03: GUESS(low) STANDIN; the original owner is not identified
#pragma once

#include <cstddef>
#include <cstdint>

// Only the slot at 20 is called; the slots before it are unknown.
class Target45ace0
{
public:
    virtual void Slot00();
    virtual void Slot01();
    virtual void Slot02();
    virtual void Slot03();
    virtual std::uint32_t Query();  // 04
};

class Obj45ace0
{
public:
    std::uint32_t Function45ace0();

    std::uint8_t unk00[0x8];  // 00
    Target45ace0* target;  // 08
};
