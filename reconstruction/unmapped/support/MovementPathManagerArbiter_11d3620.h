// Source exposure: mixed (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing
// SPDX-License-Identifier: CC0-1.0
// MovementPathManagerArbiter, BSReadWriteLock_11d3620, WriteLockGuard_11d3620, PathTarget_11d3620, kEventA_11d3620, kEventB_11d3620: GUESS(low)
// MovementPathManagerArbiter::Func12_1410C0C80: CRASHLOGGER_PDB(59818@2026.10.24)
#pragma once

#include <cstddef>
#include <cstdint>

struct BSReadWriteLock_11d3620
{
    void LockForWrite();
    void UnlockForWrite();
};

struct WriteLockGuard_11d3620
{
    explicit WriteLockGuard_11d3620(BSReadWriteLock_11d3620* a_lock)
        : lock(a_lock)
    {
        lock->LockForWrite();
    }

    ~WriteLockGuard_11d3620()
    {
        if (lock != nullptr)
        {
            lock->UnlockForWrite();
        }
    }

    BSReadWriteLock_11d3620* lock;  // 00
};

struct EventId_11d3620
{
    std::uint64_t value;  // 00
};

extern const EventId_11d3620 kEventA_11d3620;
extern const EventId_11d3620 kEventB_11d3620;

class PathTarget_11d3620
{
public:
    virtual void Slot00();                           // 00
    virtual void Slot01();                           // 01
    virtual void Slot02();                           // 02
    virtual void Slot03();                           // 03
    virtual void Notify(const EventId_11d3620* a_id);  // 04
};

class MovementPathManagerArbiter
{
public:
    void Func12_1410C0C80();  // compared: 0x11d3620

    std::uint8_t unk00[0x40];      // 00
    PathTarget_11d3620* target;    // 40
    std::uint8_t unk48[0x20];      // 48
    BSReadWriteLock_11d3620 lock;  // 68
};
static_assert(offsetof(MovementPathManagerArbiter, target) == 0x40, "MovementPathManagerArbiter::target offset");
static_assert(offsetof(MovementPathManagerArbiter, lock) == 0x68, "MovementPathManagerArbiter::lock offset");
