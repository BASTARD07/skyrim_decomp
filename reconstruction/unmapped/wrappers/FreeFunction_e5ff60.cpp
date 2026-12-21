// Source exposure: binary-analysis
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: CC0-1.0
// 0xe5ff60 Functione5ff60
// CI hash: 0xe5ff60 ?Functione5ff60@@YAXPEAUHoste5ff60@@I@Z
// Adapted bodies: none
// Functione5ff60, Hoste5ff60, value18, flag1c, unk00: GUESS(low) STANDIN
#include "FreeFunction_e5ff60.h"

// Stores a 32-bit value into the host object and sets its adjacent boolean flag to true.
void Functione5ff60(Hoste5ff60* a_host, std::uint32_t a_value)
{
    a_host->value18 = a_value;
    a_host->flag1c = true;
}
