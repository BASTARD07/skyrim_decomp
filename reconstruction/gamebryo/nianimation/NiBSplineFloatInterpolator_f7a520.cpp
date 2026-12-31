// Source exposure: mixed (pinned image and cited public declarations).
// Code origin: original reconstruction from the pinned spline code.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/o2-fpfast-root-includes.json
// 0xf7a520 NiBSplineFloatInterpolator::SaveBinary
// Adapted bodies: none
#include "NiBSplineFloatInterpolator_f7a520.h"

#include "../nimain/NiStreamValue.h"

// Saves the spline handle state and then the value and channel handle.
void NiBSplineFloatInterpolator::SaveBinary(NiStream& stream)
{
    NiBSplineInterpolator::SaveBinary(stream);
    NiStreamValue::Write(stream.oStr, value);
    NiStreamValue::Write(stream.oStr, channelHandle);
}
