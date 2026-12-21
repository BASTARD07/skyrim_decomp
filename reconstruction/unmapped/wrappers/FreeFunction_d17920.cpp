// Source exposure: binary-analysis
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: CC0-1.0
// 0xd17920 Functiond17920
// CI hash: 0xd17920 ?Functiond17920@@YAXPEAUHostd17920@@_K111@Z
// Adapted bodies: none
// Functiond17920, Hostd17920, Innerd17920, Interfaced17920, inner48, iface20, unk00: GUESS(low) STANDIN
#include "FreeFunction_d17920.h"

// Dispatches a virtual slot on an interface embedded inside a pointer member.
void Functiond17920(Hostd17920* a_host, std::uint64_t a_arg0, std::uint64_t a_arg1, std::uint64_t a_arg2, std::uint64_t a_arg3)
{
    a_host->inner48->iface20.Slot03(a_arg0, a_arg1, a_arg2, a_arg3);
}
