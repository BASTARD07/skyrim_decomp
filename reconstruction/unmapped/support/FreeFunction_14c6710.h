// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Function14c6710, First_14c6710, Second_14c6710, Last_14c6710, Pair_14c6710, value, storage, first, second, last, pair, flags, Owner_14c6710, inner, clearFirst_14c6710: GUESS(low)
#pragma once

struct First_14c6710;
extern "C" void clearFirst_14c6710(First_14c6710* first);

struct First_14c6710 {
    void* value;
    First_14c6710();
    inline ~First_14c6710()
    {
        clearFirst_14c6710(this);
    }
};

struct Owner_14c6710 {
    First_14c6710 inner;
};

struct Second_14c6710 {
    unsigned char storage[16];
    Second_14c6710();
    ~Second_14c6710();
};

struct Last_14c6710 {
    Last_14c6710();
};

struct Pair_14c6710 {
    Second_14c6710 second;
    Last_14c6710 last;
};

struct Function14c6710 {
    unsigned flags;
    Owner_14c6710 first;
    Pair_14c6710 pair;

    explicit Function14c6710(void*);
};
