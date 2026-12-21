// Source exposure: mixed (community headers; compared functions from the pinned image).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Function1308e90, AcquireSRWLockSharedThunk, ReleaseSRWLockSharedThunk, SharedLockGuard, LockOwner1308e90, lock, lock18, ptr20, flagB0, unk00, unk28, a_lock, a_self, guard: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

struct SRWLock1308e90
{
    void* ptr;
};

void AcquireSRWLockSharedThunk(SRWLock1308e90* a_lock);
void ReleaseSRWLockSharedThunk(SRWLock1308e90* a_lock);

class SharedLockGuard
{
public:
    explicit SharedLockGuard(SRWLock1308e90* a_lock)
        : lock(a_lock)
    {
        if (lock != nullptr) {
            AcquireSRWLockSharedThunk(lock);
        }
    }

    ~SharedLockGuard()
    {
        if (lock != nullptr) {
            ReleaseSRWLockSharedThunk(lock);
        }
    }

private:
    SRWLock1308e90* lock;
};

struct LockOwner1308e90
{
    std::uint8_t unk00[0x18];  // 00
    SRWLock1308e90 lock18;     // 18
    void* ptr20;               // 20
    std::uint8_t unk28[0x88];  // 28
    std::uint8_t flagB0;       // B0
};
static_assert(offsetof(LockOwner1308e90, lock18) == 0x18, "LockOwner1308e90::lock18 offset");
static_assert(offsetof(LockOwner1308e90, ptr20) == 0x20, "LockOwner1308e90::ptr20 offset");
static_assert(offsetof(LockOwner1308e90, flagB0) == 0xB0, "LockOwner1308e90::flagB0 offset");

bool Function1308e90(LockOwner1308e90* a_self);  // compared: 0x1308e90
