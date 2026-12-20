// Near miss: 20.0% | other
// Source exposure: binary-analysis (the pinned image listing).
// SPDX-License-Identifier: CC0-1.0
// Code origin: original reconstruction written from the pinned image listing.
// 0x1107f0 Owner1107f0::Function1107f0
// CI hash: 0x1107f0 ?Function1107f0@Owner1107f0@@SAPEAUPair1107f0@@XZ
// Adapted bodies: none.
#include "include/1107f0/Owner1107f0_1107f0.h"

Pair1107f0 g_pair1107f0;

// Clears the global pair, stores the helper's result in its first member and returns the pair.
Pair1107f0* Owner1107f0::Function1107f0()
{
    g_pair1107f0.first = nullptr;
    g_pair1107f0.second = nullptr;
    g_pair1107f0.first = Callee1107f0(nullptr);
    return &g_pair1107f0;
}
