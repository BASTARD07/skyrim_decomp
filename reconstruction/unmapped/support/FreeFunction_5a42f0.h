// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Function5a42f0, Context5a42f0, argument, scratch, first, second, third, First5a42f0, Second5a42f0, Third5a42f0, Process5a42f0: GUESS(low)
#pragma once

extern "C" void First5a42f0();
extern "C" void Second5a42f0();
extern "C" void Third5a42f0();

struct Context5a42f0
{
    void* argument;
    unsigned char scratch[0x4760];
    void (*first)();
    void (*second)();
    void (*third)();
};

extern "C" void Process5a42f0(Context5a42f0*, void*, void*, void*, unsigned);

void Function5a42f0(void* argument, void* a, void* b, void* c, unsigned count);
