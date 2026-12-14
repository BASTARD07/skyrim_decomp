// Source exposure: mixed (community headers; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the header
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x55d3d0 ThirdPersonState::~ThirdPersonState
// Adapted bodies: none
#include "ThirdPersonState_55d3d0.h"

// Defined so that the compiler emits the vftable and, beside it, the deleting destructor that is
// compared (cookbook rule 14).
ThirdPersonState::ThirdPersonState()
{
}

// The destructor body is empty: the member releases (BSFixedString at +0xA8, the NiPointer at
// +0xA0) and the two base teardowns come from the declared class layout.
ThirdPersonState::~ThirdPersonState()
{
}
