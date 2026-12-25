// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0xeafdd0 Functioneafdd0
// Adapted bodies: none.
#include "FreeFunction_eafdd0.h"

// Clears g_flag_eafdd0 if set and calls Helper_eadaa0() followed by Helper_eae560().
void Functioneafdd0()
{
    if (g_flag_eafdd0)
    {
        g_flag_eafdd0 = false;
        Helper_eadaa0();
        Helper_eae560();
    }
}
