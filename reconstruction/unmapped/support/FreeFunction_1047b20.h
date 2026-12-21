// Source exposure: mixed (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing
// SPDX-License-Identifier: CC0-1.0
// Function1047b20, Lock1047b20, LockOwner1047b20, LockGuard1047b20, TargetObj1047b20, Owner1047b20: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

struct Lock1047b20
{
    void Enter();
    void Leave();
};

struct LockOwner1047b20
{
    std::uint8_t unk000[0x430];  // 000
    Lock1047b20* lock;           // 430
};
static_assert(offsetof(LockOwner1047b20, lock) == 0x430, "LockOwner1047b20::lock offset");

struct LockGuard1047b20
{
    explicit LockGuard1047b20(LockOwner1047b20* a_owner)
        : owner(a_owner)
    {
        if (owner != nullptr && owner->lock != nullptr)
        {
            owner->lock->Enter();
        }
    }

    ~LockGuard1047b20()
    {
        if (owner != nullptr && owner->lock != nullptr)
        {
            owner->lock->Leave();
        }
    }

    LockOwner1047b20* owner;  // 00
};

struct TargetObj1047b20
{
    std::uint8_t unk00[0x20];  // 00
    std::uint8_t data20;       // 20
};
static_assert(offsetof(TargetObj1047b20, data20) == 0x20, "TargetObj1047b20::data20 offset");

struct Owner1047b20
{
    virtual void Slot00();               // 00
    virtual void Slot01();               // 01
    virtual void Slot02();               // 02
    virtual void Slot03();               // 03
    virtual void Slot04();               // 04
    virtual void Slot05();               // 05
    virtual void Slot06();               // 06
    virtual void Slot07();               // 07
    virtual void Slot08();               // 08
    virtual void Slot09();               // 09
    virtual void Slot0A();               // 0A
    virtual void Slot0B();               // 0B
    virtual void Slot0C();               // 0C
    virtual void Slot0D();               // 0D
    virtual void Slot0E();               // 0E
    virtual void Slot0F();               // 0F
    virtual void Slot10();               // 10
    virtual void Slot11();               // 11
    virtual void Slot12();               // 12
    virtual void Slot13();               // 13
    virtual void Slot14();               // 14
    virtual void Slot15();               // 15
    virtual void Slot16();               // 16
    virtual void Slot17();               // 17
    virtual void Slot18();               // 18
    virtual void Slot19();               // 19
    virtual void Slot1A();               // 1A
    virtual void Slot1B();               // 1B
    virtual void Slot1C();               // 1C
    virtual void Slot1D();               // 1D
    virtual void Slot1E();               // 1E
    virtual void Slot1F();               // 1F
    virtual void Slot20();               // 20
    virtual void Slot21();               // 21
    virtual void Slot22();               // 22
    virtual void Slot23();               // 23
    virtual void Slot24();               // 24
    virtual void Slot25();               // 25
    virtual void Slot26();               // 26
    virtual void Slot27();               // 27
    virtual LockOwner1047b20* GetLockOwner();  // 28

    std::uint8_t unk08[0x08];  // 08
    TargetObj1047b20* target;  // 10
};
static_assert(offsetof(Owner1047b20, target) == 0x10, "Owner1047b20::target offset");

void* Function1047b20(Owner1047b20* a_self);  // compared: 0x1047b20
