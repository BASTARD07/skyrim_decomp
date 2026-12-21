// Source exposure: binary-analysis
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: CC0-1.0
// 0x19a060 Function19a060
// CI hash: 0x19a060 ?Function19a060@@YAPEAUHost19a060@@PEAU1@@Z
// Adapted bodies: none
// Function19a060, Host19a060, field108, field110, unk00: GUESS(low) STANDIN
#include "FreeFunction_19a060.h"

// Clears a 64-bit field and an adjacent 32-bit field and returns the host pointer.
Host19a060* Function19a060(Host19a060* a_host)
{
    a_host->field108 = 0;
    a_host->field110 = 0;
    return a_host;
}
