// Source exposure: binary-analysis
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: CC0-1.0
// 0x13e4a60 Function13e4a60
// CI hash: 0x13e4a60 ?Function13e4a60@@YAPEAUSub13e4a60@@PEAUHost13e4a60@@@Z
// Adapted bodies: none
// Function13e4a60, Host13e4a60, Sub13e4a60, sub82f9, value, unk00: GUESS(low) STANDIN
#include "FreeFunction_13e4a60.h"

// Returns the address of an embedded subobject within the host.
Sub13e4a60* Function13e4a60(Host13e4a60* a_host)
{
    return &a_host->sub82f9;
}
