// Source exposure: binary-analysis
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: CC0-1.0
// 0xd80990 Functiond80990
// CI hash: 0xd80990 ?Functiond80990@@YAIPEBUHostd80990@@@Z
// Adapted bodies: none
// Functiond80990, Hostd80990, Innerd80990, inner38, valuee8, unk00: GUESS(low) STANDIN
#include "FreeFunction_d80990.h"

// Dereferences the inner pointer member and returns its 32-bit unsigned field.
std::uint32_t Functiond80990(const Hostd80990* a_host)
{
    return a_host->inner38->valuee8;
}
