// Source exposure: mixed (the pinned image listing; community declarations; Fallout 4 sibling names and code).
// Code origin: original reconstruction from the pinned image listing; moved unchanged out of Actor.h, which had reached the size limit of a file
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_140c90990.cpp:130 resembles BSSpinLock::TryLock (found by the similarity check after the draft; nothing was adapted from it; CC0-1.0)
// GetCurrentThreadId: OBSERVED; an import of the image
// BSSpinLock, BSSpinLock::Lock, BSSpinLock::Unlock: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT) STANDIN; only what the compared code uses is declared
// BSSpinLock::TryLock, BSSpinLock::owningThread, BSSpinLock::lockCount: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// BSSpinLockGuard, BSSpinLockGuard::operator=: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// BSSpinLockGuard::lock: GUESS(low)
#pragma once

#include <cstdint>
#include <intrin.h>

extern "C" __declspec(dllimport) unsigned long __stdcall GetCurrentThreadId();

// A lock a thread may take again while it holds it.
class BSSpinLock
{
public:
    // noexcept: taking the lock only spins and yields; the callers' exception data has no entry around this call. The spelling of the specification is a guess.
    void Lock(std::uint32_t a_pauseAttempts) noexcept;  // callee at 0x1b4d80

    // Takes the lock when it is free or already held by this thread; false when another thread holds it.
    bool TryLock()
    {
        const std::uint32_t thread = GetCurrentThreadId();
        // the owner is read after the thread is known
        _mm_lfence();
        if (owningThread == thread) {
            // the count is shared across threads
            _InterlockedIncrement(&lockCount);
        } else {
            // take the free lock
            const bool acquired = _InterlockedCompareExchange(&lockCount, 1, 0) == 0;
            if (!acquired) {
                return false;
            }
            owningThread = thread;
            // the owner is published before the lock is used
            _mm_sfence();
        }
        return true;
    }

    // Gives back one hold of this thread.
    void Unlock()
    {
        // the owner is read after the guarded work
        _mm_lfence();
        if (owningThread == GetCurrentThreadId()) {
            if (lockCount == 1) {
                owningThread = 0;
                // the cleared owner is published before the lock is given back
                _mm_mfence();
                // the last hold frees the lock
                _InterlockedCompareExchange(&lockCount, 0, 1);
            } else {
                // the count is shared across threads
                _InterlockedDecrement(&lockCount);
            }
        }
    }

    std::uint32_t owningThread;  // 00
    long          lockCount;  // 04
};
static_assert(sizeof(BSSpinLock) == 0x8, "BSSpinLock size");

// Holds a lock for the guard's lifetime. A guard can be handed the hold of another guard.
class BSSpinLockGuard
{
public:
    explicit BSSpinLockGuard(BSSpinLock& a_lock) : lock(&a_lock) { lock->Lock(0); }
    ~BSSpinLockGuard()
    {
        if (lock) {
            lock->Unlock();
        }
    }

    BSSpinLockGuard& operator=(BSSpinLockGuard&& a_rhs)
    {
        if (a_rhs.lock != lock) {
            if (lock) {
                lock->Unlock();
            }
            lock = a_rhs.lock;
            a_rhs.lock = nullptr;
        }
        return *this;
    }

private:
    BSSpinLock* lock;  // 00
};
