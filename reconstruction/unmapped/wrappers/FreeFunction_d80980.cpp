// Source exposure: binary-analysis
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: CC0-1.0
// 0xd80980 Functiond80980
// CI hash: 0xd80980 ?Functiond80980@@YAIPEBUHostd80980@@@Z
// Adapted bodies: none
// Functiond80980, Hostd80980, Innerd80980, inner40, valued8, unk00: GUESS(low) STANDIN
#include "FreeFunction_d80980.h"

// Dereferences the inner pointer member and returns its 32-bit unsigned field.
std::uint32_t Functiond80980(const Hostd80980* a_host)
{
    return a_host->inner40->valued8;
}
