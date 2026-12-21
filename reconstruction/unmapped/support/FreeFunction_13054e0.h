// Source exposure: mixed (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing
// SPDX-License-Identifier: CC0-1.0
// Function13054e0, Lock13054e0, LockGuard13054e0, Obj13054e0: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

struct Lock13054e0
{
    void Enter();
    void Leave();
};

struct LockGuard13054e0
{
    explicit LockGuard13054e0(Lock13054e0* a_lock)
        : lock(a_lock)
    {
        if (lock != nullptr)
        {
            lock->Enter();
        }
    }

    ~LockGuard13054e0()
    {
        if (lock != nullptr)
        {
            lock->Leave();
        }
    }

    Lock13054e0* lock;  // 00
};

struct Obj13054e0
{
    std::uint8_t unk000[0x008];  // 000
    Lock13054e0 lock;            // 008
    std::uint8_t unk009[0x143];  // 009
    std::int32_t value;          // 14C
};
static_assert(offsetof(Obj13054e0, lock) == 0x008, "Obj13054e0::lock offset");
static_assert(offsetof(Obj13054e0, value) == 0x14C, "Obj13054e0::value offset");

std::int32_t Function13054e0(Obj13054e0* a_obj);  // compared: 0x13054e0
