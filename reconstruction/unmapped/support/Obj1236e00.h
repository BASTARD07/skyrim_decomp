// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; the same code shape as the matched 0x11cc850, with placeholder names.
// SPDX-License-Identifier: CC0-1.0
// Obj1236e00, Target1236e00, Function1236e00, Visit, member, a_target, a_member, Slot00 to Slot0C: GUESS(low) STANDIN; the original owner is not identified
#pragma once

#include <cstddef>
#include <cstdint>

// Only the slot at 68 is called; the slots before it are unknown.
class Target1236e00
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
    virtual void Slot0C();
    virtual void Visit(void* a_member);  // 0D
};

class Obj1236e00
{
public:
    void Function1236e00(Target1236e00* a_target);

    std::uint8_t unk00[0x10];  // 00
    std::uint64_t member;  // 10
};
