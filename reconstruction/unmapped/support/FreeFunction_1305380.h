// Source exposure: binary-analysis (the pinned image listing; declarations from FreeFunction_1308e90.h).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Adapted bodies: none.
// ExclusiveLock_1305380, AcquireLock_1305380, ReleaseLock_1305380, GetMapLock_1305380, GetSessionMap_1305380, Map_1305380, Function1305380, lock, a_lock, a_target: GUESS(low) STANDIN
// SRWLock1308e90: from FreeFunction_1308e90.h, labelled there
#pragma once

#include <cstdint>
#include <map>
#include <memory>

#include "FreeFunction_1308e90.h"

using Map_1305380 = std::map<void*, std::shared_ptr<void>>;

void            AcquireLock_1305380(SRWLock1308e90* a_lock);  // external: 0x13821f0
void            ReleaseLock_1305380(SRWLock1308e90* a_lock);  // external: 0x1382250
SRWLock1308e90* GetMapLock_1305380();                         // external: 0x12fd130
Map_1305380*    GetSessionMap_1305380();                      // external: 0x12fc9c0

// Exclusive SRW lock guard whose destructor terminates if release throws.
class ExclusiveLock_1305380
{
public:
    explicit ExclusiveLock_1305380(SRWLock1308e90* a_lock) :
        lock(a_lock)
    {
        if (lock) {
            AcquireLock_1305380(lock);
        }
    }

    // noexcept: the target's exception data has a terminate state covering the unlock call.
    ~ExclusiveLock_1305380() noexcept
    {
        if (lock) {
            ReleaseLock_1305380(lock);
        }
    }

private:
    SRWLock1308e90* lock;  // 00
};

void* Function1305380(void* a_target);  // compared: 0x1305380
