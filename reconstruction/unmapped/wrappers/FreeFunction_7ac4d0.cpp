// Source exposure: binary-analysis
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: CC0-1.0
// 0x7ac4d0 Function7ac4d0
// CI hash: 0x7ac4d0 ?Function7ac4d0@@YA_NPEAUHost7ac4d0@@I@Z
// Adapted bodies: none
// Function7ac4d0, Host7ac4d0, unk00, target08, Callee639f00: GUESS(low) STANDIN
#include "FreeFunction_7ac4d0.h"

// Passes the address of the scalar parameter and its byte width to the callee and returns true.
bool Function7ac4d0(Host7ac4d0* a_host, std::uint32_t a_value)
{
    Callee639f00(a_host->target08, &a_value, 4u, 4u, 0u);
    return true;
}
