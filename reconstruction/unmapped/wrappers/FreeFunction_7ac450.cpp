// Source exposure: binary-analysis
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: CC0-1.0
// 0x7ac450 Function7ac450
// CI hash: 0x7ac450 ?Function7ac450@@YA_NPEAUHost7ac450@@G@Z
// Adapted bodies: none
// Function7ac450, Host7ac450, unk00, target08, Callee639f00: GUESS(low) STANDIN
#include "FreeFunction_7ac450.h"

// Passes the address of the scalar parameter and its byte width to the callee and returns true.
bool Function7ac450(Host7ac450* a_host, std::uint16_t a_value)
{
    Callee639f00(a_host->target08, &a_value, 2u, 2u, 0u);
    return true;
}
