// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Function1348840, Guard1348840, Pair1348840, Enter1348840, Leave1348840, unknown, flags, reserved, first, second: GUESS(low)
#pragma once

struct Guard1348840
{
    unsigned char unknown[64];
};

struct Pair1348840
{
    void* unknown;
    unsigned flags;
    unsigned reserved;
    Guard1348840 first;
    Guard1348840 second;
};

extern "C" void Enter1348840(Guard1348840* guard);
extern "C" void Leave1348840(Guard1348840* guard);

void Function1348840(Pair1348840* pair);
