// Source exposure: mixed (community declarations; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0xfa64f0 NiPSysAgeDeathModifier::LoadBinary
// CI hash: 0xfa64f0 ?LoadBinary@NiPSysAgeDeathModifier@@QEAAXAEAVNiStream@@@Z
// Adapted bodies: none
#include "NiPSysAgeDeathModifier_fa64f0.h"

// Loads the base modifier, one flag byte from the stream, queues one link ID, then clears the order.
void NiPSysAgeDeathModifier::LoadBinary(NiStream& a_stream)
{
    NiPSysModifier::LoadBinary(a_stream);
    std::uint8_t flag;
    a_stream.iStr->Read(&flag);
    spawnOnDeath = flag != 0;
    a_stream.AddLinkID();
    order = 0;
}
