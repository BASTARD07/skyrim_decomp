// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Function1305310, Owner_1305310, State_1305310, Guard_1305310, lock, state, value, unknown, Enter_1305310, Leave_1305310: GUESS(low)
#pragma once

void Enter_1305310(void*);
void Leave_1305310(void*);

struct State_1305310 {
    void* unknown;
    unsigned char lock[0x140];
    unsigned value;
};

struct Owner_1305310 {
    void* unknown;
    State_1305310* state;
};

struct Guard_1305310 {
    void* lock;

    explicit Guard_1305310(void* target) : lock(target)
    {
        if (lock)
            Enter_1305310(lock);
    }

    ~Guard_1305310()
    {
        if (lock)
            Leave_1305310(lock);
    }
};

unsigned Function1305310(Owner_1305310* owner);
