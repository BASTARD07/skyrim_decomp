// Source exposure: mixed (the pinned image listing; community names through the included header).
// Code origin: original reconstruction from the pinned image listing; names as labelled below.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// SpinLockScope11f3a00, SpinWait11f3a00, lock, retries, Wait, kShortWaits: GUESS(low)
// SpinLock6437f0: from skyrim_shared/world/SpinLock6437f0.h, labelled there
#pragma once

#include <cstdint>

#include "skyrim_shared/world/SpinLock6437f0.h"

extern "C" __declspec(dllimport) void __stdcall Sleep(unsigned long a_milliseconds);

// Holds a lock while it exists.
class SpinLockScope11f3a00
{
public:
    // noexcept: the state map at 0x11f3a00 has no entry for acquiring the lock.
    explicit SpinLockScope11f3a00(SpinLock6437f0& a_lock) noexcept : lock(&a_lock) { lock->Lock(); }
    ~SpinLockScope11f3a00()
    {
        if (lock) {
            lock->Unlock();
        }
    }

private:
    SpinLock6437f0* lock;  // 00
};

// Gives up the time slice between two tries; after many tries it sleeps for a moment.
class SpinWait11f3a00
{
public:
    static constexpr std::uint32_t kShortWaits = 10000;

    SpinWait11f3a00() : retries(0) {}

    void Wait()
    {
        if (retries < kShortWaits) {
            ++retries;
            Sleep(0);
        } else {
            Sleep(1);
        }
    }

private:
    std::uint32_t retries;  // 00
};
