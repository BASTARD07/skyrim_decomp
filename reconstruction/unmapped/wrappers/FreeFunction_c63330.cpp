// Source exposure: binary-analysis
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: CC0-1.0
// 0xc63330 Functionc63330
// CI hash: 0xc63330 ?Functionc63330@@YAXPEAUHostc63330@@I_K@Z
// Adapted bodies: none
// Functionc63330, Hostc63330, Outerc63330, Interfacec63330, outer10, base18, iface10, unk00: GUESS(low) STANDIN
#include "FreeFunction_c63330.h"

// Adjusts the index argument by a host offset and dispatches a virtual slot on the nested interface.
void Functionc63330(Hostc63330* a_host, std::uint32_t a_index, std::uint64_t a_arg0)
{
    a_host->outer10->iface10->Slot18(a_index + a_host->base18, a_arg0);
}
