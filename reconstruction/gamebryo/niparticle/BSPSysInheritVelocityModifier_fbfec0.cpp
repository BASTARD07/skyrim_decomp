// Source exposure: mixed (community headers; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names and prototypes as labelled in the header
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0xfbfec0 BSPSysInheritVelocityModifier::ctor
// Adapted bodies: none
#include <cfloat>
#include "BSPSysInheritVelocityModifier_fbfec0.h"

BSPSysInheritVelocityModifier::BSPSysInheritVelocityModifier() :
    NiPSysModifier(*ClassTypeLeafQ(), 1000),
    unk30(nullptr),
    unk38(velocityDefault[0]),
    unk3C(velocityDefault[1]),
    unk40(velocityDefault[2]),
    unk44(velocityDefault[0]),
    unk48(velocityDefault[1]),
    unk4C(velocityDefault[2]),
    unk50(FLT_MAX),
    unk54(1.0f),
    unk58(1.0f),
    unk5C(0.0f)
{
}
