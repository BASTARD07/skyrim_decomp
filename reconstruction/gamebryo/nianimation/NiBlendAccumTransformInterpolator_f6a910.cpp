// Source exposure: mixed (community headers; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing
// SPDX-License-Identifier: CC0-1.0
// 0xf6a910 NiBlendAccumTransformInterpolator::CreateClone
// Adapted bodies: none
#include "NiBlendAccumTransformInterpolator_f6a910.h"

#include "../../bscore/AutoMemContext.h"

// Clones this interpolator under its memory allocation context.
NiObject* NiBlendAccumTransformInterpolator::CreateClone(NiCloningProcess& a_cloning)
{
    AutoMemContext context(0x3F);
    NiBlendAccumTransformInterpolator* clone = new NiBlendAccumTransformInterpolator();
    CopyMembers(clone, &a_cloning);
    return clone;
}
