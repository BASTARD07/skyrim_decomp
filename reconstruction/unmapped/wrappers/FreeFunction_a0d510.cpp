// Source exposure: binary-analysis
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: CC0-1.0
// 0xa0d510 Functiona0d510
// CI hash: 0xa0d510 ?Functiona0d510@@YAIPEAX0PEBUHosta0d510@@@Z
// Adapted bodies: none
// Functiona0d510, Hosta0d510, flagsc8, unk00: GUESS(low) STANDIN
#include "FreeFunction_a0d510.h"

// Ignores two leading arguments and extracts a 3-bit field from a 32-bit member.
std::uint32_t Functiona0d510(void*, void*, const Hosta0d510* a_host)
{
    return (a_host->flagsc8 >> 18u) & 7u;
}
