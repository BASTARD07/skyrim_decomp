// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Function15a50e0, Entry_15a50e0, data, Table_15a50e0, entries, reserved, count, Guard_15a50e0, state, Enter_15a50e0, Leave_15a50e0, Fallback_15a50e0: GUESS(low)
#pragma once

struct Entry_15a50e0 {
    unsigned char data[56];
};

struct Table_15a50e0 {
    Entry_15a50e0* entries;
    unsigned char reserved[8];
    unsigned count;
};

struct Guard_15a50e0;
void Enter_15a50e0(Guard_15a50e0*);
extern "C" void Leave_15a50e0(Guard_15a50e0*);
Entry_15a50e0* Fallback_15a50e0();

struct Guard_15a50e0 {
    unsigned char state[16];

    inline Guard_15a50e0() { Enter_15a50e0(this); }
    inline ~Guard_15a50e0() { Leave_15a50e0(this); }
};

Entry_15a50e0* Function15a50e0(Table_15a50e0* table, unsigned index);
