// Source exposure: binary-analysis
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: CC0-1.0
// 0xc5af70 Functionc5af70
// CI hash: 0xc5af70 ?Functionc5af70@@YAXPEAUHostc5af70@@PEAX@Z
// Adapted bodies: none
// Functionc5af70, Hostc5af70, Interfacec5af70, target, field08: GUESS(low) STANDIN
#include "FreeFunction_c5af70.h"

// Dispatches a virtual slot on the stored interface with the stored field and argument.
void Functionc5af70(Hostc5af70* a_host, void* a_arg)
{
    a_host->target->Slot00C(a_host->field08, a_arg);
}
