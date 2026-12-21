// Source exposure: binary-analysis
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: CC0-1.0
// 0xd39c70 Functiond39c70
// CI hash: 0xd39c70 ?Functiond39c70@@YAXPEAUHostd39c70@@E@Z
// Adapted bodies: none
// Functiond39c70, Hostd39c70, flagse8, unk00: GUESS(low) STANDIN
#include "FreeFunction_d39c70.h"

// Replaces bits 16-17 of a 32-bit host flags field with the low two bits of the byte argument.
void Functiond39c70(Hostd39c70* a_host, std::uint8_t a_value)
{
    a_host->flagse8 &= ~0x30000u;
    a_host->flagse8 |= (static_cast<std::uint32_t>(a_value & 3u) << 16u);
}
