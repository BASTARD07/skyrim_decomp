// Source exposure: binary-analysis
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: CC0-1.0
// 0x7ac550 Function7ac550
// CI hash: 0x7ac550 ?Function7ac550@@YA_NPEAUHost7ac550@@_K@Z
// Adapted bodies: none
// Function7ac550, Host7ac550, unk00, target08, Callee639f00: GUESS(low) STANDIN
#include "FreeFunction_7ac550.h"

// Passes the address of the scalar parameter and its byte width to the callee and returns true.
bool Function7ac550(Host7ac550* a_host, std::uint64_t a_value)
{
    Callee639f00(a_host->target08, &a_value, 8u, 8u, 0u);
    return true;
}
