// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Function1308bb0, Lock1308bb0, State1308bb0, prefix, lock, storage, value, Acquire1308bb0, Release1308bb0, Guard1308bb0, held: GUESS(low)
#pragma once

struct Lock1308bb0
{
    unsigned char storage[0x90];
};

struct State1308bb0
{
    unsigned char prefix[0x18];
    Lock1308bb0 lock;
    unsigned long long value;
};

void Acquire1308bb0(Lock1308bb0*);
void Release1308bb0(Lock1308bb0*);

struct Guard1308bb0
{
    Lock1308bb0* held;

    explicit Guard1308bb0(Lock1308bb0* lock) : held(lock)
    {
        if (held)
            Acquire1308bb0(held);
    }

    ~Guard1308bb0()
    {
        if (held)
            Release1308bb0(held);
    }
};

unsigned long long* Function1308bb0(State1308bb0* state, unsigned long long* result);
