// Source exposure: binary-analysis
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: CC0-1.0
// 0x14ca700 Function14ca700
// CI hash: 0x14ca700 ?Function14ca700@@YAPEAUSub14ca700@@PEAUHost14ca700@@@Z
// Adapted bodies: none
// Function14ca700, Host14ca700, Sub14ca700, sub94c0, value, unk00: GUESS(low) STANDIN
#include "FreeFunction_14ca700.h"

// Returns the address of an embedded subobject within the host.
Sub14ca700* Function14ca700(Host14ca700* a_host)
{
    return &a_host->sub94c0;
}
