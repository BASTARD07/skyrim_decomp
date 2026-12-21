// Source exposure: mixed (pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Function1305930, Ctrl1305930, Shared1305930, Lock1305930, Holder1305930: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>
#include <intrin.h>

struct Ctrl1305930
{
    std::uint8_t unk00[0x08];  // 00
    long refCount;             // 08
};
static_assert(offsetof(Ctrl1305930, refCount) == 0x08, "Ctrl1305930::refCount offset");

struct Shared1305930
{
    void* ptr;          // 00
    Ctrl1305930* ctrl;  // 08

    void AssignCopy(const Shared1305930& a_other)
    {
        if (a_other.ctrl) {
            // intrinsic: atomic increment of shared control reference count
            _InterlockedIncrement(&a_other.ctrl->refCount);
        }
        Ctrl1305930* const c = a_other.ctrl;
        void* const p = a_other.ptr;
        ptr = p;
        ctrl = c;
    }
};
static_assert(sizeof(Shared1305930) == 0x10, "Shared1305930 size");

struct Lock1305930
{
    void Acquire();  // external: 0x1382200
    void Release();  // external: 0x1382260
};

struct LockGuard1305930
{
    explicit LockGuard1305930(Lock1305930* a_lock) : lock(a_lock)
    {
        if (lock) {
            lock->Acquire();
        }
    }

    ~LockGuard1305930()
    {
        if (lock) {
            lock->Release();
        }
    }

    Lock1305930* lock;  // 00
};

struct Holder1305930
{
    std::uint8_t unk00[0x08];  // 00
    Lock1305930 lock;          // 08
    std::uint8_t unk09[0x07];  // 09
    Shared1305930 item;        // 10
};
static_assert(offsetof(Holder1305930, lock) == 0x08, "Holder1305930::lock offset");
static_assert(offsetof(Holder1305930, item) == 0x10, "Holder1305930::item offset");

Shared1305930* Function1305930(Holder1305930* a_self, Shared1305930* a_out);  // compared: 0x1305930
