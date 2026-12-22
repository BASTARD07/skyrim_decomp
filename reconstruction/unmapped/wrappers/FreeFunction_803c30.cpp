// Source exposure: binary-analysis
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: CC0-1.0
// 0x803c30 Function803c30
// CI hash: 0x803c30 ?Function803c30@@YAXPEAUHost803c30@@@Z
// Adapted bodies: none
// Function803c30, Host803c30, flag1d9, unk00: GUESS(low) STANDIN
#include "FreeFunction_803c30.h"

// Sets a boolean flag on the host object when the pointer is non-null.
void Function803c30(Host803c30* a_host)
{
    if (a_host)
    {
        a_host->flag1d9 = true;
    }
}
