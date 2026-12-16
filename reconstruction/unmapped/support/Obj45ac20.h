// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; the same code shape as the matched 0x6e0620, with placeholder names.
// SPDX-License-Identifier: CC0-1.0
// Obj45ac20, Target45ac20, Function45ac20, Query, target, Slot00 to Slot02: GUESS(low) STANDIN; the original owner is not identified
#pragma once

#include <cstddef>
#include <cstdint>

// Only the slot at 18 is called; the slots before it are unknown.
class Target45ac20
{
public:
    virtual void Slot00();
    virtual void Slot01();
    virtual void Slot02();
    virtual std::uint32_t Query();  // 03
};

class Obj45ac20
{
public:
    std::uint32_t Function45ac20();

    std::uint8_t unk00[0x8];  // 00
    Target45ac20* target;  // 08
};
