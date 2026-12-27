// Source exposure: mixed (the pinned image listing; CommonLibSSE-NG declarations; through SpinLock6437f0.h, the sources named there).
// Code origin: original reconstruction from the pinned image listing; the bodies named under "Adapted bodies" are adapted.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// BSSpinLockGuard: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT) STANDIN; only what these functions need is declared
// BSSpinLockGuard::lock: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); spelled with a leading underscore there
// Adapted bodies: BSSpinLockGuard::~BSSpinLockGuard from CharmedBaryon/CommonLibSSE-NG@b93280e src/RE/B/BSAtomic.cpp (MIT), by way of bscore/BSSpinLockGuard_199fa0.h. Changes: the lock is a pointer that is tested.
#pragma once

#include "skyrim_shared/world/SpinLock6437f0.h"

// Holds a lock as long as it lives. The lock is the class whose Lock does not throw.
// RULE-EXCEPTION: R1, BSSpinLockGuard_199fa0.h compares the constructor out of line; here the image has it in place.
class BSSpinLockGuard
{
public:
    explicit BSSpinLockGuard(SpinLock6437f0& a_lock) : lock(&a_lock) { lock->Lock(); }
    ~BSSpinLockGuard()
    {
        if (lock) {
            lock->Unlock();
        }
    }

    SpinLock6437f0* lock;  // 00
};
