// Source exposure: mixed (sibling decompilation code; community headers through hkaAnimationBinding.h; CrashLogger PDB names and layouts through hkbNode_b06940.h; the pinned image listing).
// Code origin: adapted in part from the sibling body cited below, the rest from the pinned image listing; names as labelled below.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2-fpfast-reconstruction.json
// 0xb1da70 hkbClipGeneratorUtils::blendInFloatSlots
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1419a0000_c_f2.cpp:8 hkbClipGeneratorUtils::blendInFloatSlots (CC0-1.0)
// Adapted bodies: hkbClipGeneratorUtils::blendInFloatSlots
// kMaxReal, identity, slot, previousWeight: GUESS(low)
#include "hkbClipGeneratorUtils_b1da70.h"

// Havok's largest float, which marks a slot that holds no value yet.
const float kMaxReal = 3.40282e+38f;

void hkbClipGeneratorUtils::blendInFloatSlots(std::int32_t a_numFloatTracks, const float* a_floatTracks, std::int32_t a_numFloatSlots,
    const hkaAnimationBinding& a_binding, float a_weight, float* a_floatSlots)
{
    const bool identity = a_binding.floatTrackToFloatSlotIndices._size == 0;
    for (std::int32_t i = 0; i < a_numFloatTracks; ++i) {
        const std::int32_t slot = identity ? i : a_binding.floatTrackToFloatSlotIndices._data[i];
        if (slot < a_numFloatSlots) {
            const float value = a_floatSlots[slot];
            float previousWeight = value != kMaxReal ? 1 : 0;
            // NOTE: original also limits the weight to 1, although it is only ever 0 or 1
            if (previousWeight > 1.0f) {
                previousWeight = 1.0f;
            }
            a_floatSlots[slot] = value * previousWeight + a_weight * a_floatTracks[i];
        }
    }
}
