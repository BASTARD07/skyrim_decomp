// Source exposure: binary-analysis
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: CC0-1.0
// 0x377550 Function377550
// CI hash: 0x377550 ?Function377550@@YA_NXZ
// Adapted bodies: none
// Function377550, Host377550, unk00, flagb0, unkb1, flagc4, g_host377550: GUESS(low) STANDIN
#include "FreeFunction_377550.h"

// Sets a second boolean flag on an external host object when the first flag is set, and returns true.
bool Function377550()
{
    Host377550* host = g_host377550;
    if (host->flagb0)
    {
        host->flagc4 = true;
    }
    return true;
}
