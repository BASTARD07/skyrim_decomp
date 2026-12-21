// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Function122a340, Lock122a340, State122a340, prefix, lock, flags, acquire122a340, release122a340, Guard122a340, held, storage: GUESS(low)
#pragma once

struct Lock122a340 {
    unsigned char storage[8];
};

struct State122a340 {
    unsigned char prefix[0x10];
    Lock122a340 lock;
    unsigned flags;
};

void acquire122a340(Lock122a340*);
void release122a340(Lock122a340*);

struct Guard122a340 {
    Lock122a340* held;

    explicit Guard122a340(Lock122a340* lock) : held(lock) { acquire122a340(held); }
    ~Guard122a340()
    {
        if (held)
            release122a340(held);
    }
};

bool Function122a340(State122a340* state);
