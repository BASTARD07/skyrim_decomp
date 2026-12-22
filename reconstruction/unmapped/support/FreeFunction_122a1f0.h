// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Function122a1f0, Lock122a1f0, Record122a1f0, Guard122a1f0, acquire122a1f0, release122a1f0, storage, prefix, lock, state: GUESS(low)
#pragma once

#include <cstdint>

struct Lock122a1f0
{
    std::uint64_t storage;
};

struct Record122a1f0
{
    std::uint64_t prefix[3];
    Lock122a1f0 lock;
    unsigned state;
};

void acquire122a1f0(Lock122a1f0*);
void release122a1f0(Lock122a1f0*);

struct Guard122a1f0
{
    Lock122a1f0* lock;

    explicit Guard122a1f0(Lock122a1f0* value) : lock(value)
    {
        acquire122a1f0(lock);
    }

    ~Guard122a1f0()
    {
        if (lock)
            release122a1f0(lock);
    }
};

void Function122a1f0(Record122a1f0* record, void*, unsigned* result);
