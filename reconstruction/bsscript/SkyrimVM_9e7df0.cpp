// Source exposure: mixed (pinned image listing; community declarations; 2013 map names; CrashLogger PDB names; sibling symbol-file names).
// Code origin: adapted from labelled sibling or community source; target layout observed
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x9e7df0 SkyrimVM::DispatchFunctors
// Adapted bodies: BSSpinLock::Lock and BSSpinLock::Unlock (CharmedBaryon/CommonLibSSE-NG@b93280e src/RE/B/BSAtomic.cpp, MIT) inlined
#include "SkyrimVM_9e7df0.h"

// Takes the lock word when it is free.
static inline bool TryAcquire(long& a_count)
{
    // Atomic compare-exchange takes the free lock word.
    return _InterlockedCompareExchange(&a_count, 1, 0) == 0;
}

class SpinCounter
{
public:
    SpinCounter() : attempts() {}

    void Pause()
    {
        constexpr unsigned kYieldLimit = 10000;
        if (attempts < kYieldLimit) {
            ++attempts;
            Sleep(0);
        } else {
            Sleep(1);
        }
    }

private:
    unsigned attempts;
};

// Takes the queue lock: re-entry by the owner, otherwise spin with pauses, then yield until free.
static inline void AcquireQueueLock(BSSpinLock& a_lock, std::uint32_t a_pauseAttempts = 0)
{
    const auto thread = GetCurrentThreadId();
    // Load fence orders the lock state reads.
    _mm_lfence();
    if (a_lock.owningThread == thread) {
        // Acquire the shared reference atomically.
        _InterlockedIncrement(&a_lock.lockCount);
    } else {
        SpinCounter spin;
        std::uint32_t spins = 0;
        bool acquired = TryAcquire(a_lock.lockCount);
        if (!acquired) {
            do {
                ++spins;
                // Pause hint while another thread holds the lock.
                _mm_pause();
                acquired = TryAcquire(a_lock.lockCount);
                if (acquired) {
                    break;
                }
            } while (spins < a_pauseAttempts);
            while (!acquired) {
                spin.Pause();
                acquired = TryAcquire(a_lock.lockCount);
            }
            // Load fence orders the lock state reads.
            _mm_lfence();
        }
        a_lock.owningThread = thread;
        // Store fence publishes the new owner before the lock is used.
        _mm_sfence();
    }
}

// Runs queued delay functors until the queue is empty or the time budget is spent.
void SkyrimVM::DispatchFunctors(DelayFunctorQueue*& a_pending, DelayFunctorQueue*& a_deferred,
    BSSpinLock& a_lock, float a_budget)
{
    constexpr std::uint32_t kScriptMemoryContext = 20;
    AutoMemContext context(kScriptMemoryContext);
    DelayFunctorPtr entry;
    ScriptVariable value;
    const auto start = ReadPerformanceCounter();
    const auto budget = static_cast<std::int64_t>(g_latentBudgetScale * a_budget);

    bool withinBudget = true;
    while (withinBudget) {
        AcquireQueueLock(a_lock);
        const bool popped = a_pending->TryPop(entry);
        a_lock.Unlock();
        if (!popped) {
            break;
        }
        if (entry) {
            value = entry->GetValue();
            if (entry->WantsRequeue()) {
                BSSpinLockGuard lock(a_lock);
                a_deferred->TryPush(entry);
            } else if (entry->CanResumeStack()) {
                auto* vm = impl;
                vm->ReturnFromLatent(entry->QStackID(), value);
            }
        }
        withinBudget = ReadPerformanceCounter() - start <= budget;
    }
}
