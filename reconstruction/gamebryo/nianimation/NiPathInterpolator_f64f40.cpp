// SPDX-License-Identifier: CC0-1.0
// Source exposure: mixed
// Code origin: original reconstruction from the pinned image listing
// 0xf64f40 NiPathInterpolator::NiPathInterpolator
#include "NiPathInterpolator_f64f40.h"

// Constructs a path interpolator with optional position and percent data and default path parameters.
NiPathInterpolator::NiPathInterpolator(NiPosData* posData, NiFloatData* pctData)
    : m_spPathData(posData)
    , m_spPctData(pctData)
    , m_kRotation(kInvalidQuaternion)
    , m_kPosition(kInvalidPoint3)
{
    m_uiLastPathIdx = 0;
    m_uiLastPctIdx = 0;
    m_fMaxCurvature = 0.0f;
    m_fSmoothing = 0.0f;
    m_eBankDir = 1;
    m_sFollowAxis = 0;
    m_fMaxBankAngle = 0.0f;
    m_pfPartialLength = nullptr;
    ClearCVData();
    m_fTotalLength = -1.0f;
    m_uFlags = 3;
    m_fLastTime = -FLT_MAX;
}
