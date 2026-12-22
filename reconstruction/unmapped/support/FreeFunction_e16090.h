// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Functione16090, State_e16090, Gate_e16090, Reset_e16090, reserved0, reserved1, reserved2, allow, prefix, gate, active, mode, counters, state: GUESS(low)
#pragma once

struct Gate_e16090
{
    virtual void reserved0();
    virtual void reserved1();
    virtual void reserved2();
    virtual bool allow();
};

struct State_e16090
{
    char prefix[16];
    Gate_e16090* gate;
    void* active;
    unsigned mode;
    unsigned counters[2];
};

void Reset_e16090(State_e16090* state);

bool Functione16090(State_e16090* state, unsigned mode);
