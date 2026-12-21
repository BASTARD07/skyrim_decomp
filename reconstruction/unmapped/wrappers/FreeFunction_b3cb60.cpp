// Source exposure: binary-analysis
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: CC0-1.0
// 0xb3cb60 Functionb3cb60
// CI hash: 0xb3cb60 ?Functionb3cb60@@YAXPEAXPEAUHostb3cb60@@G@Z
// Adapted bodies: none
// Functionb3cb60, Hostb3cb60, Interfaceb3cb60, target: GUESS(low) STANDIN
#include "FreeFunction_b3cb60.h"

// Dispatches a virtual call taking a 16-bit value on the referenced interface.
void Functionb3cb60(void*, Hostb3cb60* a_host, std::uint16_t a_value)
{
    a_host->target->Slot0D(a_value);
}
