// Source exposure: binary-analysis (the pinned image listing).
// SPDX-License-Identifier: CC0-1.0
// Code origin: original reconstruction written from the pinned image listing.
// Owner1107f0, Function1107f0, Pair1107f0, Callee1107f0, g_pair1107f0, first, second: GUESS(low); the pair global is defined in this unit for comparison only
#pragma once
#include <cstdint>

struct Pair1107f0
{
    void* first;   // 00
    void* second;  // 08
};

// Called but not reconstructed here (0x111580).
void* Callee1107f0(void* a_arg);

class Owner1107f0
{
public:
    // Clears the global pair, stores the helper's result in its first member and returns the pair.
    static Pair1107f0* Function1107f0();
};
