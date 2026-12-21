// Source exposure: mixed (pinned image listing).
// Code origin: written from the pinned image listing; independent reconstruction.
// Adapted bodies: none
// SPDX-License-Identifier: CC0-1.0
// 0x1536b0 Function1536b0
#include "FreeFunction_1536b0.h"

// Selects a table entry while the index is in range.
void* Function1536b0(int index)
{
    if (index < 4)
        return g_TinyTable1536b0[index];
    return &g_TinyDefault1536b0;
}
