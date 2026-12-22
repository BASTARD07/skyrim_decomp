// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Function1308fa0, Lock1308fa0, storage, Entry1308fa0, unknown, flag, Owner1308fa0, lock, entry, Acquire1308fa0, Release1308fa0, Guard1308fa0, ~Guard1308fa0: GUESS(low)
#pragma once

struct Lock1308fa0
{
    char storage[24];
};

struct Entry1308fa0
{
    char unknown[0x413];
    bool flag;
};

struct Owner1308fa0
{
    char unknown[24];
    Lock1308fa0 lock;
    Entry1308fa0* entry;
};

void Acquire1308fa0(Lock1308fa0*);
void Release1308fa0(Lock1308fa0*);

struct Guard1308fa0
{
    Lock1308fa0* lock;

    explicit Guard1308fa0(Lock1308fa0* target) : lock(target)
    {
        if (lock)
            Acquire1308fa0(lock);
    }

    ~Guard1308fa0()
    {
        if (lock)
            Release1308fa0(lock);
    }
};

bool Function1308fa0(Owner1308fa0* owner);
