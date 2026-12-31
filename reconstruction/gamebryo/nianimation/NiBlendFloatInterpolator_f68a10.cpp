// Source exposure: mixed (the pinned image listing, community headers, Fallout 4 sibling code, New Vegas names, Fallout 3 and New Vegas comparisons after drafting Update, RTTI and CrashLogger PDB names through shared headers).
// Code origin: the float blend follows the point blend and single float update named in the source.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/o2-fpfast-root-includes.json
// 0xf68a10 NiBlendFloatInterpolator::Update
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_141c30000_2_f2.cpp:196
// Adapted bodies: UpdateFloat after NiBlendFloatInterpolator_f689d0 (MIT), BlendValues after unmapped/support/NiBlendPoint3Interpolator_f741c0 (momusdigital/f4_decomp@ac7151ed, CC0-1.0).
#include "NiBlendFloatInterpolator_f68a10.h"

// Sample the lone interpolator at its cached time when the manager controls it.
inline bool NiBlendFloatInterpolator::UpdateFloat(float a_time, NiObjectNET* a_target, float& a_result)
{
    if (m_ucFlags & kUseCachedTime) {
        a_time = m_fSingleTime;
    }
    if (a_time == g_blendInvalidTime) {
        return false;
    }
    if (m_pkSingleInterpolator->Update(a_time, a_target, value)) {
        a_result = value;
        return true;
    }
    value = g_unsetFloat1a5590c;
    a_result = g_unsetFloat1a5590c;
    return false;
}

// Remove the weights of failed samples from the divisor.
inline bool NiBlendFloatInterpolator::BlendValues(float a_time, NiObjectNET* a_target, float& a_result)
{
    bool valid = false;
    value = 0.0f;
    float totalWeight = 1.0f;
    for (std::uint8_t i = 0; i < m_ucArraySize; ++i) {
        NiInterpolator* source = m_pkInterpArray[i].m_spInterpolator;
        if (source && m_pkInterpArray[i].m_fNormalizedWeight > 0.0f) {
            float inputValue;
            float sourceTime = a_time;
            if (!GetUpdateTime(i, sourceTime)) {
                totalWeight -= m_pkInterpArray[i].m_fNormalizedWeight;
                continue;
            }
            if (source->Update(sourceTime, a_target, inputValue)) {
                value += inputValue * m_pkInterpArray[i].m_fNormalizedWeight;
                valid = true;
            } else {
                totalWeight -= m_pkInterpArray[i].m_fNormalizedWeight;
            }
        }
    }
    // The sum is divided before the empty result is handled, so the division also runs when no source was valid.
    value /= totalWeight;
    if (!valid) {
        a_result = g_unsetFloat1a5590c;
        value = g_unsetFloat1a5590c;
        return false;
    }
    a_result = value;
    return true;
}

// Sample one source or blend several. With no sources only the time changes and the result is false.
bool NiBlendFloatInterpolator::Update(float a_time, NiObjectNET* a_target, float& a_result)
{
    bool updated = false;
    const std::uint8_t count = m_ucInterpCount;
    if (count == 1) {
        updated = UpdateFloat(a_time, a_target, a_result);
    } else if (count != 0) {
        ComputeNormalizedWeights();
        updated = BlendValues(a_time, a_target, a_result);
    }
    lastTime = a_time;
    return updated;
}
