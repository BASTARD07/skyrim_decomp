// Source exposure: mixed (community headers; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// PlayerCharacter, Function74b6a0, BSSpinLockGuard, Lock, _lock, Lookup772010, unk3E8, unk5A8, a_key: GUESS(low); stand-in members and classes
// BSSpinLock, Unlock, _owningThread, _lockCount, GetCurrentThreadId: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// Adapted bodies: none known. The origin check reports BSSpinLock::Unlock as similar to CharmedBaryon/CommonLibSSE-NG@b93280e src/RE/B/BSAtomic.cpp (MIT) and powerof3/CommonLibSSE@654e55f src/RE/B/BSAtomic.cpp (GPL-3.0); those files were not opened while drafting and nothing was adapted from them.
#pragma once

#include <cstddef>
#include <cstdint>
#include <intrin.h>

extern "C" __declspec(dllimport) unsigned long __stdcall GetCurrentThreadId();

class BSSpinLock
{
public:
    void Unlock()
    {
        _mm_lfence();  // Orders the unlock owner check.
        if (_owningThread == GetCurrentThreadId()) {
            if (_lockCount == 1) {
                _owningThread = 0;
                _mm_mfence();  // Publishes the cleared owner before release.
                _InterlockedCompareExchange(&_lockCount, 0, 1);  // Releases the final hold atomically.
            } else {
                _InterlockedDecrement(&_lockCount);  // Drops one recursive hold atomically.
            }
        }
    }

    unsigned long _owningThread;  // 00
    long _lockCount;              // 04
};
static_assert(sizeof(BSSpinLock) == 0x08, "BSSpinLock size");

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
static_assert(sizeof(BSSpinLockGuard) == 0x08, "BSSpinLockGuard size");

void Lookup772010(void* a_container, const std::uint64_t& a_key);

class PlayerCharacter
{
public:
    void Function74b6a0(std::uint64_t a_key);  // compared: 0x74b6a0

    std::uint8_t unk000[0x3E8];  // 000
    BSSpinLock unk3E8;           // 3E8
    std::uint8_t unk3F0[0x5A8 - 0x3F0];  // 3F0
    std::uint8_t unk5A8;         // 5A8
};
static_assert(offsetof(PlayerCharacter, unk3E8) == 0x3E8, "PlayerCharacter unk3E8 offset");
static_assert(offsetof(PlayerCharacter, unk5A8) == 0x5A8, "PlayerCharacter unk5A8 offset");
