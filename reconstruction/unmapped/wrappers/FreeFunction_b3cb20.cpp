// Source exposure: binary-analysis
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: CC0-1.0
// 0xb3cb20 Functionb3cb20
// CI hash: 0xb3cb20 ?Functionb3cb20@@YAXPEAXPEAUHostb3cb20@@G@Z
// Adapted bodies: none
// Functionb3cb20, Hostb3cb20, Interfaceb3cb20, target: GUESS(low) STANDIN
#include "FreeFunction_b3cb20.h"

// Dispatches a virtual call taking a 16-bit value on the referenced interface.
void Functionb3cb20(void*, Hostb3cb20* a_host, std::uint16_t a_value)
{
    a_host->target->Slot0B(a_value);
}
