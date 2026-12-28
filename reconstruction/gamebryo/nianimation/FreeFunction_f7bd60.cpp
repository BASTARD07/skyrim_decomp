// Source exposure: mixed (pinned image listing and its run-time type information; shared headers cited in the header); gamebryo/nianimation/NiBSplineTransformInterpolator_f7b600.h labelled there.
// Code origin: adapted from this project's reconstruction of 0xf7a8f0 (gamebryo/nianimation/FreeFunction_f7a8f0.cpp).
// Adapted bodies: adapted from this project's reconstruction of 0xf7a8f0.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/o2-fpfast.json
// 0xf7bd60 Functionf7bd60
// CI hash: 0xf7bd60 ?Functionf7bd60@@YAPEAVNiBSplineTransformInterpolator@@XZ
#include "FreeFunction_f7bd60.h"

// Makes an empty transform spline interpolator.
NiBSplineTransformInterpolator* Functionf7bd60()
{
    AutoMemContext context(0x3fu);
    return new NiBSplineTransformInterpolator();
}
