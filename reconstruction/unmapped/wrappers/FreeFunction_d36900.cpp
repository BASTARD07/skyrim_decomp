// Source exposure: binary-analysis
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: CC0-1.0
// 0xd36900 Functiond36900
// CI hash: 0xd36900 ?Functiond36900@@YAXPEAUHostd36900@@PEAXE@Z
// Adapted bodies: none
// Functiond36900, Hostd36900, Interfaced36900, iface98, unk00: GUESS(low) STANDIN
#include "FreeFunction_d36900.h"

// Dispatches a virtual slot on a pointer member forwarding the argument, low flag bit, and host pointer.
void Functiond36900(Hostd36900* a_host, void* a_arg, std::uint8_t a_flag)
{
    a_host->iface98->Slot005(a_arg, static_cast<std::uint8_t>(a_flag & 1u), a_host);
}
