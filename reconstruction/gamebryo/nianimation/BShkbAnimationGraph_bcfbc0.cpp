// Source exposure: mixed (community headers; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0xbcfbc0 BShkbAnimationGraph::Functionbcfbc0
// Adapted bodies: none
#include "BShkbAnimationGraph_bcfbc0.h"

#include <algorithm>

void BShkbAnimationGraph::Functionbcfbc0(float a_value)
{
    float level = f1EC > f1E8 ? f1EC : f1E8;
    level = std::max(0.0f, level);
    sub.Functionbdfcb0(a_value - level);
}
