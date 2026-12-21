// Source exposure: binary-analysis
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: CC0-1.0
// 0x8c3ce0 Function8c3ce0
// CI hash: 0x8c3ce0 ?Function8c3ce0@@YA_NPEBUHost8c3ce0@@@Z
// Adapted bodies: none
// Function8c3ce0, Host8c3ce0, flagsc8, unk00: GUESS(low) STANDIN
#include "FreeFunction_8c3ce0.h"

// Checks whether masked bits of a 32-bit member equal a constant value.
bool Function8c3ce0(const Host8c3ce0* a_host)
{
    return (a_host->flagsc8 & 0x1e00000u) == 0x1000000u;
}
