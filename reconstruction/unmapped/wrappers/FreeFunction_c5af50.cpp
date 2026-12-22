// Source exposure: binary-analysis
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: CC0-1.0
// 0xc5af50 Functionc5af50
// CI hash: 0xc5af50 ?Functionc5af50@@YAXPEAUHostc5af50@@PEBQEAX@Z
// Adapted bodies: none
// Functionc5af50, Hostc5af50, Interfacec5af50, target, field8: GUESS(low) STANDIN
#include "FreeFunction_c5af50.h"

// Dispatches a virtual slot on the stored interface with the stored field and argument.
void Functionc5af50(Hostc5af50* a_host, void* const* a_arg)
{
    a_host->target->Slot016(a_host->field8, *a_arg);
}
