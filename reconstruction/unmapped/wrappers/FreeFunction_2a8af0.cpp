// Source exposure: binary-analysis
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: CC0-1.0
// 0x2a8af0 Function2a8af0
// CI hash: 0x2a8af0 ?Function2a8af0@@YAPEAUHost2a8af0@@PEAU1@@Z
// Adapted bodies: none
// Function2a8af0, Host2a8af0, field4, unk00: GUESS(low) STANDIN
#include "FreeFunction_2a8af0.h"

// Clears a member field on the host object and returns the object pointer.
Host2a8af0* Function2a8af0(Host2a8af0* a_host)
{
    a_host->field4 = 0;
    return a_host;
}
