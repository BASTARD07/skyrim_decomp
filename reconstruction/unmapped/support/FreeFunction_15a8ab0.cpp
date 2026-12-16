// Source exposure: mixed (community headers; the pinned image listing).
// Code origin: original; the pinned image listing only
// SPDX-License-Identifier: CC0-1.0
// 0x15a8ab0 Function15a8ab0
// Adapted bodies: none
#include "FreeFunction_15a8ab0.h"

// Reports whether the UCRT DLL is in use.
std::uint32_t Function15a8ab0()
{
    return g_ucrtDllInUse != 0;
}
