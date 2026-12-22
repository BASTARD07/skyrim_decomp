// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Function9bc300, Lock_9bc300, State_9bc300, owner, depth, unknown, lock, flags, acquire_9bc300, GetCurrentThreadId: GUESS(low)
#pragma once

#include <intrin.h>

struct Lock_9bc300 {
    unsigned long owner;
    long depth;
};

struct State_9bc300 {
    unsigned char unknown[80];
    Lock_9bc300 lock;
    bool flags[2];
};

extern "C" void acquire_9bc300(Lock_9bc300**, Lock_9bc300*);
extern "C" __declspec(dllimport) unsigned long __stdcall GetCurrentThreadId();

void Function9bc300(State_9bc300* state);
