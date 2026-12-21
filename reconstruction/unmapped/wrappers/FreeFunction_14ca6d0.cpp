// Source exposure: binary-analysis
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: CC0-1.0
// 0x14ca6d0 Function14ca6d0
// CI hash: 0x14ca6d0 ?Function14ca6d0@@YAPEAUSub14ca6d0@@PEAUHost14ca6d0@@@Z
// Adapted bodies: none
// Function14ca6d0, Host14ca6d0, Sub14ca6d0, sub94d8, value, unk00: GUESS(low) STANDIN
#include "FreeFunction_14ca6d0.h"

// Returns the address of an embedded subobject within the host.
Sub14ca6d0* Function14ca6d0(Host14ca6d0* a_host)
{
    return &a_host->sub94d8;
}
