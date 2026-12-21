// Source exposure: binary-analysis
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: CC0-1.0
// 0xd18750 Functiond18750
// CI hash: 0xd18750 ?Functiond18750@@YAXPEAUHostd18750@@_K111@Z
// Adapted bodies: none
// Functiond18750, Hostd18750, Innerd18750, Interfaced18750, inner48, iface20, unk00: GUESS(low) STANDIN
#include "FreeFunction_d18750.h"

// Dispatches a virtual slot on an interface embedded inside a pointer member.
void Functiond18750(Hostd18750* a_host, std::uint64_t a_arg0, std::uint64_t a_arg1, std::uint64_t a_arg2, std::uint64_t a_arg3)
{
    a_host->inner48->iface20.Slot08(a_arg0, a_arg1, a_arg2, a_arg3);
}
