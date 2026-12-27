// Source exposure: mixed (the pinned image listing and its run-time type information; through BSDecalPlacementVectorExtraData_1000bc0.h, the sources those headers name).
// SPDX-License-Identifier: CC0-1.0
// Code origin: original reconstruction from the pinned image listing.
// NiIntegerExtraData, NiIntegerExtraData: declared and labelled in the included headers
// g_fixedString331d820: GUESS(low)
// BSDecalPlacementVectorExtraData: from gamebryo/nimain/BSDecalPlacementVectorExtraData_1000bc0.h, labelled there
#pragma once

#include "gamebryo/nimain/BSDecalPlacementVectorExtraData_1000bc0.h"

// The string that both factories give a new object as its name.
extern BSFixedString g_fixedString331d820;

// The constructor of the base class, inlined by the factories.
inline NiIntegerExtraData::NiIntegerExtraData() :
    value(0)
{
}
