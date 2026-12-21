// Source exposure: mixed (community headers; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x190be0 MultiBoundMarkerData::ctor
// Adapted bodies: none
#include "MultiBoundMarkerData_190be0.h"

// Initializes the base extra data link and copies the default zero vector into halfExtents.
MultiBoundMarkerData::MultiBoundMarkerData() : BSExtraData(), halfExtents()
{
    halfExtents = g_niPoint3Zero;
}
