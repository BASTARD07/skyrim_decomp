// Source exposure: mixed (pinned image listing, community declarations, CrashLogger names and sibling code through bscore/AutoMemContext.h).
// Code origin: registry lock guard and handle table declarations from the SkyrimVM update registrations.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// BSSpinLock: CRASHLOGGER_PDB(59818@2026.10.24)
// BSSpinLock::Lock, BSSpinLock::Unlock: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// ScopedSpinLock, ScopedSpinLock::lock, value, SkyrimScript, HandleTable, unknown00, unknown08, capacity, freeCount, lastFree, sentinel, unknown20, entries: GUESS(low)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_141ac0000_c_o2.cpp:484 resembles ScopedSpinLock::~ScopedSpinLock (similar body; whether the original draft used it is not recorded; CC0-1.0)
#pragma once

#include "BSSpinLock_336600.h"
#include "../bscore/AutoMemContext.h"

class ScopedSpinLock
{
public:
    explicit ScopedSpinLock(BSSpinLock& value) noexcept : lock(&value)
    {
        lock->Lock(0);
    }

    ~ScopedSpinLock()
    {
        // NOTE: original tests the pointer although it always has one.
        if (lock) {
            lock->Unlock();
        }
    }

private:
    BSSpinLock* lock;
};

namespace SkyrimScript
{
    // The entry type is unknown.
    struct HandleTable
    {
        std::uint64_t unknown00;  // 00
        std::uint32_t unknown08;  // 08
        std::uint32_t capacity;   // 0C
        std::uint32_t freeCount;  // 10
        std::uint32_t lastFree;   // 14
        const void* sentinel;     // 18
        std::uint64_t unknown20;  // 20
        void* entries;            // 28
    };
    static_assert(sizeof(HandleTable) == 0x30, "HandleTable size");
}
