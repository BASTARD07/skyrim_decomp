// Source exposure: mixed (compared functions from the pinned image; through NiBlendInterpolator_f72bc0.h, community headers).
// Code origin: original reconstruction from the pinned image listing
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// NiBlendPoint3Interpolator, NiBlendPoint3Interpolator::Functionf74110: GUESS(low)
// value, gDefaultValue, gInvalidTime: GUESS(low)
// Point3Value, Point3Value::operator=: GUESS(low); stand-in carrying the memberwise copy the listing shows
#pragma once

#include "NiBlendInterpolator_f72bc0.h"

struct Point3Value
{
    Point3Value& operator=(const Point3Value& other)
    {
        x = other.x;
        y = other.y;
        z = other.z;
        return *this;
    }

    float x;
    float y;
    float z;
};

class NiBlendPoint3Interpolator : public NiBlendInterpolator
{
public:
    bool Functionf74110(float time, NiObjectNET* target, Point3Value& result);  // compared: 0xf74110

private:
    Point3Value value;
    bool valid;
};
static_assert(sizeof(NiBlendPoint3Interpolator) == 0x58, "blend point3 interpolator size");
