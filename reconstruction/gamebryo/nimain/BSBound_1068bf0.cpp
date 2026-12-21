// Source exposure: mixed (community declarations; CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the header
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x1068bf0 BSBound::ctor
// Adapted bodies: none
#include "BSBound_1068bf0.h"

// A bound is named by the image's bound name and starts with both of its points at the empty point.
BSBound::BSBound()
    : NiExtraData(g_boundName)
{
    center = g_emptyPoint;
    extents = g_emptyPoint;
}
