// Source exposure: mixed (community headers; the pinned image listing).
// Code origin: adapted; the bodies named below follow community code through merged headers
// Adapted bodies: BSSpinLock::BSSpinLock, BSSpinLock::Unlock, BSSpinLockGuard::BSSpinLockGuard, BSSpinLockGuard::~BSSpinLockGuard (CharmedBaryon/CommonLibSSE-NG@b93280e src/RE/B/BSAtomic.cpp, MIT), taken through the merged bscore/BSSpinLock.h and bscore/BSSpinLockGuard_14b8dd0.h. Changes: as named there; the constructor is constexpr
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// BSSpinLock, Lock, Unlock, BSSpinLockGuard, a_lock, lock: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// GetCurrentThreadId, a_pauses, threadID, owningThread, lockCount, _InterlockedCompareExchange, _InterlockedDecrement: GUESS(low)
// owningThread, lockCount: the community header has them with a leading underscore
#pragma once

#include <cstdint>
#include <intrin.h>

extern "C" __declspec(dllimport) unsigned long __stdcall GetCurrentThreadId();

// A recursive spin lock: the owning thread and the number of holds.
// RULE-EXCEPTION: R1, no merged view of the class fits a lock that is a local static: bscore/BSSpinLock.h declares Lock without noexcept,
// which adds an entry to the unwind tables here, and bscore/BSSpinLockGuard_14b8dd0.h has no constructor.
class BSSpinLock
{
public:
    // constexpr: a static lock is free from the start; the image sets up no local static at run time where it uses one.
    constexpr BSSpinLock() : owningThread(0), lockCount(0) {}

    // noexcept: in 0x2c1400 the AutoMemContext is alive at this call, so its cleanup is live. The next call, 0x2cb090, must have the
    // exception-table entry for that cleanup, and the entry starts only there. Nothing in the callee can throw: its body, in
    // bscore/BSSpinLockGuard_199fa0.cpp, counts, pauses and sleeps.
    void Lock(std::uint32_t a_pauses) noexcept;  // callee at 0x1b4d80

    // Gives one hold of the owning thread back.
    void Unlock()
    {
        _mm_lfence();  // the owner is read after everything before it
        const std::uint32_t threadID = GetCurrentThreadId();
        if (owningThread == threadID) {
            if (lockCount == 1) {
                owningThread = 0;
                _mm_mfence();  // the cleared owner is visible before the lock is free
                // volatile: the interlocked intrinsics take a volatile long pointer
                _InterlockedCompareExchange(reinterpret_cast<volatile long*>(&lockCount), 0, 1);
            } else {
                // volatile: the interlocked intrinsics take a volatile long pointer
                _InterlockedDecrement(reinterpret_cast<volatile long*>(&lockCount));
            }
        }
    }

    std::uint32_t owningThread;  // 00
    std::uint32_t lockCount;     // 04
};
static_assert(sizeof(BSSpinLock) == 0x8, "BSSpinLock size");

// Holds a spin lock for the length of a scope.
class BSSpinLockGuard
{
public:
    explicit BSSpinLockGuard(BSSpinLock& a_lock) : lock(&a_lock) { lock->Lock(0); }
    ~BSSpinLockGuard()
    {
        // NOTE: original tests the pointer although the constructor always sets it. The merged guard in bscore/BSSpinLockGuard_14b8dd0.h
        // has the same members and test, and so has the image's own body of this destructor at 0x17b5d0, compared in
        // bscore/Unlock17b5d0.cpp.
        if (lock) {
            lock->Unlock();
        }
    }

    BSSpinLock* lock;  // 00
};
