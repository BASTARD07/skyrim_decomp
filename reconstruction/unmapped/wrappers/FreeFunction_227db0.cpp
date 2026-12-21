// Source exposure: binary-analysis
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: CC0-1.0
// 0x227db0 Function227db0
// CI hash: 0x227db0 ?Function227db0@@YAPEAUHost227db0@@PEAU1@@Z
// Adapted bodies: none
// Function227db0, Host227db0, field8, unk00: GUESS(low) STANDIN
#include "FreeFunction_227db0.h"

// Clears a member field on the host object and returns the object pointer.
Host227db0* Function227db0(Host227db0* a_host)
{
    a_host->field8 = 0;
    return a_host;
}
