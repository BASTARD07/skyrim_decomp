// Source exposure: binary-analysis (pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/o2-fpfast.json
// 0xf63410 NiTransformInterpolator::LoadBinary
// Adapted bodies: none
#include "NiTransformInterpolator_f63410.h"

// Loads the base interpolator, pose transform, and linked transform data from a binary stream.
void NiTransformInterpolator::LoadBinary(NiStream_f63410& a_stream)
{
    KeyBasedInterpolator_f63410::LoadBinary(a_stream);
    value.LoadBinary(a_stream);
    data = a_stream.ReadLinkObject();

    isStaticPose =
        data.ptr == nullptr &&
        (value.scale != kInvalidFloat_f63410 ||
         value.rotateX != kInvalidFloat_f63410 ||
         value.translateX != kInvalidFloat_f63410);
}
