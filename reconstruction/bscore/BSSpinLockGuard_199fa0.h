// Source exposure: mixed (community headers; compared functions from the pinned image).
// Code origin: adapted in part; the guard declaration follows the community header (docs/authorizations.md, 2026-11-22).
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// BSSpinLockGuard, BSSpinLockGuard::BSSpinLockGuard: GUESS(low) STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); no source ties the name to 0x199fa0
// BSSpinLockGuard::_lock, a_lock: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
#pragma once

#include <cstdint>

// BSSpinLock and the GetCurrentThreadId and Sleep imports, reused so the class is not declared again.
#include "gamebryo/nimain/NiCamera_935fb0.h"

// Takes a lock when it is constructed.
// The community class also releases the lock in its destructor. This stand-in leaves the destructor out because
// neither compared function destroys a guard. A unit that does must declare it, or the lock is never released.
// RULE-EXCEPTION: R1, the compared function is this constructor out of line; the other declarations of this
// class (ActorProcess_726ee0.h, PlayerCharacter_75b510.h) define it inside the class, so they cannot be reused.
class BSSpinLockGuard
{
public:
    // noexcept: taking a spin lock only spins and yields, so it cannot throw. The spelling of the specification is a guess.
    explicit BSSpinLockGuard(BSSpinLock& a_lock) noexcept;

private:
    BSSpinLock& _lock;  // 00
};
static_assert(sizeof(BSSpinLockGuard) == 0x8, "BSSpinLockGuard size");
