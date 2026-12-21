// Source exposure: binary-analysis
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: CC0-1.0
// 0x8c3d00 Function8c3d00
// CI hash: 0x8c3d00 ?Function8c3d00@@YA_NPEBUHost8c3d00@@I@Z
// Adapted bodies: none
// Function8c3d00, Host8c3d00, flags9c, unk00: GUESS(low) STANDIN
#include "FreeFunction_8c3d00.h"

// Tests whether any bit in the mask is set in a 32-bit host flags field.
bool Function8c3d00(const Host8c3d00* a_host, std::uint32_t a_mask)
{
    return (a_host->flags9c & a_mask) != 0;
}
