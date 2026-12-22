// Source exposure: binary-analysis
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: CC0-1.0
// 0xd32160 Functiond32160
// CI hash: 0xd32160 ?Functiond32160@@YAXPEAUHostd32160@@PEAX@Z
// Adapted bodies: none
// Functiond32160, Hostd32160, Interfaced32160, iface98, unk00: GUESS(low) STANDIN
#include "FreeFunction_d32160.h"

// Dispatches a virtual slot on a pointer member forwarding the second argument and host pointer.
void Functiond32160(Hostd32160* a_host, void* a_arg)
{
    a_host->iface98->Slot004(a_arg, a_host);
}
