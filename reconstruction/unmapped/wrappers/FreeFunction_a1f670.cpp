// Source exposure: binary-analysis
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: CC0-1.0
// 0xa1f670 Functiona1f670
// CI hash: 0xa1f670 ?Functiona1f670@@YAXPEAX00E@Z
// Adapted bodies: none
// Functiona1f670, g_flaga1f670: GUESS(low) STANDIN
#include "FreeFunction_a1f670.h"

// Ignores three leading arguments and stores the fourth byte argument externally.
void Functiona1f670(void*, void*, void*, std::uint8_t a_value)
{
    g_flaga1f670 = a_value;
}
