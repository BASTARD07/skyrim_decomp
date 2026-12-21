// Source exposure: binary-analysis
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: CC0-1.0
// 0x132ade0 Function132ade0
// CI hash: 0x132ade0 ?Function132ade0@@YAXPEAUHost132ade0@@@Z
// Adapted bodies: none
// Function132ade0, Host132ade0, ptr8, flag10, unk00, Callee1328a50: GUESS(low) STANDIN
#include "FreeFunction_132ade0.h"

// Clears a pointer and boolean flag on the host object and forwards to the callee.
void Function132ade0(Host132ade0* a_host)
{
    a_host->ptr8 = nullptr;
    a_host->flag10 = false;
    Callee1328a50(a_host);
}
