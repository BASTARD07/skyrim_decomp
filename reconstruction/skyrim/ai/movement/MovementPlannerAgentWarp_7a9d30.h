// Source exposure: mixed (community declarations; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names and prototypes as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// BSSpinLock, BSSpinLockGuard, BSSpinLockGuard::BSSpinLockGuard: GUESS(low) STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// MovementPlannerAgentWarp, MovementPlannerAgentWarp::Function7a9d30, MovementPlannerAgentWarp::spinLock, BSSpinLock::owner, BSSpinLock::count, BSSpinLockGuard::lock, WarpInterface, WarpInterface::Slot01, Function4f96b0, EnclosingObject, EnclosingObject::Function7aa5f0, unk00: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>
#include <intrin.h>

extern "C" __declspec(dllimport) unsigned long GetCurrentThreadId();

struct BSSpinLock
{
    std::uint32_t owner;  // 00
    long          count;  // 04
};
static_assert(sizeof(BSSpinLock) == 0x8, "spin lock size");

// Takes the lock on construction and releases it on destruction.
class BSSpinLockGuard
{
public:
    // noexcept: non-throwing operation matching the target signature
    explicit BSSpinLockGuard(BSSpinLock& a_lock) noexcept;
    ~BSSpinLockGuard()
    {
        auto* value = lock;
        if (value) {
            _mm_lfence();  // load fence before the owner check
            if (value->owner == GetCurrentThreadId()) {
                if (value->count == 1) {
                    value->owner = 0;
                    _mm_mfence();  // publish owner release before unlocking
                    _InterlockedCompareExchange(&value->count, 0, 1);  // atomic final recursive release
                } else {
                    _InterlockedDecrement(&value->count);  // atomic recursive count decrement
                }
            }
        }
    }

private:
    BSSpinLock* lock;  // 00
};
static_assert(sizeof(BSSpinLockGuard) == 0x8, "spin lock guard size");

// The object whose type slot is compared against the expected type value below.
class WarpInterface
{
public:
    virtual ~WarpInterface();
    virtual std::uint32_t Slot01();  // 01
};

std::uint32_t Function4f96b0();

// The enclosing object this agent object sits inside at offset 0x20.
class EnclosingObject
{
public:
    void Function7aa5f0();
};

class MovementPlannerAgentWarp
{
public:
    void Function7a9d30(WarpInterface** a_arg);

    std::uint8_t unk00[0x98];
    BSSpinLock   spinLock;  // 98
};
static_assert(offsetof(MovementPlannerAgentWarp, spinLock) == 0x98, "spin lock offset");
