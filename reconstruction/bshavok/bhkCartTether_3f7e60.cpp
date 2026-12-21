// Source exposure: mixed (community headers; the pinned image listing).
// Code origin: original reconstruction from the local instruction listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x3f7e60 bhkCartTether::ctor
// Adapted bodies: none
#include "bhkCartTether_3f7e60.h"

bhkCartTether::bhkCartTether(bhkWorld* a_world, TetherParams* a_params) :
    bhkConstraint(a_world, a_params)
{
    Init(a_world, a_params);
    stiffness = g_defaultTetherValue;
}
