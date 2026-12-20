// Source exposure: mixed (pinned image listing; Address Library names; CommonLibSSE-NG declarations; community declarations).
// Code origin: original, from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x7a9c80 MovementPlannerAgentWarp::Function7a9c80
// Adapted bodies: none; the destructor reuses the adapted Unlock body of the shared spin lock header.
// MovementPlannerAgentWarp, Function7a9c80, state, lock, unk00, unk94: GUESS(low)
// ArgHolder, LocalLock, InitLocalAt199fa0, Function4f96b0: COMMUNITY(meh321/AddressLibraryDatabase@0379cb6, permission); read from this function's mangled name and from the names at the two callees
// BSSpinLock, BSSpinLock::Unlock, GetCurrentThreadId: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// TypeProvider, GetType, object, a_localLock, a_lock: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

#include "../../../bscore/BSSpinLock.h"

struct ArgHolder;

class TypeProvider
{
public:
    virtual ~TypeProvider();
    virtual std::uint32_t GetType() = 0;
};

// The local lock the target initialises through InitLocalAt199fa0 and releases
// in its destructor. Only the pointer member is read by the compared function.
struct LocalLock
{
    // noexcept: non-throwing operation matching the target signature
    explicit LocalLock(BSSpinLock& a_lock) noexcept;
    ~LocalLock() { if (lock) { lock->Unlock(); } }

    BSSpinLock* lock;  // 00
};

unsigned int Function4f96b0();

class MovementPlannerAgentWarp
{
public:
    void Function7a9c80(ArgHolder* a_argHolder);

    std::uint8_t unk00[0x90];  // 00
    std::uint32_t state;       // 90
    std::uint32_t unk94;       // 94
    BSSpinLock lock;           // 98
};

struct ArgHolder
{
    TypeProvider* object;  // 00
};
