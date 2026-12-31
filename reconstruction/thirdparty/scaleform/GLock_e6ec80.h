// Source exposure: mixed (the pinned image listing, community declarations, CrashLogger PDB names and a Fallout 4 sibling resemblance).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// GLock, Locker, Locker::lock, GLock::cs, GLock::Lock, GLock::Unlock: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// GLock, GLock::cs: CRASHLOGGER_PDB(59818@2026.10.24)
// EnterCriticalSection, LeaveCriticalSection: OBSERVED
// a_lock: GUESS(low)
// Resembles CharmedBaryon/CommonLibSSE-NG@b93280e src/RE/G/GAtomic.cpp:8, :14, :29 and :34 for Lock, Unlock and the Locker constructor and destructor (MIT, resemblance only).
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_14203be90.cpp:78 resembles Locker::~Locker (CC0-1.0, resemblance only).
// Adapted bodies: none
#pragma once

#include <cstddef>
#include <cstdint>
#include "../../bscore/CriticalSection_e6ec80.h"

static_assert(sizeof(CriticalSection) == 0x28, "CriticalSection size");

struct GLock
{
    // Acquires the critical section for the calling thread.
    void Lock() { EnterCriticalSection(&cs); }

    // Releases one acquisition of the critical section.
    void Unlock() { LeaveCriticalSection(&cs); }

    struct Locker
    {
        // Acquires the lock for the scope of this guard.
        explicit Locker(GLock* a_lock) : lock(a_lock) { lock->Lock(); }

        // Releases the lock on scope exit.
        ~Locker() { lock->Unlock(); }

        GLock* lock;  // 00
    };

    CriticalSection cs;  // 00
};
static_assert(sizeof(GLock) == 0x28, "GLock size");
