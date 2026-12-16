// Source exposure: mixed (the pinned image listing and its RTTI; community declarations; names from sibling sources and PDB facts).
// Code origin: original reconstruction from the pinned image listing; the form follows the matched 0xf10eb0 (reconstruction/gamebryo/nimain/NiFloatExtraData_f10eb0.cpp).
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// NiBSplineBasisData: EXE_RTTI
// LoadBinary, SaveBinary: CRASHLOGGER_PDB(59818@2026.10.24)
// m_iNumControlPoints, m_afWeights, m_fLastTime, m_iMinControlPoint, m_iMaxControlPoint: GUESS(low); momusdigital/fnv_decomp@2b07cb3e include/NiBSplineBasisData.h uses these names in a class template
// NiObject, NiStream: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// a_stream: GUESS(low)
// Partial declarations for this unit: other units of these classes still keep their own (open R1 work).
#pragma once

#include "gamebryo/nimain/NiStreamValue.h"

// The basis of a cubic spline; only the number of control points is stored in a file.
class NiBSplineBasisData : public NiObject
{
public:
    void LoadBinary(NiStream& a_stream) override;
    void SaveBinary(NiStream& a_stream) override;

    std::int32_t m_iNumControlPoints;  // 10
    float        m_afWeights[4];       // 14
    float        m_fLastTime;          // 24
    std::int32_t m_iMinControlPoint;   // 28
    std::int32_t m_iMaxControlPoint;   // 2C
};
static_assert(sizeof(NiBSplineBasisData) == 0x30, "NiBSplineBasisData size");
