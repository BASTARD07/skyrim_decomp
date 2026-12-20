// Source exposure: mixed (pinned target listing; community declarations).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// SPDX-License-Identifier: GPL-3.0-or-later
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0xfff130 BSInvMarker::Functionfff130
// Adapted bodies: none
#include "BSInvMarker_fff130.h"

// RVA 0xfff130, 156 bytes: allocates a BSInvMarker through the general heap, gives it
// its first name in the constructor, renames it and returns it.
BSInvMarker* BSInvMarker::Functionfff130()
{
    BSInvMarker* marker = new BSInvMarker();
    marker->SetName(g_name2);
    return marker;
}
