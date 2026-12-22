// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Function54f690, Registration_54f690, Pair_54f690, First_54f690, Second_54f690, Tail_54f690, current_54f690, registerState_54f690, unknown, first, second, registration, pair, tail, pending, count: GUESS(low)
#pragma once

struct Function54f690;
extern "C" Function54f690* current_54f690;

inline void registerState_54f690(Function54f690* state);

struct Registration_54f690 {
    unsigned char unknown[8];
    inline Registration_54f690(Function54f690* state) { registerState_54f690(state); }
    ~Registration_54f690();
};

struct First_54f690 {
    unsigned char unknown[16];
    First_54f690();
    ~First_54f690();
};

struct Second_54f690 {
    unsigned char unknown[8];
    Second_54f690();
};

struct Pair_54f690 {
    First_54f690 first;
    Second_54f690 second;
    ~Pair_54f690();
};

struct Tail_54f690 {
    unsigned char unknown[8];
    Tail_54f690();
};

struct Function54f690 {
    Registration_54f690 registration;
    Pair_54f690 pair;
    Tail_54f690 tail;
    unsigned pending;
    unsigned count;

    Function54f690();
};

inline void registerState_54f690(Function54f690* state)
{
    current_54f690 = state;
}

