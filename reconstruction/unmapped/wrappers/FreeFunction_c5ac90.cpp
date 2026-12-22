// Source exposure: binary-analysis
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: CC0-1.0
// 0xc5ac90 Functionc5ac90
// CI hash: 0xc5ac90 ?Functionc5ac90@@YAXPEAUHostc5ac90@@I@Z
// Adapted bodies: none
// Functionc5ac90, Hostc5ac90, Interfacec5ac90, target, field8: GUESS(low) STANDIN
#include "FreeFunction_c5ac90.h"

// Dispatches a virtual slot on the stored interface with the stored field and argument.
void Functionc5ac90(Hostc5ac90* a_host, std::uint32_t a_arg)
{
    a_host->target->Slot00E(a_host->field8, a_arg);
}
