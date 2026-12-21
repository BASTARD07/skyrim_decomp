// Source exposure: binary-analysis
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: CC0-1.0
// 0x1347a50 Function1347a50
// CI hash: 0x1347a50 ?Function1347a50@@YAXPEAUHost1347a50@@@Z
// Adapted bodies: none
// Function1347a50, Host1347a50, Inner1347a50, Interface1347a50, innerb480, iface180, unk00: GUESS(low) STANDIN
#include "FreeFunction_1347a50.h"

// Dispatches a virtual slot on an interface embedded inside a pointer member.
void Function1347a50(Host1347a50* a_host)
{
    a_host->innerb480->iface180.Slot001();
}
