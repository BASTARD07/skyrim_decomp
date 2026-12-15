// Source exposure: mixed (community declarations; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/o2-fpfast-root-includes.json
// 0xf79d30 NiBSplineCompTransformInterpolator::NiBSplineCompTransformInterpolator
// CI hash: 0xf79d30 ??0NiBSplineCompTransformInterpolator@@QEAA@AEBUNiQuatTransform@@@Z
// Adapted bodies: none
#include "NiBSplineCompTransformInterpolator_f79d30.h"

// Builds the base from a copy of the transform, then marks the six parameters as unset.
NiBSplineCompTransformInterpolator::NiBSplineCompTransformInterpolator(const NiQuatTransform& a_transform) :
    NiBSplineTransformInterpolator(a_transform)
{
    compressionParameters[0] = kUnsetParameter;
    compressionParameters[1] = kUnsetParameter;
    compressionParameters[2] = kUnsetParameter;
    compressionParameters[3] = kUnsetParameter;
    compressionParameters[4] = kUnsetParameter;
    compressionParameters[5] = kUnsetParameter;
}
