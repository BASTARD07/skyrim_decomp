// Source exposure: binary-analysis
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: CC0-1.0
// 0x12b0b0 Function12b0b0
// CI hash: 0x12b0b0 ?Function12b0b0@@YAXPEAUHost12b0b0@@_K1@Z
// Adapted bodies: none
// Function12b0b0, Host12b0b0, field0, field8: GUESS(low) STANDIN
#include "FreeFunction_12b0b0.h"

// Stores two 64-bit values into consecutive host fields.
void Function12b0b0(Host12b0b0* a_host, std::uint64_t a_first, std::uint64_t a_second)
{
    a_host->field0 = a_first;
    a_host->field8 = a_second;
}
