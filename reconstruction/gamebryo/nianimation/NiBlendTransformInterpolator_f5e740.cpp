// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing
// SPDX-License-Identifier: CC0-1.0
// 0xf5e740 NiBlendTransformInterpolator::dtor_deleting
// CI hash: 0xf5e740 ??_ENiBlendTransformInterpolator@@UEAAPEAXI@Z
#include "NiBlendTransformInterpolator_f5e740.h"

// The constructor emits the vftable.
NiBlendTransformInterpolator::NiBlendTransformInterpolator()
{
}

// Allocating an array of the compared class emits its vector deleting destructor.
NiBlendTransformInterpolator* CreateInterpolatorArray(std::uint32_t a_count)
{
    return new NiBlendTransformInterpolator[a_count];
}
