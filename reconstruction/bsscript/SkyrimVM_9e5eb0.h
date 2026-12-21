// Source exposure: mixed (pinned image listing and CrashLogger PDB names/layout; CommonLibSSE-NG lock release).
// Code origin: The compared method was reconstructed from the pinned image listing; the lock release helper is credited below.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// BSSpinLock::Unlock: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// Adapted bodies: BSSpinLock::Unlock is similar to CommonLibSSE-NG@b93280e src/RE/B/BSAtomic.cpp (MIT).
// SkyrimVM: CRASHLOGGER_PDB(59818@2026.10.24)
// queuedWaitEventLock, queuedWaitCalls, queuedWaitMenuModeCalls, queuedWaitGameCalls, queuedOnUpdateEventLock, queuedOnUpdateEvents, queuedOnUpdateGameEvents: CRASHLOGGER_PDB(59818@2026.10.24)
// BSSpinLock: CRASHLOGGER_PDB(59818@2026.10.24); Lock and Unlock
// LoadQueuedCallbacks, LoadWait, LoadUpdate, GetVMTime, GetVMMenuModeTime, GameClock, GetTime, g_gameClock, g_gameTimeScale: GUESS(low)
// LoadStorage, Read, ReadWord, ReadFormID, swapBytes, HandleReader, WaitCall, WaitQueue, Push, UpdateQueue, SpinLockGuard, lock: GUESS(low)
#pragma once

#include <cstdint>
#include <cstring>
#include <cstddef>

#include <intrin.h>

#include "../bscore/BSStorageWord.h"

extern "C" __declspec(dllimport) unsigned long __stdcall GetCurrentThreadId();

class BSSpinLock
{
public:
    // noexcept: non-throwing operation matching the target signature
    void Lock(std::uint32_t a_pauseAttempts) noexcept;

// noexcept: non-throwing operation matching the target signature

    void Unlock()
    {
        // Load fence orders the lock state reads.
        _mm_lfence();
        if (owningThread == GetCurrentThreadId()) {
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
    }

    unsigned long owningThread;  // 00
    long lockCount;              // 04
};

class SpinLockGuard
{
public:
    explicit SpinLockGuard(BSSpinLock& a_lock) : lock(&a_lock) { lock->Lock(0); }
    ~SpinLockGuard()
    {
        if (lock) {
            lock->Unlock();
        }
    }
    SpinLockGuard(const SpinLockGuard&) = delete;
    SpinLockGuard& operator=(const SpinLockGuard&) = delete;

private:
    BSSpinLock* lock;  // 00
};
class LoadStorage
{
public:
    virtual void Slot00();
    virtual void Slot01();
    virtual void Slot02();
    virtual void Slot03();
    virtual int Read(std::size_t a_size, void* a_destination) const;

    // Reads one value and converts it to the destination byte order in place.
    template <class Word>
    int ReadWord(Word& a_value) const
    {
        Word encoded;
        const int error = Read(sizeof(encoded), &encoded);
        if (error == 0) {
            a_value = encoded;
            if (swapBytes) {
                BSStorageWord::SwapBytes(a_value);
            }
        }
        return error;
    }

    bool ReadFormID(std::uint32_t& a_value);

    char unk08[4];  // 08
    bool swapBytes; // 0C
};

class HandleReader;

struct WaitCall;

class WaitQueue
{
public:
    void Push(const WaitCall& a_call);

    char unk00[0x18];  // 00
};

class UpdateQueue
{
public:
    char unknown00[0x18];  // 00
};

class GameClock
{
public:
    float GetTime() const;
};

extern GameClock* g_gameClock;
extern const float g_gameTimeScale;

class SkyrimVM
{
public:
    bool LoadQueuedCallbacks(HandleReader* a_handles, LoadStorage* a_storage);
    std::uint32_t GetVMTime() const noexcept;
    std::uint32_t GetVMMenuModeTime() const noexcept;
    bool LoadWait(const LoadStorage& a_storage, std::uint32_t a_now, std::uint32_t a_limit, WaitQueue& a_queue);
    bool LoadUpdate(HandleReader* a_handles, LoadStorage* a_storage, std::uint32_t a_now, std::uint32_t a_limit, UpdateQueue& a_queue);

    char unk000[0x6AC];                    // 000
    BSSpinLock queuedWaitEventLock;        // 6AC
    char unk6B4[4];                        // 6B4
    WaitQueue queuedWaitCalls;             // 6B8
    WaitQueue queuedWaitMenuModeCalls;     // 6D0
    WaitQueue queuedWaitGameCalls;         // 6E8
    char unk700[0x24];                     // 700
    BSSpinLock queuedOnUpdateEventLock;    // 724
    char unk72C[4];                        // 72C
    UpdateQueue queuedOnUpdateEvents;      // 730
    UpdateQueue queuedOnUpdateGameEvents;  // 748
};
