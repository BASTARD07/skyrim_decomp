// Source exposure: mixed (the pinned image listing and its RTTI; community declarations; names from sibling sources and PDB facts).
// Code origin: original reconstruction from the pinned image listing; the form follows the matched 0x1586980 (reconstruction/gamebryo/nimain/BSParabolicCullingProcess_1586980.cpp).
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// NiBSplineInterpolator, NiBSplineData, NiBSplineBasisData: EXE_RTTI
// NiInterpolator, NiStream: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// m_fStartTime, m_fEndTime: SIBLING(momusdigital/fnv_decomp@2b07cb3e, CC0-1.0)
// splineData, basisData: GUESS(low)
// NiBSplineInterpolator::dtor_deleting: CRASHLOGGER_PDB(59818@2026.10.24)
// a_stream: GUESS(low)
// Partial declarations for this unit: other units of these classes still keep their own (open R1 work).
#pragma once

#include "gamebryo/nianimation/NiInterpolator.h"
#include "gamebryo/nimain/NiPointer_f15600.h"

class NiBSplineData : public NiObject
{
};

class NiBSplineBasisData : public NiObject
{
};

// The part every spline interpolator shares: the control points and the basis they are blended with.
class NiBSplineInterpolator : public NiInterpolator
{
public:
    ~NiBSplineInterpolator() override;  // the deleting form is 0xf97b10

    float                         m_fStartTime;  // 18
    float                         m_fEndTime;    // 1C
    NiPointer<NiBSplineData>      splineData;    // 20
    NiPointer<NiBSplineBasisData> basisData;     // 28
};
static_assert(sizeof(NiBSplineInterpolator) == 0x30, "NiBSplineInterpolator size");
