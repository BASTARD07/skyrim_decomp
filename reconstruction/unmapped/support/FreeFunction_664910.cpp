// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original; written from the pinned image listing
// SPDX-License-Identifier: CC0-1.0
// 0x664910 Function664910
// Adapted bodies: none
#include "FreeFunction_664910.h"

// Initializes out from four global 32-bit values and clears the trailing flag bytes.
Quad664910* Function664910(Quad664910* out)
{
    out->f0 = g_val20b63b8;
    out->f4 = g_val20b63d0;
    out->f8 = g_val20b63e8;
    out->fC = g_val20b6400;
    out->flagA = 0;
    out->flagB = 0;
    return out;
}
