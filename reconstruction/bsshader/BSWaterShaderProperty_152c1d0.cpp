// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the header.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x152c1d0 BSWaterShaderProperty::CopyMembers
// CI hash: 0x152c1d0 ?CopyMembers@BSWaterShaderProperty@@QEAAXPEAV1@@Z
// Adapted bodies: none
#include "BSWaterShaderProperty_152c1d0.h"

// Copies the base members, six values and the shared pointer into the destination.
void BSWaterShaderProperty::CopyMembers(BSWaterShaderProperty* a_dst)
{
    CopyBaseMembers(a_dst);
    a_dst->value88 = value88;
    a_dst->value8C = value8C;
    a_dst->value90 = value90;
    a_dst->value94 = value94;
    a_dst->value98 = value98;
    a_dst->value9C = value9C;
    a_dst->sharedData = sharedData;
}
