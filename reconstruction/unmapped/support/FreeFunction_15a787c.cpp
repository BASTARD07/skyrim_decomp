// Source exposure: mixed (community headers; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/o2-os.json
// 0x15a787c __scrt_uninitialize_crt
// Adapted bodies: none
#include "FreeFunction_15a787c.h"

// Run CRT uninitialization hooks unless skipped during exit after initialization flag is set.
bool __scrt_uninitialize_crt(bool a_isTerminating, bool a_fromExit)
{
    if (!g_crtUninitFlag369A1F8 || !a_fromExit)
    {
        UninitHelperA15B9DAC(a_isTerminating);
        UninitHelperB15B9DAC(a_isTerminating);
    }
    return true;
}
