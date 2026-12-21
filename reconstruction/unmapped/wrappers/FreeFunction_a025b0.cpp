// Source exposure: binary-analysis
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: CC0-1.0
// 0xa025b0 Functiona025b0
// CI hash: 0xa025b0 ?Functiona025b0@@YAXPEAX0PEAUHosta025b0@@_N@Z
// Adapted bodies: none
// Functiona025b0, Hosta025b0, flagscc, unk00: GUESS(low) STANDIN
#include "FreeFunction_a025b0.h"

// Updates bit 3 of a 32-bit host flags field from the boolean argument.
void Functiona025b0(void*, void*, Hosta025b0* a_host, bool a_flag)
{
    a_host->flagscc &= ~8u;
    a_host->flagscc |= (static_cast<std::uint32_t>(a_flag) << 3u);
}
