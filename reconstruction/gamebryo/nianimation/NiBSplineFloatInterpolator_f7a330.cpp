// Source exposure: mixed (pinned image and cited public declarations).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0xf7a330 NiBSplineFloatInterpolator::CreateClone
// Adapted bodies: none
#include "NiBSplineFloatInterpolator_f7a330.h"

NiBSplineFloatInterpolator* NiBSplineFloatInterpolator::CreateClone(NiCloningProcess& a_cloning)
{
    AutoMemContext context(0x3F);
    auto* clone = new NiBSplineFloatInterpolator(nullptr, nullptr);
    NiBSplineInterpolator::CopyMembers(clone, a_cloning);
    clone->value = value;
    clone->channelHandle = channelHandle;
    return clone;
}
