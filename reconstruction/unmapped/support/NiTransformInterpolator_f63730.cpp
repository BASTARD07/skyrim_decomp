// Source exposure: mixed (pinned image, community declarations).
// Code origin: adapted from the project transform interpolator constructor and checked against the pinned image.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0xf63730 NiTransformInterpolator::NiTransformInterpolator
// CI hash: 0xf63730 ??0NiTransformInterpolator@@QEAA@PEAVNiTransformData@@@Z
// Adapted bodies: constructor follows the default constructor in gamebryo/nianimation/NiTransformInterpolator_f64340.h (project reconstruction), with supplied key data.
#include "NiTransformInterpolator_f63730.h"

#include <cfloat>

// Retain the transform data and mark each cached channel invalid until its first evaluation.
NiTransformInterpolator::NiTransformInterpolator(NiTransformData* data)
{
    transformValue.translate.x = g_defaultTranslation.x;
    transformValue.translate.y = g_defaultTranslation.y;
    transformValue.translate.z = g_defaultTranslation.z;
    transformValue.rotate = g_defaultRotation;
    transformValue.scale = g_defaultScale;
    transformData = data;
    if (data) {
        // The data is retained atomically by the interpolator.
        _InterlockedIncrement(reinterpret_cast<long*>(&data->_refCount));
    }
    unk40 = 0;
    unk44 = 0;
    unk46 = 0;
    transformValue.translate.x = -FLT_MAX;
    transformValue.rotate.x = -FLT_MAX;
    transformValue.scale = -FLT_MAX;
}
