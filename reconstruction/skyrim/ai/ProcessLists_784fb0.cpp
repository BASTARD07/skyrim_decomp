// Source exposure: mixed (community declarations and the pinned image listing).
// Code origin: original reconstruction from the pinned image listing
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x784fb0 ProcessLists::Function784fb0
// Adapted bodies: none
#include "ProcessLists_784fb0.h"

#include <intrin.h>

extern "C" __declspec(dllimport) unsigned long __stdcall GetCurrentThreadId();

namespace
{
    class SpinLockGuard
    {
    public:
        explicit SpinLockGuard(BSSpinLock* a_lock) : lock(a_lock) { lock->Lock(0); }

        ~SpinLockGuard()
        {
            if (lock) {
                // Order the ownership read before unlocking.
                _mm_lfence();
                if (lock->owningThread == GetCurrentThreadId()) {
                    if (lock->lockCount == 1) {
                        lock->owningThread = 0;
                        // Publish the cleared owner before releasing the lock.
                        _mm_mfence();
                        // Release only the final acquisition.
                        _InterlockedCompareExchange(&lock->lockCount, 0, 1);
                    } else {
                        // Drop one recursive acquisition atomically.
                        _InterlockedDecrement(&lock->lockCount);
                    }
                }
            }
        }

    private:
        BSSpinLock* lock;
    };
}

// Runs the +0x128 helper under the spin lock at +0x140.
void ProcessLists::Function784fb0(float a_arg)
{
    float argCopy = a_arg;
    SpinLockGuard guard(&unk140);
    unk128.Function789070(&argCopy);
}
