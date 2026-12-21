// Source exposure: binary-analysis
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: CC0-1.0
// 0x112210 Function112210
// CI hash: 0x112210 ?Function112210@@YAPEAUHost112210@@PEAU1@@Z
// Adapted bodies: none
// Function112210, Host112210, field38, unk00: GUESS(low) STANDIN
#include "FreeFunction_112210.h"

// Clears a member field on the host object and returns the object pointer.
Host112210* Function112210(Host112210* a_host)
{
    a_host->field38 = 0;
    return a_host;
}
