// Source exposure: binary-analysis
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: CC0-1.0
// 0xd17930 Functiond17930
// CI hash: 0xd17930 ?Functiond17930@@YAXPEAUHostd17930@@@Z
// Adapted bodies: none
// Functiond17930, Hostd17930, Innerd17930, Interfaced17930, inner48, iface20, unk00: GUESS(low) STANDIN
#include "FreeFunction_d17930.h"

// Dispatches a virtual slot on an interface embedded inside a pointer member.
void Functiond17930(Hostd17930* a_host)
{
    a_host->inner48->iface20.Slot07();
}
