// Source exposure: binary-analysis
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: CC0-1.0
// 0x8b0db0 Function8b0db0
// CI hash: 0x8b0db0 ?Function8b0db0@@YAIPEBUHost8b0db0@@@Z
// Adapted bodies: none
// Function8b0db0, Host8b0db0, flags8, unk00: GUESS(low) STANDIN
#include "FreeFunction_8b0db0.h"

// Extracts a 3-bit field from a 32-bit member.
std::uint32_t Function8b0db0(const Host8b0db0* a_host)
{
    return (a_host->flags8 >> 18u) & 7u;
}
