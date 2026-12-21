// Source exposure: binary-analysis
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: CC0-1.0
// 0xd37280 Functiond37280
// CI hash: 0xd37280 ?Functiond37280@@YAXPEAUHostd37280@@_K1@Z
// Adapted bodies: none
// Functiond37280, Hostd37280, field100, field108, unk00: GUESS(low) STANDIN
#include "FreeFunction_d37280.h"

// Stores two 64-bit values into consecutive host fields.
void Functiond37280(Hostd37280* a_host, std::uint64_t a_first, std::uint64_t a_second)
{
    a_host->field100 = a_first;
    a_host->field108 = a_second;
}
