// Source exposure: binary-analysis
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: CC0-1.0
// 0xc5ab30 Functionc5ab30
// CI hash: 0xc5ab30 ?Functionc5ab30@@YAXPEAUHostc5ab30@@PEAX@Z
// Adapted bodies: none
// Functionc5ab30, Hostc5ab30, Interfacec5ab30, target, field08: GUESS(low) STANDIN
#include "FreeFunction_c5ab30.h"

// Dispatches a virtual slot on the stored interface with the stored field and argument.
void Functionc5ab30(Hostc5ab30* a_host, void* a_arg)
{
    a_host->target->Slot015(a_host->field08, a_arg);
}
