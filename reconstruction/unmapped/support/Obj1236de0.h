// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; the same code shape as the matched 0x11cc850, with placeholder names.
// SPDX-License-Identifier: CC0-1.0
// Obj1236de0, Target1236de0, Function1236de0, Visit, member, a_target, a_member, Slot00 to Slot0B: GUESS(low) STANDIN; the original owner is not identified
#pragma once

#include <cstddef>
#include <cstdint>

// Only the slot at 60 is called; the slots before it are unknown.
class Target1236de0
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
    virtual void Slot0A();
    virtual void Slot0B();
    virtual void Visit(void* a_member);  // 0C
};

class Obj1236de0
{
public:
    void Function1236de0(Target1236de0* a_target);

    std::uint8_t unk00[0x10];  // 00
    std::uint64_t member;  // 10
};
