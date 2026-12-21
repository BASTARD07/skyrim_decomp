// Source exposure: mixed (the pinned image listing; names from the included bscore/BSThread_ce3fe0.h, labelled there).
// SPDX-License-Identifier: CC0-1.0
// Code origin: original reconstruction written from the pinned image listing.
// Owner130ae00, SharedState130ae00, SharedLock130ae00, Unk_00, Unk_01, Clear, unk00, unk08, lock, shared, cleared: GUESS(low) STANDIN; only what the code uses is declared
// EnterShared12ed490, LeaveShared12ed4a0: GUESS(low) STANDIN; entry points of the lock, not reconstructed here
// a_lock, guard, state: GUESS(low) STANDIN; placeholder names
// CriticalSection: from bscore/BSThread_ce3fe0.h, labelled there
#pragma once

#include <cstddef>
#include <cstdint>

#include "../../bscore/BSThread_ce3fe0.h"

// Entry points that take and release a lock; they are defined elsewhere in the image and not reconstructed here.
void EnterShared12ed490(CriticalSection* a_lock);
void LeaveShared12ed4a0(CriticalSection* a_lock);

// The object whose lock is taken: only its lock is declared.
struct SharedState130ae00
{
    std::uint64_t unk00;    // 00
    std::uint64_t unk08;    // 08
    CriticalSection lock;   // 10
};
static_assert(offsetof(SharedState130ae00, lock) == 0x10, "lock offset");

// Holds the lock of a shared object (when there is one) for the length of a scope.
class SharedLock130ae00
{
public:
    // Takes the lock when an object is given.
    explicit SharedLock130ae00(SharedState130ae00* a_state) :
        state(a_state)
    {
        if (state) {
            EnterShared12ed490(&state->lock);
        }
    }

    // Releases the lock again when one was taken.
    ~SharedLock130ae00()
    {
        if (state) {
            LeaveShared12ed4a0(&state->lock);
        }
    }

    SharedState130ae00* state;
};

class Owner130ae00
{
public:
    // Slot not established; placeholders stand for the slots before the compared one.
    virtual void Unk_00();
    virtual void Unk_01();

    // Compared: resets a member while holding the lock of the shared object.
    virtual void Clear();  // 0x130ae00

    std::uint64_t unk08;            // 08
    std::uint64_t cleared;          // 10
    SharedState130ae00* shared;  // 18
};
static_assert(offsetof(Owner130ae00, shared) == 0x18, "shared offset");
