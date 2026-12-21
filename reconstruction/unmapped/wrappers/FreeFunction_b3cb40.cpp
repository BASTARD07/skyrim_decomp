// Source exposure: binary-analysis
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: CC0-1.0
// 0xb3cb40 Functionb3cb40
// CI hash: 0xb3cb40 ?Functionb3cb40@@YAXPEAXPEAUHostb3cb40@@G@Z
// Adapted bodies: none
// Functionb3cb40, Hostb3cb40, Interfaceb3cb40, target: GUESS(low) STANDIN
#include "FreeFunction_b3cb40.h"

// Dispatches a virtual call taking a 16-bit value on the referenced interface.
void Functionb3cb40(void*, Hostb3cb40* a_host, std::uint16_t a_value)
{
    a_host->target->Slot0C(a_value);
}
