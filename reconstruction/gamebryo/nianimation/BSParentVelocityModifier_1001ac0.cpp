// Source exposure: mixed (community headers; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x1001ac0 BSParentVelocityModifier::BSParentVelocityModifier
// Adapted bodies: none
#include "BSParentVelocityModifier_1001ac0.h"

#include <cstring>

// Constructs the modifier with an empty name and order 3000, then resets the
// two direction vectors to their defaults.
BSParentVelocityModifier::BSParentVelocityModifier()
    : NiPSysModifier(BSFixedString(), 0xBB8)
{
    std::memset(&vectors, 0, sizeof(vectors));
    vectors.first[0] = g_defaultVectors[0];
    vectors.first[1] = g_defaultVectors[1];
    vectors.first[2] = g_defaultVectors[2];
    vectors.second[0] = g_defaultVectors[0];
    vectors.second[1] = g_defaultVectors[1];
    vectors.second[2] = g_defaultVectors[2];
    count = 0;
    flags = 0;
}
