// Source exposure: mixed (pinned image and shared headers with CommonLibSSE-NG declarations).
// Code origin: original reconstruction.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Labels: v2
// Obj1121d30, Function1121d30, Sum3, Subtract: GUESS(low) STANDIN; dot products give a projection onto a line, optionally clamped to a segment
#pragma once
#include "bshavok/hkVector4_1081450.h"

struct Obj1121d30
{
    static float Function1121d30(const hkVector4& point, const hkVector4& start,
        const hkVector4& end, float& fraction, bool clamp);
};
