// Source exposure: binary-analysis
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: CC0-1.0
// 0xd82c10 Functiond82c10
// CI hash: 0xd82c10 ?Functiond82c10@@YAXPEAUHostd82c10@@PEAX111@Z
// Adapted bodies: none
// Functiond82c10, Hostd82c10, Interfaced82c10, iface8, unk00: GUESS(low) STANDIN
#include "FreeFunction_d82c10.h"

// Dispatches a virtual slot on a pointer member forwarding the third and fifth arguments.
void Functiond82c10(Hostd82c10* a_host, void*, void* a_arg0, void*, void* a_arg1)
{
    a_host->iface8->Slot002(a_arg0, a_arg1);
}
