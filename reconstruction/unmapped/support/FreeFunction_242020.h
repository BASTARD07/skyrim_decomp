// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Function242020, Object242020, Lock242020, Guard242020, ~Guard242020, prefix, lock, held, Acquire242020, Release242020, Update242020: GUESS(low)
#pragma once

struct Lock242020;

void Acquire242020(Lock242020** lock);
void Release242020(Lock242020** lock);

struct Object242020 {
    unsigned char prefix[24];
    Lock242020* lock;
};

struct Guard242020 {
    Lock242020** held;

    explicit Guard242020(Lock242020** lock) : held(lock)
    {
        Acquire242020(held);
    }

    ~Guard242020()
    {
        if (held)
            Release242020(held);
    }
};

void Update242020(Object242020* object, unsigned char mode);

void Function242020(Object242020* object, unsigned char mode);
