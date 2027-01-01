// Source exposure: mixed (community headers, CrashLogger PDB names, sibling symbols and compared functions from the pinned image).
// Code origin: original reconstruction from the pinned image listing; names and prototypes as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// NiObject: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); through gamebryo/nimain/NiObject.h
// NiBSplineData: CRASHLOGGER_PDB(59818@2026.10.24)
// NiBSplineData::m_pafControlPoints, NiBSplineData::m_pasCompactControlPoints, NiBSplineData::m_uiControlPointCount, NiBSplineData::m_uiCompactControlPointCount: SYMBOLS(fo4-pdb)
#pragma once

#include <cstdint>

#include "NiObject.h"

class NiBSplineData : public NiObject
{
public:
    NiBSplineData();
    ~NiBSplineData() override;

    float* m_pafControlPoints;
    std::int16_t* m_pasCompactControlPoints;
    std::uint32_t m_uiControlPointCount;
    std::uint32_t m_uiCompactControlPointCount;
};
