// Source exposure: mixed (community headers; the pinned image listing).
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Code origin: original; the listing and community declarations only
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x85a050 Function85a050
// Adapted bodies: none
#include "Character_85a050.h"

float Function85a050(Character* a_actor)
{
    const float radiusScale = g_radiusScale85a050;
    const float radius = Function685900(a_actor) * 2.0f * radiusScale;
    const float heightScale = g_heightScale85a050;
    const float height = Function685970(a_actor) * heightScale;
    return height > radius ? height : radius;
}
