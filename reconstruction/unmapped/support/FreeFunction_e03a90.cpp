// Source exposure: mixed (community headers; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-noeh.json
// 0xe03a90 GradientDatae03a90::~GradientDatae03a90
// CI hash: 0xe03a90 ??1GradientDatae03a90@@UEAA@XZ
// Adapted bodies: none
#include "FreeFunction_e03a90.h"

// Releases the gradient stop buffer on the global heap if present before running the reference-counted base destructor.
GradientDatae03a90::~GradientDatae03a90()
{
    ReleaseGradientStops(stops);
}
