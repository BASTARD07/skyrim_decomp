// Source exposure: mixed (pinned image listing and labelled declarations; CommonLibSSE-NG declarations; CrashLogger PDB names).
// Code origin: original reconstruction; names and declarations as labelled.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Adapted bodies: none
// SkyrimVM, queuedOnUpdateEventLock, queuedOnUpdateGameEvents: CRASHLOGGER_PDB(59818@2026.10.24)
// BSSpinLock, UpdateDataEvent, UpdateDataEvent::updateTime, UpdateDataEvent::handle: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// SkyrimVM::GetGameTimeUpdateInterval, UpdateLockGuard, UpdateRegistrationRef, UpdateRegistrationList, FindIndex, Assign, entries, size, refCount, owningThread, lockCount, Release, Retain: GUESS(low); unknown layout fields
#pragma once

#include <cstddef>
#include <cstdint>

#include <intrin.h>

extern "C" __declspec(dllimport) unsigned long __stdcall GetCurrentThreadId();

class BSSpinLock
{
public:
    // noexcept: non-throwing operation matching the target signature
    void Lock(std::uint32_t pauseAttempts = 0) noexcept;

    void Unlock()
    {
        // Load fence orders the lock state reads.
        _mm_lfence();
        if (owningThread != GetCurrentThreadId()) {
            return;
        }
        if (lockCount == 1) {
            owningThread = 0;
            // Full fence publishes the released owner.
            _mm_mfence();
            // Atomic exchange releases the lock word.
            _InterlockedCompareExchange(&lockCount, 0, 1);
        } else {
            // The atomic release updates the shared count.
            _InterlockedDecrement(&lockCount);
        }
    }

    unsigned long owningThread; // 00
    long lockCount; // 04
};

class UpdateLockGuard
{
public:
    explicit UpdateLockGuard(BSSpinLock& mutex) : lock(&mutex)
    {
        lock->Lock();
    }

    ~UpdateLockGuard()
    {
        if (lock) {
            lock->Unlock();
        }
    }

private:
    BSSpinLock* lock; // 00
};

struct UpdateDataEvent
{
    volatile long refCount; // volatile: interlocked reference count at 00
    std::uint8_t unknown04[0x8];
    std::uint32_t updateTime; // 0C
    std::uint64_t handle; // 10

    static void operator delete(void* storage, std::size_t size) noexcept;
};

class UpdateRegistrationRef
{
public:
    UpdateRegistrationRef() : entry(nullptr) {}

    void Assign(UpdateDataEvent* const& incoming)
    {
        auto* old = entry;
        if (incoming != old) {
            entry = Retain(incoming);
            Release(old);
        }
    }

    ~UpdateRegistrationRef()
    {
        Release(entry);
    }

private:
    static UpdateDataEvent* Retain(UpdateDataEvent* value) noexcept
    {
        if (value) {
            // Acquire the shared reference atomically.
            _InterlockedIncrement(&value->refCount);
        }
        return value;
    }

    static void Release(UpdateDataEvent* value) noexcept
    {
        // The final atomic release owns destruction.
        if (value && _InterlockedExchangeAdd(&value->refCount, -1) == 1) {
            delete value;
        }
    }

public:
    UpdateDataEvent* entry; // 00
};

struct UpdateRegistrationList
{
    UpdateRegistrationRef* entries; // 00
    std::uint8_t unknown08[0x8];
    std::uint32_t size; // 10

    bool FindIndex(std::uint64_t handle, std::uint32_t& index) const
    {
        constexpr auto kNotFound = static_cast<std::uint32_t>(-1);
        index = kNotFound;
        std::uint32_t next = 0;
        if (size != 0) {
            bool matched = false;
            do {
                const auto current = next;
                if (index != kNotFound) {
                    break;
                }
                const auto candidate = entries[current].entry->handle;
                matched = matched || candidate == handle;
                ++next;
                index = current;
                if (candidate != handle) {
                    index = kNotFound;
                }
            } while (next < size);
            return matched;
        }
        return false;
    }
};

class SkyrimVM
{
public:
    bool GetGameTimeUpdateInterval(std::uint64_t handle, float& interval);

    std::uint8_t unknown000[0x724];
    BSSpinLock queuedOnUpdateEventLock; // 724
    std::uint8_t unknown72C[0x748 - 0x72c];
    UpdateRegistrationList queuedOnUpdateGameEvents; // 748
};
