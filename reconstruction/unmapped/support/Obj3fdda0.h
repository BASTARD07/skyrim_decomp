// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; the same code shape as the matched 0x3966e0, with placeholder names.
// SPDX-License-Identifier: CC0-1.0
// Obj3fdda0, Target3fdda0, Function3fdda0, Query, target, Slot00 to Slot09: GUESS(low) STANDIN; the original owner is not identified
#pragma once

#include <cstddef>
#include <cstdint>

// Only the slot at 50 is called; the slots before it are unknown.
class Target3fdda0
{
public:
    virtual void Slot00();
    virtual void Slot01();
    virtual void Slot02();
    virtual void Slot03();
    virtual void Slot04();
    virtual void Slot05();
    virtual void Slot06();
    virtual void Slot07();
    virtual void Slot08();
    virtual void Slot09();
    virtual std::int32_t Query();  // 0A
};

class Obj3fdda0
{
public:
    std::int32_t Function3fdda0();

    std::uint8_t unk00[0x10];  // 00
    Target3fdda0* target;  // 10
};
