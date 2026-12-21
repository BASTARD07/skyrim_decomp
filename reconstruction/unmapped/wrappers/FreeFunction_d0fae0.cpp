// Source exposure: binary-analysis
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: CC0-1.0
// 0xd0fae0 Functiond0fae0
// CI hash: 0xd0fae0 ?Functiond0fae0@@YAXPEAUHostd0fae0@@@Z
// Adapted bodies: none
// Functiond0fae0, Hostd0fae0, first8, second10, unk00, Calleed0d810: GUESS(low) STANDIN
#include "FreeFunction_d0fae0.h"

// Forwards two consecutive pointer members from the host to the callee.
void Functiond0fae0(Hostd0fae0* a_host)
{
    Calleed0d810(a_host->first8, a_host->second10);
}
