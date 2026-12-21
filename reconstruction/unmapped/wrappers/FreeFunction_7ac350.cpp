// Source exposure: binary-analysis
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: CC0-1.0
// 0x7ac350 Function7ac350
// CI hash: 0x7ac350 ?Function7ac350@@YA_NPEAUHost7ac350@@E@Z
// Adapted bodies: none
// Function7ac350, Host7ac350, unk00, target08, Callee639f00: GUESS(low) STANDIN
#include "FreeFunction_7ac350.h"

// Passes the address of the scalar parameter and its byte width to the callee and returns true.
bool Function7ac350(Host7ac350* a_host, std::uint8_t a_value)
{
    Callee639f00(a_host->target08, &a_value, 1u, 1u, 0u);
    return true;
}
