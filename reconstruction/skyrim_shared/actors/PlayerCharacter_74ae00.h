// Source exposure: mixed (community declarations and the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// PlayerCharacter::Function74ae00, PlayerObjectAt5A8, BSSpinLockGuard, lockMember, objectAt5A8, Function76ac30: GUESS(low)
// BSSpinLock, Unlock, _owningThread, _lockCount, GetCurrentThreadId: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
#pragma once

#include <cstddef>
#include <cstdint>
#include <intrin.h>

extern "C" __declspec(dllimport) unsigned long __stdcall GetCurrentThreadId();

class BSSpinLock
{
public:
    // Releases one recursive hold and clears the owner on the final hold.
    void Unlock()
    {
        _mm_lfence();  // Orders the unlock owner check.
        if (_owningThread == GetCurrentThreadId()) {
            if (_lockCount == 1) {
                _owningThread = 0;
                _mm_mfence();  // Publishes the cleared owner before release.
                // volatile: atomic lock count shared with the owning thread.
                _InterlockedCompareExchange(reinterpret_cast<volatile long*>(&_lockCount), 0, 1);  // Releases the final hold atomically.
            } else {
                // volatile: atomic lock count shared with the owning thread.
                _InterlockedDecrement(reinterpret_cast<volatile long*>(&_lockCount));  // Drops one recursive hold atomically.
            }
        }
    }

    std::uint32_t _owningThread;  // 00
    long _lockCount;              // 04
};
static_assert(sizeof(BSSpinLock) == 0x8, "lock size");

class BSSpinLockGuard
{
public:
    // noexcept: the target exception data has a terminate state covering this guard.
    explicit BSSpinLockGuard(BSSpinLock& a_lock) noexcept;
    // noexcept: the target exception data has a terminate state covering this guard.
    ~BSSpinLockGuard() noexcept
    {
        if (_lock) {
            _lock->Unlock();
        }
    }

private:
    BSSpinLock* _lock;  // 00
};
static_assert(sizeof(BSSpinLockGuard) == 0x8, "guard size");

class PlayerObjectAt5A8
{
public:
    bool Function76ac30(void* a_arg2, void* a_arg3);
};

class PlayerCharacter
{
public:
    bool Function74ae00(void* a_arg2, void* a_arg3);  // compared: 0x74ae00; parameter types are guesses

    std::uint8_t unk000[0x3E8];
    BSSpinLock lockMember;  // 3E8
    std::uint8_t unk3F0[0x1B8];
    PlayerObjectAt5A8 objectAt5A8;  // 5A8
};
static_assert(offsetof(PlayerCharacter, lockMember) == 0x3E8, "lock offset");
static_assert(offsetof(PlayerCharacter, objectAt5A8) == 0x5A8, "object offset");
