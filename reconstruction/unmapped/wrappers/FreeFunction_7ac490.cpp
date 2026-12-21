// Source exposure: binary-analysis
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: CC0-1.0
// 0x7ac490 Function7ac490
// CI hash: 0x7ac490 ?Function7ac490@@YA_NPEAUHost7ac490@@I@Z
// Adapted bodies: none
// Function7ac490, Host7ac490, unk00, target08, Callee639f00: GUESS(low) STANDIN
#include "FreeFunction_7ac490.h"

// Passes the address of the scalar parameter and its byte width to the callee and returns true.
bool Function7ac490(Host7ac490* a_host, std::uint32_t a_value)
{
    Callee639f00(a_host->target08, &a_value, 4u, 4u, 0u);
    return true;
}
