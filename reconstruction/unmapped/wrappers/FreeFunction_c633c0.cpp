// Source exposure: binary-analysis
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: CC0-1.0
// 0xc633c0 Functionc633c0
// CI hash: 0xc633c0 ?Functionc633c0@@YAXPEAUHostc633c0@@I_K@Z
// Adapted bodies: none
// Functionc633c0, Hostc633c0, Outerc633c0, Interfacec633c0, outer10, base18, iface10, unk00: GUESS(low) STANDIN
#include "FreeFunction_c633c0.h"

// Adjusts the index argument by a host offset and dispatches a virtual slot on the nested interface.
void Functionc633c0(Hostc633c0* a_host, std::uint32_t a_index, std::uint64_t a_arg0)
{
    a_host->outer10->iface10->Slot14(a_index + a_host->base18, a_arg0);
}
