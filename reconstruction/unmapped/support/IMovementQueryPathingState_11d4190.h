// Source exposure: mixed (CrashLogger PDB names and the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// IMovementQueryPathingState::Func5_1410C17A0: CRASHLOGGER_PDB(59818@2026.10.24)
// IMovementQueryPathingState, ReadLock11d4190, ReadLockGuard11d4190, LockForRead, UnlockForRead, state28, key30, lock48, unk00, unk2C, unk38: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

struct ReadLock11d4190
{
    void LockForRead();    // external: 0xce3250
    void UnlockForRead();  // external: 0xce3510

    std::uint8_t unk00[0x08];  // 00
};

struct ReadLockGuard11d4190
{
    // Acquires the shared read lock for the lifetime of this guard.
    explicit ReadLockGuard11d4190(ReadLock11d4190* a_lock) :
        lock(a_lock)
    {
        lock->LockForRead();
    }

    // Releases the shared read lock if held.
    ~ReadLockGuard11d4190()
    {
        if (lock) {
            lock->UnlockForRead();
        }
    }

    ReadLock11d4190* lock;
};

class IMovementQueryPathingState
{
public:
    std::int32_t Func5_1410C17A0(const std::uint64_t* a_keyPtr);  // compared: 0x11d4190

    std::uint8_t unk00[0x28];  // 00
    std::int32_t state28;      // 28
    std::uint32_t unk2C;       // 2C
    std::uint64_t key30;       // 30
    std::uint8_t unk38[0x10];  // 38
    ReadLock11d4190 lock48;    // 48
};
static_assert(offsetof(IMovementQueryPathingState, state28) == 0x28, "IMovementQueryPathingState::state28 offset");
static_assert(offsetof(IMovementQueryPathingState, key30) == 0x30, "IMovementQueryPathingState::key30 offset");
static_assert(offsetof(IMovementQueryPathingState, lock48) == 0x48, "IMovementQueryPathingState::lock48 offset");
