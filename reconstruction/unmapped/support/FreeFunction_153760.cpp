// Source exposure: mixed (pinned image listing).
// Code origin: written from the pinned image listing; independent reconstruction.
// Adapted bodies: none
// SPDX-License-Identifier: CC0-1.0
// 0x153760 Function153760
#include "FreeFunction_153760.h"

// Selects a table entry while the index is in range.
void* Function153760(int index)
{
    if (index < 3)
        return g_TinyTable153760[index];
    return &g_TinyDefault153760;
}
