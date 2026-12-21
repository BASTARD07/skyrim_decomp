// Source exposure: mixed (the pinned image listing; through NiBlendInterpolator_f72bc0.h, community headers).
// Code origin: original reconstruction from the pinned image listing
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/o2-fpfast-root-includes.json
// 0xf74110 NiBlendPoint3Interpolator::Functionf74110
// Adapted bodies: none
#include "NiBlendPoint3Interpolator_f74110.h"

extern const NiPoint3 gDefaultValue;
extern const float gInvalidTime;

bool NiBlendPoint3Interpolator::Functionf74110(float time, NiObjectNET* target, Point3Value& result)
{
    if ((flags & 1) != 0) {
        time = cachedTime;
    }
    if (time != gInvalidTime) {
        if (source->UpdatePoint(time, target, *reinterpret_cast<NiPoint3*>(&value))) {
            result = value;
            return true;
        }
        result = value = reinterpret_cast<const Point3Value&>(gDefaultValue);
    }
    return false;
}
