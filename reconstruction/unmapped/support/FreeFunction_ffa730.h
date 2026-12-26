// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction written from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// SpinLock_ffa730, SpinLockGuard_ffa730, Entry_ffa730, EntryArray_ffa730, Worker_ffa730, Functionffa730: GUESS(low) STANDIN
// Lock, Unlock, Process, owningThread, lockCount, lock, param28, running, active, entries, data, count, kFastSpinThreshold, unk00, unk08, unk20, unk52, unk5C: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>
#include <intrin.h>

extern "C" __declspec(dllimport) unsigned long __stdcall GetCurrentThreadId();
extern "C" __declspec(dllimport) void __stdcall Sleep(unsigned long a_milliseconds);

struct SpinLock_ffa730
{
    static constexpr std::uint32_t kFastSpinThreshold = 10000u;

    void Lock(std::uint32_t a_pauseAttempts = 0u)
    {
        const std::uint32_t currentThread = GetCurrentThreadId();
        // Order owner read after reading the thread identifier.
        _mm_lfence();
        if (owningThread == currentThread) {
            // Increment recursion count atomically for the owning thread.
            _InterlockedIncrement(&lockCount);
            return;
        }

        struct
        {
            std::uint32_t counter;
        } sleeper = { 0u };
        std::uint32_t attempts = 0u;
        // Acquire the uncontended lock count atomically.
        bool acquired = _InterlockedCompareExchange(&lockCount, 1, 0) == 0;
        if (!acquired) {
            do {
                ++attempts;
                // Hint the processor during the initial spin backoff.
                _mm_pause();
                // Retry acquiring the lock count after the pause.
                acquired = _InterlockedCompareExchange(&lockCount, 1, 0) == 0;
            } while (!acquired && attempts < a_pauseAttempts);
            while (!acquired) {
                if (sleeper.counter < kFastSpinThreshold) {
                    ++sleeper.counter;
                    Sleep(0u);
                } else {
                    Sleep(1u);
                }
                // Retry acquiring the lock count after yielding.
                acquired = _InterlockedCompareExchange(&lockCount, 1, 0) == 0;
            }
            // Fence loads after acquiring ownership from another thread.
            _mm_lfence();
        }
        owningThread = currentThread;
        // Publish owning thread identifier before entering the critical section.
        _mm_sfence();
    }

    void Unlock()
    {
        // Order owner check before releasing the spin lock.
        _mm_lfence();
        const std::uint32_t currentThread = GetCurrentThreadId();
        if (owningThread == currentThread) {
            if (lockCount == 1) {
                owningThread = 0u;
                // Ensure owner clearing is visible before releasing the lock count.
                _mm_mfence();
                // Release the final lock count atomically.
                _InterlockedCompareExchange(&lockCount, 0, 1);
            } else {
                // Decrement nested lock recursion count atomically.
                _InterlockedDecrement(&lockCount);
            }
        }
    }

    std::uint32_t owningThread;  // 00
    long          lockCount;     // 04
};
static_assert(sizeof(SpinLock_ffa730) == 0x8, "SpinLock_ffa730 size");
static_assert(offsetof(SpinLock_ffa730, lockCount) == 0x04, "SpinLock_ffa730::lockCount offset");

struct SpinLockGuard_ffa730
{
    explicit SpinLockGuard_ffa730(SpinLock_ffa730* a_lock) : lock(a_lock)
    {
        lock->Lock();
    }

    // noexcept: matches the merged callee declaration in bscore/BSSpinLockGuard_199fa0.h.
    explicit SpinLockGuard_ffa730(SpinLock_ffa730& a_lock) noexcept;  // external: 0x199fa0

    ~SpinLockGuard_ffa730()
    {
        if (lock != nullptr) {
            lock->Unlock();
        }
    }

    SpinLock_ffa730* lock;  // 00
};
static_assert(sizeof(SpinLockGuard_ffa730) == 0x8, "SpinLockGuard_ffa730 size");

struct Entry_ffa730
{
    void Process(std::uint32_t a_param, std::uint32_t a_flags);  // external: 0xffa5d0

    std::uint8_t    unk00[0x18];  // 00
    SpinLock_ffa730 lock;         // 18
    std::uint64_t   unk20;        // 20
    std::uint32_t   param28;      // 28
};
static_assert(offsetof(Entry_ffa730, lock) == 0x18, "Entry_ffa730::lock offset");
static_assert(offsetof(Entry_ffa730, param28) == 0x28, "Entry_ffa730::param28 offset");

struct EntryArray_ffa730
{
    Entry_ffa730** data;   // 00
    std::uint64_t  unk08;  // 08
    std::uint32_t  count;  // 10
};
static_assert(offsetof(EntryArray_ffa730, count) == 0x10, "EntryArray_ffa730::count offset");

struct Worker_ffa730
{
    std::uint8_t      unk00[0x50];  // 00
    bool              running;      // 50
    bool              active;       // 51
    std::uint16_t     unk52;        // 52
    SpinLock_ffa730   lock;         // 54
    std::uint32_t     unk5C;        // 5C
    EntryArray_ffa730 entries;      // 60
};
static_assert(offsetof(Worker_ffa730, running) == 0x50, "Worker_ffa730::running offset");
static_assert(offsetof(Worker_ffa730, active) == 0x51, "Worker_ffa730::active offset");
static_assert(offsetof(Worker_ffa730, lock) == 0x54, "Worker_ffa730::lock offset");
static_assert(offsetof(Worker_ffa730, entries) == 0x60, "Worker_ffa730::entries offset");

std::uint32_t Functionffa730(Worker_ffa730* a_self);  // compared: 0xffa730
