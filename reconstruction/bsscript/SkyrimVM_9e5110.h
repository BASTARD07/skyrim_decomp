// Source exposure: mixed (pinned image listing; CrashLogger PDB and community declarations; CrashLogger PDB names).
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Code origin: original declaration view from the pinned image and labelled sources.
// Adapted bodies: BSSpinLock::Unlock is similar to CommonLibSSE-NG@b93280e src/RE/B/BSAtomic.cpp (MIT).
// BSSpinLock, Lock, Unlock, BSSpinLockGuard, _owningThread, _lockCount: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// BSSpinLockGuard::lock: GUESS(low)
// SkyrimVM: CRASHLOGGER_PDB(59818@2026.10.24)
// renderSafeQueueLock, renderSafeQueueToReadFrom, renderSafeQueueToWriteTo, postRenderQueueLock, postRenderQueueToReadFrom, postRenderQueueToWriteTo: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// SaveDeferredQueues, SaveDeferredQueue, SavePatcher, DeferredQueue: GUESS(low)
#pragma once

#include <cstdint>
#include <intrin.h>

extern "C" __declspec(dllimport) unsigned long __stdcall GetCurrentThreadId();

class BSSpinLock
{
public:
    // noexcept: non-throwing operation matching the target signature
    void Lock(std::uint32_t a_pauseAttempts = 0) noexcept;

    void Unlock()
    {
        // Load fence orders the lock state reads.
        _mm_lfence();
        if (_owningThread == GetCurrentThreadId()) {
            if (_lockCount == 1) {
                _owningThread = 0;
                // Full fence publishes the released owner.
                _mm_mfence();
                // Atomic exchange releases the lock word.
                _InterlockedCompareExchange(&_lockCount, 0, 1);
            } else {
                // The atomic release updates the shared count.
                _InterlockedDecrement(&_lockCount);
            }
        }
    }

private:
    unsigned long _owningThread;  // 00
    long _lockCount;             // 04
};

class BSSpinLockGuard
{
public:
    explicit BSSpinLockGuard(BSSpinLock& a_lock) : lock(&a_lock) { lock->Lock(); }
    ~BSSpinLockGuard()
    {
        if (lock) {
            lock->Unlock();
        }
    }

private:
    BSSpinLock* lock;
};

class SavePatcher;
class DeferredQueue;

class SkyrimVM
{
public:
    bool SaveDeferredQueues(SavePatcher* a_patcher);

private:
    bool SaveDeferredQueue(SavePatcher* a_patcher, DeferredQueue* a_queue);

    std::uint8_t unk000[0x88D8];                // 000
    BSSpinLock renderSafeQueueLock;            // 88D8
    DeferredQueue* renderSafeQueueToReadFrom;  // 88E0
    DeferredQueue* renderSafeQueueToWriteTo;   // 88E8
    BSSpinLock postRenderQueueLock;            // 88F0
    DeferredQueue* postRenderQueueToReadFrom;   // 88F8
    DeferredQueue* postRenderQueueToWriteTo;    // 8900
};
