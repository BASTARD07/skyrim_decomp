// Source exposure: mixed (community headers; the pinned image listing).
// Code origin: written from the pinned image listing for 0xff39b0.
// SPDX-License-Identifier: CC0-1.0
// 0xff39b0 BSBoneMap::BSBoneMap
// Adapted bodies: none
#include "BSBoneMap_ff39b0.h"

BSBoneMap::BSBoneMap()
    : BSBoneMapBase(&g_boneMapInitArg)
{
    unknown24 = 0;
    unknown28 = 0;
    unknown2C = 0;
    name = &g_boneMapEmptyStr;
    unknown40 = 0;
}
