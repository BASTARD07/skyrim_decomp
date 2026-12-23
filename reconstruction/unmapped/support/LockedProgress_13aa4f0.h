// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// LockedProgress_13aa4f0, ProgressOwner_13aa4f0, ProgressPart_13aa4f0, ProgressLock_13aa4f0, ProgressGuard_13aa4f0, GetProgress, IsDone, Lock, Unlock, Unk00, Unk01, Unk02, Unk03, Unk04, Unk05, unk008, unk010, unk08, progress, unk2C, lock, a_lock: GUESS(low); a progress value read under a lock and capped below one until the work is done
// Use: GUESS(low); the image holds this code twice, and the number tells the copies apart
#pragma once

#include <cstdint>

// No data members: partial view of ProgressLock_13aa4f0.
class ProgressLock_13aa4f0
{
public:
    void Lock();    // callee at 0x13821f0
    void Unlock();  // callee at 0x1382250
};

// Holds a lock for the length of a scope.
class ProgressGuard_13aa4f0
{
public:
    explicit ProgressGuard_13aa4f0(ProgressLock_13aa4f0* a_lock) :
        lock(a_lock)
    {
        if (lock) {
            lock->Lock();
        }
    }

    ~ProgressGuard_13aa4f0()
    {
        if (lock) {
            lock->Unlock();
        }
    }

    ProgressLock_13aa4f0* lock;  // 00
};

// Partial view of ProgressOwner_13aa4f0: the first base, which knows whether the work is done.
class ProgressOwner_13aa4f0
{
public:
    virtual void Unk00();
    virtual void Unk01();
    virtual void Unk02();
    virtual void Unk03();
    virtual void Unk04();
    virtual void Unk05();
    virtual bool IsDone();  // 06

    std::uint64_t unk008;         // 008
    std::uint8_t  unk010[0x110];  // 010
};

// Partial view of ProgressPart_13aa4f0: the second base, at 0x120.
class ProgressPart_13aa4f0
{
public:
    virtual float GetProgress();

    std::uint8_t         unk08[0x20];  // 08
    float                progress;     // 28
    std::uint32_t        unk2C;        // 2C
    ProgressLock_13aa4f0 lock;         // 30
};

// No data members: partial view of LockedProgress_13aa4f0.
template <int Use>
class LockedProgress_13aa4f0 : public ProgressOwner_13aa4f0, public ProgressPart_13aa4f0
{
public:
    float GetProgress() override;
};
