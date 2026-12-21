// Source exposure: binary-analysis
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: CC0-1.0
// 0xc5aa80 Functionc5aa80
// CI hash: 0xc5aa80 ?Functionc5aa80@@YAXPEAUHostc5aa80@@I@Z
// Adapted bodies: none
// Functionc5aa80, Hostc5aa80, Interfacec5aa80, target, field8: GUESS(low) STANDIN
#include "FreeFunction_c5aa80.h"

// Dispatches a virtual slot on the stored interface with the stored field and argument.
void Functionc5aa80(Hostc5aa80* a_host, std::uint32_t a_arg)
{
    a_host->target->Slot011(a_host->field8, a_arg);
}
