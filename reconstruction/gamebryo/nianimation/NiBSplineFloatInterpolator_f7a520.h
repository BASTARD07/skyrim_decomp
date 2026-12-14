// Source exposure: mixed (pinned image and cited public declarations).
// Code origin: original reconstruction from the pinned spline code.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// NiBSplineFloatInterpolator: EXE_RTTI
// NiBSplineFloatInterpolator::SaveBinary: CRASHLOGGER_PDB(59818@2026.10.24)
// value, channelHandle: GUESS(low); storage named for the offsets the compared body writes
#pragma once

#include "NiBSplineInterpolator_f77f50.h"

class NiBSplineFloatInterpolator : public NiBSplineInterpolator
{
public:
    void SaveBinary(NiStream& stream) override;

private:
    float value;                  // 30
    std::uint32_t channelHandle;  // 34
};
static_assert(sizeof(NiBSplineFloatInterpolator) == 0x38, "uncompressed spline interpolator size");
