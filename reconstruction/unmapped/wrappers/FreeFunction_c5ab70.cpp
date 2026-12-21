// Source exposure: binary-analysis
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: CC0-1.0
// 0xc5ab70 Functionc5ab70
// CI hash: 0xc5ab70 ?Functionc5ab70@@YAXPEAUHostc5ab70@@PEBQEAX@Z
// Adapted bodies: none
// Functionc5ab70, Hostc5ab70, Interfacec5ab70, target, field8: GUESS(low) STANDIN
#include "FreeFunction_c5ab70.h"

// Dispatches a virtual slot on the stored interface with the stored field and argument.
void Functionc5ab70(Hostc5ab70* a_host, void* const* a_arg)
{
    a_host->target->Slot017(a_host->field8, *a_arg);
}
