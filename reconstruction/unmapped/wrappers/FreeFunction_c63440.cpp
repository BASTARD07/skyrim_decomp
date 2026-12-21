// Source exposure: binary-analysis
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: CC0-1.0
// 0xc63440 Functionc63440
// CI hash: 0xc63440 ?Functionc63440@@YAXPEAUHostc63440@@I_K@Z
// Adapted bodies: none
// Functionc63440, Hostc63440, Outerc63440, Interfacec63440, outer10, base18, iface10, unk00: GUESS(low) STANDIN
#include "FreeFunction_c63440.h"

// Adjusts the index argument by a host offset and dispatches a virtual slot on the nested interface.
void Functionc63440(Hostc63440* a_host, std::uint32_t a_index, std::uint64_t a_arg0)
{
    a_host->outer10->iface10->Slot12(a_index + a_host->base18, a_arg0);
}
