// Source exposure: binary-analysis
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: CC0-1.0
// 0x14ca720 Function14ca720
// CI hash: 0x14ca720 ?Function14ca720@@YAPEAUSub14ca720@@PEAUHost14ca720@@@Z
// Adapted bodies: none
// Function14ca720, Host14ca720, Sub14ca720, sub94f0, value, unk00: GUESS(low) STANDIN
#include "FreeFunction_14ca720.h"

// Returns the address of an embedded subobject within the host.
Sub14ca720* Function14ca720(Host14ca720* a_host)
{
    return &a_host->sub94f0;
}
