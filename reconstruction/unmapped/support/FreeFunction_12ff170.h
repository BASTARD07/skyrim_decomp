// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Function12ff170, Lock12ff170, Pair12ff170, storage, reserved, active, first, second, enter12ff170, leave12ff170: GUESS(low)
#pragma once

struct Lock12ff170
{
    unsigned char storage[64];
};

struct Pair12ff170
{
    unsigned long long reserved;
    unsigned active;
    alignas(8) Lock12ff170 first;
    Lock12ff170 second;
};

extern "C" void enter12ff170(Lock12ff170* lock);
extern "C" void leave12ff170(Lock12ff170* lock);

void Function12ff170(Pair12ff170* pair);
