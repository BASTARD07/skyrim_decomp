// Source exposure: mixed (community headers; compared functions from the pinned image).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Function13052c0, Lock13052c0, SharedLockGuard13052c0, Obj13052c0, lock, field148, unk00, unk10: GUESS(low)
// AcquireSRWLockShared, ReleaseSRWLockShared: CRASHLOGGER_PDB(59818@2026.10.24)
#pragma once

#include <cstddef>
#include <cstdint>

struct Lock13052c0 {
    void* ptr;
};
static_assert(sizeof(Lock13052c0) == 0x8, "Lock13052c0 size");

void AcquireSRWLockShared(Lock13052c0* a_lock);   // callee at 0x1382200, declared only
void ReleaseSRWLockShared(Lock13052c0* a_lock);   // callee at 0x1382260, declared only

struct SharedLockGuard13052c0 {
    Lock13052c0* lock;

    explicit SharedLockGuard13052c0(Lock13052c0* a_lock)
        : lock(a_lock)
    {
        if (lock) {
            AcquireSRWLockShared(lock);
        }
    }

    ~SharedLockGuard13052c0()
    {
        if (lock) {
            ReleaseSRWLockShared(lock);
        }
    }
};

struct Obj13052c0 {
    std::uint8_t  unk00[0x8];
    Lock13052c0   lock;        // 08
    std::uint8_t  unk10[0x138];
    std::uint32_t field148;    // 148
};
static_assert(offsetof(Obj13052c0, lock) == 0x8, "Obj13052c0::lock");
static_assert(offsetof(Obj13052c0, field148) == 0x148, "Obj13052c0::field148");

std::uint32_t Function13052c0(Obj13052c0* a_self);  // compared: 0x13052c0
