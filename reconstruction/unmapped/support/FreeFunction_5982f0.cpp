// Source exposure: binary-analysis.
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x5982f0 Function5982f0
// Adapted bodies: none
#include "FreeFunction_5982f0.h"

// Releases and resets g_handle20b43b8 when valid, then tail-calls Callee597d50.
void Function5982f0()
{
    if (g_handle20b43b8 != ~0ull) {
        Callee5f6ab0(g_mgr32049c0, g_handle20b43b8);
        g_handle20b43b8 = ~0ull;
    }
    Callee597d50();
}
