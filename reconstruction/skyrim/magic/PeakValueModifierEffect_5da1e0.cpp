// Source exposure: mixed (community declarations; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the header.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x5da1e0 PeakValueModifierEffect::Compare
// CI hash: 0x5da1e0 ?Compare@PeakValueModifierEffect@@UEAAHPEAVActiveEffect@@@Z
// Adapted bodies: none
#include "PeakValueModifierEffect_5da1e0.h"

// For peak-value effects returns the truncated difference of the two values, else the base comparison.
std::int32_t PeakValueModifierEffect::Compare(ActiveEffect* a_otherEffect)
{
    if (a_otherEffect->GetBaseObject()->archetype == kPeakValueArchetype && Function5da3a0(a_otherEffect)) {
        return static_cast<std::int32_t>(a_otherEffect->Function5bb0a0() - Function5bb0a0());
    }
    return ActiveEffect::Compare(a_otherEffect);
}
