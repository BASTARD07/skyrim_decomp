// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis
// Code origin: original reconstruction from the pinned image listing
// 0xf7b710 NiBSplineTransformInterpolator::NiBSplineTransformInterpolator
#include "NiBSplineTransformInterpolator_f7b710.h"

// Constructs a B-spline transform interpolator with control point handles and invalid default transform.
NiBSplineTransformInterpolator::NiBSplineTransformInterpolator(NiBSplineData* data,
                                                               std::uint32_t transCPHandle,
                                                               std::uint32_t rotCPHandle,
                                                               std::uint32_t scaleCPHandle,
                                                               NiBSplineBasisData* basisData)
    : NiBSplineInterpolator(data, basisData)
    , m_kTransformValue()
    , m_kTransCPHandle(transCPHandle)
    , m_kRotCPHandle(rotCPHandle)
    , m_kScaleCPHandle(scaleCPHandle)
{
}
