// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Function1387d70, Flags_1387d70, Lock_1387d70, Guard_1387d70, acquire_1387d70, release_1387d70, first, second, lock, held, ~Guard_1387d70, state, unknown: GUESS(low)
#pragma once

#include <atomic>

struct Lock_1387d70 { void* state; };
extern void acquire_1387d70(Lock_1387d70*);
extern void release_1387d70(Lock_1387d70*);

struct Flags_1387d70 {
    std::atomic<bool> first;
    std::atomic<bool> second;
    unsigned char unknown[0x56];
    Lock_1387d70 lock;
};

struct Guard_1387d70 {
    Lock_1387d70* held;

    inline explicit Guard_1387d70(Lock_1387d70* value) : held(value)
    {
        if (held)
            acquire_1387d70(held);
    }

    inline ~Guard_1387d70()
    {
        if (held)
            release_1387d70(held);
    }
};

bool Function1387d70(Flags_1387d70* flags);
