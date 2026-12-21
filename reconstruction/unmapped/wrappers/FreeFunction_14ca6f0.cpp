// Source exposure: binary-analysis
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: CC0-1.0
// 0x14ca6f0 Function14ca6f0
// CI hash: 0x14ca6f0 ?Function14ca6f0@@YAPEAUSub14ca6f0@@PEAUHost14ca6f0@@@Z
// Adapted bodies: none
// Function14ca6f0, Host14ca6f0, Sub14ca6f0, sub94c0, value, unk00: GUESS(low) STANDIN
#include "FreeFunction_14ca6f0.h"

// Returns the address of an embedded subobject within the host.
Sub14ca6f0* Function14ca6f0(Host14ca6f0* a_host)
{
    return &a_host->sub94c0;
}
