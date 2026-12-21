// Source exposure: mixed (community headers; the pinned image listing).
// Code origin: original reconstruction from the local instruction listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0xff44e0 BSAnimInteractionMarker::ctor
// Adapted bodies: none
#include "BSAnimInteractionMarker_ff44e0.h"

BSAnimInteractionMarker::BSAnimInteractionMarker() :
    NiExtraData(),
    x(g_defaultMarkerPos.x),
    y(g_defaultMarkerPos.y),
    z(g_defaultMarkerPos.z),
    flags(0)
{
    SetName(g_defaultMarkerName);
}
