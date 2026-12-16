// Source exposure: mixed (the pinned image listing and its RTTI; community declarations; names from sibling sources and PDB facts).
// Code origin: original reconstruction from the pinned image listing; the form follows the matched 0xf64ac0 (reconstruction/gamebryo/nianimation/NiPathInterpolator_f64ac0.cpp).
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// NiBSplineInterpolator, NiBSplineData, NiBSplineBasisData: EXE_RTTI
// NiInterpolator, NiStream: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// RegisterStreamables: CRASHLOGGER_PDB(59818@2026.10.24)
// m_fStartTime, m_fEndTime: SIBLING(momusdigital/fnv_decomp@2b07cb3e, CC0-1.0)
// splineData, basisData: GUESS(low)
// a_stream: GUESS(low)
// Partial declarations for this unit: other units of these classes still keep their own (open R1 work).
#pragma once

#include "bssystem/NiStream_19e930.h"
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
    bool RegisterStreamables(NiStream& a_stream) override;

    float                         m_fStartTime;  // 18
    float                         m_fEndTime;    // 1C
    NiPointer<NiBSplineData>      splineData;    // 20
    NiPointer<NiBSplineBasisData> basisData;     // 28
};
static_assert(sizeof(NiBSplineInterpolator) == 0x30, "NiBSplineInterpolator size");
