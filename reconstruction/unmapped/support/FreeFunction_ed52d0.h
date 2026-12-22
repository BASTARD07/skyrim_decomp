// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Stateed52d0, unknown, flags, Contexted52d0, payload, state, Updateed52d0, a, b, c, Functioned52d0, context: GUESS(low)
#pragma once

struct Stateed52d0 {
    char unknown[32];
    unsigned flags;
};

struct Contexted52d0 {
    char unknown[32];
    char payload[64];
    Stateed52d0* state;
};

extern "C" unsigned Updateed52d0(unsigned* flags, void* a, void* b, void* c, void* payload);

unsigned Functioned52d0(Contexted52d0* context, void* a, void* b, void* c);
