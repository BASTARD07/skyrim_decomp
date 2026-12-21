// Source exposure: mixed (community headers; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing
// SPDX-License-Identifier: CC0-1.0
// 0x108d990 hkAvoidBox::ctor
// Adapted bodies: none
#include "hkAvoidBox_108d990.h"

hkAvoidBox::hkAvoidBox(const AvoidBoxParams& params)
    : AvoidBoxBase(&params.baseData, params.id)
{
    state1.unk00 = 0;
    state1.unk08 = 0;
    state1.unk0C = 0x80000000u;
    state2.unk00 = 0;
    state1.unk10 = 0;
    unk1E0 = 0;
    unk1E1 = 1;
    InitAvoidBox();
}
