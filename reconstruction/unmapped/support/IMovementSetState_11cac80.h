// Source exposure: mixed (CrashLogger PDB names; compared function from the pinned image).
// Code origin: original, from the pinned image listing; class name from the CrashLogger PDB.
// SPDX-License-Identifier: CC0-1.0
// IMovementSetState, BSReadWriteLock, BSReadWriteLock::LockForWrite, BSReadWriteLock::UnlockForWrite: CRASHLOGGER_PDB(59818@2026.10.24)
// MovementWriteLockGuard, MovementStateData, MovementSpeedData, IsMovementPaused, SetMovementState, unk00, lock, field00, field04, field08, field0C, field10, field14, speedA, speedB, state, unk28, mode, unk3C, speeds, stateLock: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

class BSReadWriteLock
{
public:
    BSReadWriteLock();
    void LockForWrite();
    void UnlockForWrite();

    std::uint8_t unk00[0x08];  // 0x00
};
static_assert(sizeof(BSReadWriteLock) == 0x08, "BSReadWriteLock size");

struct MovementWriteLockGuard
{
    explicit MovementWriteLockGuard(BSReadWriteLock* a_lock)
        : lock(a_lock)
    {
        lock->LockForWrite();
    }

    ~MovementWriteLockGuard()
    {
        if (lock != nullptr) {
            lock->UnlockForWrite();
        }
    }

    BSReadWriteLock* lock;  // 0x00
};
static_assert(sizeof(MovementWriteLockGuard) == 0x08, "MovementWriteLockGuard size");

struct MovementStateData
{
    MovementStateData& operator=(const MovementStateData& a_rhs)
    {
        field00 = a_rhs.field00;
        field10 = a_rhs.field10;
        field04 = a_rhs.field04;
        field08 = a_rhs.field08;
        field0C = a_rhs.field0C;
        field14 = a_rhs.field14;
        return *this;
    }

    std::uint32_t field00;  // 0x00
    std::uint32_t field04;  // 0x04
    std::uint32_t field08;  // 0x08
    std::uint32_t field0C;  // 0x0C
    std::uint32_t field10;  // 0x10
    std::uint32_t field14;  // 0x14
};
static_assert(sizeof(MovementStateData) == 0x18, "MovementStateData size");

struct MovementSpeedData
{
    std::uint8_t unk00[0x1C];  // 0x00
    float speedA;              // 0x1C
    float speedB;              // 0x20
};
static_assert(offsetof(MovementSpeedData, speedA) == 0x1C, "speedA offset");
static_assert(offsetof(MovementSpeedData, speedB) == 0x20, "speedB offset");

bool IsMovementPaused(const MovementStateData* a_state);

class IMovementSetState
{
public:
    void SetMovementState(const MovementStateData& a_state, float a_speedA, float a_speedB);  // compared: 0x11cac80

    std::uint8_t unk00[0x10];   // 0x00
    MovementStateData state;    // 0x10
    std::uint8_t unk28[0x10];   // 0x28
    std::uint32_t mode;         // 0x38
    std::uint32_t unk3C;        // 0x3C
    MovementSpeedData* speeds;  // 0x40
    BSReadWriteLock stateLock;  // 0x48
};
static_assert(offsetof(IMovementSetState, state) == 0x10, "state offset");
static_assert(offsetof(IMovementSetState, mode) == 0x38, "mode offset");
static_assert(offsetof(IMovementSetState, speeds) == 0x40, "speeds offset");
static_assert(offsetof(IMovementSetState, stateLock) == 0x48, "stateLock offset");
