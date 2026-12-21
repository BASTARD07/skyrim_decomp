// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original; written from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/o2-fpfast.json
// 0xf56e10 NiControllerSequence::GetKeyTimeAtDivFreq
// Adapted bodies: none
#include "NiControllerSequence_f56e10.h"

// Returns the key time divided by frequency, or the sentinel value if the raw key time matches it.
float NiControllerSequence::GetKeyTimeAtDivFreq() const
{
    const float keyTime = GetKeyTime();
    if (keyTime == kInvalidKeyTime_f56e10) {
        return kInvalidKeyTime_f56e10;
    }
    return keyTime / frequency;
}
