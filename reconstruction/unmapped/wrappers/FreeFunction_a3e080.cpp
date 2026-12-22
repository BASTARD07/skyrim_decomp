// Source exposure: binary-analysis
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: CC0-1.0
// 0xa3e080 Functiona3e080
// CI hash: 0xa3e080 ?Functiona3e080@@YAXPEAX0PEAUHosta3e080@@@Z
// Adapted bodies: none
// Functiona3e080, Hosta3e080, Interfacea3e080, iface30, unk00: GUESS(low) STANDIN
#include "FreeFunction_a3e080.h"

// Ignores two leading arguments and dispatches a virtual slot on an embedded interface subobject.
void Functiona3e080(void*, void*, Hosta3e080* a_host)
{
    a_host->iface30.Slot006();
}
