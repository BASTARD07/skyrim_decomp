// Source exposure: mixed (community headers, Fallout 4 sibling code, CrashLogger PDB names through NiLightDimmerController_f7ef20.h and the pinned image listing).
// Code origin: original reconstruction except for the time selection adapted below.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// NiBlendInterpolator: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// InterpArrayItem, m_spInterpolator, m_fWeight, m_fNormalizedWeight, m_cPriority, m_fEaseSpinner, m_fUpdateTime, m_ucFlags, m_ucArraySize, m_ucInterpCount, m_ucSingleIdx, m_cHighPriority, m_cNextHighPriority, m_pkInterpArray, m_pkSingleInterpolator, m_fWeightThreshold, m_fSingleTime, m_fHighSumOfWeights, m_fNextHighSumOfWeights, m_fHighEaseSpinner: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// ComputeNormalizedWeights: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_141c30000_1_f2.cpp:28
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_141c20000_b_f2.cpp:277
// NiInterpolator: from gamebryo/nianimation/NiLightDimmerController_f7ef20.h, labelled there
// g_blendInvalidTime, kInvalidFloat_f63410, unk44: GUESS(low)
// GetUpdateTime, kUseCachedTime, a_index, a_time, slot: GUESS(low)
// Adapted bodies: GetUpdateTime after unmapped/support/NiBlendPoint3Interpolator_f741c0.h, from momusdigital/f4_decomp@ac7151ed (CC0-1.0).
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_141c30000_2_f2.cpp:196
// InterpArrayItem: the community header has a type of this name inside NiControllerSequence; the nesting here is that of the Fallout 4 sibling
#pragma once

#include "gamebryo/nianimation/NiLightDimmerController_f7ef20.h"

extern const float g_blendInvalidTime;    // 0x1a52964
extern const float kInvalidFloat_f63410;  // 0x17f4248; -FLT_MAX, marks a part of a transform as unset

// Mixes the values of several interpolators by weight; with a single one it passes that value on.
class NiBlendInterpolator : public NiInterpolator
{
public:
    // One input of a blend.
    struct InterpArrayItem
    {
        NiInterpolator*           m_spInterpolator;     // 00
        float                     m_fWeight;            // 08
        float                     m_fNormalizedWeight;  // 0C
        std::int8_t               m_cPriority;          // 10
        float                     m_fEaseSpinner;       // 14
        float                     m_fUpdateTime;        // 18
    };
    static_assert(sizeof(InterpArrayItem) == 0x20, "InterpArrayItem size");

    NiBlendInterpolator();
    void ComputeNormalizedWeights();  // external: 0xf5c720

    static constexpr std::uint8_t kUseCachedTime = 0x1;

    // Select the time for an occupied slot and reject the invalid time marker.
    bool GetUpdateTime(std::uint8_t a_index, float& a_time) const
    {
        const auto& slot = m_pkInterpArray[a_index];
        if (!slot.m_spInterpolator) {
            return false;
        }
        if (m_ucFlags & kUseCachedTime) {
            a_time = slot.m_fUpdateTime;
        }
        return a_time != g_blendInvalidTime;
    }

    std::uint8_t     m_ucFlags;             // 18
    std::uint8_t     m_ucArraySize;         // 19
    std::uint8_t     m_ucInterpCount;       // 1A
    std::uint8_t     m_ucSingleIdx;         // 1B
    std::int8_t      m_cHighPriority;       // 1C
    std::int8_t      m_cNextHighPriority;   // 1D
    InterpArrayItem* m_pkInterpArray;       // 20
    NiInterpolator*  m_pkSingleInterpolator;  // 28
    float            m_fWeightThreshold;    // 30
    float            m_fSingleTime;         // 34
    float            m_fHighSumOfWeights;   // 38
    float            m_fNextHighSumOfWeights;   // 3C
    float            m_fHighEaseSpinner;    // 40
    std::uint32_t    unk44;                 // 44
};
static_assert(sizeof(NiBlendInterpolator) == 0x48, "NiBlendInterpolator size");
