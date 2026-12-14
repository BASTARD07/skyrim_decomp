// Source exposure: mixed (pinned image and cited public declarations).
// Code origin: original reconstruction from the pinned spline code.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/o2-fpfast-root-includes.json
// 0xf7a520 NiBSplineFloatInterpolator::SaveBinary
// Adapted bodies: none
#include "NiBSplineFloatInterpolator_f7a520.h"

// WriteScalar: GUESS(low); raw scalar write with stream position accounting; a static template helper
// reached from the compared function 0xf7a520, so it carries no line of its own
template <class T>
static void WriteScalar(NiBinaryStream* output, const T& value)
{
    std::uint32_t size = sizeof(value);
    output->_absoluteCurrentPos += output->_writeFn(output, &value, size, &size, 1);
}

// Saves the spline handle state and then the value and channel handle.
void NiBSplineFloatInterpolator::SaveBinary(NiStream& stream)
{
    NiBSplineInterpolator::SaveBinary(stream);
    WriteScalar(stream.oStr, value);
    WriteScalar(stream.oStr, channelHandle);
}
