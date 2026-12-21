// Source exposure: binary-analysis
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: CC0-1.0
// 0xc63aa0 Functionc63aa0
// CI hash: 0xc63aa0 ?Functionc63aa0@@YAXPEAUHostc63aa0@@I_K@Z
// Adapted bodies: none
// Functionc63aa0, Hostc63aa0, Outerc63aa0, Interfacec63aa0, outer10, base18, iface10, unk00: GUESS(low) STANDIN
#include "FreeFunction_c63aa0.h"

// Adjusts the index argument by a host offset and dispatches a virtual slot on the nested interface.
void Functionc63aa0(Hostc63aa0* a_host, std::uint32_t a_index, std::uint64_t a_arg0)
{
    a_host->outer10->iface10->Slot0A(a_index + a_host->base18, a_arg0);
}
