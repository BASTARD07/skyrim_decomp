// Source exposure: binary-analysis
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: CC0-1.0
// 0x7ac510 Function7ac510
// CI hash: 0x7ac510 ?Function7ac510@@YA_NPEAUHost7ac510@@_K@Z
// Adapted bodies: none
// Function7ac510, Host7ac510, unk00, target08, Callee639f00: GUESS(low) STANDIN
#include "FreeFunction_7ac510.h"

// Passes the address of the scalar parameter and its byte width to the callee and returns true.
bool Function7ac510(Host7ac510* a_host, std::uint64_t a_value)
{
    Callee639f00(a_host->target08, &a_value, 8u, 8u, 0u);
    return true;
}
