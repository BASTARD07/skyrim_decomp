// Source exposure: binary-analysis
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: CC0-1.0
// 0x8c3cc0 Function8c3cc0
// CI hash: 0x8c3cc0 ?Function8c3cc0@@YA_NPEBUHost8c3cc0@@@Z
// Adapted bodies: none
// Function8c3cc0, Host8c3cc0, flagsc8, unk00: GUESS(low) STANDIN
#include "FreeFunction_8c3cc0.h"

// Checks whether masked bits of a 32-bit member equal a constant value.
bool Function8c3cc0(const Host8c3cc0* a_host)
{
    return (a_host->flagsc8 & 0x1e00000u) == 0xe00000u;
}
