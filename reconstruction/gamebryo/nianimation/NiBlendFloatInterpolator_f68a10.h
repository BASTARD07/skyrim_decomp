// Source exposure: mixed (the pinned image listing, community headers, Fallout 4 sibling code, New Vegas names, Fallout 3 and New Vegas comparisons after drafting Update, RTTI and CrashLogger PDB names through shared headers).
// Code origin: the float blend follows the point blend and single float update named in the source.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// NiBlendFloatInterpolator, Update, value, UpdateFloat, BlendValues, a_time, a_target, a_result: from gamebryo/nianimation/NiBlendFloatInterpolator_f68910.h, labelled there
// NiInterpolator, NiObjectNET, lastTime: from gamebryo/nianimation/NiLightDimmerController_f7ef20.h, labelled there
// GetUpdateTime, kUseCachedTime, g_blendInvalidTime, ComputeNormalizedWeights, m_spInterpolator, m_fNormalizedWeight, m_ucFlags, m_ucArraySize, m_ucInterpCount, m_pkInterpArray, m_pkSingleInterpolator, m_fSingleTime: from gamebryo/nianimation/NiBlendInterpolator_f6d060.h, labelled there
// g_unsetFloat1a5590c: from gamebryo/nimain/NiQuatTransform.h, labelled there
// UpdateFloat: SIBLING(momusdigital/fnv_decomp@2b07cb3e, CC0-1.0)
// BlendValues, totalWeight, valid, ComputeNormalizedWeights, m_spInterpolator, m_fNormalizedWeight, m_ucFlags, m_ucArraySize, m_ucInterpCount, m_pkInterpArray, m_pkSingleInterpolator, m_fSingleTime: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_141c30000_1_f2.cpp:28
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_141c20000_b_f2.cpp:277
// Sibling source: momusdigital/f3_decomp@f5bac1b5 src/gamebryo2.2/corelibs/nianimation/niblendfloatinterpolator.cpp:10
// Sibling source: momusdigital/fnv_decomp@2b07cb3e src/gamebryo2.2/corelibs/nianimation/niblendfloatinterpolator.cpp:21
// updated, count, i, source, inputValue, sourceTime: GUESS(low)
#pragma once

#include "NiBlendFloatInterpolator_f68910.h"
